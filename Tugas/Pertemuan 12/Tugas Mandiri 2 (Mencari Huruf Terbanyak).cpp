#include <stdio.h>
#include <string.h>

int main() {
    char A[11] = "JOGJAKARTA"; 
    int len = strlen(A); // len = 10
    
    // Array untuk menghitung frekuensi A-Z
    int counts[26] = {0};
    int I;

    // 1. Hitung frekuensi setiap huruf
    for (I = 0; I < len; I++) {
        char huruf = A[I];
        // Konversi huruf ke indeks (A=0, B=1, ...)
        int indeks = huruf - 'A';
        counts[indeks]++;
    }

    // 2. Cari jumlah terbanyak (max)
    int max_count = 0;
    char huruf_terbanyak = ' ';
    
    for (I = 0; I < 26; I++) {
        if (counts[I] > max_count) {
            max_count = counts[I];
            // Konversi indeks kembali ke huruf
            huruf_terbanyak = I + 'A';
        }
    }

    // 3. Tampilkan hasil
    printf("Array A: %s\n", A);
    printf("Huruf terbanyak adalah: %c\n", huruf_terbanyak);
    printf("Jumlah: %i\n", max_count);

    return 0;
}
// Hasil:
// Array A: JOGJAKARTA
// Huruf terbanyak adalah: A
// Jumlah: 3
