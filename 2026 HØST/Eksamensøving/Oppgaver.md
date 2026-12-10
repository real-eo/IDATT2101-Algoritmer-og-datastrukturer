# IDATT2101 - Oppgaver
## DEL A - KONSEPTTESTER
### A1. Algoritme og kjøretid
1. **Forklar:** Hva er forskjellen på en algoritme, kjøretid og plassbruk?
2. **Bruk:** En metode går gjennom alle elementene i en tabell én gang. Hvilken kjøretid har den hvis hvert element behandles med et konstant antall operasjoner?
3. **Analyser:** Hvorfor måler vi vanligvis antall operasjoner i stedet for sekunder?

### A2. Asymptotisk notasjon
1. **Forklar:** Skill mellom `O`, `Ω` og `Θ`.
2. **Bruk:** Finn asymptotisk kjøretid for `7n³ + 4n² + 20`.
3. **Analyser:** Hvorfor er `Θ(n log n)` bedre vekst enn `Θ(n²)` for store input?

### A3. Løkkeanalyse
1. **Forklar:** Hva gjør du med nøstede løkker og løkker etter hverandre?
2. **Bruk:** Analyser:
   ```java
   for (int i=0; i<n; i++)
       for (int j=0; j<5; j++)
           work();
   ```
3. **Analyser:** Analyser:
   ```java
   for (int i=0; i<a; i++)
       work();
   for (int j=0; j<b; j++)
       work();
   ```
   Hvorfor skal du ikke uten videre skrive `Θ(ab)`?

### A4. Parametere og tidlig retur
1. **Forklar:** Hva er parameter-0-kontrollen?
2. **Bruk:** Finn kjøretiden:
   ```java
   for (int i=0; i<a; i++)
       work();
   for (int j=0; j<b; j++)
       work();
   ```
3. **Analyser:** I en løkke med `a` runder kan metoden returnere i første runde, men kan også fullføre alle rundene. Hva kan du si om beste og verste tilfelle?

### A5. Rekursjon
1. **Forklar:** Hva er et basistilfelle, og hvorfor trengs det?
2. **Bruk:** Løs kjøretiden `T(n)=T(n−1)+1`.
3. **Analyser:** Hvorfor har `x=f(n−1); return x*x;` ett rekursivt kall, mens `return f(n−1)*f(n−1);` har to?

### A6. Mestermetoden
1. **Forklar:** Hva betyr `a`, `b` og `f(n)` i `T(n)=aT(n/b)+f(n)`?
2. **Bruk:** Løs `T(n)=2T(n/2)+n`.
3. **Analyser:** Løs `T(n)=4T(n/2)+n`.

### A7. Sorteringsbegreper
1. **Forklar:** Hva betyr stabil sortering og in-place?
2. **Bruk:** To personer har samme etternavn, men ulik opprinnelig rekkefølge. Hva garanterer stabil sortering?
3. **Analyser:** Hvorfor kan en algoritme være in-place uten å være stabil?

### A8. Innsettingssortering og utvalgssortering
1. **Forklar:** Beskriv innsettingssortering.
2. **Bruk:** Sorter `[6, 2, 5, 1]` med innsettingssortering. Vis tabellen etter hver innsetting.
3. **Analyser:** Sammenlign innsettingssortering og utvalgssortering når tabellen allerede er sortert.

### A9. Quicksort
1. **Forklar:** Hva gjør pivoten i quicksort?
2. **Bruk:** Del `[8, 3, 6, 2, 9, 4]` rundt pivot 6. Oppgi én gyldig partisjonering, ikke nødvendigvis en bestemt intern rekkefølge.
3. **Analyser:** Hvorfor gir skjev deling `Θ(n²)`, mens jevn deling gir `Θ(n log n)`?

### A10. Dual-pivot og duplikater
1. **Forklar:** Hvordan deler dual-pivot quicksort tabellen?
2. **Bruk:** Pivotene er 3 og 7. Hvilke tre områder skal verdiene 1, 4, 9 og 7 tilhøre?
3. **Analyser:** Hvorfor kan treveis partisjonering være gunstig når mange elementer er like?

