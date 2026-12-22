## A. Latihan Percabangan Sederhana (2 Soal)

1. Buat program atau pseudocode untuk memeriksa apakah sebuah bilangan bulat x merupakan bilangan genap atau ganjil menggunakan if-else.

2. Buat program atau pseudocode yang meminta suhu (dalam Celsius). Jika suhu > 30, tampilkan "Cuaca panas"; jika tidak, tampilkan "Cuaca normal".

## B. Tantangan Menengah (2 Soal)

1. Rancang program atau pseudocode penentuan kategori usia:

   - < 13: "Anak-anak"
   - 13 sampai 17 (inklusif): "Remaja"
   - >= 18: "Dewasa"

   Jelaskan urutan kondisi if / else if yang kamu pilih.

2. Rancang program atau pseudocode nested if untuk cek kelayakan donor darah: syarat pertama umur >= 17 dan umur <= 60; jika lolos, cek syarat kedua berat_badan >= 45.0. Tampilkan pesan spesifik untuk setiap kondisi yang gagal atau berhasil.

## C. Pertanyaan Konsep (3 Soal)

1. Apa perbedaan utama antara if-else berantai (else if) dan beberapa pernyataan if terpisah secara berurutan?

2. Apa yang terjadi jika kata kunci break dihilangkan pada salah satu case di dalam blok switch?

3. Kapan sebaiknya memilih switch-case dibandingkan if-else, dan jenis kondisi apa yang tidak bisa ditangani langsung oleh case?

## D. Analisis Kode (2 Soal)

1. Prediksikan output program berikut dan jelaskan urutan eksekusinya:

```c
#include <stdio.h>

int main() {
    int nilai = 82;
    if (nilai >= 60) {
        printf("Lulus\n");
    } else if (nilai >= 80) {
        printf("Nilai Bagus\n");
    } else {
        printf("Mengulang\n");
    }
    return 0;
}
```

2. Prediksikan output program berikut dan jelaskan mengapa hasilnya demikian:

```c
#include <stdio.h>

int main() {
    int pilihan = 2;
    switch (pilihan) {
        case 1:
            printf("Satu ");
        case 2:
            printf("Dua ");
        case 3:
            printf("Tiga ");
            break;
        default:
            printf("Lainnya ");
    }
    return 0;
}
```

## E. Praktik (2 Soal)

1. Tuliskan kode program C lengkap yang membaca angka 1 sampai 7 lalu menampilkan nama hari dalam seminggu (1 = Senin, ..., 7 = Minggu, dan pesan tidak valid untuk angka di luar 1..7) menggunakan switch-case.

2. Tuliskan kode program C lengkap yang membaca total_belanja (double) dan memberikan diskon: jika total_belanja >= 100000, diskon 10%; jika tidak, diskon 0%. Tampilkan besar diskon dan total yang harus dibayar.

## F. Debugging (1 Soal)
Temukan kesalahan pada kode di bawah ini, jelaskan penyebabnya, lalu tuliskan versi kode yang sudah diperbaiki:

```c
#include <stdio.h>

int main() {
    int x = 10;
    if (x = 5); {
        printf("x bernilai lima\n");
    }
    return 0;
}
```
