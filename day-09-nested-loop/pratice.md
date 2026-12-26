# 9. Latihan Nested Loop

## Latihan Pola (2 Soal)

Rancang nested loop untuk mencetak pola bintang menurun (segitiga terbalik) dengan tinggi awal 4 bintang pada baris pertama hingga 1 bintang pada baris keempat. Prediksikan bentuk polanya dan jumlah iterasi inner loop-nya.

Rancang nested loop untuk mencetak pola angka di mana setiap baris i (dari 1 sampai 4) menampilkan angka i sebanyak i kali. Prediksikan bentuk polanya dan jumlah iterasi inner loop-nya.

## Tantangan Nested Loop (2 Soal)

Rancang program/logika nested loop yang dikombinasikan dengan kondisi if untuk mencetak grid berukuran 4 x 4, tetapi hanya mencetak * jika i == j (diagonal utama) dan mencetak . di posisi lainnya. Prediksikan bentuk pola dan total iterasi inner loop-nya.

Rancang program/logika nested loop untuk menampilkan pasangan koordinat (i, j) dengan i dari 1 sampai 3 dan j dari 1 sampai 2, tetapi lewati pasangan saat i == j menggunakan kondisi. Prediksikan bentuk output/pola dan total iterasi inner loop-nya.

## Pertanyaan Konsep (3 Soal)

Jelaskan bagaimana hubungan kerja antara outer loop dan inner loop dalam satu putaran penuh outer loop.

Mengapa menggunakan variabel kontrol yang sama (misalnya i pada outer loop dan inner loop) dapat merusak jalannya program?

Bagaimana perbedaan pertumbuhan total iterasi antara satu loop tunggal berukuran n dan nested loop berukuran n x n saat nilai n diperbesar?

## Analisis Kode (2 Soal)

Prediksikan bentuk pola/output dan jumlah iterasi setiap program berikut sebelum dijalankan, lalu jelaskan alurnya:

1.

```c
#include <stdio.h>

int main() {
    for (int i = 1; i <= 3; i++) {
        for (int j = 1; j <= 2; j++) {
            printf("#");
        }
        printf("\n");
    }
    return 0;
}
```

2.

```c
#include <stdio.h>

int main() {
    int total = 0;
    for (int i = 1; i <= 3; i++) {
        for (int j = 1; j <= i; j++) {
            total++;
            printf("%d", j);
        }
        printf(" (t=%d)\n", total);
    }
    return 0;
}
```

## Praktik (2 Soal)

Tuliskan rancangan/kode program C lengkap yang menerima input bilangan bulat positif n, lalu mencetak pola persegi angka berukuran n x n yang berisi angka 1 sampai n pada tiap barisnya. Sertakan prediksi bentuk pola dan jumlah iterasi jika n = 3.

Tuliskan rancangan/kode program C lengkap yang mencetak tabel perkalian dari 1 sampai 4 (baris 1..4, kolom 1..4) dengan format rapi. Sertakan prediksi bentuk output dan total iterasi inner loop-nya.

## Debugging (1 Soal)

Temukan kesalahan pada kode di bawah ini, prediksikan bentuk pola atau perilaku yang muncul (termasuk jumlah iterasi jika memungkinkan), jelaskan penyebabnya, lalu tuliskan rancangan perbaikan yang tepat:

```c
#include <stdio.h>

int main() {
    for (int i = 1; i <= 3; i++) {
        for (int j = 1; j <= 3; j++) {
            printf("* ");
            printf("\n");
        }
    }
    return 0;
}
```