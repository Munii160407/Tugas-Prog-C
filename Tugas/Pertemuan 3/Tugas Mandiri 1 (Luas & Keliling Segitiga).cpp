#include <stdio.h>
#include <math.h> // Untuk sqrt()

int main() {
    float alas, tinggi, luas, sisi_miring;

    printf("Input panjang alas (cm): ");
    scanf("%f", &alas);
    printf("Input tinggi segitiga (cm): ");
    scanf("%f", &tinggi);

    // Hitung Luas
    luas = 0.5 * alas * tinggi;

    // Hitung Sisi Miring (asumsi siku-siku)
    sisi_miring = sqrt((alas * alas) + (tinggi * tinggi));

    printf("\n--- Hasil ---\n");
    printf("Luas Segitiga : %.2f cm\n", luas);
    
    // Keliling = alas + tinggi + sisi_miring
    printf("Keliling (jika siku-siku): %.2f cm\n", (alas + tinggi + sisi_miring));

    return 0;
}
