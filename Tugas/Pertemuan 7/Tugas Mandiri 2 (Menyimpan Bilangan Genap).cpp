#include <stdio.h>

int main() {
    // A[11] tidak cukup untuk 11 data, kita pakai 11
    int A[11]; // Array untuk menyimpan data genap
    int data_input;
    int i; // Counter untuk loop input
    int j = 0; // Counter untuk indeks array A (data genap)
    int jumlah_data_dokumen = 11;

    printf("Input %i data dari dokumen:\n", jumlah_data_dokumen);

    for (i = 0; i < jumlah_data_dokumen; i++) {
        scanf("%i", &data_input);
        
        // Cek apakah genap
        if (data_input % 2 == 0) { 
            // Simpan ke array A jika genap
            A[j] = data_input;
            j++; // Pindahkan indeks A
        }
    }

    printf("\n--- Isi Array (Hanya Bilangan Genap) ---\n");
    // Cetak isi array A (hanya sebanyak j)
    for (i = 0; i < j; i++) {
        printf("%i ", A[i]);
    }
    printf("\n");
    
   // Hasilnya akan: 12 10 2 20 [cite: 2391]

    return 0;
}
