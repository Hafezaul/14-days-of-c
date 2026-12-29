## Latihan Array

Kerjakan semua soal terlebih dahulu sebelum melihat atau meminta pembahasan.

## Latihan Array Dasar

- Tuliskan deklarasi dan inisialisasi `int suhu[5]` dengan nilai `27, 29, 31, 28, 30`. Tuliskan juga baris untuk menampilkan elemen ketiga dan mengubah elemen terakhir menjadi `32`.
- Jelaskan isi setiap elemen dari `int kode[4] = {7, 14};` menggunakan indeks `0` sampai `3`, lalu gambarkan ilustrasi indeksnya.

## Tantangan Pengolahan Data

- Rancang logika atau potongan kode untuk menelusuri `int stok[6]`, menghitung jumlah stok, dan mencari nilai minimum.
- Rancang nested loop untuk menelusuri `int jadwal[2][3]` dan menampilkan setiap nilai beserta posisi `[baris][kolom]`-nya.

## Pertanyaan Konsep

- Mengapa indeks array di C dimulai dari nol? Mengapa ukuran array sering dikirim sebagai parameter terpisah saat array diteruskan ke fungsi?
- Apa bahaya mengakses indeks di luar batas array, dan mengapa kondisi `i <= ukuran` dapat menyebabkan kesalahan *off-by-one*?
- Mengapa nilai maksimum dan minimum sebaiknya diinisialisasi dengan `arr[0]`, bukan angka nol?

## Analisis Kode

Prediksikan keluaran setiap program sebelum dijalankan dan jelaskan alurnya.

### Mengubah Elemen dan Menghitung Jumlah

```c
#include <stdio.h>

int main(void) {
    int a[4] = {10, 20, 30, 40};
    a[1] = a[1] + 5;
    int jumlah = 0;

    for (int i = 0; i < 4; i++) {
        jumlah += a[i];
    }

    printf("Elemen[1]=%d, Jumlah=%d\n", a[1], jumlah);
    return 0;
}
```

### Mencari Nilai Terendah

```c
#include <stdio.h>

int main(void) {
    int x[3] = {15, 4, 9};
    int terendah = x[0];

    for (int i = 1; i < 3; i++) {
        if (x[i] < terendah) {
            terendah = x[i];
        }
    }

    printf("Terendah = %d\n", terendah);
    return 0;
}
```

## Praktik

- Tuliskan program C lengkap yang menyimpan lima bilangan bulat dalam array, menampilkan seluruh elemennya, dan menghitung jumlah totalnya.
- Tuliskan program C lengkap dengan fungsi terpisah untuk menghitung rata-rata empat elemen array `double`, lalu panggil fungsi tersebut dari `main()`.

## Debugging

Temukan kesalahan pada kode berikut, jelaskan penyebabnya, lalu tuliskan versi perbaikannya.

```c
#include <stdio.h>

int main(void) {
    int angka[3] = {10, 20, 30};

    for (int i = 0; i <= 3; i++) {
        printf("%d\n", angka[i]);
    }

    return 0;
}
```