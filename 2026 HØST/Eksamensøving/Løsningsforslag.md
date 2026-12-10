# IDATT2101 – Test deg selv og eksamensoppgaver
## Oppgaver med fasit – prøv uten fasit først

**Bruk:** Dekk til fasiten. Svar med egne ord og vis mellomregning. Oppgavene går fra grunnleggende forståelse til anvendelse og analyse. De er laget ut fra emneoversikten, tankekartet og oppgaveformen i eksamenssettene.

---

# DEL A – KONSEPTTESTER

## A1. Algoritme og kjøretid
1. **Forklar:** Hva er forskjellen på en algoritme, kjøretid og plassbruk?
2. **Bruk:** En metode går gjennom alle elementene i en tabell én gang. Hvilken kjøretid har den hvis hvert element behandles med et konstant antall operasjoner?
3. **Analyser:** Hvorfor måler vi vanligvis antall operasjoner i stedet for sekunder?

**Fasit**
1. Algoritmen er oppskriften; kjøretid er antall operasjoner som funksjon av inputstørrelsen; plassbruk er ekstra minne.
2. `Θ(n)`.
3. Sekunder påvirkes av maskin, språk og implementasjon. Operasjonstelling beskriver veksten mer generelt.

## A2. Asymptotisk notasjon
1. **Forklar:** Skill mellom `O`, `Ω` og `Θ`.
2. **Bruk:** Finn asymptotisk kjøretid for `7n³ + 4n² + 20`.
3. **Analyser:** Hvorfor er `Θ(n log n)` bedre vekst enn `Θ(n²)` for store input?

**Fasit**
1. `O` er øvre grense, `Ω` nedre grense og `Θ` stram grense.
2. `Θ(n³)`.
3. Fordi `n log n` vokser langsommere enn `n²`; forskjellen blir stor når n øker.

## A3. Løkkeanalyse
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

**Fasit**
1. Nøstede kostnader multipliseres; etterfølgende kostnader summeres.
2. `Θ(5n)=Θ(n)`.
3. `Θ(a+b)`. Løkkene er etterfølgende, ikke nøstet.

## A4. Parametere og tidlig retur
1. **Forklar:** Hva er parameter-0-kontrollen?
2. **Bruk:** Finn kjøretiden:
   ```java
   for (int i=0; i<a; i++)
       work();
   for (int j=0; j<b; j++)
       work();
   ```
3. **Analyser:** I en løkke med `a` runder kan metoden returnere i første runde, men kan også fullføre alle rundene. Hva kan du si om beste og verste tilfelle?

**Fasit**
1. Sett én parameter lik 0 om gangen for å se om andre deler fortsatt utfører arbeid.
2. `Θ(a+b)`.
3. Beste tilfelle kan være `Θ(1)` dersom returen faktisk kan skje i første runde; verste tilfelle `Θ(a)`. Sjekk at returen kan utløses i første runde.

## A5. Rekursjon
1. **Forklar:** Hva er et basistilfelle, og hvorfor trengs det?
2. **Bruk:** Løs kjøretiden `T(n)=T(n−1)+1`.
3. **Analyser:** Hvorfor har `x=f(n−1); return x*x;` ett rekursivt kall, mens `return f(n−1)*f(n−1);` har to?

**Fasit**
1. Et tilfelle som løses direkte og stopper rekursjonen.
2. `Θ(n)` nivåer med konstant arbeid per nivå.
3. I første kode lagres resultatet fra ett kall og gjenbrukes. I andre kode evalueres to separate kall.

## A6. Mestermetoden
1. **Forklar:** Hva betyr `a`, `b` og `f(n)` i `T(n)=aT(n/b)+f(n)`?
2. **Bruk:** Løs `T(n)=2T(n/2)+n`.
3. **Analyser:** Løs `T(n)=4T(n/2)+n`.

**Fasit**
1. `a` er antall delkall, `n/b` er størrelsen på hvert delproblem, og `f(n)` er arbeid utenom delkallene.
2. `a=2`, `b=2`, `f(n)=n`; likt nivå gir `Θ(n log n)`.
3. `n^(log₂4)=n²` dominerer `n`, så `Θ(n²)`.

## A7. Sorteringsbegreper
1. **Forklar:** Hva betyr stabil sortering og in-place?
2. **Bruk:** To personer har samme etternavn, men ulik opprinnelig rekkefølge. Hva garanterer stabil sortering?
3. **Analyser:** Hvorfor kan en algoritme være in-place uten å være stabil?