### A11. Flettesortering
1. **Forklar:** Hva skjer i delingsfasen og flettefasen?
2. **Bruk:** Flett `[1,4,8]` og `[2,3,9]`.
3. **Analyser:** Hvorfor er kjøretiden `Θ(n log n)`?

### A12. Heapsort
1. **Forklar:** Hvorfor bruker heapsort en maks-heap når resultatet skal bli stigende?
2. **Bruk:** Sett inn 5, 3, 2, 6, 1 i en min-heap. Vis tabellen etter hvert innsett.
3. **Analyser:** Hvorfor tar heap-bygging `Θ(n)` selv om én innsetting kan ta `O(log n)`?

### A13. Sorteringsgrenser og ikke-sammenligningssortering
1. **Forklar:** Hvorfor finnes en nedre grense på `Ω(n log n)` for sammenligningssortering?
2. **Bruk:** Tellesortering har `n=1000` elementer og nøkkelområde `k=50`. Hvilken asymptotisk kostnad oppgis?
3. **Analyser:** Hvorfor kan tellesortering slå sammenligningssortering, og hvorfor passer den ikke alltid?

### A14. Radix-sortering og binærsøk
1. **Forklar:** Hvorfor må delsorteringen i LSD-radix være stabil?
2. **Bruk:** Hvorfor kan ikke binærsøk brukes direkte på en usortert tabell?
3. **Analyser:** Hva skjer med søkeområdet i hvert steg av binærsøk?

### A15. Abstrakt datatype
1. **Forklar:** Skill mellom ADT og implementasjon.
2. **Bruk:** Nevn tre operasjoner en kø kan tilby.
3. **Analyser:** Hvorfor er det nyttig at klientkode bruker et grensesnitt i stedet for å være avhengig av implementasjonen?

### A16. Tabell og lenket liste
1. **Forklar:** Hvorfor er indeksoppslag raskt i en tabell, men ikke i en lenket liste?
2. **Bruk:** Du har en peker til en node i en dobbel lenket liste. Hva koster det å sette inn en ny node rett før den?
3. **Analyser:** En oppgave sier «fjern en gitt node». Hvilken forutsetning må være oppfylt for å si `O(1)`?

### A17. Stakk og kø
1. **Forklar:** Hva betyr LIFO og FIFO?
2. **Bruk:** Sett A, B og C inn i en stakk. Hvilken rekkefølge tas de ut i?
3. **Analyser:** Hvorfor kan en vanlig tabellkø bli ineffektiv hvis man flytter alle elementene ett hakk etter hvert uttak?

### A18. Trær og traversering
1. **Forklar:** Hva er rot, blad, dybde og høyde?
2. **Bruk:** For et tre med rot A, barn B og C, og B har barn D og E: skriv preorden og inorden (venstre barn B, høyre barn C; D er venstre barn av B, E høyre).
3. **Analyser:** Hvilken traversering gir sorterte nøkler i et binært søketre, og hvorfor?

### A19. BST og AVL
1. **Forklar:** Hva er ordensregelen i et BST?
2. **Bruk:** Sett inn 4, 2, 6, 1, 3 i et tomt BST. Tegn treet.
3. **Analyser:** Hvorfor gir et AVL-tre `O(log n)` søk, mens et skjevt BST kan gi `O(n)`?

### A20. Heap og prioritetskø
1. **Forklar:** Hvorfor er en heap ikke det samme som en sortert tabell?
2. **Bruk:** I en min-heap `[2, 5, 3, 9, 7, 4]`, hva er rota, og hvilke verdier er direkte barn av rota?
3. **Analyser:** Sammenlign heap og usortert tabell for å legge til og fjerne minste element.

### A21. Bit-operasjoner
1. **Forklar:** Hva gjør AND og XOR bit for bit?
2. **Bruk:** Regn `0101 AND 0011` og `0101 XOR 0011`.
3. **Analyser:** Hvorfor er bit-operasjoner relevante i hashtabeller selv om de ikke er et selvstendig hovedtema i emneoversikten?

### A22. Hashtabell
1. **Forklar:** Hva gjør en hashfunksjon?
2. **Bruk:** En tabell har `m=11`, og `h(k)=k mod 11`. Hvor havner nøkkel 38?
3. **Analyser:** Hvorfor kan oppslag være forventet `O(1)`, men verste `O(n)`?

