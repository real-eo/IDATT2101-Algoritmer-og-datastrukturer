# IDATT2101 - Algoritmer og datastrukturer
### Sammenhengende eksamensnotater - fra grunnbegrep til avanserte algoritmer

**Mål:** A-nivå. Du skal kunne forklare hva en algoritme gjør, utføre den for hånd, begrunne hvorfor den virker, analysere ressursbruk og vite når den passer.

**Rekkefølge:** Stoffet er ordnet slik at hvert nytt begrep bygger på begreper som allerede er forklart. Ikke hopp over definisjonene første gang du leser.

**Pensumgrunnlag:** Emneinnholdet for IDATT2101 (ukene 34-47), ditt algdat-tankekart, eksamensoppgavene fra 2024/2025 og det todelte hjelpearket. Bit-operasjoner er tatt med som støtteferdighet: emneinnholdet sier at de ikke er pensum i seg selv, men at de forutsettes senere. B-tre er omtalt som tillegg fordi det står på hjelpearket, men ikke som et eget hovedpunkt i ukeoversikten.

---

## DEL 0 - SPRÅKET VI BRUKER OM ALGORITMER

### 0.1 Algoritme, input og operasjoner

**Algoritme:** En presis, endelig beskrivelse av trinn som løser en bestemt type problem. Den må ha et tydelig startpunkt, utføre bestemte operasjoner og avslutte når den er ferdig.

**Input:** Dataene algoritmen får inn. Eksempel: en tabell med `n` tall.

**Output:** Resultatet algoritmen skal produsere. Eksempel: den samme tabellen sortert stigende.

**Korrekthet:** En algoritme er korrekt dersom den gir et resultat som oppfyller problemets krav for alle gyldige input.

**Terminering:** Algoritmen avslutter etter et endelig antall steg.

**Kjøretid:** Hvor mange grunnleggende operasjoner algoritmen utfører, uttrykt som en funksjon av inputstørrelsen. Vi teller normalt ikke sekunder, fordi sekunder avhenger av maskin, språk og implementasjon.

**Inputstørrelse `n`:** Et mål på hvor stort problemet er. For en tabell er det vanligvis antall elementer. For en graf bruker vi ofte `V` for antall noder og `E` for antall kanter.

**Plassbruk:** Hvor mye ekstra minne algoritmen trenger mens den arbeider. Dette er forskjellig fra hvor mye plass inputdataene allerede opptar.

**Invariant:** En egenskap som skal være sann før og etter hvert relevant steg i en algoritme. For eksempel er den sorterte delen i innsettingssortering alltid sortert.

**Rekursjonstre:** En tegning av rekursive kall som et tre. Roten er det opprinnelige kallet, og barna er kallene det lager. Hvert nivå viser hvor mye arbeid som gjøres på et bestemt rekursjonsnivå.

### 0.2 Asymptotisk notasjon

Asymptotisk analyse beskriver hvordan ressursbruken vokser når input blir stor. Vi ser bort fra konstante faktorer og mindre ledd.

- `O(f(n))`: øvre asymptotisk grense. Kjøretiden vokser ikke raskere enn denne størrelsesordenen, opp til en konstant faktor.
- `Ω(f(n))`: nedre asymptotisk grense. Kjøretiden vokser minst på denne størrelsesordenen, opp til en konstant faktor.
- `Θ(f(n))`: stram grense. Både øvre og nedre grense er `f(n)`.

Skriv for eksempel **`Θ(n²)`**, ikke «Θ = n²».

**Eksempel:** `T(n) = 4n² + 7n + 12`. Når `n` blir stor, dominerer `n²`. Derfor er `T(n) = Θ(n²)`.

**Vanlige vekstrater, fra langsom til rask:**

`1 < log n < √n < n < n log n < n² < n³ < 2ⁿ < n!`

Logaritmens grunntall påvirker bare en konstant faktor: `log₂ n` og `log₁₀ n` har samme asymptotiske vekst.

### 0.3 Beste, verste og gjennomsnittlige tilfelle

- **Beste tilfelle:** Den minst kostbare inputen blant input med størrelse `n`.
- **Verste tilfelle:** Den mest kostbare inputen med størrelse `n`.
- **Gjennomsnittlig tilfelle:** Forventet kostnad når input antas å følge en bestemt sannsynlighetsfordeling.

Når en oppgave ikke sier noe annet, må du være tydelig på hvilket tilfelle du analyserer. Verste tilfelle er nyttig fordi det gir en garanti.

### 0.4 Analyse av løkker

Tell hvor mange ganger løkken kjører. Det er grensen og endringen av løkkevariabelen som bestemmer antallet runder.

| Kodeform | Antall runder |
|---|---:|
| `i = 0; i < n; i++` | `Θ(n)` |
| `i = 0; i < n; i += 2` | `Θ(n)` |
| `i = 0; i < n; i += r` | `Θ(n/r)` når `r > 0` |
| `i = 1; i < n; i *= 2` | `Θ(log n)` |
| `i = n; i > 1; i /= 2` | `Θ(log n)` |
| `i = 0; i*i < n; i++` | `Θ(√n)` |
| `i = 0; i < 50; i++` | `Θ(1)` |

**Regneregler:**
- Løkker inni hverandre: multipliser antall runder.
- Løkker etter hverandre: legg sammen kostnadene.
- Behold uavhengige parametere. `Θ(ab + a)` skal ikke automatisk gjøres om til `Θ(ab)`.
- En operasjon som `sqrt`, multiplikasjon eller et vanlig arrayoppslag regnes som `Θ(1)` i denne typen oppgaver, med mindre oppgaven sier noe annet.
- Et metodekall må analyseres: legg til kostnaden for det som kalles.

**Parameterkontroll:** Sett én parameter lik 0 om gangen. Hvis en løkke fortsatt kjører når `b = 0`, kan den gi et eget ledd som ikke inneholder `b`. Dette avslører vanlige feil som å skrive `Θ(ab)` når svaret egentlig er `Θ(ab + a)`.

**Tidlig `return`:** Hvis en metode kan avslutte midt i en løkke, må du skille mellom beste og verste tilfelle. `Ω` kan beskrive arbeidet før tidligste mulige retur, mens `O` beskriver maksimalt arbeid. Kontroller at returen faktisk kan skje så tidlig som du påstår.

**`break`:** Avslutter bare løkken den står i, ikke automatisk hele metoden.

### 0.5 Rekursjon og rekurrens

**Rekursjon:** En metode løser et problem ved å kalle seg selv på et mindre problem.

To nødvendige deler:
1. **Basistilfelle:** Et tilfelle som løses direkte og stopper videre kall.
2. **Rekursivt steg:** Kaller metoden på mindre input.

**Kallstakk:** Området i minnet der informasjon om aktive metodekall lagres. Hvert rekursive kall trenger en ny ramme. Svært dyp rekursjon kan gi stack overflow.

**Rekurrensligning:** En ligning som beskriver kjøretiden ved hjelp av kjøretiden på mindre input. Eksempel: `T(n) = 2T(n/2) + n`.

Eksempler:
- `T(n) = T(n−1) + 1` gir `Θ(n)`.
- `T(n) = T(n−1) + n` gir `Θ(n²)`.
- `T(n) = 2T(n/2) + n` gir `Θ(n log n)`.
- `T(n) = 2T(n/2) + 1` gir `Θ(n)`.

Vær nøye med hvor mange rekursive kall som faktisk utføres. `x = f(n−1); return x*x;` har ett rekursivt kall, ikke to.

### 0.6 Mestermetoden

Mestermetoden brukes på rekurrenser av formen:

`T(n) = aT(n/b) + Θ(n^k)`

- `a`: antall rekursive kall.
- `n/b`: størrelsen på hvert delproblem.
- `n^k`: arbeidet utenom de rekursive kallene.

Sammenlign `n^k` med `n^(log_b a)`:

1. Hvis `k < log_b(a)`: `T(n) = Θ(n^(log_b a))`.
2. Hvis `k = log_b(a)`: `T(n) = Θ(n^k log n)`.
3. Hvis `k > log_b(a)`: `T(n) = Θ(n^k)`.

