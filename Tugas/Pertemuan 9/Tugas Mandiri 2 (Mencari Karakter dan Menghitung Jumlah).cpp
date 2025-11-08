#include <stdio.h>

int main() {
    // Data "STT MANDALA" punya 10 karakter
    char A[11] = "STTMANDALA"; // Ukuran + 1 untuk '\0'
    int I;
    char C;
    int count = 0;

    printf("Array: %s\n", A);
    printf("Masukkan karakter = ");
    // Perhatikan spasi sebelum %c untuk membersihkan buffer (jika ada)
    scanf(" %c", &C); 

    // Loop pencarian
    // Loop 10 kali (indeks 0-9)
    for (I = 0; I < 10; I++) {
        if (A[I] == C) {
            count++;
        }
    }

    // Cek hasil
    if (count > 0) {
        printf("ADA\n");
        printf("%i\n", count);
    } else {
        printf("TIDAK ADA\n");
    }

    return 0;
}
