#include <stdio.h>
#include <string.h>

int main() {
    char A[8] = "JAKARTA";
    int I, J, flag = 0;
    int len = strlen(A); // len = 7

    printf("Array A: %s\n", A);

    // Loop bersarang
    // J mulai dari 0
    for (J = 0; J < len; J++) {
        // I mulai dari J+1 (agar tidak membandingkan diri sendiri)
        for (I = J + 1; I < len; I++) {
            if (A[J] == A[I]) {
                if (flag == 0) { // Cetak "ADA" sekali saja
                    printf("ADA\n");
                    printf("Huruf yang sama:\n");
                    flag = 1;
                }
                printf("%c\n", A[J]);
            }
        }
    }

    if (flag == 0) {
        printf("TIDAK ADA\n");
    }

    return 0;
}
// Hasil:
// ADA
// Huruf yang sama:
// A
// A
// A
