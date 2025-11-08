#include <stdio.h>

int main() {
    int A[11] = {0};
    int i, data;
    int j = 0; // Indeks terpisah untuk array A

    printf("Input data (stop di 999):\n");

    for (i = 0; i < 14; i++) { // Baca semua data
        scanf("%i", &data);
        if (data == 999) break;

        // Cek jika > 9 DAN array A masih muat
        if (data > 9 && j < 11) { 
            A[j] = data;
            j++; // Pindahkan indeks A
        }
    }

    printf("\nIsi Array A (hanya > 9, berderet):\n");
    for (i = 0; i < 11; i++) {
        printf("%4i", A[i]);
    }
    printf("\n");

    return 0;
}
// Input: 12 15 7 10 5 2 17 25 9 20 35 28 14 11 999
// Hasil: 12   15   10   17   25   20   35   28   14   11    0

//c. Disimpan jika > 9 secara berderet (kontinu)
