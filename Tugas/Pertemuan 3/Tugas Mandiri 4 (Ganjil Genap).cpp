#include <stdio.h>

int main() {
    int bilangan;

    printf("Input sebuah bilangan bulat positif: ");
    scanf("%i", &bilangan);

    // Cek sisa bagi dengan 2
    if (bilangan % 2 == 0) {
        printf("Bilangan tersebut adalah GENAP\n");
    } else {
        printf("Bilangan tersebut adalah GANJIL\n");
    }

    return 0;
}
