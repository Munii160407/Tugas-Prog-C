#include <stdio.h>

int main() {
    int A[11] = {12, 17, 10, 5, 15, 25, 11, 7, 25, 16, 19}; 
    int I, N;
    int flag = 0; // Flag untuk status "ADA" atau "TIDAK ADA"

    printf("Masukkan bilangan integer = ");
    scanf("%i", &N);

    for (I = 0; I < 11; I++) {
        printf("%3i", A[I]);
    }
    printf("\n");

    // Loop untuk mencari
    for (I = 0; I < 11; I++) {
        if (A[I] == N) {
            flag = 1; // Tandai bahwa data ditemukan
        }
    }

    // Cek hasil
    if (flag == 1) {
        printf("ADA\n");
        printf("Lokasi bilangan yang sama:\n");
        // Lakukan loop kedua HANYA untuk cetak lokasi
        for (I = 0; I < 11; I++) {
            if (A[I] == N) {
                printf("%i\n", I); // Cetak indeks
            }
        }
    } else {
        printf("TIDAK ADA\n");
    }

    return 0;
}
