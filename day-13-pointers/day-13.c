#include <stdio.h>

int main(void) {
    // Variabel biasa menyimpan nilai secara langsung.
    int angka = 42;

    // Pointer menyimpan alamat memori dari variabel angka.
    // Operator & digunakan untuk mengambil alamat variabel.
    int *ptr = &angka;

    // Menampilkan nilai variabel dan alamat-alamat yang terkait.
    printf("1. Nilai variabel angka          : %d\n", angka);
    printf("2. Alamat variabel angka (&angka)  : %p\n", (void*)&angka);
    printf("3. Alamat yang disimpan ptr (ptr)  : %p\n", (void*)ptr);

    // Operator * saat digunakan pada pointer melakukan dereference,
    // yaitu membaca nilai pada alamat yang ditunjuk pointer.
    printf("4. Nilai via dereference (*ptr)    : %d\n", *ptr);

    // Nilai variabel asli dapat diubah melalui dereference pointer.
    *ptr = 99;

    printf("\nSetelah *ptr = 99:\n");
    printf("5. Nilai variabel angka sekarang   : %d\n", angka);
    printf("6. Nilai via dereference (*ptr)    : %d\n", *ptr);

    return 0;
}