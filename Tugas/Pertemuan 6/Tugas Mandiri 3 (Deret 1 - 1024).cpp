#include <stdio.h>

int main() {
    int i;
    
    // Inisialisasi: i=1
    // Kondisi: i <= 1024
    // Perubahan: i = i * 2
    for (i = 1; i <= 1024; i = i * 2) {
        printf("%i ", i);
    }
    
    printf("\n");
    return 0;
}