### A23. Kollisjon, lastfaktor og dobbel hashing
1. **Forklar:** Hva er en kollisjon og hva er lastfaktoren?
2. **Bruk:** `n=800`, `m=1000`. Finn lastfaktoren.
3. **Analyser:** Hvorfor må `h₂(k)` være ulik 0 og relativt primisk med `m` i dobbel hashing?

### A24. Grafbegreper og representasjon
1. **Forklar:** Skill mellom rettet, urettet, vektet og uvektet graf.
2. **Bruk:** En graf har 100 noder og 120 kanter. Hvilken representasjon bruker vanligvis minst plass?
3. **Analyser:** Når kan en nabomatrise likevel være et godt valg?

### A25. DFS og BFS
1. **Forklar:** Hvordan skiller DFS og BFS seg?
2. **Bruk:** I en uvektet graf har startnoden A naboene B og C. B har nabo D. Hva garanterer BFS om når D blir oppdaget?
3. **Analyser:** Hvorfor finner BFS korteste vei i antall kanter, men ikke nødvendigvis laveste vektede kostnad?

### A26. Topologisk sortering
1. **Forklar:** Hva er en topologisk rekkefølge?
2. **Bruk:** Grafen har kantene A→C, B→C og C→D. Oppgi én gyldig rekkefølge.
3. **Analyser:** Hvorfor er topologisk sortering umulig hvis grafen har en rettet sykel?

### A27. Sterkt sammenhengende komponenter
1. **Forklar:** Hva betyr at to noder er gjensidig nåbare?
2. **Bruk:** A→B, B→C, C→A, C→D, D→E, E→D. Finn SSK-ene.
3. **Analyser:** Hvorfor er en node uten utgående eller inngående kanter alene i sin SSK?

### A28. Dijkstra og Bellman-Ford
1. **Forklar:** Hva betyr å relaksere en kant?
2. **Bruk:** `dist[A]=4`, kanten A→B har vekt 3 og `dist[B]=10`. Hva blir ny avstand til B etter relaksering?
3. **Analyser:** Hvorfor kan ikke Dijkstra generelt brukes med negative kantvekter, og hva gjør Bellman-Ford annerledes?

### A29. A* og ALT
1. **Forklar:** Hva er `g(n)`, `h(n)` og `f(n)` i A*?
2. **Bruk:** `g(n)=12`, `h(n)=8`. Hva er prioriteringsverdien?
3. **Analyser:** Hvorfor må en optimalitetsbevarende heuristikk ikke overvurdere avstanden til målet? Hva bidrar ALT med?

### A30. MST, Prim, Kruskal og Union-Find
1. **Forklar:** Hva er et minimalt spenntre?
2. **Bruk:** Hvor mange kanter må et spenntre ha hvis grafen har 9 noder?
3. **Analyser:** Sammenlign Prim og Kruskal. Hvordan hjelper Union-Find Kruskal?

### A31. Maksimal flyt
1. **Forklar:** Hva er kapasitet, flyt, residualkapasitet og flaskehals?
2. **Bruk:** En vei har restkapasiteter 7, 4 og 9. Hvor mye kan maksimalt legges til langs veien?
3. **Analyser:** Hvorfor er bakoverkanter viktige i residualgrafen?

### A32. Del og hersk, DP og grådig
1. **Forklar:** Skill mellom del og hersk, dynamisk programmering og grådig metode.
2. **Bruk:** Fibonacci beregnes rekursivt mange ganger for samme argument. Hvilken teknikk kan unngå gjentatt arbeid?
3. **Analyser:** Hvorfor er «velg det som ser best ut nå» ikke et tilstrekkelig bevis på at en algoritme er optimal?

### A33. Ryggsekk og DP
1. **Forklar:** Hva bør en DP-tilstand fortelle oss?
2. **Bruk:** En ryggsekk har kapasitet 5. Gjenstandene har (vekt, verdi): (2,3), (3,4). Hva er beste verdi?
3. **Analyser:** Hvorfor er `O(nW)` pseudopolynomisk, ikke nødvendigvis polynomisk i inputlengden?