**Fasit**
1. Stabil bevarer innbyrdes rekkefølge for like nøkler; in-place bruker lite ekstra minne.
2. De to personene beholder den opprinnelige rekkefølgen.
3. In-place handler om minnebruk, stabilitet om rekkefølgen til like elementer. Egenskapene er uavhengige.

## A8. Innsettingssortering og utvalgssortering
1. **Forklar:** Beskriv innsettingssortering.
2. **Bruk:** Sorter `[6, 2, 5, 1]` med innsettingssortering. Vis tabellen etter hver innsetting.
3. **Analyser:** Sammenlign innsettingssortering og utvalgssortering når tabellen allerede er sortert.

**Fasit**
1. Ta ett element om gangen og sett det inn i riktig posisjon i den sorterte venstredelen.
2. Start `[6]`; sett inn 2 → `[2,6]`; sett inn 5 → `[2,5,6]`; sett inn 1 → `[1,2,5,6]`.
3. Innsettingssortering kan bruke `Θ(n)` når dataene allerede er sortert. Utvalgssortering gjør fortsatt `Θ(n²)` sammenligninger.

## A9. Quicksort
1. **Forklar:** Hva gjør pivoten i quicksort?
2. **Bruk:** Del `[8, 3, 6, 2, 9, 4]` rundt pivot 6. Oppgi én gyldig partisjonering, ikke nødvendigvis en bestemt intern rekkefølge.
3. **Analyser:** Hvorfor gir skjev deling `Θ(n²)`, mens jevn deling gir `Θ(n log n)`?

**Fasit**
1. Pivoten deler elementene i grupper som skal ligge før og etter pivoten.
2. Én gyldig oppdeling er `[3,2,4] | 6 | [8,9]`.
3. Jevn deling gir omtrent log n nivåer med totalt n arbeid per nivå. Skjev deling gir omtrent n nivåer og arbeid `n+(n−1)+...+1=Θ(n²)`.

## A10. Dual-pivot og duplikater
1. **Forklar:** Hvordan deler dual-pivot quicksort tabellen?
2. **Bruk:** Pivotene er 3 og 7. Hvilke tre områder skal verdiene 1, 4, 9 og 7 tilhøre?
3. **Analyser:** Hvorfor kan treveis partisjonering være gunstig når mange elementer er like?

**Fasit**
1. I mindre enn første pivot, mellom pivotene og større enn andre pivot.
2. 1 i `<3`; 4 i mellomområdet; 9 i `>7`; 7 i mellomområdet (avhengig av valgt grensekonvensjon, like pivotverdier håndteres konsistent).
3. Like elementer samles i en midtdel som ikke trenger videre rekursiv sortering.

## A11. Flettesortering
1. **Forklar:** Hva skjer i delingsfasen og flettefasen?
2. **Bruk:** Flett `[1,4,8]` og `[2,3,9]`.
3. **Analyser:** Hvorfor er kjøretiden `Θ(n log n)`?

**Fasit**
1. Del tabellen i halvdeler og sorter dem; flett deretter de sorterte delene.
2. `[1,2,3,4,8,9]`.
3. Det er log n delingsnivåer, og hvert nivå krever totalt Θ(n) fletting.

## A12. Heapsort
1. **Forklar:** Hvorfor bruker heapsort en maks-heap når resultatet skal bli stigende?
2. **Bruk:** Sett inn 5, 3, 2, 6, 1 i en min-heap. Vis tabellen etter hvert innsett.
3. **Analyser:** Hvorfor tar heap-bygging `Θ(n)` selv om én innsetting kan ta `O(log n)`?

**Fasit**
1. Største element ligger i rota og byttes til siste ledige plass. Den aktive heapen krymper, slik at elementene havner i stigende rekkefølge.
2. `[5]` → `[3,5]` → `[2,5,3]` → `[2,5,3,6]` → `[1,2,3,6,5]`.
3. De fleste nodene ligger nær bladene og trenger få eller ingen nivåer med flytting. Summen av arbeidet er lineær.

## A13. Sorteringsgrenser og ikke-sammenligningssortering
1. **Forklar:** Hvorfor finnes en nedre grense på `Ω(n log n)` for sammenligningssortering?
2. **Bruk:** Tellesortering har `n=1000` elementer og nøkkelområde `k=50`. Hvilken asymptotisk kostnad oppgis?
3. **Analyser:** Hvorfor kan tellesortering slå sammenligningssortering, og hvorfor passer den ikke alltid?

