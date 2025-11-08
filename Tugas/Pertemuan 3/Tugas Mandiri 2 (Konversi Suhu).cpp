#include <stdio.h>

int main() {
    float celcius, fahrenheit, reamur;

    printf("Input suhu dalam Celcius: ");
    scanf("%f", &celcius);

    // Rumus Konversi
    fahrenheit = (celcius * 9.0 / 5.0) + 32;
    reamur = celcius * 4.0 / 5.0;

    printf("\n--- Hasil Konversi ---\n");
    printf("%.2f C = %.2f F\n", celcius, fahrenheit);
    printf("%.2f C = %.2f R\n", celcius, reamur);

    return 0;
}