**Eksempel:** `T(n) = 3T(n/2) + n`. Her er `a=3`, `b=2`, `k=1`. Siden `log₂3 > 1`, dominerer bladene, og svaret er `Θ(n^(log₂3))`.

**Ulike delstørrelser - bonus, ikke kjernepensum:** For `T(n)=T(n/2)+T(n/4)+n` kan du ikke bruke den vanlige mestermetoden direkte. Hjelpearket ditt viser en utvidet sammenligning: beregn `S = Σ aᵢ(1/bᵢ)^k`. For `k=1` blir `S=1/2+1/4=3/4<1`, så det lineære arbeidet dominerer og `T(n)=Θ(n)`. Prioriter standard mestermetode først. Løsningsforslaget fra 2024 sier uttrykkelig at den aktuelle oppgaven med ulike delstørrelser skyldtes en trykkfeil og var utenfor pensum. Ikke bruk uforholdsmessig mye tid på mer avansert teori her.

---

## DEL 1 - SORTERING OG SØKING

### 1.1 Hva er sortering?

**Sortering:** Å ordne elementer etter en nøkkel, for eksempel stigende tallverdi eller alfabetisk navn.

**Stabil sortering:** Elementer med lik sorteringsnøkkel beholder den innbyrdes rekkefølgen de hadde før sortering.

**In-place:** Algoritmen bruker svært lite ekstra minne, typisk `O(1)` ekstra plass utover inputtabellen. Vær oppmerksom på at rekursjonsstakken også kan bruke plass.

**Sammenligningsbasert sortering:** Sorteringen finner rekkefølgen ved å sammenligne elementer, for eksempel «er A mindre enn B?».

**Del og hersk:** En generell strategi der et problem deles i mindre delproblemer, delproblemene løses, og resultatene kombineres. Quicksort og flettesortering bruker denne strategien.

**Minnelokalitet:** Hvor godt en algoritme bruker data som ligger nær hverandre i minnet. God lokalitet gjør at prosessorens hurtigminne (cache) oftere allerede inneholder dataene algoritmen trenger. «Cache-vennlig» betyr at algoritmen typisk har god minnelokalitet.

### 1.2 Innsettingssortering

**Idé:** Del tabellen mentalt i en sortert venstredel og en usortert høyredel. Ta neste element fra høyredelen og flytt det bakover til riktig plass i den sorterte delen.

**Eksempel:** `[5, 2, 4]`  
Sett inn 2: `[2, 5, 4]`  
Sett inn 4: `[2, 4, 5]`

- Beste tilfelle: `Θ(n)` når tabellen allerede er sortert.
- Gjennomsnitt/verste: `Θ(n²)`.
- Stabil: ja, hvis like elementer ikke flyttes forbi hverandre.
- In-place: ja.
- Passer godt for små eller nesten sorterte tabeller.

### 1.3 Utvalgssortering

**Idé:** Finn minste element i den usorterte delen og bytt det med første element i den usorterte delen. Gjenta.

- Antall sammenligninger er `Θ(n²)` i beste, gjennomsnittlige og verste tilfelle.
- Antall bytter er høyst `n−1`, altså `O(n)`.
- Vanlig implementasjon er in-place, men ikke stabil.
- Fordel: få bytter. Ulempe: mange sammenligninger også når dataene allerede er sortert.

### 1.4 Quicksort

**Del og hersk:** En strategi der problemet deles i mindre delproblemer, disse løses, og resultatene settes sammen.

**Pivot:** Et valgt element som brukes som grense ved oppdeling.

Quicksort:
1. Velg en pivot.
2. Del tabellen slik at små elementer havner på én side og store på den andre.
3. Plasser pivoten(e) slik at delene står i riktig innbyrdes rekkefølge.
4. Sorter delene rekursivt.
5. Stopp når en del har 0 eller 1 element.

- Gjennomsnittlig: `Θ(n log n)`.
- Verste tilfelle: `Θ(n²)` når delingen blir svært skjev.
- Vanligvis in-place, men bruker rekursjonsstakk.
- Vanligvis ikke stabil.
- Ofte svært rask i praksis på grunn av god lokalitet i minnet og få ekstra minneoperasjoner.

**Dårlig pivotvalg:** Hvis første element velges som pivot og tabellen allerede er sortert, kan delingen bli `0` og `n−1`. Da får vi dyp rekursjon og `Θ(n²)`.

**Bedre pivotvalg:** Tilfeldig pivot eller median av tre (første, midterste og siste element). Dette reduserer risikoen for svært skjeve delinger, men gjør ikke verste tilfelle umulig.

**Duplikater:** Hvis alle elementer som er lik pivoten havner på samme side, kan delingen bli skjev. Treveis quicksort deler i `< pivot`, `= pivot` og `> pivot`; midtdelen trenger ikke sorteres videre.

**Dual-pivot quicksort:** Bruker to pivoter `p₁ ≤ p₂` og deler i tre områder: mindre enn `p₁`, mellom pivotene og større enn `p₂`. Hver del sorteres videre. Når pivotene er like, kan området med like elementer hoppes over. Det er en variant, ikke en garanti om at alle inndata blir raskere.

### 1.5 Flettesortering

**Idé:** Del tabellen i to omtrent like store deler, sorter hver del rekursivt, og flett de to sorterte delene sammen.

**Fletting:** Sammenlign det første gjenværende elementet i hver del, flytt det minste til resultatet, og fortsett.

- Kjøretid: `Θ(n log n)` i alle tilfeller.
- Ekstra plass: vanligvis `Θ(n)` for hjelpetabellen.
- Stabil: ja, ved korrekt håndtering av like elementer.
- Fordel: forutsigbar kjøretid.
- Ulempe: ekstra minnebruk.

### 1.6 Heapsort

Et **komplett binærtre** er fylt nivå for nivå fra venstre, med unntak av at siste nivå kan være ufullstendig.

En **heap** er et komplett binærtre der hver forelder oppfyller en ordensregel i forhold til barna. I en maks-heap er forelder større enn eller lik barna. I en min-heap er forelder mindre enn eller lik barna.

Heapsort:
1. Bygg en maks-heap fra tabellen.
2. Bytt roten (største element) med siste element i heapen.
3. Reduser heapens aktive størrelse med én.
4. Gjenopprett heap-egenskapen fra rota.
5. Gjenta.

**Heap-egenskap:** Forelder er større enn eller lik barna i maks-heap (eller mindre enn eller lik barna i min-heap).

- Bygging av heap med `lag_heap`: `Θ(n)`.
- Hver uttrekking: `O(log n)`.
- Totalt: `Θ(n log n)`.
- In-place: ja.
- Stabil: nei.
- Fordel: garantert `O(n log n)` og lite ekstra minne.
- Ulempe: ofte tregere enn quicksort i praksis fordi minnetilgangen er mindre lokal (mindre cache-vennlig).

### 1.7 Nedre grense for sammenligningssortering

En **nedre grense** sier hvor rask en algoritme i beste fall kan være innenfor en bestemt modell.

Et **beslutningstre** er en modell av alle mulige sammenligningsutfall: hver indre node representerer en sammenligning, og hver bladnode representerer et mulig endelig resultat. For sammenligningsbasert sortering må algoritmen kunne skille mellom alle `n!` mulige rekkefølger. Et beslutningstre med minst `n!` blader må ha høyde minst `log₂(n!)`. Dette gir en nedre grense på `Ω(n log n)` sammenligninger.

Konsekvens: Ingen sammenligningsbasert sorteringsalgoritme kan ha `o(n log n)` kjøretid i verste fall for vilkårlige nøkler.

Dette gjelder ikke sortering som utnytter begrensede nøkkelområder eller sifre, som tellesortering og radix-sortering.

### 1.8 Tellesortering

**Idé:** Bruk nøkkelverdiene som indekser i en telletabell. Tell hvor mange ganger hver nøkkel forekommer. Bruk tellingene til å plassere elementene i riktig rekkefølge.

