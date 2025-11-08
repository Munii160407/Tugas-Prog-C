#include <stdio.h>
#define PHI 3.14

int main() {
    float diameter = 15;
    float jari = diameter / 2.0;
    float volume;

    // Rumus: 4/3 * PHI * r^3
    // Penting: Gunakan 4.0/3.0 agar pembagian menghasilkan float
    volume = (4.0 / 3.0) * PHI * jari * jari * jari;

    printf("Diameter bola : %.2f cm\n", diameter);
    printf("Jari-jari bola: %.2f cm\n", jari);
    printf("Volume bola   : %.2f cm3\n", volume);
    
    return 0;
}
