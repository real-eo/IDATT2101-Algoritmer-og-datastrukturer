//   Author: Elias Alexander Wiklund Ottersbo
// Standard: C++26
//    Build: UCRT GCC (Windows) / GCC (Linux), GCC 15+
//
// Tegner en reiserute (eller interessepunkter) som SVG med OpenStreetMap-fliser
// i Web Mercator. Ruta leses fra fila som ruting.exe skriver med
// --route: én "breddegrad,lengdegrad" per linje.
#include <algorithm>
#include <charconv>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <exception>
#include <filesystem>
#include <format>
#include <fstream>
#include <cstdint>
#include <numbers>
#include <span>
#include <string>
#include <string_view>
#include <vector>

#include "arguments.h"
#include "format_util.h"
#include "text_scan.h"

namespace {

using namespace routing;

struct Point {
    double latitude;
    double longitude;
    std::string label;
};

[[nodiscard]] std::vector<Point> readPoints(const std::filesystem::path& path) {
    std::ifstream stream{path};
    if (!stream) throw std::runtime_error{"kan ikke åpne " + path.string()};

    std::vector<Point> points;
    std::string line;
    while (std::getline(stream, line)) {
        if (!line.empty() && line.back() == '\r') line.pop_back();
        if (line.empty()) continue;

        const std::size_t comma = line.find(',');
        if (comma == std::string::npos) continue;

        Point point{};
        const std::string_view latitude = std::string_view{line}.substr(0, comma);
        const std::string_view rest = std::string_view{line}.substr(comma + 1);
        const std::size_t secondComma = rest.find(',');
        const std::string_view longitude = rest.substr(0, secondComma);
        if (secondComma != std::string_view::npos) point.label = std::string{rest.substr(secondComma + 1)};

        const auto [latPointer, latError] =
            std::from_chars(latitude.data(), latitude.data() + latitude.size(), point.latitude);
        const auto [lonPointer, lonError] =
            std::from_chars(longitude.data(), longitude.data() + longitude.size(), point.longitude);
        if (latError != std::errc{} || lonError != std::errc{}) continue;
        points.push_back(std::move(point));
    }
    return points;
}

[[nodiscard]] std::string escapeXml(std::string_view text) {
    std::string escaped;
    escaped.reserve(text.size());
    for (const char c : text) {
        switch (c) {
            case '&': escaped += "&amp;"; break;
            case '<': escaped += "&lt;"; break;
            case '>': escaped += "&gt;"; break;
            case '"': escaped += "&quot;"; break;
            default: escaped += c; break;
        }
    }
    return escaped;
}

[[nodiscard]] std::vector<std::uint8_t> readBinary(const std::filesystem::path& path) {
    std::ifstream stream{path, std::ios::binary | std::ios::ate};
    if (!stream) throw std::runtime_error{"kan ikke åpne " + path.string()};
    const std::streamoff size = stream.tellg();
    if (size < 0) throw std::runtime_error{"kan ikke lese " + path.string()};
    std::vector<std::uint8_t> bytes(static_cast<std::size_t>(size));
    stream.seekg(0);
    if (!bytes.empty()) stream.read(reinterpret_cast<char*>(bytes.data()), size);
    if (!stream) throw std::runtime_error{"kan ikke lese " + path.string()};
    return bytes;
}

[[nodiscard]] std::string base64Encode(const std::span<const std::uint8_t> bytes) {
    constexpr std::string_view ALPHABET =
        "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
    std::string encoded;
    encoded.reserve(((bytes.size() + 2) / 3) * 4);
    for (std::size_t i = 0; i < bytes.size(); i += 3) {
        const std::uint32_t value =
            (static_cast<std::uint32_t>(bytes[i]) << 16) |
            (i + 1 < bytes.size() ? static_cast<std::uint32_t>(bytes[i + 1]) << 8 : 0) |
            (i + 2 < bytes.size() ? static_cast<std::uint32_t>(bytes[i + 2]) : 0);
        encoded.push_back(ALPHABET[(value >> 18) & 0x3f]);
        encoded.push_back(ALPHABET[(value >> 12) & 0x3f]);
        encoded.push_back(i + 1 < bytes.size() ? ALPHABET[(value >> 6) & 0x3f] : '=');
        encoded.push_back(i + 2 < bytes.size() ? ALPHABET[value & 0x3f] : '=');
    }
    return encoded;
}

[[nodiscard]] std::pair<double, double> mercatorPixel(
    const double latitude, const double longitude, const unsigned zoom) {
    const double safeLatitude = std::clamp(latitude, -85.05112878, 85.05112878);
    const double radians = safeLatitude * std::numbers::pi / 180.0;
    const double scale = static_cast<double>(1U << zoom) * 256.0;
    const double x = (longitude + 180.0) / 360.0 * scale;
    const double y = (1.0 - std::asinh(std::tan(radians)) / std::numbers::pi) / 2.0 * scale;
    return {x, y};
}

[[nodiscard]] unsigned chooseZoom(const std::pair<double, double> minimum,
                                  const std::pair<double, double> maximum) {
    constexpr double AVAILABLE_WIDTH = 1320.0;
    constexpr double AVAILABLE_HEIGHT = 1290.0;
    unsigned chosen = 0;
    for (unsigned zoom = 0; zoom <= 15; ++zoom) {
        const auto [minX, minY] = mercatorPixel(maximum.first, minimum.second, zoom);
        const auto [maxX, maxY] = mercatorPixel(minimum.first, maximum.second, zoom);
        const double width = std::max(maxX - minX, 1.0) * 1.16;
        const double height = std::max(maxY - minY, 1.0) * 1.16;
        if (width <= AVAILABLE_WIDTH && height <= AVAILABLE_HEIGHT) chosen = zoom;
        else break;
    }
    return chosen;
}

std::filesystem::path downloadTile(const std::filesystem::path& outputDirectory,
                                   const unsigned zoom, const unsigned x, const unsigned y) {
    std::filesystem::path directory =
        outputDirectory / ".tiles" / std::to_string(zoom) / std::to_string(x);
    std::filesystem::create_directories(directory);
    std::filesystem::path tile = directory / (std::to_string(y) + ".png");

    if (std::filesystem::exists(tile) && std::filesystem::file_size(tile) > 100) return tile;

    const std::string url = std::format(
        "https://tile.openstreetmap.org/{}/{}/{}.png", zoom, x, y);
    const std::string command = std::format(
        "curl -L --fail --silent --show-error "
        "-A \"IDATT2101-OV7/1.0 (educational routing exercise)\" "
        "\"{}\" -o \"{}\"",
        url, tile.string());
    if (std::system(command.c_str()) != 0) {
        throw std::runtime_error{
            "kunne ikke laste ned OSM-flis " + url +
            " (curl må være installert og nettverket må være tilgjengelig)"};
    }
    if (!std::filesystem::exists(tile) || std::filesystem::file_size(tile) <= 100)
        throw std::runtime_error{"tom eller ugyldig OSM-flis: " + tile.string()};
    return tile;
}

void writeSvg(const std::filesystem::path& path, const std::vector<Point>& points, const std::string_view title,
              const bool markersOnly) {
    if (points.empty()) throw std::runtime_error{"ingen punkter å tegne"};

    constexpr double WIDTH = 1400.0;
    constexpr double HEIGHT = 1400.0;
    constexpr double MARGIN = 40.0;

    double minLat = points.front().latitude;
    double maxLat = minLat;
    double minLon = points.front().longitude;
    double maxLon = minLon;
    for (const Point& point : points) {
        minLat = std::min(minLat, point.latitude);
        maxLat = std::max(maxLat, point.latitude);
        minLon = std::min(minLon, point.longitude);
        maxLon = std::max(maxLon, point.longitude);
    }

    const unsigned zoom = chooseZoom({minLat, minLon}, {maxLat, maxLon});
    const auto [rawMinX, rawMinY] = mercatorPixel(maxLat, minLon, zoom);
    const auto [rawMaxX, rawMaxY] = mercatorPixel(minLat, maxLon, zoom);
    const double paddingX = std::max((rawMaxX - rawMinX) * 0.08, 40.0);
    const double paddingY = std::max((rawMaxY - rawMinY) * 0.08, 40.0);

    const double visibleLeft = std::max(0.0, rawMinX - paddingX);
    const double visibleTop = std::max(0.0, rawMinY - paddingY);
    const double tileLeft = std::floor(visibleLeft / 256.0) * 256.0;
    const double tileTop = std::floor(visibleTop / 256.0) * 256.0;

    const auto project = [&](const Point& point) {
        const auto [x, y] = mercatorPixel(point.latitude, point.longitude, zoom);
        return std::pair{x - tileLeft, y - tileTop};
    };

    std::ofstream stream{path, std::ios::trunc};
    if (!stream) throw std::runtime_error{"kan ikke skrive " + path.string()};

    stream << std::format(
        R"(<?xml version="1.0" encoding="UTF-8"?>
<svg xmlns="http://www.w3.org/2000/svg" width="{}" height="{}" viewBox="0 0 {} {}">
  <rect width="100%" height="100%" fill="#e9e4dc"/>
)",
        WIDTH, HEIGHT, WIDTH, HEIGHT);