**Fasit**
1. Beslutningstreet må skille mellom `n!` mulige rekkefølger, og høyden er minst `log₂(n!) = Ω(n log n)`.
2. `O(n+k)=O(1050)`, altså lineær i disse størrelsene.
3. Den utnytter et begrenset nøkkelområde; hvis området er enormt eller nøklene er vilkårlige, blir telletabellen for stor.

## A14. Radix-sortering og binærsøk
1. **Forklar:** Hvorfor må delsorteringen i LSD-radix være stabil?
2. **Bruk:** Hvorfor kan ikke binærsøk brukes direkte på en usortert tabell?
3. **Analyser:** Hva skjer med søkeområdet i hvert steg av binærsøk?

**Fasit**
1. Tidligere sortering etter mindre signifikante sifre må bevares når neste siffer er likt.
2. Midtelementet forteller ikke hvilken halvdel verdien må ligge i når tabellen er usortert.
3. Det halveres, som gir `O(log n)` steg.

## A15. Abstrakt datatype
1. **Forklar:** Skill mellom ADT og implementasjon.
2. **Bruk:** Nevn tre operasjoner en kø kan tilby.
3. **Analyser:** Hvorfor er det nyttig at klientkode bruker et grensesnitt i stedet for å være avhengig av implementasjonen?

**Fasit**
1. ADT beskriver operasjonene; implementasjonen beskriver hvordan dataene lagres og operasjonene utføres.
2. Legg til bakerst, ta ut fremst, se første element.
3. Implementasjonen kan byttes uten at klientkoden må endres.

## A16. Tabell og lenket liste
1. **Forklar:** Hvorfor er indeksoppslag raskt i en tabell, men ikke i en lenket liste?
2. **Bruk:** Du har en peker til en node i en dobbel lenket liste. Hva koster det å sette inn en ny node rett før den?
3. **Analyser:** En oppgave sier «fjern en gitt node». Hvilken forutsetning må være oppfylt for å si `O(1)`?

**Fasit**
1. Tabellens elementer kan nås direkte med beregnet adresse. Lenket liste må følge pekerne fra start.
2. `O(1)` fordi pekerne til naboene kan oppdateres direkte.
3. At referansen til noden allerede er kjent (og nødvendig naboinformasjon finnes).

## A17. Stakk og kø
1. **Forklar:** Hva betyr LIFO og FIFO?
2. **Bruk:** Sett A, B og C inn i en stakk. Hvilken rekkefølge tas de ut i?
3. **Analyser:** Hvorfor kan en vanlig tabellkø bli ineffektiv hvis man flytter alle elementene ett hakk etter hvert uttak?

**Fasit**
1. LIFO: sist inn først ut. FIFO: først inn først ut.
2. C, B, A.
3. Hvert uttak flytter O(n) elementer. En sirkulær tabell flytter bare indekser og gir O(1) operasjoner.

## A18. Trær og traversering
1. **Forklar:** Hva er rot, blad, dybde og høyde?
2. **Bruk:** For et tre med rot A, barn B og C, og B har barn D og E: skriv preorden og inorden (venstre barn B, høyre barn C; D er venstre barn av B, E høyre).
3. **Analyser:** Hvilken traversering gir sorterte nøkler i et binært søketre, og hvorfor?

**Fasit**
1. Rot er øverste node; blad har ingen barn; dybde er avstand fra rota; høyde er lengste vei ned til blad.
2. Preorden: A, B, D, E, C. Inorden: D, B, E, A, C.
3. Inorden: venstre, node, høyre, og BST-regelen plasserer mindre til venstre og større til høyre.

## A19. BST og AVL
1. **Forklar:** Hva er ordensregelen i et BST?
2. **Bruk:** Sett inn 4, 2, 6, 1, 3 i et tomt BST. Tegn treet.
3. **Analyser:** Hvorfor gir et AVL-tre `O(log n)` søk, mens et skjevt BST kan gi `O(n)`?

**Fasit**
1. Venstre subtre har mindre nøkler, høyre subtre større nøkler (duplikatregel må defineres).
2. Rot 4; venstre 2 med barn 1 og 3; høyre 6.
3. AVL holder høyden logaritmisk med rotasjoner; et skjevt tre kan få høyde n.

## A20. Heap og prioritetskø
1. **Forklar:** Hvorfor er en heap ikke det samme som en sortert tabell?
2. **Bruk:** I en min-heap `[2, 5, 3, 9, 7, 4]`, hva er rota, og hvilke verdier er direkte barn av rota?
3. **Analyser:** Sammenlign heap og usortert tabell for å legge til og fjerne minste element.

