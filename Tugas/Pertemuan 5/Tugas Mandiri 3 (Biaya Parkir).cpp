#include <stdio.h>

int main() {
    int jam_masuk, jam_keluar, lama_parkir;
    int biaya;
    
    // Menggunakan logika yang sama dengan Tugas 1
    printf("Input jam masuk (1-12): ");
    scanf("%i", &jam_masuk);
    printf("Input jam keluar (1-12): ");
    scanf("%i", &jam_keluar);

    if (jam_keluar >= jam_masuk) {
        lama_parkir = jam_keluar - jam_masuk;
    } else {
        lama_parkir = (12 - jam_masuk) + jam_keluar;
    }
    
    // Kasus 0 jam (misal 10 ke 10) dianggap 1 jam
    if (lama_parkir == 0) {
        lama_parkir = 1; 
    }

    // Hitung Biaya
    if (lama_parkir <= 2) {
        // Biaya 2 jam pertama 2000
        biaya = 2000;  
    } else {
        // Biaya 2000 (untuk 2 jam) + 500 per jam berikutnya
        biaya = 2000 + ((lama_parkir - 2) * 500); 
    }

    printf("\nLama parkir: %i jam\n", lama_parkir);
    printf("Biaya = %i\n", biaya);

    return 0;
}
