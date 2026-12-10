# Algoritmer og datastrukturer – løsningsforslag
## Uke 34: Introduksjon og kompleksitetsanalyse

Løsningsforslagene viser én måte å løse oppgavene på. Formuleringer kan variere, så lenge resonnementet er riktig.

---

## Kort teoridel

### Algoritme
En algoritme er en presis, trinnvis oppskrift som løser et problem. Den må beskrive hva som skal gjøres på en måte som kan følges, og den må avslutte etter et endelig antall trinn.

### Input og inputstørrelse
**Input** er dataene algoritmen får å arbeide med. **Inputstørrelsen**, ofte skrevet \(n\), er et mål på hvor stor inputen er. For en liste er \(n\) vanligvis antall elementer i listen.

### Kjøretid og operasjoner
Kjøretid beskriver hvor mye arbeid en algoritme utfører. I teoretisk analyse teller vi ofte grunnleggende operasjoner som funksjon av \(n\), i stedet for å måle sekunder. Det gjør analysen mindre avhengig av maskinvare, programmeringsspråk, og andre forhold.

### Vekst
Når \(n\) øker, øker ofte antallet operasjoner. Det er særlig viktig å forstå hvor raskt dette antallet vokser. En funksjon som vokser proporsjonalt med \(n^2\), øker raskere enn en funksjon som vokser proporsjonalt med \(n\), når \(n\) blir stor.

### Konstantfaktorer og lavere ledd
En **konstantfaktor** er et tall som multipliserer et ledd, for eksempel 7 i \(7n^2\). Et **lavere ledd** vokser langsommere enn det dominerende leddet, for eksempel \(3n\) i \(7n^2+3n+1\). Ved asymptotisk analyse ser vi på veksten når \(n\) blir stor, og da er det dominerende leddet viktigst.

### Asymptotisk notasjon
Asymptotisk notasjon beskriver veksten til en funksjon når inputstørrelsen blir stor.

- **Big O**, \(O(g(n))\): øvre asymptotiske grense.
- **Big Omega**, \(\Omega(g(n))\): nedre asymptotiske grense.
- **Big Theta**, \(\Theta(g(n))\): stram asymptotisk grense, altså både øvre og nedre grense av samme orden.

### Vanlige vekstrater
Fra langsomst til raskest:

\[
1,\quad \log n,\quad n,\quad n\log n,\quad n^2,\quad n^3,\quad 2^n,\quad n!
\]

### Tilfeller
- **Beste tilfelle:** inputen som gir minst arbeid.
- **Verste tilfelle:** inputen som gir mest arbeid.
- **Gjennomsnittlig tilfelle:** forventet arbeid over en spesifisert fordeling av input.

### Teoretisk analyse og empirisk måling
Teoretisk analyse teller operasjoner og beskriver hvordan antallet vokser. Empirisk måling kjører programmet og måler faktisk tid. Målinger kan påvirkes av blant annet maskinvare, operativsystem, bakgrunnsprosesser, implementasjon, og måleusikkerhet.

---

## Løsningsforslag

### Oppgave 1: Algoritmer

1. En algoritme er en presis, trinnvis oppskrift som løser et problem.
2. Eksempel:
   1. Sett `størst` lik det første tallet.
   2. Sammenlign det andre tallet med `størst`. Hvis det er større, oppdater `størst`.
   3. Gjør det samme med det tredje tallet.
   4. Returner `størst`.
3. Den bør være presis og entydig, ha et endelig antall trinn, og gi en løsning på problemet for inputen den er ment å håndtere.

### Oppgave 2: Input og inputstørrelse

1. Input er dataene algoritmen mottar.
2. \(n\) kan være antall tall i listen.
3. \(n=25\).
4. For eksempel kan inputstørrelsen i en tekstalgoritme være antall tegn i teksten.

### Oppgave 3: Kjøretid og grunnleggende operasjoner

