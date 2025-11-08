#include <stdio.h>

int main() {
    // Gunakan double untuk presisi uang
    double uang = 1000000;
    float bunga_per_bulan = 0.02; // 2%
    int lama_bulan = 10;
    int i;

    printf("Uang awal: Rp %.0f\n", uang);

    for (i = 1; i <= lama_bulan; i++) {
        double bunga_rp = uang * bunga_per_bulan;
        uang = uang + bunga_rp;
        // printf("Bulan ke-%i, Uang menjadi: Rp %.0f\n", i, uang);
    }

    printf("\nJumlah uang setelah %i bulan adalah Rp %.0f\n", lama_bulan, uang);

    return 0;
}
