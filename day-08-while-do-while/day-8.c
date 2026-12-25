#include <stdio.h>

int main() {

// contoh dasar 
    int angka = 1;
    int batas = 5;

    while (angka <= batas) {
        printf("Angka ke-%d\n", angka);
        angka++; // memperbarui variabel kondisi agar mendekati kondisi berhenti
    }

    printf("Selesai menghitung (nilai akhir angka = %d).\n", angka);

// Memasukkan nilai positif
    int nilai;

    printf("Masukkan bilangan bulat positif (> 0): ");
    scanf("%d", &nilai);

    while (nilai <= 0) {
        printf("Input belum sesuai! Masukkan angka yang lebih besar dari 0: ");
        scanf("%d", &nilai);
    }

    printf("Terima kasih, input sesuai: %d\n", nilai);

// Menu Pilihan 

    int pilihan;

    do {
        printf("\n=== MENU UTAMA ===\n");
        printf("1. Sapa Pengguna\n");
        printf("2. Tampilkan Info Hari 08\n");
        printf("0. Keluar\n");
        printf("Pilih menu: ");
        scanf("%d", &pilihan);

        if (pilihan == 1) {
            printf("Halo! Semangat berlatih perulangan di C.\n");
        } else if (pilihan == 2) {
            printf("Topik hari ini: while loop dan do-while loop.\n");
        } else if (pilihan == 0) {
            printf("Program selesai. Sampai jumpa!\n");
        } else {
            printf("Pilihan tidak dikenali, coba lagi.\n");
        }
    } while (pilihan != 0);

    return 0;
}