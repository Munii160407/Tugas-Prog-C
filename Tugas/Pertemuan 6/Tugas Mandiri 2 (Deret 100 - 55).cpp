#include <stdio.h>

int main() {
    int i;
    
    // Inisialisasi: i=100
    // Kondisi: i >= 55
    // Perubahan: i = i - 5
    for (i = 100; i >= 55; i = i - 5) {
        printf("%i ", i);
    }
    
    printf("\n");
    return 0;
}
