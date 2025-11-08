#include <stdio.h>

int main() {
    int alas = 8;
    int tinggi = 5;
    float luas; // Gunakan float untuk hasil berkoma

    // Rumus: 0.5 * alas * tinggi
    luas = 0.5 * alas * tinggi;

    printf("Alas segitiga : %d cm\n", alas);
    printf("Tinggi segitiga: %d cm\n", tinggi);
    printf("Luas segitiga  : %.2f cm\n", luas);
    
    return 0;
}
