# IDATT2101 - Løsningsforslag
## DEL A - KONSEPTTESTER
### A1. Algoritme og kjøretid
**Fasit**
1. Algoritmen er oppskriften; kjøretid er antall operasjoner som funksjon av inputstørrelsen; plassbruk er ekstra minne.
2. `Θ(n)`.
3. Sekunder påvirkes av maskin, språk og implementasjon. Operasjonstelling beskriver veksten mer generelt.

### A2. Asymptotisk notasjon
**Fasit**
1. `O` er øvre grense, `Ω` nedre grense og `Θ` stram grense.
2. `Θ(n³)`.
3. Fordi `n log n` vokser langsommere enn `n²`; forskjellen blir stor når n øker.

### A3. Løkkeanalyse
**Fasit**
1. Nøstede kostnader multipliseres; etterfølgende kostnader summeres.
2. `Θ(5n)=Θ(n)`.
3. `Θ(a+b)`. Løkkene er etterfølgende, ikke nøstet.

### A4. Parametere og tidlig retur
**Fasit**
1. Sett én parameter lik 0 om gangen for å se om andre deler fortsatt utfører arbeid.
2. `Θ(a+b)`.
3. Beste tilfelle kan være `Θ(1)` dersom returen faktisk kan skje i første runde; verste tilfelle `Θ(a)`. Sjekk at returen kan utløses i første runde.

### A5. Rekursjon
**Fasit**
1. Et tilfelle som løses direkte og stopper rekursjonen.
2. `Θ(n)` nivåer med konstant arbeid per nivå.
3. I første kode lagres resultatet fra ett kall og gjenbrukes. I andre kode evalueres to separate kall.

### A6. Mestermetoden
**Fasit**
1. `a` er antall delkall, `n/b` er størrelsen på hvert delproblem, og `f(n)` er arbeid utenom delkallene.
2. `a=2`, `b=2`, `f(n)=n`; likt nivå gir `Θ(n log n)`.
3. `n^(log₂4)=n²` dominerer `n`, så `Θ(n²)`.

### A7. Sorteringsbegreper
**Fasit**
1. Stabil bevarer innbyrdes rekkefølge for like nøkler; in-place bruker lite ekstra minne.
2. De to personene beholder den opprinnelige rekkefølgen.
3. In-place handler om minnebruk, stabilitet om rekkefølgen til like elementer. Egenskapene er uavhengige.

### A8. Innsettingssortering og utvalgssortering
**Fasit**
1. Ta ett element om gangen og sett det inn i riktig posisjon i den sorterte venstredelen.
2. Start `[6]`; sett inn 2 → `[2,6]`; sett inn 5 → `[2,5,6]`; sett inn 1 → `[1,2,5,6]`.
3. Innsettingssortering kan bruke `Θ(n)` når dataene allerede er sortert. Utvalgssortering gjør fortsatt `Θ(n²)` sammenligninger.

### A9. Quicksort
**Fasit**
1. Pivoten deler elementene i grupper som skal ligge før og etter pivoten.
2. Én gyldig oppdeling er `[3,2,4] | 6 | [8,9]`.
3. Jevn deling gir omtrent log n nivåer med totalt n arbeid per nivå. Skjev deling gir omtrent n nivåer og arbeid `n+(n−1)+...+1=Θ(n²)`.

### A10. Dual-pivot og duplikater
**Fasit**
1. I mindre enn første pivot, mellom pivotene og større enn andre pivot.
2. 1 i `<3`; 4 i mellomområdet; 9 i `>7`; 7 i mellomområdet (avhengig av valgt grensekonvensjon, like pivotverdier håndteres konsistent).
3. Like elementer samles i en midtdel som ikke trenger videre rekursiv sortering.

### A11. Flettesortering
**Fasit**
1. Del tabellen i halvdeler og sorter dem; flett deretter de sorterte delene.
2. `[1,2,3,4,8,9]`.
3. Det er log n delingsnivåer, og hvert nivå krever totalt Θ(n) fletting.

### A12. Heapsort
**Fasit**
1. Største element ligger i rota og byttes til siste ledige plass. Den aktive heapen krymper, slik at elementene havner i stigende rekkefølge.
2. `[5]` → `[3,5]` → `[2,5,3]` → `[2,5,3,6]` → `[1,2,3,6,5]`.
3. De fleste nodene ligger nær bladene og trenger få eller ingen nivåer med flytting. Summen av arbeidet er lineær.