**Fasit**
1. Heap-egenskapen sammenligner bare forelder med barn, ikke alle elementer innbyrdes.
2. Rota er 2; barna er 5 og 3.
3. Heap: innsetting `O(log n)`, fjern minste `O(log n)`. Usortert tabell: innsetting `O(1)`, finn/fjern minste `O(n)`.

## A21. Bit-operasjoner
1. **Forklar:** Hva gjør AND og XOR bit for bit?
2. **Bruk:** Regn `0101 AND 0011` og `0101 XOR 0011`.
3. **Analyser:** Hvorfor er bit-operasjoner relevante i hashtabeller selv om de ikke er et selvstendig hovedtema i emneoversikten?

**Fasit**
1. AND gir 1 bare når begge bitene er 1; XOR gir 1 når bitene er ulike.
2. AND = `0001`; XOR = `0110`.
3. De brukes til raske hashberegninger, maskering og tabellstørrelser som er toerpotenser.

## A22. Hashtabell
1. **Forklar:** Hva gjør en hashfunksjon?
2. **Bruk:** En tabell har `m=11`, og `h(k)=k mod 11`. Hvor havner nøkkel 38?
3. **Analyser:** Hvorfor kan oppslag være forventet `O(1)`, men verste `O(n)`?

**Fasit**
1. Den omformer en nøkkel til en tabellindeks.
2. `38 mod 11 = 5`.
3. Jevn fordeling gir få kollisjoner; mange kollisjoner kan tvinge søk gjennom mange elementer.

## A23. Kollisjon, lastfaktor og dobbel hashing
1. **Forklar:** Hva er en kollisjon og hva er lastfaktoren?
2. **Bruk:** `n=800`, `m=1000`. Finn lastfaktoren.
3. **Analyser:** Hvorfor må `h₂(k)` være ulik 0 og relativt primisk med `m` i dobbel hashing?

**Fasit**
1. Kollisjon: to nøkler får samme indeks. Lastfaktor: `α=n/m`.
2. `α=0,8`.
3. 0 gjentar samme plass; hvis skrittlengden deler en faktor med m, kan prøvesekvensen bare besøke en del av tabellen.

## A24. Grafbegreper og representasjon
1. **Forklar:** Skill mellom rettet, urettet, vektet og uvektet graf.
2. **Bruk:** En graf har 100 noder og 120 kanter. Hvilken representasjon bruker vanligvis minst plass?
3. **Analyser:** Når kan en nabomatrise likevel være et godt valg?

**Fasit**
1. Retning sier om kanten kan følges én eller begge veier; vekt sier om kanten har en tallkostnad.
2. Naboliste, `Θ(V+E)`.
3. Ved tett graf eller når man ofte må sjekke om en bestemt kant finnes i O(1).

## A25. DFS og BFS
1. **Forklar:** Hvordan skiller DFS og BFS seg?
2. **Bruk:** I en uvektet graf har startnoden A naboene B og C. B har nabo D. Hva garanterer BFS om når D blir oppdaget?
3. **Analyser:** Hvorfor finner BFS korteste vei i antall kanter, men ikke nødvendigvis laveste vektede kostnad?

**Fasit**
1. DFS går dypt før den går tilbake; BFS besøker nivå for nivå.
2. D oppdages etter at noder på ett-kantsnivå er behandlet; avstanden måles i antall kanter.
3. BFS teller hvert steg likt; ulike kantvekter krever at kostnadene tas med i prioriteringen.

## A26. Topologisk sortering
1. **Forklar:** Hva er en topologisk rekkefølge?
2. **Bruk:** Grafen har kantene A→C, B→C og C→D. Oppgi én gyldig rekkefølge.
3. **Analyser:** Hvorfor er topologisk sortering umulig hvis grafen har en rettet sykel?

**Fasit**
1. En rekkefølge der alle kanter peker fra tidligere til senere node.
2. A, B, C, D (og B, A, C, D).
3. En sykel krever at hver node kommer før den neste og til slutt før seg selv, en motsigelse.

## A27. Sterkt sammenhengende komponenter
1. **Forklar:** Hva betyr at to noder er gjensidig nåbare?
2. **Bruk:** A→B, B→C, C→A, C→D, D→E, E→D. Finn SSK-ene.
3. **Analyser:** Hvorfor er en node uten utgående eller inngående kanter alene i sin SSK?

