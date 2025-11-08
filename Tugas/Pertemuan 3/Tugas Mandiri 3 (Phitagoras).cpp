#include <stdio.h>
#include <math.h> // Diperlukan untuk fungsi sqrt() (akar kuadrat)

int main() {
    float alas, tinggi, sisi_miring;

    printf("Input sisi alas segitiga siku-siku (cm): ");
    scanf("%f", &alas);
    printf("Input sisi tinggi segitiga siku-siku (cm): ");
    scanf("%f", &tinggi);

    // Rumus: sqrt(a^2 + t^2)
    sisi_miring = sqrt((alas * alas) + (tinggi * tinggi));

    printf("\nSisi miring segitiga adalah: %.2f cm\n", sisi_miring);
    
    return 0;
}