### A13. Sorteringsgrenser og ikke-sammenligningssortering
**Fasit**
1. Beslutningstreet må skille mellom `n!` mulige rekkefølger, og høyden er minst `log₂(n!) = Ω(n log n)`.
2. `O(n+k)=O(1050)`, altså lineær i disse størrelsene.
3. Den utnytter et begrenset nøkkelområde; hvis området er enormt eller nøklene er vilkårlige, blir telletabellen for stor.

### A14. Radix-sortering og binærsøk
**Fasit**
1. Tidligere sortering etter mindre signifikante sifre må bevares når neste siffer er likt.
2. Midtelementet forteller ikke hvilken halvdel verdien må ligge i når tabellen er usortert.
3. Det halveres, som gir `O(log n)` steg.

### A15. Abstrakt datatype
**Fasit**
1. ADT beskriver operasjonene; implementasjonen beskriver hvordan dataene lagres og operasjonene utføres.
2. Legg til bakerst, ta ut fremst, se første element.
3. Implementasjonen kan byttes uten at klientkoden må endres.

### A16. Tabell og lenket liste
**Fasit**
1. Tabellens elementer kan nås direkte med beregnet adresse. Lenket liste må følge pekerne fra start.
2. `O(1)` fordi pekerne til naboene kan oppdateres direkte.
3. At referansen til noden allerede er kjent (og nødvendig naboinformasjon finnes).

### A17. Stakk og kø
**Fasit**
1. LIFO: sist inn først ut. FIFO: først inn først ut.
2. C, B, A.
3. Hvert uttak flytter O(n) elementer. En sirkulær tabell flytter bare indekser og gir O(1) operasjoner.

### A18. Trær og traversering
**Fasit**
1. Rot er øverste node; blad har ingen barn; dybde er avstand fra rota; høyde er lengste vei ned til blad.
2. Preorden: A, B, D, E, C. Inorden: D, B, E, A, C.
3. Inorden: venstre, node, høyre, og BST-regelen plasserer mindre til venstre og større til høyre.

### A19. BST og AVL
**Fasit**
1. Venstre subtre har mindre nøkler, høyre subtre større nøkler (duplikatregel må defineres).
2. Rot 4; venstre 2 med barn 1 og 3; høyre 6.
3. AVL holder høyden logaritmisk med rotasjoner; et skjevt tre kan få høyde n.

### A20. Heap og prioritetskø
**Fasit**
1. Heap-egenskapen sammenligner bare forelder med barn, ikke alle elementer innbyrdes.
2. Rota er 2; barna er 5 og 3.
3. Heap: innsetting `O(log n)`, fjern minste `O(log n)`. Usortert tabell: innsetting `O(1)`, finn/fjern minste `O(n)`.

### A21. Bit-operasjoner
**Fasit**
1. AND gir 1 bare når begge bitene er 1; XOR gir 1 når bitene er ulike.
2. AND = `0001`; XOR = `0110`.
3. De brukes til raske hashberegninger, maskering og tabellstørrelser som er toerpotenser.

### A22. Hashtabell
**Fasit**
1. Den omformer en nøkkel til en tabellindeks.
2. `38 mod 11 = 5`.
3. Jevn fordeling gir få kollisjoner; mange kollisjoner kan tvinge søk gjennom mange elementer.

### A23. Kollisjon, lastfaktor og dobbel hashing
**Fasit**
1. Kollisjon: to nøkler får samme indeks. Lastfaktor: `α=n/m`.
2. `α=0,8`.
3. 0 gjentar samme plass; hvis skrittlengden deler en faktor med m, kan prøvesekvensen bare besøke en del av tabellen.

### A24. Grafbegreper og representasjon
**Fasit**
1. Retning sier om kanten kan følges én eller begge veier; vekt sier om kanten har en tallkostnad.
2. Naboliste, `Θ(V+E)`.
3. Ved tett graf eller når man ofte må sjekke om en bestemt kant finnes i O(1).

### A25. DFS og BFS
**Fasit**
1. DFS går dypt før den går tilbake; BFS besøker nivå for nivå.
2. D oppdages etter at noder på ett-kantsnivå er behandlet; avstanden måles i antall kanter.
3. BFS teller hvert steg likt; ulike kantvekter krever at kostnadene tas med i prioriteringen.

### A26. Topologisk sortering
**Fasit**
1. En rekkefølge der alle kanter peker fra tidligere til senere node.
2. A, B, C, D (og B, A, C, D).
3. En sykel krever at hver node kommer før den neste og til slutt før seg selv, en motsigelse.

### A27. Sterkt sammenhengende komponenter
**Fasit**
1. Det finnes en rettet sti fra A til B og fra B til A.
2. `{A,B,C}` og `{D,E}`.
3. Den kan ikke nå andre noder i begge retninger.