**Fasit**
1. Det finnes en rettet sti fra A til B og fra B til A.
2. `{A,B,C}` og `{D,E}`.
3. Den kan ikke nå andre noder i begge retninger.

## A28. Dijkstra og Bellman–Ford
1. **Forklar:** Hva betyr å relaksere en kant?
2. **Bruk:** `dist[A]=4`, kanten A→B har vekt 3 og `dist[B]=10`. Hva blir ny avstand til B etter relaksering?
3. **Analyser:** Hvorfor kan ikke Dijkstra generelt brukes med negative kantvekter, og hva gjør Bellman–Ford annerledes?

**Fasit**
1. Sjekke om veien via kanten gir lavere avstand og oppdatere ved forbedring.
2. `min(10,4+3)=7`.
3. Negative kanter kan forbedre en allerede ferdig node. Bellman–Ford relakserer alle kanter `V−1` ganger og kan oppdage negative sykler.

## A29. A* og ALT
1. **Forklar:** Hva er `g(n)`, `h(n)` og `f(n)` i A*?
2. **Bruk:** `g(n)=12`, `h(n)=8`. Hva er prioriteringsverdien?
3. **Analyser:** Hvorfor må en optimalitetsbevarende heuristikk ikke overvurdere avstanden til målet? Hva bidrar ALT med?

**Fasit**
1. Kjent kostnad fra start, estimert kostnad til mål, og summen.
2. `f(n)=20`.
3. Overvurdering kan få algoritmen til å prioritere feil og overse billigste vei. ALT bruker forhåndsberegnede avstander til/fra landemerker og trekantulikheten for å lage sterkere nedre grenser.

## A30. MST, Prim, Kruskal og Union-Find
1. **Forklar:** Hva er et minimalt spenntre?
2. **Bruk:** Hvor mange kanter må et spenntre ha hvis grafen har 9 noder?
3. **Analyser:** Sammenlign Prim og Kruskal. Hvordan hjelper Union-Find Kruskal?

**Fasit**
1. Et sykkelfritt sett kanter som kobler alle noder med minst mulig totalvekt.
2. `9−1=8`.
3. Prim vokser ett tre ved å velge billigste kant ut fra treet. Kruskal velger globalt billigste kant som ikke lager sykel. Union-Find sjekker om endepunktene allerede ligger i samme komponent.

## A31. Maksimal flyt
1. **Forklar:** Hva er kapasitet, flyt, residualkapasitet og flaskehals?
2. **Bruk:** En vei har restkapasiteter 7, 4 og 9. Hvor mye kan maksimalt legges til langs veien?
3. **Analyser:** Hvorfor er bakoverkanter viktige i residualgrafen?

**Fasit**
1. Kapasitet er øvre grense; flyt er sendt mengde; residualkapasitet er det som gjenstår; flaskehals er minste restkapasitet på veien.
2. 4.
3. De lar algoritmen angre eller omdirigere tidligere flyt, slik at en tidligere dårlig vei ikke låser løsningen.

## A32. Del og hersk, DP og grådig
1. **Forklar:** Skill mellom del og hersk, dynamisk programmering og grådig metode.
2. **Bruk:** Fibonacci beregnes rekursivt mange ganger for samme argument. Hvilken teknikk kan unngå gjentatt arbeid?
3. **Analyser:** Hvorfor er «velg det som ser best ut nå» ikke et tilstrekkelig bevis på at en algoritme er optimal?

**Fasit**
1. Del og hersk deler og kombinerer; DP lagrer overlappende delproblemer; grådig velger lokalt beste alternativ.
2. DP med memoiser­ing eller tabellfylling.
3. Et lokalt valg kan blokkere en bedre global løsning. Man må bevise grådig valg-egenskapen.

## A33. Ryggsekk og DP
1. **Forklar:** Hva bør en DP-tilstand fortelle oss?
2. **Bruk:** En ryggsekk har kapasitet 5. Gjenstandene har (vekt, verdi): (2,3), (3,4). Hva er beste verdi?
3. **Analyser:** Hvorfor er `O(nW)` pseudopolynomisk, ikke nødvendigvis polynomisk i inputlengden?

**Fasit**
1. Den må ha en presis betydning, for eksempel beste verdi med de første i gjenstandene og kapasitet w.
2. Begge får plass: vekt 5, verdi 7.
3. W kan være svært stor selv om det tar få bits å skrive W; kjøretiden avhenger av tallverdien.