1. Målt tid påvirkes av maskin, språk, og andre forhold. Antall operasjoner gir en mer generell måte å sammenligne algoritmer på.
2. Eksempler: sammenligning, tilordning, addisjon, og tilgang til et element.
3. \(3(10)+2=32\) operasjoner.
4. \(3(100)+2=302\) operasjoner.

### Oppgave 4: Vekst

1. A, \(8\), vokser ikke med \(n\).
2. C, \(4n^2+n\), vokser raskest.
3. Når \(n=10\):
   - A: \(8\)
   - B: \(3(10)+2=32\)
   - C: \(4(10^2)+10=410\)
4. Når \(n=100\):
   - A: \(8\)
   - B: \(3(100)+2=302\)
   - C: \(4(100^2)+100=40\,100\)
5. Kvadratleddet blir stadig mer dominerende når \(n\) øker.

### Oppgave 5: Tredobling av input

1. En lineær kjøretid blir 3 ganger så stor.
2. En kvadratisk kjøretid blir \(3^2=9\) ganger så stor.
3. Lineær: \(3n\) blir \(3(3n)=9n\), altså tre ganger utgangspunktet. Kvadratisk: \(n^2\) blir \((3n)^2=9n^2\), altså ni ganger utgangspunktet.
4. Det gir en pekepinn på hvordan algoritmen vil håndtere større datamengder.

### Oppgave 6: Konstantfaktorer og lavere ledd

1. Ved \(n=10\):
   - \(f(10)=1000\)
   - \(g(10)=100\)
   - \(h(10)=1600\)
   Størst er \(h(n)\).
2. Ved \(n=1000\):
   - \(f(1000)=100\,000\)
   - \(g(1000)=1\,000\,000\)
   - \(h(1000)=1\,050\,100\)
   Størst er fortsatt \(h(n)\), men \(g(n)\) har passert \(f(n)\).
3. En konstantfaktor er en fast faktor, som 100 i \(100n\).
4. Et lavere ledd er et ledd som vokser langsommere enn hovedleddet, for eksempel \(50n\) sammenlignet med \(n^2\).
5. Når \(n\) blir stor, vil leddet med høyest vekstorden dominere summen.

### Oppgave 7: Big O

1. \(f(n)=O(g(n))\) betyr at \(g(n)\), ganget med en passende positiv konstant, er en øvre grense for \(f(n)\) når \(n\) er tilstrekkelig stor.
2. \(5n+20\) er \(O(n)\).
3. Ja. \(7n^2+3n+9\) er \(O(n^2)\).
4. I oppgave 2 vokser uttrykket lineært. I oppgave 3 er kvadratleddet det dominerende leddet.

### Oppgave 8: Big Ω

1. \(f(n)=\Omega(g(n))\) betyr at \(g(n)\), ganget med en passende positiv konstant, er en nedre grense for \(f(n)\) når \(n\) er tilstrekkelig stor.
2. Ja, fordi \(n^2\)-leddet gir en kvadratisk nedre grense.
3. Ja. En kvadratisk funksjon vokser også minst lineært når \(n\) blir stor.
4. Begge påstandene følger av at funksjonen vokser som \(n^2\).

### Oppgave 9: Big Θ

1. \(f(n)=\Theta(g(n))\) betyr at \(f(n)\) både har en øvre og en nedre grense som vokser som \(g(n)\), opp til positive konstantfaktorer.
2. Ja. Det dominerende leddet er \(4n^2\).
3. Nei. Funksjonen vokser kvadratisk, ikke kubisk.
4. \(O\) beskriver øvre grense, \(\Omega\) beskriver nedre grense, og \(\Theta\) beskriver en stram grense.

### Oppgave 10: Klassifisering

1. \(9n+4=\Theta(n)\)
2. \(2n^2+10n+7=\Theta(n^2)\)
3. \(6n^3+2n^2+n=\Theta(n^3)\)
4. \(12=\Theta(1)\)
5. \(n^2+100n^3=\Theta(n^3)\)

