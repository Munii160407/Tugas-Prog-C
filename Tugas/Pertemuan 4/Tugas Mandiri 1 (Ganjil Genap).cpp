#include <stdio.h>

int main() {
    int N;
    printf("Input N: ");
    scanf("%i", &N);

    // Kondisi N%2 == 0
   if (N % 2 == 0) {
    	printf("GENAP\n"); 
    } else {
    	printf("GANJIL\n");
    }

    return 0;
}
