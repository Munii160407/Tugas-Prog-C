#include <stdio.h>

int main() {
    int kode, harga, diskon_persen;
    char jenis;
    float diskon_rp, harga_setelah_diskon;

    printf("Input Kode: ");
    scanf("%i", &kode);
    
    // Membersihkan buffer untuk input char
    fflush(stdin); 
    
    printf("Input Jenis (A/B/C): ");
    scanf("%c", &jenis);
    
    printf("Input Harga: ");
    scanf("%i", &harga);

    switch (jenis) {
        case 'A':
        case 'a':
            diskon_persen = 10; 
            break;
        case 'B':
        case 'b':
            diskon_persen = 15;
            break;
        case 'C':
        case 'c':
            diskon_persen = 20; 
            break;
        default:
            diskon_persen = 0;
            break;
    }

    diskon_rp = (float)diskon_persen / 100 * harga;
    harga_setelah_diskon = harga - diskon_rp;

    printf("\nJenis barang %c mendapat diskon %i%%\n", jenis, diskon_persen);
    printf("Harga setelah didiskon = %.0f\n", harga_setelah_diskon);

    return 0;
}
