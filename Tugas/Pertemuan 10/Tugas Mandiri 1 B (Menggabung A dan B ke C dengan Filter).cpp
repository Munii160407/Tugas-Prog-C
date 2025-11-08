#include <stdio.h>

int main() {
    int A[5] = {12, 8, 17, 3, 15};
    int B[7] = {5, 11, 7, 25, 9, 12, 14};
    int C[12] = {0};
    int I;
    int J = 0; // Indeks untuk C

    // Loop 1: Filter A (nilai > 10)
    for (I = 0; I < 5; I++) {
        if (A[I] > 10) {
            C[J] = A[I];
            J++;
        }
    }

    // Loop 2: Filter B (nilai > 10) tapi DIBALIK
    // Loop I dari indeks terakhir (6) ke 0
    for (I = 6; I >= 0; I--) {
        if (B[I] > 10) {
            C[J] = B[I];
            J++;
        }
    }

    printf("Isi Array C (Hasil b):\n");
    for (I = 0; I < 12; I++) {
        printf("%3i", C[I]);
    }
    printf("\n");

    return 0;
}
// Hasil: 12   17   15   14   12   25   11    0    0    0    0    0

//b. Program untuk hasil (b) (A dulu, B dibalik)
