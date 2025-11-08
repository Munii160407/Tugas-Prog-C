#include <stdio.h>

int main() {
    int N;
    
    printf("Input N: ");
    scanf("%i", &N); 
    
    // Pengecekan if-else
    if (N > 50) { 
        N = N + 10; 
    } else {
        N = N - 25;
    }
    
    printf("Hasil N: %i\n", N); 
    
    return 0;
}