### A34. Huffman og aritmetisk koding
1. **Forklar:** Hva er en prefikskode?
2. **Bruk:** Frekvenser A:5, B:2, C:1. Hvilke to frekvenser slås sammen først i Huffman?
3. **Analyser:** Hva er en viktig forskjell mellom Huffman og aritmetisk koding?

### A35. Tekstsøk og kompresjon
1. **Forklar:** Hvordan skiller naivt tekstsøk seg fra Boyer-Moore?
2. **Bruk:** Hva kan RLE gjøre med `AAAAABBBCC`?
3. **Analyser:** Hvorfor kan BWT hjelpe kompresjon uten å komprimere direkte?

### A36. LZ77, LZW og Deflate
1. **Forklar:** Hva inneholder en LZ77-referanse?
2. **Bruk:** Hvorfor kan en gjentatt streng erstattes av en referanse til tidligere tekst?
3. **Analyser:** Hvordan kombinerer Deflate to ideer?

### A37. P, NP, NP-komplett
1. **Forklar:** Hva betyr P og NP?
2. **Bruk:** Du får en foreslått Hamiltonsk sykel. Hvorfor er det lett å kontrollere en kandidat?
3. **Analyser:** Hvilke to krav må et problem oppfylle for å være NP-komplett?

### A38. Reduksjon, halting og Rice
1. **Forklar:** Hva gjør en polynomisk reduksjon fra A til B?
2. **Bruk:** Hva er selvmotsigelsen i diagonalargumentet for halting-problemet?
3. **Analyser:** Hva er forskjellen på en syntaktisk egenskap og en semantisk egenskap ved et program?

### A39. BWT - konkret transformasjon
1. **Forklar:** Hvilke to operasjoner utføres på rotasjonene før BWT-resultatet leses av?
2. **Bruk:** For `ratata*`, sorter rotasjonene med `*` etter bokstavene og les av siste kolonne.
3. **Analyser:** Hvorfor må man lagre hvilken rad som var originalen?

### A40. B-tre - tillegg
1. **Forklar:** Hvorfor har et B-tre flere nøkler og barn per node enn et binært søketre?
2. **Bruk:** Hva skjer når en B-tre-node blir overfylt ved innsetting?
3. **Analyser:** Hvorfor er B-trær spesielt nyttige på disk?

---

## DEL B - STØRRE EKSAMENSOPPGAVER
### Oppgave 1 - Kjøretidsanalyse (20 %)

Analyser hvert program. Anta at alle parametere er ikke-negative heltall, og at `work()` tar konstant tid.

**a)**
```java
void a(int n, int m) {
    for (int i=0; i<n; i++)
        for (int j=0; j<m; j++)
            work();
    for (int k=0; k<m; k++)
        work();
}
```

**b)**
```java
void b(int n, int r) {
    for (int i=0; i<n; i+=r)
        work();
}
```
Anta `r>0`.

**c)**
```java
int c(int n) {
    if (n <= 1) return 1;
    return c(n/2) + c(n/2) + n;
}
```

**d)**
```java
int d(int a, int b) {
    int s = 0;
    for (int i=0; i<a; i++) {
        s++;
        if (s > b) return s;
    }
    return s;
}
```

**e)**
```java
int e(int n) {
    if (n <= 1) return 1;
    int x = e(n/2);
    return x*x;
}
```

### Oppgave 2 - Hashtabell (20 %)

Du skal lagre opptil 800 000 nøkler med dobbel hashing. Du ønsker en forventet lastfaktor på omtrent 0,8.

a) Foreslå en tabellstørrelse og begrunn den.  
b) Foreslå en metode for å gjøre tekstnøkler om til tall.  
c) Foreslå `h₁` og `h₂`, og begrunn hvorfor prøvesekvensen kan nå alle plasser.  
d) Forklar hva du gjør når tabellen blir for full.

### Oppgave 3 - Heap og prioritetskø (20 %)

a) Bygg en min-heap ved å sette inn `8, 4, 7, 2, 9, 1`. Vis tabellen etter hvert innsett.  
b) Forklar hvordan du fjerner minste element.  
c) Sammenlign heap og usortert tabell for innsetting, finn minste og fjern minste.  
d) Nevn to algoritmer fra emnet som bruker prioritetskø, og forklar hva køen holder orden på.

### Oppgave 4 - Graf (20 %)