- Kjøretid: `O(n+k)`, der `n` er antall elementer og `k` er størrelsen på nøkkelområdet.
- Ikke sammenligningsbasert.
- Kan være stabil hvis den bruker kumulative tellinger og plasserer elementene riktig.
- Passer når nøkkelområdet er begrenset og ikke altfor stort.
- Uegnet for vilkårlige desimaltall med svært mange mulige verdier.

### 1.9 Radix-sortering

**Idé:** Sorter etter ett siffer om gangen. Vanlig LSD-radix starter med minst signifikante siffer og går mot mer signifikante sifre.

Hver runde må bruke en **stabil** sortering, slik at rekkefølgen fra tidligere siffer beholdes når sifrene er like.

- Kjøretid: `O(d(n+k))`, der `d` er antall sifre og `k` antall mulige sifferverdier.
- Passer for nøkler med et fast eller begrenset antall sifre.

### 1.10 Binærsøk

**Forutsetning:** Tabellen må være sortert.

**Idé:** Sammenlign søkeverdien med midtelementet:
- Er den lik, er elementet funnet.
- Er søkeverdien mindre, fortsett i venstre halvdel.
- Er søkeverdien større, fortsett i høyre halvdel.

Søkeområdet halveres for hvert steg, så kjøretiden er `O(log n)`. I en vanlig tabell er oppslag på en indeks `O(1)`, derfor kan vi hente midtelementet direkte.

---

## DEL 2 - GRUNNLEGGENDE DATASTRUKTURER

### 2.1 Abstrakt datatype

En **abstrakt datatype (ADT)** beskriver hvilke verdier og operasjoner en type tilbyr, uten å bestemme hvordan de er implementert.

Eksempel: En kø tilbyr `enqueue` (legg til bakerst), `dequeue` (ta ut fremst) og kanskje `peek` (se første element). Den kan implementeres med en tabell eller en lenket liste.

**Grensesnitt:** Operasjonene brukeren av strukturen kan kalle.

**Implementasjon:** Den konkrete måten data lagres og operasjonene utføres på.

Skillet gjør at implementasjonen kan byttes uten at kode som bruker grensesnittet må skrives om.

### 2.2 Tabell og lenket liste

**Tabell/array:** Elementene ligger i sammenhengende minne og nås med indeks.
- Indeksoppslag: `O(1)`.
- Søk etter verdi uten sortering: `O(n)`.
- Innsetting midt i tabellen: `O(n)` fordi elementer må flyttes.
- Utvidbar tabell kan måtte kopieres til større plass; innsetting bakerst er ofte `O(1)` amortisert.

**Lenket liste:** En samling noder der hver node lagrer data og en peker til neste node. En dobbel lenket liste har også peker til forrige node.

- Søk etter verdi eller indeks: `O(n)`.
- Innsetting først: `O(1)` når hodet er kjent.
- Innsetting etter en kjent node: `O(1)`.
- Innsetting bakerst: `O(1)` hvis listen holder en halepeker, ellers `O(n)`.
- Fjerne en kjent node: `O(1)` i dobbel lenket liste når nodereferansen er kjent; i enkel lenket liste må forrige node også finnes.

**Viktig:** `O(1)` for en operasjon kan forutsette at du allerede har en peker/referanse til riktig node. Å finne noden kan koste `O(n)`.

### 2.3 Stakk og kø

**Stakk (stack):** LIFO - *Last In, First Out*. Det siste elementet som legges inn, tas ut først.
- `push`: legg på toppen.
- `pop`: ta av toppen.
- `peek`: se på toppen.
- Vanligvis `O(1)` per operasjon.

Brukes blant annet i rekursjonens kallstakk, dybde-først søk og parenteskontroll.

**Kø (queue):** FIFO - *First In, First Out*. Det første elementet som legges inn, tas ut først.
- `enqueue`: legg bakerst.
- `dequeue`: ta ut fremst.
- Vanligvis `O(1)` per operasjon med riktig implementasjon.

En **sirkulær tabell** bruker indeksene `start` og `slutt`. Etter en operasjon flyttes indeksene rundt med modulo tabellstørrelsen. Da slipper man å flytte alle elementene ved uttak fra starten.

Kø brukes blant annet i bredde-først søk og Edmonds-Karp. Stakk brukes i dybde-først søk.

### 2.4 Trær og begreper

Et **tre** er en hierarkisk datastruktur bygd av noder og forbindelser mellom dem.

- **Rot:** øverste node.
- **Forelder:** node som har barn.
- **Barn:** node direkte under en forelder.
- **Blad:** node uten barn.
- **Subtre:** en node og alle etterkommerne dens.
- **Dybde:** antall kanter fra rota til noden.
- **Høyde:** lengden på den lengste veien fra noden ned til et blad. Høyden til hele treet måles fra rota.
- **Grad:** antall barn en node har.

Et **binærtre** er et tre der hver node har høyst to barn, vanligvis kalt venstre og høyre.

Et **komplett binærtre** fylles nivå for nivå fra venstre. Det kan lagres effektivt i en tabell:
- For indeks `i` (0-basert): venstre barn `2i+1`, høyre barn `2i+2`, forelder `⌊(i−1)/2⌋`.
- Dette gjelder når barnet finnes.

### 2.5 Traversering av binærtre

**Traversering** betyr å besøke alle nodene i en bestemt rekkefølge.

- **Preorden:** node, venstre subtre, høyre subtre.
- **Inorden:** venstre subtre, node, høyre subtre.
- **Postorden:** venstre subtre, høyre subtre, node.
- **Nivåorden:** nivå for nivå, fra venstre mot høyre; bruker vanligvis kø.

I et binært søketre gir inorden sortert rekkefølge.

### 2.6 Binært søketre (BST)

Et **binært søketre** er et binærtre med en ordensregel:
- Alle nøkler i venstre subtre er mindre enn nodens nøkkel.
- Alle nøkler i høyre subtre er større enn nodens nøkkel.

Du må alltid vite hvordan du håndterer duplikater. En implementasjon kan for eksempel legge like nøkler konsekvent til høyre, telle antall forekomster i noden eller bruke en egen regel.

Søk, innsetting og sletting følger én vei nedover treet:
- Kostnaden er `O(h)`, der `h` er treets høyde.
- Balansert tre: `h = O(log n)`.
- Skjevt tre: `h = O(n)`.

Et sortert innsettingsforløp kan lage et skjevt tre, nesten som en lenket liste.

### 2.7 AVL-tre

Et **AVL-tre** er et selvbalanserende binært søketre. For hver node er forskjellen mellom høyden til venstre og høyre subtre høyst 1.

**Balansefaktor:** Høyden til ett subtre minus høyden til det andre. AVL krever at den er −1, 0 eller 1.

Når innsetting eller sletting gjør treet ubalansert, bruker man **rotasjoner**:
- LL-tilfelle: én høyre-rotasjon.
- RR-tilfelle: én venstre-rotasjon.
- LR-tilfelle: venstre-rotasjon på barnet, deretter høyre på noden.
- RL-tilfelle: høyre-rotasjon på barnet, deretter venstre på noden.

Rotasjonene bevarer søketreordenen, men endrer formen. Høyden holdes `O(log n)`, så søk, innsetting og sletting er `O(log n)`.

### 2.8 Heap

En **heap** er et komplett binærtre med heap-egenskap:
- **Min-heap:** forelder ≤ barna. Minste element ligger i rota.
- **Maks-heap:** forelder ≥ barna. Største element ligger i rota.

Heapen lagres vanligvis i en tabell. Den er ikke fullt sortert: heap-egenskapen sier bare noe om forholdet mellom forelder og barn.

**Sett inn:**
1. Legg elementet bakerst.
2. Sammenlign med forelderen.
3. Bytt oppover så lenge heap-egenskapen brytes.
4. Stopp ved riktig plass eller rota.

Kostnad: `O(log n)` fordi høyden i et komplett binærtre er `O(log n)`.

**Ta ut min/maks:**
1. Ta ut rota.
2. Flytt siste element til rota.
3. Reduser heapstørrelsen.
4. Flytt elementet ned ved å bytte med riktig barn til heap-egenskapen er gjenopprettet.

