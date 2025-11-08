#include <stdio.h>

int main() {
    int kecepatan = 2; // meter/detik
    int durasi = 100; // detik
    int jarak = 0;
    int i;
    
    // Menggunakan loop untuk menghitung total jarak
    for (i = 1; i <= durasi; i++) {
        jarak = jarak + kecepatan;
        // Jika ingin melihat per detik:
        // printf("Detik ke-%i, jarak = %i meter\n", i, jarak);
    }

    printf("\nJarak yang ditempuh setelah %i detik adalah %i meter\n", durasi, jarak);
    
    // Cara cepat tanpa loop:
    // jarak = kecepatan * durasi;
    // printf("Jarak = %i\n", jarak);

    return 0;
}
