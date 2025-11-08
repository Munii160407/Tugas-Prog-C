#include <stdio.h>

int main() {
    int jam_masuk, jam_keluar, lama_bekerja;

    printf("Input jam masuk (1-12): ");
    scanf("%i", &jam_masuk);
    printf("Input jam keluar (1-12): ");
    scanf("%i", &jam_keluar);

    if (jam_keluar >= jam_masuk) {
        // Kasus normal (tidak melewati jam 12)
        // Contoh: Masuk 10, Keluar 11 -> 11 - 10 = 1
        // Contoh: Masuk 10, Keluar 12 -> 12 - 10 = 2
        lama_bekerja = jam_keluar - jam_masuk;
    } else {
        // Kasus melewati jam 12 (asumsi PM ke AM, misal 10 pagi ke 2 siang)
        // Contoh: Masuk 10, Keluar 2
        // (12 - 10) = 2 jam (menuju jam 12)
        // + 2 jam (dari jam 12 ke jam 2) = Total 4 jam
        lama_bekerja = (12 - jam_masuk) + jam_keluar;
    }

    // Penyesuaian jika jam masuk/keluar tepat jam 12
    // Logika di atas masih salah jika input 12
    // Logika yang lebih tepat:
    // Asumsi jam adalah 1-12 (AM/PM tidak jelas)
    // Sesuai contoh: 10 -> 11 = 1 jam
    // Sesuai contoh: 10 -> 2 = 4 jam (melewati 11, 12, 1)
    
    if (jam_keluar > jam_masuk) {
        lama_bekerja = jam_keluar - jam_masuk;
    } else {
        // Asumsi jam "berputar" setelah 12
        // Masuk 10, Keluar 2 -> (12 - 10) + 2 = 4
        lama_bekerja = (12 - jam_masuk) + jam_keluar;
    }
    // Soal ini mengasumsikan 10 ke 11 adalah 1 jam, dan 10 ke 2 adalah 4 jam
    // Ini adalah perhitungan yang aneh. 10 ke 2 (10, 11, 12, 1) seharusnya 4 jam.
    // Kita ikuti contoh di tabel.

    printf("Lama bekerja %i jam\n", lama_bekerja);

    return 0;
}