    const unsigned firstTileX = static_cast<unsigned>(tileLeft / 256.0);
    const unsigned firstTileY = static_cast<unsigned>(tileTop / 256.0);
    const unsigned lastTileX = static_cast<unsigned>(std::floor((tileLeft + WIDTH - 1.0) / 256.0));
    const unsigned lastTileY = static_cast<unsigned>(std::floor((tileTop + HEIGHT - 1.0) / 256.0));
    const unsigned tileCount = 1U << zoom;

    stream << "  <g id=\"openstreetmap-tiles\">\n";
    for (unsigned tileY = firstTileY; tileY <= lastTileY && tileY < tileCount; ++tileY) {
        for (unsigned tileX = firstTileX; tileX <= lastTileX && tileX < tileCount; ++tileX) {
            const std::filesystem::path tile = downloadTile(path.parent_path(), zoom, tileX, tileY);
            const std::vector<std::uint8_t> bytes = readBinary(tile);
            const std::string encoded = base64Encode(bytes);
            stream << std::format(
                "    <image x=\"{:.2f}\" y=\"{:.2f}\" width=\"256\" height=\"256\" href=\"data:image/png;base64,{}\"/>\n",
                tileX * 256.0 - tileLeft, tileY * 256.0 - tileTop, encoded);
        }
    }
    stream << "  </g>\n";
    stream << "  <rect x=\"40\" y=\"1328\" width=\"1320\" height=\"38\" rx=\"4\" fill=\"#ffffff\" fill-opacity=\"0.88\"/>\n";
    stream << "  <text x=\"54\" y=\"1352\" fill=\"#111111\" font-family=\"sans-serif\" font-size=\"13\">"
              "© OpenStreetMap-bidragsyterne | Kartdata ODbL | zoom "
           << zoom << "</text>\n";
    stream << "  <rect x=\"32\" y=\"12\" width=\"";
    stream << std::max(240.0, 7.6 * static_cast<double>(title.size()) + 24.0);
    stream << "\" height=\"36\" rx=\"4\" fill=\"#ffffff\" fill-opacity=\"0.88\"/>\n";
    stream << std::format(
        "  <text x=\"44\" y=\"36\" fill=\"#111111\" font-family=\"sans-serif\" font-size=\"20\">{}</text>\n",
        escapeXml(title));

