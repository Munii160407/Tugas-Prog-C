#include <stdio.h>

int main() {
    // Inisialisasi A[11] dengan 0
    int A[11] = {0}; 
    int i, data;

    printf("Input data (stop di 999):\n");

    for (i = 0; i < 11; i++) { // Hanya baca 11 data
        scanf("%i", &data);
        if (data == 999) break;

        // Simpan HANYA jika data > 9
        if (data > 9) {
            A[i] = data;
        }
        // Jika data <= 9, A[i] akan tetap 0
    }

    printf("\nIsi Array A (hanya > 9, di posisinya):\n");
    for (i = 0; i < 11; i++) {
        printf("%4i", A[i]);
    }
    printf("\n");

    return 0;
}
// Input: 12 15 7 10 5 2 17 25 9 20 35
// Hasil: 12   15    0   10    0    0   17   25    0   20   35

// a/b. Disimpan jika > 9 di lokasi/urutan aslinya
