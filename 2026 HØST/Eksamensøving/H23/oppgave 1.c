// * Oppgave a)
// Ω = 1
// O = a^2*c
int prog_a(int a, int b, int c) {        
    int sum = 0;                            // 1
    for (int i=1; i<a ; ++i) {              // 1,   a
        for (int j=1; j<c; ++j) {               // 1,   c
            for (int k=a; k>0; --k) {               // 1,   a
                sum += i*j-k;                       // 1  
                if (sum > b) return;                // 1
            }
        }
    }
    return sum;
}


// * Oppgave b)
// Ω = 1
// O = q
int prog_b(int q, int r, int p) {
    int sum = 0;                            // 1
    for (int i=0; i<q ; i += 1) {           // 1,   q
        sum += i*r;                         // 1
        if (sum > p) sum -= p;              // 1
    }
}