Kostnad: `O(log n)`.

**Bygge heap:** Kall `fiks_heap` fra siste indre node og opp til rota. Dette tar `Θ(n)`, ikke `Θ(n log n)`. Intuisjonen er at mange noder ligger nær bladene og flyttes svært lite.

### 2.9 Prioritetskø

En **prioritetskø** er en abstrakt datatype der hvert element har en prioritet. Operasjonene gir tilgang til elementet med høyest eller lavest prioritet, avhengig av definisjonen.

Typiske operasjoner: sett inn, finn min/maks, fjern min/maks og endre prioritet.

| Implementasjon | Sett inn | Finn minste | Fjern minste | Endre prioritet |
|---|---:|---:|---:|---:|
| Min-heap | `O(log n)` | `O(1)` | `O(log n)` | `O(log n)` når posisjonen er kjent |
| Usortert tabell | `O(1)` | `O(n)` | `O(n)` | `O(1)` når posisjonen er kjent |
| Sortert tabell | `O(n)` | `O(1)` | `O(1)` hvis minste ligger bakerst | `O(n)` |

Prioritetskøer brukes blant annet i Dijkstra, Prim, Huffman-koding, hendelsessimulering og operativsystemer.

### 2.10 Bit-operasjoner (støtteferdighet)

Et tall kan representeres binært med bitene 0 og 1. Bit-operasjoner arbeider direkte på disse bitene.

- `AND (&)`: biten blir 1 bare hvis begge bitene er 1.
- `OR (|)`: biten blir 1 hvis minst én bit er 1.
- `XOR (^)`: biten blir 1 hvis bitene er ulike.
- `NOT (~)`: snur bitene.
- `<<`: skift bitene mot venstre.
- `>>>` / `>>`: skift mot høyre; detaljene avhenger av språk og fortegn.

`x & 1` tester siste bit. `x << 1` tilsvarer multiplikasjon med 2 for verdier uten overflow. Bitmasker brukes til å hente ut, sette eller nullstille bestemte biter.

---

## DEL 3 - HASHTABELLER

### 3.1 Hashing og hashtabell

En **hashtabell** lagrer elementer slik at en nøkkel kan brukes til å beregne hvor elementet skal ligge.

En **hashfunksjon** gjør en nøkkel om til en tabellindeks. Målet er at funksjonen skal være rask og spre nøklene jevnt.

**Modulo (`k mod m`):** Resten når `k` deles på `m`. For eksempel er `38 mod 11 = 5`.

**Primtall:** Et heltall større enn 1 som bare er delelig med 1 og seg selv. To tall er **relativt primiske** hvis største felles divisor er 1.

Ideelt får vi forventet `O(1)` for innsetting og oppslag. I verste fall, hvis mange nøkler havner samme sted, kan operasjonene bli `O(n)`.

**Nøkkel:** Feltet vi bruker for å identifisere elementet, for eksempel personnummer eller navn.

### 3.2 Fra tekst til tall

En hashfunksjon trenger et tallgrunnlag. Tegn kan representeres med tallverdier, for eksempel Unicode-kodepunkter.

Et tegn kan representeres med en **Unicode-kodeverdi**, altså et tall som identifiserer tegnet. En enkel metode for å kombinere tegnverdiene er Horner-metoden:
`h = 0`
For hvert tegn `c`: `h = h * 31 + verdi(c)`.

Da påvirker både tegnet og plasseringen i teksten resultatet. «Per-Leif» og «Leif-Per» får vanligvis ulike tall.

I praksis bør man håndtere store tall kontrollert, for eksempel ved å ta modulo underveis. For norske navn må tegnsett og normalisering håndteres konsekvent: samme synlige navn skal behandles likt dersom systemet ønsker det.

### 3.3 Kollisjon og lastfaktor

**Kollisjon:** To ulike nøkler får samme tabellindeks.

**Lastfaktor:** `α = n/m`, der `n` er antall lagrede elementer og `m` er tabellstørrelsen.

Ved åpen adressering må `α < 1`, siden hvert element må få sin egen tabellplass. Lavere lastfaktor gir vanligvis kortere prøvesekvenser. Lenking kan ha `α ≥ 1` fordi flere elementer kan ligge i samme kjede.

**Rehashing:** Når tabellen blir for full, lager man en større tabell og setter inn alle elementene på nytt med den nye størrelsen. Det er nødvendig fordi hashindeksene avhenger av tabellstørrelsen.

### 3.4 Kollisjonshåndtering

**Lenking:** Hver tabellplass peker til en liste med alle elementene som hasher dit. Oppslag må søke gjennom denne listen.

**Åpen adressering:** Alle elementene lagres direkte i tabellen. Ved kollisjon prøver man andre plasser.

- **Lineær prøving:** `h(k,i) = (h₁(k)+i) mod m`. Enkel, men kan gi lange sammenhengende klynger.
- **Kvadratisk prøving:** Prøveavstanden vokser kvadratisk, for eksempel `h₁(k)+i²` modulo `m`. Kan redusere **primær klyngedannelse**: problemet der sammenhengende opptatte plasser vokser og gjør at nye kollisjoner samler seg i samme område. Valg av tabellstørrelse og formel påvirker om alle plasser nås.
- **Dobbel hashing:** `h(k,i) = (h₁(k)+i·h₂(k)) mod m`. Den andre hashfunksjonen bestemmer skrittlengden.

### 3.5 Dobbel hashing - krav og design

For dobbel hashing må `h₂(k)`:
1. Aldri være 0, ellers prøves samme plass om igjen.
2. Være relativt primisk med `m`, slik at prøvesekvensen kan nå alle tabellplasser.
3. Gjerne være så uavhengig som mulig av `h₁`, slik at nøkler som kolliderer i første funksjon ikke nødvendigvis får samme skrittlengde.

Et ryddig valg når `m=p` er et primtall:
- `h₁(k) = k mod p`
- `h₂(k) = 1 + (k mod (p−1))`

Da ligger `h₂` mellom 1 og `p−1`. Siden `p` er primtall, er alle disse verdiene relativt primiske med `p`.

**Dimensjonering:** Hvis man forventer `n` elementer og vil ha lastfaktor rundt 0,8, velg `m` omtrent `n/0,8`, gjerne et passende primtall større enn dette. Begrunn både kapasitet og funksjonene.

---

## DEL 4 - GRAFER

### 4.1 Hva er en graf?

En **graf** består av:
- **Noder/vertices (`V`):** objektene.
- **Kanter/edges (`E`):** forbindelsene mellom nodene.

**Rettet graf:** Kantene har retning, for eksempel `A → B`.

**Urettet graf:** En kant kan følges begge veier.

**Vektet graf:** Kantene har tallverdier, for eksempel avstand, kostnad eller kapasitet.

**Uvektet graf:** Kantene har ingen vekt; hver kant kan behandles som ett steg.

**Sti:** En følge av noder der hvert par etterfølgende noder er koblet med en kant.

**Sykel:** En sti som kommer tilbake til startnoden.

**Sammenhengende urettet graf:** Det finnes en sti mellom alle nodepar.

### 4.2 Grafrepresentasjon

**Naboliste:** For hver node lagres en liste over naboene.
- Plass: `Θ(V+E)`.
- God for glisne grafer.
- Å gå gjennom naboene til en node tar tid proporsjonalt med graden.

**Nabomatrise:** En `V × V`-tabell som viser om en kant finnes (og eventuelt vekten).
- Plass: `Θ(V²)`.
- Kantsjekk: `O(1)`.
- God når grafen er tett eller man ofte spør om en bestemt kant finnes.

En **glissen graf** har relativt få kanter sammenlignet med `V²`. En **tett graf** har mange kanter.

### 4.3 Dybde-først søk (DFS)

DFS følger én vei så langt den kan før den går tilbake og prøver andre veier. Den kan implementeres rekursivt eller med en stakk.

Bruk:
1. Marker startnoden som besøkt.
2. Gå til en ubesøkt nabo.
3. Fortsett så langt det finnes ubesøkte naboer.
4. Når du står fast, gå tilbake til forrige node.
5. Fortsett til alle relevante noder er besøkt.