## A34. Huffman og aritmetisk koding
1. **Forklar:** Hva er en prefikskode?
2. **Bruk:** Frekvenser A:5, B:2, C:1. Hvilke to frekvenser slås sammen først i Huffman?
3. **Analyser:** Hva er en viktig forskjell mellom Huffman og aritmetisk koding?

**Fasit**
1. Ingen kode er starten på en annen kode, slik at dekoding blir entydig.
2. B og C (2 og 1).
3. Huffman gir en bitstreng per tegn; aritmetisk koding representerer en hel melding som et intervall/tall og kan oppnå brøkdeler av en bit per tegn i gjennomsnitt.

## A35. Tekstsøk og kompresjon
1. **Forklar:** Hvordan skiller naivt tekstsøk seg fra Boyer–Moore?
2. **Bruk:** Hva kan RLE gjøre med `AAAAABBBCC`?
3. **Analyser:** Hvorfor kan BWT hjelpe kompresjon uten å komprimere direkte?

**Fasit**
1. Naivt søk prøver hver posisjon; Boyer–Moore sammenligner bakfra og kan hoppe flere posisjoner.
2. Skjematisk `5A3B2C`.
3. Den grupperer ofte like tegn, slik at etterfølgende RLE eller Huffman kan kode dem mer effektivt.

## A36. LZ77, LZW og Deflate
1. **Forklar:** Hva inneholder en LZ77-referanse?
2. **Bruk:** Hvorfor kan en gjentatt streng erstattes av en referanse til tidligere tekst?
3. **Analyser:** Hvordan kombinerer Deflate to ideer?

**Fasit**
1. Avstand bakover og lengde på treffet (eventuelt også neste tegn i enkelte varianter).
2. Fordi dekoderen allerede har skrevet den tidligere teksten og kan kopiere den.
3. LZ77 finner gjentakelser og erstatter dem med referanser; Huffman gir korte koder til hyppige symboler.

## A37. P, NP, NP-komplett
1. **Forklar:** Hva betyr P og NP?
2. **Bruk:** Du får en foreslått Hamiltonsk sykel. Hvorfor er det lett å kontrollere en kandidat?
3. **Analyser:** Hvilke to krav må et problem oppfylle for å være NP-komplett?

**Fasit**
1. P: kan løses i polynomisk tid. NP: ja-svar kan verifiseres i polynomisk tid.
2. Kontroller at hver node besøkes én gang, og at påfølgende noder har kanter, inkludert siste til første.
3. Problemet må ligge i NP og være NP-hard.

## A38. Reduksjon, halting og Rice
1. **Forklar:** Hva gjør en polynomisk reduksjon fra A til B?
2. **Bruk:** Hva er selvmotsigelsen i diagonalargumentet for halting-problemet?
3. **Analyser:** Hva er forskjellen på en syntaktisk egenskap og en semantisk egenskap ved et program?

**Fasit**
1. Den omformer A-instanser effektivt til B-instanser slik at løsning på B gir løsning på A.
2. Programmet gjør det motsatte av hva den antatte halting-testeren forutsier om programmet selv.
3. Syntaktisk handler om kodeformen; semantisk handler om hva programmet faktisk beregner/gjør. Rice gjelder ikke-trivielle semantiske egenskaper.

---

# DEL B – STØRRE EKSAMENSOPPGAVER

## Oppgave 1 – Kjøretidsanalyse (20 %)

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

### Løsningsforslag
- a) `Θ(nm + m)`. De nøstede løkkene gir `nm`; den siste gir `m`. Behold begge ledd fordi `n` kan være 0.
- b) `Θ(n/r)` når `r>0`.
- c) `T(n)=2T(n/2)+Θ(n)`. Her er `a=2`, `b=2`, `k=1`, altså `Θ(n log n)`.
- d) Beste tilfelle `Θ(1)` hvis `b` gjør at returen kan skje i første runde; verste tilfelle `Θ(a)`. Hvis `b` gjør tidlig retur umulig, må dette justeres.
- e) Ett rekursivt kall per nivå. `T(n)=T(n/2)+Θ(1)=Θ(log n)`. At resultatet kvadreres betyr ikke at metoden kalles to ganger.

## Oppgave 2 – Hashtabell (20 %)

Du skal lagre opptil 800 000 nøkler med dobbel hashing. Du ønsker en forventet lastfaktor på omtrent 0,8.

