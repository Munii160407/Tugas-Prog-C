#include <stdio.h>

int main() {
    int A[11] = {0}; 
    int i, data;

    printf("Input data (stop di 999):\n");

    for (i = 0; i < 11; i++) { 
        scanf("%i", &data);
        if (data == 999) break;

        // Cek jika Ganjil (sisa bagi 2 != 0)
        if (data % 2 != 0) { 
            A[i] = data;
        }
    }

    printf("\nIsi Array A (hanya ganjil, di posisinya):\n");
    for (i = 0; i < 11; i++) {
        printf("%4i", A[i]);
    }
    printf("\n");

    return 0;
}
// Input: 12 15 7 10 5 2 17 25 9 20 35
// Hasil:  0   15    7    0    5    0   17   25    9    0   35

//d. Disimpan jika GANJIL di lokasi/urutan aslinya