Bruk den rettede, vektede grafen:
- A→B med vekt 4
- A→C med vekt 2
- C→B med vekt 1
- B→D med vekt 5
- C→D med vekt 8
- C→E med vekt 10
- D→E med vekt 2

a) Finn korteste avstand fra A til alle andre noder med Dijkstra. Vis relakseringene.  
b) Oppgi en topologisk rekkefølge.  
c) Er grafen sterkt sammenhengende? Begrunn.  
d) Hvis alle kantene hadde vært urettede og vektene beholdes, hva ville et minimalt spenntre være?

### Oppgave 5 - Maksimal flyt (20 %)

Nettverket har kilde S, sluk T og kanter:
- S→A kapasitet 7
- S→B kapasitet 5
- A→B kapasitet 3
- A→T kapasitet 4
- B→T kapasitet 8

a) Finn maksimal flyt.  
b) Vis flytøkende veier og økning.  
c) Kontroller svaret med et snitt.

### Oppgave 6 - Sortering og teori (20 %)

a) Forklar quicksort og hvorfor verste tilfelle er `Θ(n²)`.  
b) Sammenlign quicksort og heapsort.  
c) Forklar BWT på et høyt nivå og hvorfor den kan hjelpe kompresjon.  
d) Beskriv halting-problemet og hvorfor det er uløselig.

---

## DEL C - KORTE A-NIVÅ-DRØFTINGER

Svar med 4-8 presise setninger.

1. Hvorfor er en algoritme med `O(n log n)` ikke nødvendigvis raskere enn en med `O(n²)` for små n?
2. Hvorfor er en heap nyttig for prioritetskø, men dårlig hvis du vil finne et vilkårlig element raskt?
3. Hvorfor kan en hashtabell ha forventet konstant oppslag, men likevel være et dårlig valg hvis du trenger sortert gjennomgang av alle nøkler?
4. Hvorfor må Dijkstra bruke ikke-negative vekter?
5. Hva er forskjellen mellom et minimalt spenntre og korteste vei-tre?
6. Hvorfor kan en flytøkende vei bruke en bakoverkant?
7. Hvorfor er dynamisk programmering særlig nyttig ved overlappende delproblemer?
8. Hvorfor kan en grådig algoritme være rask, men feil for et problem?
9. Hvorfor er BWT og LZ77 forskjellige typer teknikker?
10. Hvorfor er det viktig å skille mellom NP og NP-komplett?
11. Hvorfor betyr ikke NP «ikke-polynomisk»?
12. Hvorfor kan ikke en løsning på halting-problemet brukes som en vanlig statisk kodeanalyse?

---

## DEL D - EGENVURDERING FØR EKSAMEN

Du er ikke klar for A før du kan gjøre alt dette uten å lese notatene:

- [ ] Analysere en metode med flere uavhengige parametere.
- [ ] Håndtere løkker med `i += r`, `i *= 2` og `i*i < n`.
- [ ] Oppdage tidlig `return` og skille beste/verste tilfelle.
- [ ] Sette opp og løse rekurrenser med mestermetoden.
- [ ] Bygge min- og maks-heap steg for steg.
- [ ] Forklare `lag_heap = Θ(n)`.
- [ ] Velge og begrunne hashtabellstørrelse, lastfaktor og dobbel hashing.
- [ ] Utføre BFS, DFS, topologisk sortering og finne SSK.
- [ ] Utføre Dijkstra med alle avstandsoppdateringer.
- [ ] Forklare hvorfor Bellman-Ford tåler negative kanter.
- [ ] Utføre Prim/Kruskal og kontrollere `V−1` kanter.
- [ ] Regne maksimal flyt med residualkanter og kontrollere med snitt.
- [ ] Forklare A* og ALT uten å blande sammen `g`, `h` og `f`.
- [ ] Sammenligne quicksort, heapsort og flettesortering.
- [ ] Demonstrere BWT og forklare LZ77, LZW, Deflate og Huffman.
- [ ] Skille P, NP, NP-hard og NP-komplett.
- [ ] Forklare diagonalargumentet for halting-problemet.

**Eksamensregel:** Vis arbeid. En korrekt fremgangsmåte med en regnefeil kan gi delvis uttelling; et isolert sluttresultat gir sensoren lite å vurdere.

