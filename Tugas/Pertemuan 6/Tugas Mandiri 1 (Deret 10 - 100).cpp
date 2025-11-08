#include <stdio.h>

int main() {
    int i;
    
    // Inisialisasi: i=10
    // Kondisi: i <= 100
    // Perubahan: i = i + 10
    for (i = 10; i <= 100; i = i + 10) {
        printf("%i ", i);
    }
    
    printf("\n");
    return 0;
}