### A28. Dijkstra og Bellman-Ford
**Fasit**
1. Sjekke om veien via kanten gir lavere avstand og oppdatere ved forbedring.
2. `min(10,4+3)=7`.
3. Negative kanter kan forbedre en allerede ferdig node. Bellman-Ford relakserer alle kanter `V−1` ganger og kan oppdage negative sykler.

### A29. A* og ALT
**Fasit**
1. Kjent kostnad fra start, estimert kostnad til mål, og summen.
2. `f(n)=20`.
3. Overvurdering kan få algoritmen til å prioritere feil og overse billigste vei. ALT bruker forhåndsberegnede avstander til/fra landemerker og trekantulikheten for å lage sterkere nedre grenser.

### A30. MST, Prim, Kruskal og Union-Find
**Fasit**
1. Et sykkelfritt sett kanter som kobler alle noder med minst mulig totalvekt.
2. `9−1=8`.
3. Prim vokser ett tre ved å velge billigste kant ut fra treet. Kruskal velger globalt billigste kant som ikke lager sykel. Union-Find sjekker om endepunktene allerede ligger i samme komponent.

### A31. Maksimal flyt
**Fasit**
1. Kapasitet er øvre grense; flyt er sendt mengde; residualkapasitet er det som gjenstår; flaskehals er minste restkapasitet på veien.
2. 4.
3. De lar algoritmen angre eller omdirigere tidligere flyt, slik at en tidligere dårlig vei ikke låser løsningen.

### A32. Del og hersk, DP og grådig
**Fasit**
1. Del og hersk deler og kombinerer; DP lagrer overlappende delproblemer; grådig velger lokalt beste alternativ.
2. DP med memoiser­ing eller tabellfylling.
3. Et lokalt valg kan blokkere en bedre global løsning. Man må bevise grådig valg-egenskapen.

### A33. Ryggsekk og DP
**Fasit**
1. Den må ha en presis betydning, for eksempel beste verdi med de første i gjenstandene og kapasitet w.
2. Begge får plass: vekt 5, verdi 7.
3. W kan være svært stor selv om det tar få bits å skrive W; kjøretiden avhenger av tallverdien.

### A34. Huffman og aritmetisk koding
**Fasit**
1. Ingen kode er starten på en annen kode, slik at dekoding blir entydig.
2. B og C (2 og 1).
3. Huffman gir en bitstreng per tegn; aritmetisk koding representerer en hel melding som et intervall/tall og kan oppnå brøkdeler av en bit per tegn i gjennomsnitt.

### A35. Tekstsøk og kompresjon
**Fasit**
1. Naivt søk prøver hver posisjon; Boyer-Moore sammenligner bakfra og kan hoppe flere posisjoner.
2. Skjematisk `5A3B2C`.
3. Den grupperer ofte like tegn, slik at etterfølgende RLE eller Huffman kan kode dem mer effektivt.

### A36. LZ77, LZW og Deflate
**Fasit**
1. Avstand bakover og lengde på treffet (eventuelt også neste tegn i enkelte varianter).
2. Fordi dekoderen allerede har skrevet den tidligere teksten og kan kopiere den.
3. LZ77 finner gjentakelser og erstatter dem med referanser; Huffman gir korte koder til hyppige symboler.

### A37. P, NP, NP-komplett
**Fasit**
1. P: kan løses i polynomisk tid. NP: ja-svar kan verifiseres i polynomisk tid.
2. Kontroller at hver node besøkes én gang, og at påfølgende noder har kanter, inkludert siste til første.
3. Problemet må ligge i NP og være NP-hard.

### A38. Reduksjon, halting og Rice
**Fasit**
1. Den omformer A-instanser effektivt til B-instanser slik at løsning på B gir løsning på A.
2. Programmet gjør det motsatte av hva den antatte halting-testeren forutsier om programmet selv.
3. Syntaktisk handler om kodeformen; semantisk handler om hva programmet faktisk beregner/gjør. Rice gjelder ikke-trivielle semantiske egenskaper.

### A39. BWT - konkret transformasjon
**Fasit**
1. Man lager alle rotasjoner, sorterer dem alfabetisk og leser deretter siste kolonne.
2. Sortert rekkefølge: `atata*r`, `ata*rat`, `a*ratat`, `ratata*`, `tata*ra`, `ta*rata`, `*ratata`. Siste tegn blir `rtt*aaa`.
3. Flere rotasjoner av samme tekst finnes i tabellen. For å vite hvilken rotasjon som var originalteksten ved reversering, må den opprinnelige radens posisjon bevares.