I hvert tilfelle bestemmes veksten av leddet som vokser raskest.

### Oppgave 11: Sorter vekstratene

\[
\Theta(1),\ \Theta(\log n),\ \Theta(n),\ \Theta(n\log n),\ \Theta(n^2),\ \Theta(n^3),\ \Theta(2^n),\ \Theta(n!)
\]

### Oppgave 12: Gjenkjenn vekstraten

1. \(17\): \(\Theta(1)\)
2. \(4n+3\): \(\Theta(n)\)
3. \(n\log n+5n\): \(\Theta(n\log n)\)
4. \(3n^2+8\): \(\Theta(n^2)\)
5. \(2^n+n^4\): \(\Theta(2^n)\)
6. \(n!+2^n\): \(\Theta(n!)\)

### Oppgave 13: Praktisk betydning

1. \(\Theta(n\log n)\) vil vanligvis skalere bedre enn \(\Theta(n^2)\) for store input.
2. Nei. Konstantfaktorer, implementasjon, og små input kan gjøre at algoritmen med høyere vekstorden likevel er raskere for små datamengder.
3. Én liten test sier lite om hvordan kjøretiden vokser når inputstørrelsen øker.

### Oppgave 14: Lineært søk

1. Beste tilfelle oppstår når verdien ligger først i listen. Da undersøkes ett element.
2. Verste tilfelle oppstår når verdien ligger sist, eller ikke finnes.
3. Algoritmen kan måtte undersøke \(n\) elementer.
4. Hvis verdien alltid finnes og alle plasseringer er like sannsynlige, undersøkes i gjennomsnitt omtrent \((n+1)/2\) elementer.

### Oppgave 15: Hvorfor verste tilfelle?

1. Verste tilfelle gir en øvre garanti for hvor mye arbeid algoritmen kan kreve for input av en gitt størrelse.
2. Ja. En algoritme kan ofte være rask, men ha enkelte input som fører til mye mer arbeid.

### Oppgave 16: Teori og måling

1. Teoretisk analyse teller operasjoner og beskriver veksten. Empirisk måling kjører programmet og måler tiden.
2. Eksempler: prosessorhastighet, minne, operativsystem, bakgrunnsprosesser, og programmeringsspråk/implementasjon.
3. Flere inputstørrelser gjør det lettere å se hvordan tiden utvikler seg når datamengden øker.
4. Gjentatte målinger reduserer påvirkningen fra tilfeldige variasjoner og gir et mer pålitelig bilde.

### Oppgave 17: Tolking av målinger

1. Når inputstørrelsen dobles, dobles målt tid. Det tyder på lineær vekst.
2. \(\Theta(n)\) kan passe med målingene.
3. Nei. Målingene er bare observasjoner for fire inputstørrelser. De kan støtte en hypotese, men beviser ikke algoritmens asymptotiske vekst.

### Oppgave 18: Analyser en enkel algoritme

1. Utskriften utføres \(n\) ganger.
2. \(n\) operasjoner.
3. \(\Theta(n)\).
4. Antallet operasjoner øker proporsjonalt med inputstørrelsen.

### Oppgave 19: To løkker etter hverandre

1. Første løkke skriver ut \(n\) ganger, og andre løkke skriver ut \(n\) ganger. Totalt \(2n\) ganger.
2. \(n+n=2n\).
3. \(\Theta(n)\). Konstantfaktoren 2 endrer ikke vekstordenen.

### Oppgave 20: Nøstede løkker

1. For hver verdi av \(i\) utføres den indre løkken \(n\) ganger.
2. Den ytre løkken gjentas \(n\) ganger, og den indre \(n\) ganger for hver ytre iterasjon. Totalt \(n\cdot n=n^2\).
3. \(\Theta(n^2)\).
4. I oppgave 19 utføres to løkker etter hverandre, slik at arbeidet blir \(n+n=2n\). Her ligger én løkke inni den andre, slik at arbeidet blir \(n\cdot n=n^2\).
