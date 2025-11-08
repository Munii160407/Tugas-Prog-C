#include <stdio.h>

int main() {
    int N;
    
    printf("Input N: ");
    scanf("%i", &N);
    
    // Pengecekan if tunggal
   if (N > 50) { 
        N = N - 25; 
    }
    
    // Perintah ini dijalankan setelah if, apapun hasilnya
    N = N + 10;
    
   printf("Hasil N: %i\n", N);
    
    return 0;
}