a) Foreslå en tabellstørrelse og begrunn den.  
b) Foreslå en metode for å gjøre tekstnøkler om til tall.  
c) Foreslå `h₁` og `h₂`, og begrunn hvorfor prøvesekvensen kan nå alle plasser.  
d) Forklar hva du gjør når tabellen blir for full.

### Løsningsforslag
a) Velg `m` omtrent `800 000 / 0,8 = 1 000 000`, og velg gjerne et passende primtall over dette. Da er forventet lastfaktor rundt 0,8.  
b) Bruk tegnverdier og Horner-metoden, for eksempel `h=0; h=31*h+code(c)` for hvert tegn. Ta modulo underveis for å unngå svært store tall.  
c) Med primtall `p`: `h₁(k)=k mod p`, `h₂(k)=1+(k mod (p−1))`. `h₂` er aldri 0 og er mindre enn p; siden p er primtall er `h₂` relativt primisk med p.  
d) Rehash: lag større tabell og sett inn alle elementene på nytt med de nye hashverdiene.

## Oppgave 3 – Heap og prioritetskø (20 %)

a) Bygg en min-heap ved å sette inn `8, 4, 7, 2, 9, 1`. Vis tabellen etter hvert innsett.  
b) Forklar hvordan du fjerner minste element.  
c) Sammenlign heap og usortert tabell for innsetting, finn minste og fjern minste.  
d) Nevn to algoritmer fra emnet som bruker prioritetskø, og forklar hva køen holder orden på.

### Løsningsforslag
a)
- 8: `[8]`
- 4: `[4,8]`
- 7: `[4,8,7]`
- 2: `[2,4,7,8]`
- 9: `[2,4,7,8,9]`
- 1: `[1,4,2,8,9,7]`

b) Ta ut rota 1, flytt siste element 7 til rota, reduser heapstørrelsen og flytt 7 ned ved å bytte med minste barn til min-heap-egenskapen er oppfylt.

c) Heap: innsetting `O(log n)`, finn minste `O(1)`, fjern minste `O(log n)`. Usortert tabell: innsetting `O(1)`, finn minste `O(n)`, fjern minste `O(n)`.

d) Dijkstra: køen holder orden på nodene med lavest foreløpig avstand. Prim: køen holder orden på billigste kant/tilknytning til treet.

## Oppgave 4 – Graf (20 %)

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

### Løsningsforslag
a) Start `A=0`, andre `∞`. Fra A: B=4, C=2. Ta C (2): B forbedres til 3, D=10, E=12. Ta B (3): D forbedres til 8. Ta D (8): E forbedres til 10. Slutt: A=0, C=2, B=3, D=8, E=10. Veier: A→C; A→C→B; A→C→B→D; A→C→B→D→E.  
b) A, C, B, D, E er gyldig (A må før B/C; B og C før D; C og D før E).  
c) Nei. Fra E finnes ingen vei tilbake til de andre.  
d) Se bort fra retningen. Kantene sortert: C–B (1), A–C (2), D–E (2), A–B (4), B–D (5), C–D (8), C–E (10). Velg C–B, A–C, D–E, B–D. Totalvekt 1+2+2+5=10.

## Oppgave 5 – Maksimal flyt (20 %)

Nettverket har kilde S, sluk T og kanter:
- S→A kapasitet 7
- S→B kapasitet 5
- A→B kapasitet 3
- A→T kapasitet 4
- B→T kapasitet 8

a) Finn maksimal flyt.  
b) Vis flytøkende veier og økning.  
c) Kontroller svaret med et snitt.

### Løsningsforslag
En mulig løsning:
1. S→A→T: øk 4.
2. S→B→T: øk 5.
3. S→A→B→T: øk 3.
Total flyt = 12. Kantflyt: S→A=7/7, S→B=5/5, A→B=3/3, A→T=4/4, B→T=8/8. Snittet `{S,A,B}|{T}` har kapasitet A→T 4 + B→T 8 = 12. Dermed kan flyten ikke bli større, så 12 er maksimal.

## Oppgave 6 – Sortering og teori (20 %)

a) Forklar quicksort og hvorfor verste tilfelle er `Θ(n²)`.  
b) Sammenlign quicksort og heapsort.  
c) Forklar BWT på et høyt nivå og hvorfor den kan hjelpe kompresjon.  
d) Beskriv halting-problemet og hvorfor det er uløselig.

