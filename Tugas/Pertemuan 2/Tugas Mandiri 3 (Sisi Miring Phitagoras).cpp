#include <stdio.h>
#include <math.h> // Diperlukan untuk fungsi sqrt() (akar kuadrat)

int main() {
    float alas = 4;
    float tinggi = 5;
    float sisi_miring;

    // Rumus: sqrt(a^2 + t^2)
    sisi_miring = sqrt((alas * alas) + (tinggi * tinggi));

    printf("Alas segitiga   : %.2f cm\n", alas);
    printf("Tinggi segitiga : %.2f cm\n", tinggi);
    printf("Sisi miring     : %.2f cm\n", sisi_miring);
    
    return 0;
}