    if (!markersOnly) {
        stream << R"(  <polyline fill="none" stroke="#ef4444" stroke-width="4" stroke-linejoin="round" stroke-linecap="round" points=")";
        for (const Point& point : points) {
            const auto [x, y] = project(point);
            stream << std::format("{:.2f},{:.2f} ", x, y);
        }
        stream << "\"/>\n";
    }

    const auto marker = [&](const Point& point, const std::string_view colour, const double radius) {
        const auto [x, y] = project(point);
        stream << std::format(R"(  <circle cx="{:.2f}" cy="{:.2f}" r="{}" fill="{}"/>)", x, y, radius, colour);
        if (!point.label.empty()) {
            // Hold etiketten innenfor bildet: 7.6 px per tegn er et godt anslag
            // for sans-serif i 14 px, og etiketten legges til venstre for punktet
            // hvis den ikke får plass til høyre.
            const double estimatedWidth = 7.6 * static_cast<double>(point.label.size());
            const bool fitsRight = x + radius + 4 + estimatedWidth <= WIDTH - MARGIN / 2;
            const double labelX = fitsRight ? x + radius + 4 : x - radius - 4 - estimatedWidth;
            stream << std::format(
                R"(  <text x="{:.2f}" y="{:.2f}" fill="#111111" stroke="#ffffff" stroke-width="3" paint-order="stroke" font-family="sans-serif" font-size="14">{}</text>)",
                labelX, y + 5, escapeXml(point.label));
        }
        stream << '\n';
    };

    if (markersOnly) {
        for (const Point& point : points) marker(point, "#f5c542", 7.0);
    } else {
        marker(points.front(), "#4ade80", 7.0);
        marker(points.back(), "#f87171", 7.0);
    }

    stream << "</svg>\n";
    if (!stream) throw std::runtime_error{"feil under skriving av " + path.string()};
}

} // namespace

int main(int argc, char** argv) {
    try {
        useUtf8Console();
        const std::vector<std::string> arguments = commandLineArguments(argc, argv);
        if (arguments.size() < 3) {
            write("Bruk: plot <innfil> <utfil.svg> [--markers] [--title <tekst>]\n");
            return EXIT_FAILURE;
        }

        const std::filesystem::path input = arguments[1];
        const std::filesystem::path output = arguments[2];
        bool markersOnly = false;
        std::string title = "Reiserute";
        for (std::size_t index = 3; index < arguments.size(); ++index) {
            const std::string_view argument = arguments[index];
            if (argument == "--markers") {
                markersOnly = true;
            } else if (argument == "--title" && index + 1 < arguments.size()) {
                title = arguments[++index];
            }
        }

        const std::vector<Point> points = readPoints(input);
        writeSvg(output, points, title, markersOnly);
        write("Skrev {} ({} punkter) til {}\n", markersOnly ? "punkter" : "rute", points.size(), output.string());
        return EXIT_SUCCESS;
    } catch (const std::exception& error) {
        writeError("Feil: {}\n", error.what());
        return EXIT_FAILURE;
    }
}