### A40. B-tre - tillegg
**Fasit**
1. Flere barn gir lavere trehøyde og færre nivåer å besøke.
2. Noden splittes, og en midtverdi flyttes opp til forelderen. Hvis rota splittes, lages en ny rot.
3. En node kan passe i én diskblokk og inneholde mange nøkler, slik at hvert nivå krever få diskaksesser.

---

## DEL B - STØRRE EKSAMENSOPPGAVER

### Oppgave 1 - Kjøretidsanalyse (20 %)
#### Løsningsforslag
- a) `Θ(nm + m)`. De nøstede løkkene gir `nm`; den siste gir `m`. Behold begge ledd fordi `n` kan være 0.
- b) `Θ(n/r)` når `r>0`.
- c) `T(n)=2T(n/2)+Θ(n)`. Her er `a=2`, `b=2`, `k=1`, altså `Θ(n log n)`.
- d) Beste tilfelle `Θ(1)` hvis `b` gjør at returen kan skje i første runde; verste tilfelle `Θ(a)`. Hvis `b` gjør tidlig retur umulig, må dette justeres.
- e) Ett rekursivt kall per nivå. `T(n)=T(n/2)+Θ(1)=Θ(log n)`. At resultatet kvadreres betyr ikke at metoden kalles to ganger.

### Oppgave 2 - Hashtabell (20 %)
#### Løsningsforslag
a) Velg `m` omtrent `800 000 / 0,8 = 1 000 000`, og velg gjerne et passende primtall over dette. Da er forventet lastfaktor rundt 0,8.  
b) Bruk tegnverdier og Horner-metoden, for eksempel `h=0; h=31*h+code(c)` for hvert tegn. Ta modulo underveis for å unngå svært store tall.  
c) Med primtall `p`: `h₁(k)=k mod p`, `h₂(k)=1+(k mod (p−1))`. `h₂` er aldri 0 og er mindre enn p; siden p er primtall er `h₂` relativt primisk med p.  
d) Rehash: lag større tabell og sett inn alle elementene på nytt med de nye hashverdiene.

### Oppgave 3 - Heap og prioritetskø (20 %)
#### Løsningsforslag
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

### Oppgave 4 - Graf (20 %)
#### Løsningsforslag
a) Start `A=0`, andre `∞`. Fra A: B=4, C=2. Ta C (2): B forbedres til 3, D=10, E=12. Ta B (3): D forbedres til 8. Ta D (8): E forbedres til 10. Slutt: A=0, C=2, B=3, D=8, E=10. Veier: A→C; A→C→B; A→C→B→D; A→C→B→D→E.  
b) A, C, B, D, E er gyldig (A må før B/C; B og C før D; C og D før E).  
c) Nei. Fra E finnes ingen vei tilbake til de andre.  
d) Se bort fra retningen. Kantene sortert: C-B (1), A-C (2), D-E (2), A-B (4), B-D (5), C-D (8), C-E (10). Velg C-B, A-C, D-E, B-D. Totalvekt 1+2+2+5=10.

### Oppgave 5 - Maksimal flyt (20 %)
#### Løsningsforslag
En mulig løsning:
1. S→A→T: øk 4.
2. S→B→T: øk 5.
3. S→A→B→T: øk 3.
Total flyt = 12. Kantflyt: S→A=7/7, S→B=5/5, A→B=3/3, A→T=4/4, B→T=8/8. Snittet `{S,A,B}|{T}` har kapasitet A→T 4 + B→T 8 = 12. Dermed kan flyten ikke bli større, så 12 er maksimal.

### Oppgave 6 - Sortering og teori (20 %)
#### Løsningsforslag
a) Quicksort velger pivot, deler elementene i mindre/større områder og sorterer områdene rekursivt. Ved jevn deling blir det log n nivåer med n arbeid per nivå. Ved skjev deling blir det n nivåer og samlet kvadratisk arbeid.  
b) Quicksort er ofte raskere i praksis og har god minnelokalitet, men kan få `Θ(n²)` i verste fall. Heapsort garanterer `Θ(n log n)` og er in-place, men er ofte mindre cache-vennlig og ikke stabil.  
c) BWT sorterer rotasjoner av teksten og tar siste kolonne. Like tegn samles ofte. BWT er reversibel, men komprimerer ikke selv; RLE/Huffman kan komprimere resultatet.  
d) Halting-problemet spør om et program stopper for en gitt input. En hypotetisk perfekt tester kan motsies ved å konstruere et program som gjør det motsatte av testerens prediksjon om seg selv.

---

## DEL C - KORTE A-NIVÅ-DRØFTINGER
#### Korte kjennetegn på gode svar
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
