#include <stdio.h>

int main() {
    int A[12] = {60, 80, 55, 90, 75, 40, 50, 85, 70, 65, 45, 55}; 
    int B[12] = {0};
    int C[12] = {0};
    int I;
    int J = 0; // Indeks B
    int K = 0; // Indeks C
    
    int total = 0;
    float rata_rata;

    // 1. Hitung rata-rata
    for (I = 0; I < 12; I++) {
        total = total + A[I];
    }
    rata_rata = (float)total / 12.0;

    // 2. Lakukan Split
    for (I = 0; I < 12; I++) {
        if (A[I] > rata_rata) {
            B[J] = A[I];
            J++;
        } 
        // Soal tidak menyebutkan jika == rata-rata
        // Kita masukkan ke C jika <= rata-rata
        else if (A[I] < rata_rata) {
             C[K] = A[I];
             K++;
        }
        // Jika A[I] == rata_rata, dia tidak akan masuk B atau C
    }

    // 3. Cetak Hasil
    printf("Array A (Rata-rata = %.2f):\n", rata_rata);
    for (I = 0; I < 12; I++) printf("%3i", A[I]);

    printf("\n\nArray B (Nilai > Rata-rata):\n");
    for (I = 0; I < J; I++) printf("%3i", B[I]);

    printf("\n\nArray C (Nilai < Rata-rata):\n");
    for (I = 0; I < K; I++) printf("%3i", C[I]);
    printf("\n");

    return 0;
}
