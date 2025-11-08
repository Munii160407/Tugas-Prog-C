#include <stdio.h>

int main() {
    int nilai[10];
    int i;

    printf("Input 10 nilai mahasiswa:\n");
    for (i = 0; i < 10; i++) {
        printf("Nilai ke-%i: ", i + 1);
        scanf("%i", &nilai[i]);
    }

    printf("\n--- Daftar Nilai Lulus (>= 60) ---\n");
    for (i = 0; i < 10; i++) {
        if (nilai[i] >= 60) {
            printf("%i ", nilai[i]);
        }
    }
    printf("\n");

    return 0;
}