### Løsningsforslag
a) Quicksort velger pivot, deler elementene i mindre/større områder og sorterer områdene rekursivt. Ved jevn deling blir det log n nivåer med n arbeid per nivå. Ved skjev deling blir det n nivåer og samlet kvadratisk arbeid.  
b) Quicksort er ofte raskere i praksis og har god minnelokalitet, men kan få `Θ(n²)` i verste fall. Heapsort garanterer `Θ(n log n)` og er in-place, men er ofte mindre cache-vennlig og ikke stabil.  
c) BWT sorterer rotasjoner av teksten og tar siste kolonne. Like tegn samles ofte. BWT er reversibel, men komprimerer ikke selv; RLE/Huffman kan komprimere resultatet.  
d) Halting-problemet spør om et program stopper for en gitt input. En hypotetisk perfekt tester kan motsies ved å konstruere et program som gjør det motsatte av testerens prediksjon om seg selv.

---

# DEL C – KORTE A-NIVÅ-DRØFTINGER

Svar med 4–8 presise setninger.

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

## Korte kjennetegn på gode svar
1. Big-O beskriver vekst for store input; konstante faktorer og overhead betyr mye for små input.
2. Heap gir rask tilgang til rota, men andre elementer er ikke globalt sortert.
3. Hashing gir ikke sorteringsrekkefølge; man må hente og sortere nøkler separat.
4. En negativ kant kan forbedre en node som allerede er ferdigbehandlet.
5. MST minimerer totalvekten for å koble alle noder; korteste vei-tre minimerer avstanden fra én bestemt startnode til hver node.
6. Bakoverkant reduserer tidligere flyt og lar algoritmen omfordele kapasitet.
7. DP lagrer delresultater som ellers ville blitt beregnet flere ganger.
8. Et lokalt optimalt valg kan blokkere global optimalitet; korrekthet må bevises.
9. BWT omorganiserer teksten reversibelt; LZ77 erstatter gjentatte sekvenser med referanser.
10. NP handler om verifisering; NP-komplett er både i NP og minst like vanskelig som alle NP-problemer.
11. NP betyr polynomisk verifiserbare ja-svar.
12. Halting-problemet er generelt ubestemmelig, ikke bare vanskelig eller tregt.

---

# DEL D – EGENVURDERING FØR EKSAMEN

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
- [ ] Forklare hvorfor Bellman–Ford tåler negative kanter.
- [ ] Utføre Prim/Kruskal og kontrollere `V−1` kanter.
- [ ] Regne maksimal flyt med residualkanter og kontrollere med snitt.
- [ ] Forklare A* og ALT uten å blande sammen `g`, `h` og `f`.
- [ ] Sammenligne quicksort, heapsort og flettesortering.
- [ ] Demonstrere BWT og forklare LZ77, LZW, Deflate og Huffman.
- [ ] Skille P, NP, NP-hard og NP-komplett.
- [ ] Forklare diagonalargumentet for halting-problemet.

**Eksamensregel:** Vis arbeid. En korrekt fremgangsmåte med en regnefeil kan gi delvis uttelling; et isolert sluttresultat gir sensoren lite å vurdere.


## A39. BWT – konkret transformasjon
1. **Forklar:** Hvilke to operasjoner utføres på rotasjonene før BWT-resultatet leses av?
2. **Bruk:** For `ratata*`, sorter rotasjonene med `*` etter bokstavene og les av siste kolonne.
3. **Analyser:** Hvorfor må man lagre hvilken rad som var originalen?

**Fasit**
1. Man lager alle rotasjoner, sorterer dem alfabetisk og leser deretter siste kolonne.
2. Sortert rekkefølge: `atata*r`, `ata*rat`, `a*ratat`, `ratata*`, `tata*ra`, `ta*rata`, `*ratata`. Siste tegn blir `rtt*aaa`.
3. Flere rotasjoner av samme tekst finnes i tabellen. For å vite hvilken rotasjon som var originalteksten ved reversering, må den opprinnelige radens posisjon bevares.

## A40. B-tre – tillegg
1. **Forklar:** Hvorfor har et B-tre flere nøkler og barn per node enn et binært søketre?
2. **Bruk:** Hva skjer når en B-tre-node blir overfylt ved innsetting?
3. **Analyser:** Hvorfor er B-trær spesielt nyttige på disk?

**Fasit**
1. Flere barn gir lavere trehøyde og færre nivåer å besøke.
2. Noden splittes, og en midtverdi flyttes opp til forelderen. Hvis rota splittes, lages en ny rot.
3. En node kan passe i én diskblokk og inneholde mange nøkler, slik at hvert nivå krever få diskaksesser.