Med naboliste: `O(V+E)`.

DFS brukes blant annet til å undersøke sammenheng, finne sykler, topologisk sortering og sterkt sammenhengende komponenter.

### 4.4 Bredde-først søk (BFS)

BFS besøker noder nivå for nivå fra startnoden. Den bruker en kø.

Først besøkes alle noder én kant unna, deretter alle noder to kanter unna, osv.

Med naboliste: `O(V+E)`.

I en uvektet graf finner BFS korteste vei målt i antall kanter. Den finner ikke nødvendigvis lavest vektet vei dersom kantene har ulike vekter.

### 4.5 Topologisk sortering og DAG

En **rettet asyklisk graf (DAG)** er en rettet graf uten sykler.

**Topologisk sortering:** En rekkefølge av nodene der hver rettet kant går fra en node som kommer tidligere til en node som kommer senere.

Topologisk sortering er mulig hvis og bare hvis grafen er en DAG.

**Kahns algoritme:**
1. Beregn **inngrad** for hver node: antall kanter som peker inn i noden.
2. Legg alle noder med inngrad 0 i en kø.
3. Ta ut en slik node og legg den til i svaret.
4. Fjern dens utgående kanter ved å redusere inngrad hos naboene.
5. Når en nabo får inngrad 0, legges den i køen.
6. Hvis alle noder er tatt ut, har du en topologisk rekkefølge. Hvis ikke, finnes det en sykel.

Flere topologiske rekkefølger kan være gyldige.

### 4.6 Sterkt sammenhengende komponenter

I en rettet graf er en **sterkt sammenhengende komponent (SSK)** en maksimal gruppe noder der alle nodene kan nå hverandre i begge retninger.

«Maksimal» betyr at ingen ekstra node kan legges til uten at egenskapen går tapt.

**Kosarajus algoritme:**
1. Kjør DFS på originalgrafen og noter ferdigtiden til hver node.
2. Lag den omvendte grafen ved å snu alle kantene.
3. Kjør DFS på den omvendte grafen, i synkende rekkefølge etter ferdigtid.
4. Hvert DFS-tre i denne andre runden er én SSK.

Kjøretid med naboliste: `Θ(V+E)`.

En graf uten rettede sykler har bare enkeltstående noder som SSK-er.

### 4.7 Korteste vei - problem og valg av algoritme

**Korteste vei:** En sti fra start til mål med minst mulig sum av kantvekter.

En **negativ sykel** er en sykel der summen av kantvektene er negativ. Hvis en slik sykel kan nås fra start og man kan fortsette fra den mot målet, kan man gå rundt sykkelen flere ganger og gjøre total kostnad stadig lavere.

Velg algoritme etter grafens egenskaper:
- Uvektet graf: BFS.
- Vektet graf med bare ikke-negative vekter: Dijkstra.
- Negative kantvekter kan forekomme: Bellman-Ford.
- Navigasjon mot ett bestemt mål: A* eller ALT kan redusere hvor mange noder som undersøkes.

### 4.8 Dijkstras algoritme

Dijkstra finner korteste avstand fra én startnode til alle nåbare noder når alle kantvekter er ikke-negative.

Begreper:
- `dist[v]`: beste avstand vi hittil kjenner fra start til `v`.
- **Relaksere en kant:** Undersøke om veien via en node gir en bedre avstand til naboen. Hvis `dist[u] + w(u,v) < dist[v]`, oppdateres `dist[v]`.
- **Prioritetskø:** Holder orden på nodene etter foreløpig avstand.

Fremgangsmåte:
1. Sett avstanden til start til 0 og alle andre til uendelig.
2. Legg start i prioritetskøen.
3. Ta ut noden med lavest foreløpig avstand.
4. Relakser alle utgående kanter.
5. Oppdater køen når en avstand forbedres.
6. Fortsett til køen er tom eller målet er ferdig behandlet.

Med binær heap og naboliste: typisk `O((V+E) log V)`.

**Hvorfor ikke negative vekter?** Dijkstra bygger på at når noden med lavest foreløpig avstand tas ut, kan den regnes som ferdig. En negativ kant kan senere gi en billigere vei til en node som allerede er ferdig.

### 4.9 Bellman-Ford

Bellman-Ford finner korteste avstander fra én startnode og tillater negative kantvekter, så lenge det ikke finnes en relevant negativ sykel som gjør korteste avstand ubegrenset liten.

**Fremgangsmåte:**
1. Sett startavstand til 0 og andre avstander til uendelig.
2. Gjenta relaksering av alle kanter `V−1` ganger.
3. Gjør én ekstra runde. Hvis en avstand fortsatt kan forbedres, finnes en nåbar negativ sykel.

Hvorfor `V−1` runder? En korteste enkel sti kan ikke trenge mer enn `V−1` kanter, siden en gjentatt node ville innebære en sykel.

Kjøretid: `O(VE)`.

### 4.10 A*

A* er en korteste-vei-algoritme som prioriterer noder etter:

`f(n) = g(n) + h(n)`

- `g(n)`: kjent kostnad fra start til node `n`.
- `h(n)`: estimert kostnad fra `n` til målet.
- `f(n)`: samlet estimat for en vei via `n`.

**Heuristikk:** En regel som anslår hvor langt det er igjen til målet.

For å garantere optimal løsning må heuristikken ikke overvurdere den faktiske gjenværende kostnaden (admissibel heuristikk). En heuristikk som er både admissibel og konsistent gjør også håndteringen av ferdigbehandlede noder ryddigere.

Dijkstra tilsvarer A* med `h(n)=0`. A* kan undersøke færre noder fordi den prioriterer i retning av målet.

### 4.11 ALT

ALT er en videreutvikling av A*: **A*** + **L**andmarks + **T**riangle inequality (trekantulikhet).

**Landemerke:** En utvalgt node der avstander til og fra mange andre noder forhåndsberegnes.

**Trekantulikheten:** For avstander gjelder blant annet at avstanden mellom to punkter ikke kan være større enn summen av avstandene via et tredje punkt.

En **admissibel heuristikk** er en heuristikk som aldri overvurderer den faktiske gjenværende kostnaden til målet. Dette er nødvendig for at A* skal kunne garantere en optimal løsning under de vanlige forutsetningene.

ALT:
1. Velg noen landemerker.
2. Kjør Dijkstra fra hvert landemerke i originalgrafen og i omvendt graf.
3. Lagre avstandene til og fra landemerkene.
4. Når et søk går fra `n` mot mål `m`, bruk de lagrede avstandene til å beregne nedre grenser for `d(n,m)`.
5. Bruk den sterkeste av grensene som heuristikk i A*.

Eksempler på grenser fra et landemerke `L`:
- `d(L,m) − d(L,n)`
- `d(n,L) − d(m,L)`

Ta hensyn til ikke-negative grenser og bruk maksimum over landemerkene. Trekanten sikrer at estimatet ikke blir for høyt. ALT kan gi et langt bedre estimat enn null, men krever forhåndsberegning og lagringsplass.

### 4.12 Minimalt spenntre (MST)

Et **spenntre** i en urettet graf er et sett kanter som:
- kobler sammen alle nodene,
- ikke inneholder sykler,
- har nøyaktig `V−1` kanter.

Et **minimalt spenntre (MST)** er et spenntre med lavest mulig sum av kantvekter.

Hvis grafen ikke er sammenhengende, finnes det ikke ett spenntre som dekker alle nodene. Da kan man i stedet finne en **spennskog**: et sett med ett spenntre for hver sammenhengende komponent. En minimal spennskog har lavest mulig totalvekt blant slike skoger.

### 4.13 Prims algoritme

Prim bygger ett tre gradvis:
1. Start med en vilkårlig node.
2. Se på alle kanter fra treet til noder utenfor treet.
3. Velg den billigste slike kanten.
4. Legg til kanten og den nye noden.
5. Gjenta til alle noder er med.

Prioritetskø kan holde orden på billigste kjente kant til hver node. Med binær heap og naboliste: ofte `O(E log V)`.

