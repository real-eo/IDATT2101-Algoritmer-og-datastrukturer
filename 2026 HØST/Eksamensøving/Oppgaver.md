# Algoritmer og datastrukturer – oppgaver
## Uke 34: Introduksjon og kompleksitetsanalyse

Oppgavene følger temaene for uke 34 i emneinnholdet. De er laget for å løses i rekkefølge. Begreper som trengs i en oppgave, introduseres før de brukes i oppgavesettet.

**Anbefaling:** Prøv oppgavene uten å se på løsningsforslaget. Skriv gjerne ned mellomregning og begrunnelser, ikke bare svar.

---

## Del 1 – Grunnleggende begreper

### Oppgave 1: Algoritmer
1. Forklar med egne ord hva en algoritme er.
2. Lag en trinnvis algoritme som finner det største av tre tall.
3. Hvilke egenskaper bør en algoritme ha for at den skal kunne regnes som en presis løsning på et problem?

### Oppgave 2: Input og inputstørrelse
En algoritme får en liste med tall som input.

1. Hva menes med *input*?
2. Hva kan inputstørrelsen \(n\) representere i dette tilfellet?
3. Hvis listen inneholder 25 tall, hva er \(n\)?
4. Nevn et annet eksempel på et problem der inputstørrelsen kan måles på en annen måte enn antall elementer i en liste.

### Oppgave 3: Kjøretid og grunnleggende operasjoner
Når vi analyserer en algoritme, teller vi ofte hvor mange grunnleggende operasjoner den utfører, i stedet for å måle sekunder direkte.

1. Hvorfor kan antall operasjoner være mer nyttig enn målt tid i sekunder når vi sammenligner algoritmer?
2. Gi tre eksempler på operasjoner som kan telles i en algoritme.
3. En algoritme utfører \(3n+2\) operasjoner. Hvor mange operasjoner utfører den når \(n=10\)?
4. Hvor mange operasjoner utfører den når \(n=100\)?

---

## Del 2 – Hvordan kjøretiden vokser

### Oppgave 4: Vekst
Se på disse uttrykkene for antall operasjoner:

- A: \(8\)
- B: \(3n+2\)
- C: \(4n^2+n\)

1. Hvilket uttrykk vokser ikke med \(n\)?
2. Hvilket uttrykk vokser raskest når \(n\) blir svært stor?
3. Regn ut verdien av alle tre uttrykkene når \(n=10\).
4. Gjenta for \(n=100\).
5. Forklar hvorfor forskjellene blir tydeligere når \(n\) øker.

### Oppgave 5: Tredobling av input
Anta at en algoritme har en kjøretid som er proporsjonal med \(n\), og en annen som er proporsjonal med \(n^2\).

1. Hva skjer med kjøretiden til den første algoritmen når inputstørrelsen tredobles?
2. Hva skjer med kjøretiden til den andre algoritmen når inputstørrelsen tredobles?
3. Vis utregningen.
4. Hvorfor er dette nyttig å vite før man velger en algoritme?

### Oppgave 6: Konstantfaktorer og lavere ledd
Vi sammenligner disse uttrykkene:

- \(f(n)=100n\)
- \(g(n)=n^2\)
- \(h(n)=n^2+50n+100\)

1. Hvilket uttrykk er størst når \(n=10\)?
2. Hvilket uttrykk er størst når \(n=1000\)?
3. Forklar hva en konstantfaktor er.
4. Forklar hva et lavere ledd er i denne sammenhengen.
5. Hvorfor er det ofte vekstleddet med høyest orden som er viktigst når \(n\) blir stor?

---

## Del 3 – Asymptotisk notasjon

Asymptotisk notasjon beskriver hvordan en funksjon vokser når inputstørrelsen blir stor. Den brukes til å beskrive veksten uten å legge vekt på konstante faktorer og mindre ledd.

### Oppgave 7: Big O
Big O beskriver en asymptotisk øvre grense for veksten.

1. Hva betyr det at \(f(n)\) er \(O(g(n))\)?
2. Hvilken av funksjonene \(5n+20\) og \(n^2\) er \(O(n)\)?
3. Er \(7n^2+3n+9\) \(O(n^2)\)?
4. Begrunn svarene.

### Oppgave 8: Big Ω
Big Omega beskriver en asymptotisk nedre grense for veksten.

1. Hva betyr det at \(f(n)\) er \(\Omega(g(n))\)?
2. Er \(5n^2+3n+1\) \(\Omega(n^2)\)?
3. Er \(5n^2+3n+1\) \(\Omega(n)\)?
4. Begrunn svarene.

### Oppgave 9: Big Θ
Big Theta beskriver en asymptotisk stram grense: funksjonen har både en øvre og en nedre grense av samme vekstorden.

1. Hva betyr det at \(f(n)\) er \(\Theta(g(n))\)?
2. Er \(4n^2+7n+2\) \(\Theta(n^2)\)?
3. Er \(4n^2+7n+2\) \(\Theta(n^3)\)?
4. Forklar forskjellen på \(O\), \(\Omega\), og \(\Theta\).

### Oppgave 10: Klassifisering
For hver funksjon under, oppgi en så tett asymptotisk vekstbeskrivelse som mulig ved hjelp av \(\Theta\).

1. \(9n+4\)
2. \(2n^2+10n+7\)
3. \(6n^3+2n^2+n\)
4. \(12\)
5. \(n^2+100n^3\)

---

## Del 4 – Vanlige vekstrater

Disse vekstratene er vanlige i algoritmeanalyse:

- Konstant: \(\Theta(1)\)
- Logaritmisk: \(\Theta(\log n)\)
- Lineær: \(\Theta(n)\)
- Lineær-logaritmisk: \(\Theta(n\log n)\)
- Kvadratisk: \(\Theta(n^2)\)
- Kubisk: \(\Theta(n^3)\)
- Eksponentiell: \(\Theta(2^n)\)
- Fakultet: \(\Theta(n!)\)

### Oppgave 11: Sorter vekstratene
Sett vekstratene over i stigende rekkefølge, fra den som vokser langsomst til den som vokser raskest.

### Oppgave 12: Gjenkjenn vekstraten
Knytt hvert uttrykk til riktig vekstrate:

1. \(17\)
2. \(4n+3\)
3. \(n\log n+5n\)
4. \(3n^2+8\)
5. \(2^n+n^4\)
6. \(n!+2^n\)

### Oppgave 13: Praktisk betydning
To algoritmer løser samme problem. Den ene har vekst \(\Theta(n\log n)\), den andre \(\Theta(n^2)\).

1. Hvilken forventer du vanligvis vil skalere best for store input?
2. Betyr det nødvendigvis at den er raskest for alle små input? Begrunn.
3. Hvorfor bør man ikke bare sammenligne algoritmer ved å teste dem på én liten input?

---

## Del 5 – Beste, verste, og gjennomsnittlige tilfelle

For samme algoritme kan antall operasjoner variere med hvilke data den får.

- **Beste tilfelle:** input som gir minst arbeid.
- **Verste tilfelle:** input som gir mest arbeid.
- **Gjennomsnittlig tilfelle:** forventet arbeid over en bestemt fordeling av mulige input.

### Oppgave 14: Lineært søk
Vi har en liste med \(n\) tall. Algoritmen undersøker tallene fra venstre mot høyre til den finner verdien den leter etter, eller til listen er tom.

1. Når oppstår beste tilfelle?
2. Når oppstår verste tilfelle?
3. Hvor mange elementer kan algoritmen måtte undersøke i verste tilfelle?
4. Beskriv et mulig gjennomsnittlig tilfelle dersom verdien alltid finnes, og alle plasseringer er like sannsynlige.

### Oppgave 15: Hvorfor verste tilfelle?
1. Hvorfor er verste tilfelle ofte nyttig å oppgi?
2. Kan en algoritme ha et godt gjennomsnitt, men et dårlig verste tilfelle? Forklar kort.

---

## Del 6 – Måling av kjøretid

Teoretisk analyse teller operasjoner. Empirisk måling betyr at man faktisk kjører programmet og måler tiden det bruker.

### Oppgave 16: Teori og måling
1. Hva er forskjellen på teoretisk analyse og empirisk måling?
2. Nevn tre forhold som kan påvirke målt kjøretid uten at selve algoritmen er endret.
3. Hvorfor bør man teste med flere inputstørrelser?
4. Hvorfor er det lurt å gjenta målingene?

### Oppgave 17: Tolking av målinger
En algoritme testes med følgende resultater:

| Inputstørrelse \(n\) | Målt tid |
|---:|---:|
| 100 | 1 ms |
| 200 | 2 ms |
| 400 | 4 ms |
| 800 | 8 ms |

1. Hva tyder målingene på om veksten?
2. Hvilken av de vanlige vekstratene kan passe med målingene?
3. Kan man bevise den asymptotiske vekstraten ut fra disse fire målingene alene? Hvorfor eller hvorfor ikke?

---

## Del 7 – Sammensatte oppgaver

### Oppgave 18: Analyser en enkel algoritme
Se på pseudokoden:

```text
for i fra 1 til n:
    skriv ut(i)
```

1. Hvor mange ganger utføres utskriften?
2. Hva er antall operasjoner uttrykt ved \(n\), dersom hver iterasjon regnes som én operasjon?
3. Oppgi vekstraten med \(\Theta\)-notasjon.
4. Forklar kort hvorfor.

### Oppgave 19: To løkker etter hverandre
```text
for i fra 1 til n:
    skriv ut(i)

for j fra 1 til n:
    skriv ut(j)
```

1. Hvor mange ganger utføres utskriften totalt?
2. Skriv uttrykket som funksjon av \(n\).
3. Oppgi vekstraten med \(\Theta\)-notasjon.

### Oppgave 20: Nøstede løkker
```text
for i fra 1 til n:
    for j fra 1 til n:
        skriv ut(i, j)
```

1. Hvor mange ganger utføres utskriften for hver verdi av \(i\)?
2. Hvor mange ganger utføres utskriften totalt?
3. Oppgi vekstraten med \(\Theta\)-notasjon.
4. Forklar forskjellen på denne algoritmen og algoritmen i oppgave 19.

---

## Egenkontroll

Når du er ferdig, bør du kunne:

- [ ] forklare hva en algoritme er
- [ ] forklare input, inputstørrelse, og kjøretid
- [ ] forklare hvorfor antall operasjoner brukes i teoretisk analyse
- [ ] forstå hvordan kjøretid vokser når inputstørrelsen øker
- [ ] forklare konstantfaktorer og lavere ledd
- [ ] skille mellom \(O\), \(\Omega\), og \(\Theta\)
- [ ] rangere vanlige vekstrater
- [ ] skille mellom beste, verste, og gjennomsnittlige tilfelle
- [ ] forklare forskjellen på teoretisk analyse og empirisk måling
- [ ] analysere enkle løkker