### 4.14 Kruskals algoritme og Union-Find

Kruskal bygger et spenntre ved å velge billige kanter globalt:
1. Sorter alle kanter etter stigende vekt.
2. Gå gjennom kantene i denne rekkefølgen.
3. Ta med en kant hvis den ikke lager en sykel.
4. Stopp når `V−1` kanter er valgt, eller når alle mulige kanter er behandlet.

For å teste om en kant lager en sykel, brukes ofte **Union-Find**.

**Union-Find:** En datastruktur som holder orden på disjunkte mengder.
- `find(x)`: finn hvilken mengde `x` tilhører.
- `union(x,y)`: slå sammen mengdene som inneholder `x` og `y`.

Optimaliseringer:
- **Union etter rang/størrelse:** Fest det mindre/lavere treet under det større/høyere.
- **Stikomprimering:** Når `find` går oppover, kobles besøkte noder direkte nærmere rota.

Med disse optimaliseringene er operasjonene nesten konstante i praksis. Kruskals kjøretid domineres vanligvis av sorteringen: `O(E log E)`.

### 4.15 Maksimal flyt

En **flytnettverksgraf** er en rettet graf der hver kant har en kapasitet. Den har:
- **Kilde:** noden flyten starter i.
- **Sluk:** noden flyten skal til.
- **Kapasitet:** maksimal mengde som kan sendes langs en kant.
- **Flyt:** mengden som faktisk sendes langs kanten.

Krav:
1. Flyt på en kant kan ikke overstige kapasiteten.
2. Flyt er ikke negativ.
3. I alle mellomliggende noder er samlet flyt inn lik samlet flyt ut.

**Maksimal flyt:** Størst mulig total flyt fra kilde til sluk.

**Residualgraf:** Viser hvor mye mer flyt som kan sendes. En framoverkant har restkapasitet `kapasitet − flyt`. En bakoverkant gjør det mulig å redusere tidligere sendt flyt.

**Flaskehals:** Minste restkapasitet langs en valgt vei. Det er den maksimale økningen vi kan sende langs hele veien.

### 4.16 Ford-Fulkerson og Edmonds-Karp

**Ford-Fulkerson:**
1. Finn en flytøkende vei fra kilde til sluk i residualgrafen.
2. Finn flaskehalsen på veien.
3. Øk flyten med flaskehalsen på framoverkanter.
4. Reduser tidligere flyt på bakoverkanter.
5. Gjenta til ingen flytøkende vei finnes.

**Edmonds-Karp** er Ford-Fulkerson der BFS brukes for å finne en flytøkende vei med færrest kanter. Kjøretiden er `O(VE²)`.

**Kontroll:** Total flyt ut av kilden skal være lik total flyt inn i sluket.

**Min-snitt:** En deling av nodene i en kildeside og en slukside. Kapasiteten er summen av kantene fra kildesiden til sluksiden. Maks-flyt/min-snitt-teoremet sier at maksimal flyt er lik kapasiteten til et minimalt snitt.

---

## DEL 5 - ALGORITMEDESIGN

### 5.1 Del og hersk

**Del og hersk** løser et problem ved å:
1. Dele det i mindre delproblemer.
2. Løse delproblemene.
3. Kombinere resultatene.

Eksempler: flettesortering, quicksort og binærsøk.

Det er særlig nyttig når delproblemene er mindre og kan løses på samme måte. Rekurrensligninger brukes til å analysere kjøretiden.

### 5.2 Dynamisk programmering

**Dynamisk programmering (DP)** brukes når løsningen kan bygges fra mindre delproblemer, og de samme delproblemene ellers ville blitt løst flere ganger.

To viktige kjennetegn:
- **Overlappende delproblemer:** De samme delproblemene oppstår flere ganger.
- **Optimal delstruktur:** En optimal løsning kan bygges av optimale løsninger på delproblemer.

DP lagrer svarene slik at hvert delproblem løses én gang.

To vanlige tilnærminger:
- **Memoisering:** Rekursjon ovenfra. Før et delproblem løses, sjekker man om svaret allerede er lagret.
- **Tabellfylling:** Løs de minste delproblemene først og fyll en tabell nedenfra og opp.

**Fremgangsmåte for DP:**
1. Definer nøyaktig hva `DP[i]` eller `DP[i][w]` betyr.
2. Finn sammenhengen mellom en tilstand og mindre tilstander.
3. Definer basistilfellene.
4. Bestem rekkefølgen tabellen fylles i.
5. Les av svaret.
6. Analyser antall tilstander og arbeid per tilstand.

**Ryggsekkproblemet:** Gitt gjenstander med vekt og verdi og en maksimal kapasitet `W`, velg gjenstander slik at total verdi maksimeres uten å overskride kapasiteten. En klassisk DP bruker tilstandene «første `i` gjenstander» og «kapasitet `w`». Kjøretid `O(nW)` for standardvarianten. Dette er pseudopolynomisk: avhenger av tallverdien `W`, ikke bare antall bits som trengs for å skrive `W`.

### 5.3 Grådige algoritmer

En **grådig algoritme** velger det som ser best ut akkurat nå, uten å angre på tidligere valg.

Eksempler fra emnet:
- Dijkstra velger noden med lavest foreløpig avstand.
- Prim velger billigste kant fra treet til en ny node.
- Kruskal velger billigste kant som ikke lager sykel.
- Huffman slår sammen de to laveste frekvensene.

Et lokalt godt valg gir ikke automatisk en globalt optimal løsning. For å begrunne en grådig algoritme må man vise at valgstrategien faktisk kan inngå i en optimal løsning, og at delproblemene fortsatt har optimal struktur.

**Kontrast mot DP:** Grådig algoritme tar et valg og går videre. DP sammenligner flere muligheter gjennom lagrede delresultater.

### 5.4 Huffman-koding

**Prefikskode:** En kode der ingen tegnkode er prefiks av en annen tegnkode. Da kan bitstrømmen dekodes entydig uten skilletegn mellom tegnene.

Huffman gir korte koder til hyppige tegn og lange koder til sjeldne tegn.

Fremgangsmåte:
1. Tell frekvensen til hvert tegn.
2. Lag ett blad per tegn, med frekvens som vekt.
3. Finn de to trærne med lavest frekvens.
4. Slå dem sammen til et nytt tre med summert frekvens.
5. Gjenta til ett tre gjenstår.
6. Merk venstre gren 0 og høyre gren 1. Koden til et tegn er veien fra rota til bladet.

En prioritetskø gjør det effektivt å hente ut de to laveste frekvensene.

Ved dekoding går man fra rota etter bitene til man når et blad. Skriv tegnet og start på rota igjen.

### 5.5 Aritmetisk koding

Aritmetisk koding representerer en hel melding som et intervall, og til slutt som et tall i intervallet. Hvert tegn snevrer inn intervallet etter sannsynligheten til tegnet.

I motsetning til Huffman, som gir hvert tegn en heltallig bitkode, kan aritmetisk koding i praksis oppnå en gjennomsnittlig kostnad nærmere brøkdeler av en bit per tegn. Den kan derfor utnytte sannsynlighetsmodeller mer presist.

Det er en tapsfri metode når intervallberegning og avrunding håndteres korrekt. Dekoderen må bruke samme sannsynlighetsmodell.

---

## DEL 6 - TEKSTSØK OG DATAKOMPRESJON

### 6.1 Tekstsøk

**Tekstsøk:** Finne hvor et mønster forekommer i en tekst.

La `n` være tekstlengden og `m` mønsterlengden.

**Naivt søk:**
1. Prøv mønsteret på posisjon 0.
2. Sammenlign tegnene ett for ett.
3. Ved mismatch flytt mønsteret én posisjon til høyre.
4. Fortsett til alle mulige posisjoner er undersøkt.

Verste kjøretid: `O(nm)`.

### 6.2 Boyer-Moore

Boyer-Moore sammenligner mønsteret fra høyre mot venstre. Når et tegn ikke stemmer, bruker algoritmen informasjon om mismatchen til å hoppe flere posisjoner framover.

Den **dårlige-tegn-regelen** bruker hvor tegnet fra teksten sist forekommer i mønsteret, for å bestemme et trygt hopp.

Dette gjør ofte algoritmen svært rask i praksis, fordi den kan hoppe over mange posisjoner. Enkelte varianter har likevel `O(nm)` i verste fall. Ikke bland sammen «ofte rask» med «alltid lineær».

### 6.3 Datakompresjon

**Datakompresjon:** Representere data med færre biter ved å utnytte mønstre eller gjentakelser.

- **Tapsfri kompresjon:** Originalen kan gjenskapes nøyaktig.
- **Tapsbehandlet kompresjon:** Noe informasjon fjernes permanent for å få mindre fil.

Algoritmene i dette emnet handler hovedsakelig om tapsfri kompresjon.

### 6.4 Run-length-koding (RLE)

RLE erstatter en sekvens av like tegn med tegnet og antallet repetisjoner.

Eksempel: `AAAAABBCC` kan representeres som `5A2B2C` i en enkel skjematisk variant.

Passer best når dataene inneholder lange repetisjoner. Hvis tegnene varierer hele tiden, kan resultatet bli større enn originalen.

### 6.5 Lempel-Ziv 77 (LZ77)

LZ77 leter etter tekst som allerede forekommer i et nylig område av teksten.

En referanse beskriver vanligvis:
- **Avstand/offset:** Hvor langt bakover treffet starter.
- **Lengde:** Hvor mange tegn som skal kopieres.

Hvis det ikke finnes et nyttig treff, skrives tegnene direkte.

Et **glidende vindu** er området av nylig lest tekst som søket kan referere til. Større vindu kan gi lengre treff, men krever mer søk og kan trenge større referanser.

Dekoderen kan kopiere tegn fra tidligere dekodet tekst. Overlappende kopiering er mulig: tegn som nettopp er skrevet kan brukes videre i samme referanse.

### 6.6 LZW

LZW bygger en ordbok over strenger mens teksten leses.

Prinsipp:
1. Start med en ordbok som inneholder alle grunntegn.
2. Utvid den gjeldende strengen så lenge den finnes i ordboken.
3. Når en utvidelse ikke finnes, skriv koden for den lengste strengen som finnes.
4. Legg den nye kombinasjonen inn i ordboken.
5. Fortsett med neste tegn.

Dekoderen kan bygge opp den samme ordboken i samme rekkefølge, slik at hele ordboken ikke trenger å sendes separat i den vanlige LZW-modellen.

### 6.7 Deflate

Deflate kombinerer:
- LZ77-lignende referanser til gjentatte tekstsekvenser.
- Huffman-koding av symboler og referanser.

Det utnytter først gjentakelser ved å erstatte tekst med referanser, og koder deretter symbolene mer effektivt. Deflate brukes blant annet i ZIP og gzip. (PNG bruker også Deflate-komprimering.)

### 6.8 Burrows-Wheeler-transformasjonen (BWT)

BWT er en reversibel transformasjon som omorganiserer teksten slik at like tegn ofte samles. Den komprimerer ikke data alene, men gjør teksten mer egnet for etterfølgende kompresjon.

For en tekst:
1. Legg til et spesielt sluttsymbol som ikke finnes ellers.
2. Skriv alle rotasjoner av teksten.
3. Sorter rotasjonene alfabetisk.
4. Ta siste kolonne. Dette er BWT-resultatet.
5. Behold også informasjonen som identifiserer originalradens plass, slik at transformasjonen kan reverseres.

Etter BWT kan data få lange grupper av like tegn. Da kan RLE eller Huffman gjøre en bedre jobb.

**Viktig:** Sluttsymbolet må sorteres konsekvent, og reversering trenger nok informasjon til å finne originalrekkefølgen. BWT er en transformasjon, ikke en komprimeringsalgoritme.

---

## DEL 7 - BEREGNBARHET OG KOMPLEKSITETSKLASSER

### 7.1 Polynomisk tid

En algoritme har **polynomisk kjøretid** hvis kjøretiden kan begrenses av et polynom i inputstørrelsen, for eksempel `O(n)`, `O(n²)` eller `O(n³)`.

Polynomisk tid brukes ofte som en praktisk grense mellom problemer vi kaller effektive og problemer som kan bli svært kostbare. Det er en teoretisk forenkling: også `n^100` er polynomisk, men kan være ubrukelig i praksis.

### 7.2 P

**P** er mengden beslutningsproblemer som kan løses i polynomisk tid av en deterministisk algoritme.

Et **beslutningsproblem** er et problem der svaret er ja eller nei.

Eksempel: «Finnes det en sti mellom A og B?» er et beslutningsproblem.

### 7.3 NP

**NP** er mengden beslutningsproblemer der et foreslått ja-svar kan verifiseres i polynomisk tid.

Det betyr ikke «ikke-polynomisk». Det betyr at løsningen kan kontrolleres effektivt hvis noen gir oss et kandidatbevis.

Eksempel: For et foreslått svar på et Hamilton-sti-problem kan vi kontrollere at stien besøker hver node nøyaktig én gang og bruker gyldige kanter.

Alle problemer i P ligger også i NP: Hvis vi kan finne svaret effektivt, kan vi også kontrollere det effektivt.

### 7.4 NP-hard og NP-komplett

**Polynomisk reduksjon:** En effektiv omforming fra problem A til problem B slik at en løsning på B kan brukes til å løse A.

**NP-hard:** Et problem som er minst like vanskelig som alle problemer i NP, i den forstand at alle NP-problemer kan reduseres til det i polynomisk tid. Det trenger ikke selv å ligge i NP.

**NP-komplett:** Et problem som både:
1. ligger i NP,
2. er NP-hard.

For å vise at et problem X er NP-komplett, må man typisk:
1. vise at X ligger i NP,
2. ta et kjent NP-komplett problem Y,
3. vise en polynomisk reduksjon fra Y til X.

**Retningen er viktig:** For å vise at X er minst like vanskelig som Y, reduserer du Y til X, ikke X til Y.

Kjente eksempler:
- SAT / 3-SAT.
- Hamiltonsk sykel.
- Klikk-problemet.
- Delmengdesum.
- Handelsreisende-problemet i beslutningsversjon.

### 7.5 P mot NP

Spørsmålet **P = NP?** er om alle problemer der et ja-svar kan verifiseres effektivt, også kan løses effektivt.

Det er ikke kjent om `P = NP` eller `P ≠ NP`.

Hvis ett NP-komplett problem kan løses i polynomisk tid, følger det at alle problemer i NP kan løses i polynomisk tid, og dermed `P = NP`.

### 7.6 Halting-problemet

**Halting-problemet:** Gitt et program og en input, avgjør om programmet stopper eller fortsetter å kjøre for alltid.

Det finnes ingen algoritme som kan løse dette korrekt for alle mulige programmer og input.

**Intuisjon for beviset:** Anta at en perfekt halting-algoritme H finnes. Lag et program D som bruker H på seg selv:
- Hvis H sier at D stopper, går D i en evig løkke.
- Hvis H sier at D går i evig løkke, stopper D.

Når D kjøres på seg selv, motsier begge mulige svar H. Derfor kan en slik generell H ikke finnes.

### 7.7 Rice's teorem

Rice's teorem sier, grovt formulert, at enhver ikke-triviell egenskap ved hva et program beregner (programmets semantiske oppførsel) er ubestemmelig i det generelle tilfellet.

- **Semantisk egenskap:** Handler om hva programmet gjør/beregner, ikke bare hvordan kildekoden ser ut.
- **Ikke-triviell:** Egenskapen gjelder for noen programmer, men ikke alle.

Eksempel på type spørsmål: «Beregner dette programmet alltid 0?» kan ikke avgjøres av en generell algoritme for alle programmer.

Teoremet gjelder ikke enhver syntaktisk egenskap. Det handler om ikke-trivielle egenskaper ved programmets beregnede funksjon/oppførsel.

---

## DEL 8 - SAMMENLIGNINGER DU MÅ KUNNE

### Sortering

| Algoritme | Beste | Gjennomsnitt | Verste | Stabil? | Ekstra plass / kommentar |
|---|---:|---:|---:|---|---|
| Innsetting | `Θ(n)` | `Θ(n²)` | `Θ(n²)` | Ja | In-place; god på små/nesten sorterte data |
| Utvalg | `Θ(n²)` | `Θ(n²)` | `Θ(n²)` | Vanligvis nei | Få bytter |
| Quicksort | `Θ(n log n)` | `Θ(n log n)` | `Θ(n²)` | Nei | In-place i vanlig variant; rask i praksis |
| Fletting | `Θ(n log n)` | `Θ(n log n)` | `Θ(n log n)` | Ja | `Θ(n)` ekstra plass |
| Heapsort | `Θ(n log n)` | `Θ(n log n)` | `Θ(n log n)` | Nei | In-place; garantert grense |
| Tellesort | `O(n+k)` | `O(n+k)` | `O(n+k)` | Kan være | Krever begrenset nøkkelområde |
| Radix | `O(d(n+k))` | `O(d(n+k))` | `O(d(n+k))` | Ja med stabil delsortering | Sifferbasert |

### Korteste vei

| Algoritme | Vekter | Hovedidé | Typisk kjøretid |
|---|---|---|---|
| BFS | Uvektet | Nivå for nivå | `O(V+E)` |
| Dijkstra | Ikke-negative | Velg minste foreløpige avstand | `O((V+E) log V)` med heap |
| Bellman-Ford | Negative tillatt | Relakser alle kanter `V−1` ganger | `O(VE)` |
| A* | Vanligvis ikke-negative | Dijkstra + estimat til mål | Avhenger av heuristikk |
| ALT | Veigraf med relevante avstander | A* + forhåndsberegnede landemerker | Avhenger av søk; mer preprosessering |

### Datastrukturer - valg

- Trenger raskt indeksoppslag: tabell.
- Trenger hyppig innsetting/fjerning ved kjent posisjon: lenket liste.
- Trenger sist inn, først ut: stakk.
- Trenger først inn, først ut: kø.
- Trenger sortert søk med garantert logaritmisk høyde: AVL-tre.
- Trenger rask tilgang til minste/største element: heap/prioritetskø.
- Trenger forventet raskt oppslag på nøkkel: hashtabell.
- Trenger å koble noder og analysere stier: graf.

---

## DEL 9 - EKSAMENSMETODE

### Kjøretidsanalyse
For hvert program:
1. Finn inputparameterne.
2. Tell runder i hver løkke.
3. Multipliser nøstede løkker og summer etterfølgende løkker.
4. Ta med kostnaden til rekursive kall.
5. Kontroller parametere én om gangen satt til 0.
6. Undersøk tidlig `return` og `break`.
7. Forenkle først til slutt.
8. Skriv `Θ` når øvre og nedre grense er like godt begrunnet; ellers oppgi `O` og `Ω`.

### Datastruktur
Når du får en struktur:
1. Definer strukturen og invariantene (reglene som alltid må holde).
2. Vis operasjonene i riktig rekkefølge.
3. Vis tabell/tre etter hvert steg hvis oppgaven ber om det.
4. Oppgi kjøretid og forklar hva som gjør den slik.
5. Nevn forutsetninger, for eksempel «noden er allerede kjent».

### Graf
1. Skriv opp noder og rettede/urettede kanter.
2. Følg pilretningen - ikke anta at en rettet kant kan brukes baklengs.
3. Skill mellom kantvekt, kapasitet og antall kanter.
4. Vis alle mellomsteg i BFS, Dijkstra, flyt og MST.
5. Ved umulig oppgave: forklar den konkrete grunnen (sykel, ikke-sammenhengende graf, negativ sykel osv.).

### Teori
Et godt kortsvar bør ha:
1. Definisjon.
2. Hvordan metoden virker, i riktig rekkefølge.
3. Hvorfor den virker / hvilken egenskap som sikres.
4. Kjøretid eller begrensning.
5. Et bruksområde eller en sammenligning hvis oppgaven ber om det.

### Slik sikrer du delvis uttelling
Skriv fremgangsmåten og mellomregningen. Ikke bare skriv sluttresultatet. Men hold deg til det oppgaven spør om; irrelevante pensumbegreper gir ikke ekstra uttelling.

---

## DEL 10 - PRIORITERING MOT EKSAMEN

Emneinnholdet og de to siste eksamenssettene peker mot at du må kunne både regneoppgaver og forklaringsoppgaver. Øv særlig på:

1. **Kjøretidsanalyse:** Flere parametere, løkker med ulike steg, tidlig retur, rekursjon og mestermetoden.
2. **Datastrukturer:** Heap steg for steg, prioritetskø, hashfunksjoner og dobbel hashing.
3. **Grafer:** BFS/DFS, topologisk sortering, SSK, korteste vei, MST og maksimal flyt.
4. **Sortering:** Quicksort/dual-pivot, heapsort, flettesortering og sammenligning av egenskaper.
5. **Teori:** BWT, kompresjon, DP/grådig, P/NP/NP-komplett og halting-problemet.
6. **Navigasjon:** A* og ALT - særlig hva heuristikken gjør og hvorfor den ikke må overvurdere.

**A-nivå betyr:** Du kan ikke bare gjengi at Dijkstra er `O((V+E)log V)`. Du kan forklare hvorfor prioritetskøen brukes, utføre relakseringene, vise hvorfor negative vekter bryter forutsetningen, og kontrollere svaret.


### 6.9 BWT - gjennomregnet eksempel fra eksamenssettet

Transformer ordet `ratata`. Legg først til et unikt sluttsymbol `*`:

`ratata*`

Skriv alle rotasjonene:

| Rotasjon |
|---|
| `ratata*` |
| `*ratata` |
| `a*ratat` |
| `ta*rata` |
| `ata*rat` |
| `tata*ra` |
| `atata*r` |

Sorter radene alfabetisk. Dersom `*` sorteres etter vanlige bokstaver, blir rekkefølgen:

| Sortert rotasjon | Siste tegn |
|---|---|
| `atata*r` | `r` |
| `ata*rat` | `t` |
| `a*ratat` | `t` |
| `ratata*` | `*` |
| `tata*ra` | `a` |
| `ta*rata` | `a` |
| `*ratata` | `a` |

Siste kolonne blir **`rtt*aaa`**. Dette er BWT-resultatet. Hvis sluttsymbolet sorteres før de andre tegnene, får man en annen, men fortsatt gyldig og konsekvent variant. Oppgaven må derfor bruke samme sorteringsregel hele veien.

For å reversere transformasjonen må man også vite hvilken rad som var den opprinnelige teksten. BWT er reversibel når denne informasjonen og sluttsymbolet er bevart.


### 2.11 B-tre - tillegg fra hjelpearket

Et **B-tre** er et balansert søketre der én node kan inneholde flere sorterte nøkler og ha flere barn. Det er laget for lagring der data leses i blokker, for eksempel databaser og filsystemer.

**Hvorfor B-tre?** Disktilgang er mye tregere enn minneaksess. En B-tre-node kan tilpasses én diskblokk, slik at ett nivå gir mye informasjon. Mange barn per node gir lav høyde og få diskaksesser.

**Orden m (vanlig konvensjon):** En node kan ha opptil m barn og opptil m−1 nøkler. Detaljer om minimum antall barn avhenger av om noden er rot eller intern node.

**Søk:** Sammenlign med nøklene i noden for å velge riktig barn, og fortsett nedover.

**Innsetting:** Sett inn i riktig blad. Hvis noden blir overfylt, splitt den og flytt median-/midtverdien opp til forelderen. Hvis rota splittes, oppstår en ny rot og treet blir ett nivå høyere.

**Viktig egenskap:** Alle blad ligger på samme dybde. Treet holder seg balansert, og høyden er logaritmisk med høy grunntall (omtrent `O(log_m n)` i en forenklet analyse).

B-tre er tatt med fordi det står på hjelpearket ditt. Emneoversikten du vedla har ikke en egen uke om B-trær, så prioriter først hovedtemaene som er eksplisitt listet i emneinnholdet.
