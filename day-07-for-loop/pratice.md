# A. Latihan For Loop (2 Soal)

1. Rancang for loop untuk menampilkan angka mundur dari 5 sampai 1 dalam satu baris. Prediksikan jumlah iterasi dan output-nya.

2. Rancang for loop untuk menampilkan kelipatan 5 dari 5 sampai 25. Prediksikan jumlah iterasi dan output-nya.

# B. Tantangan Logika (2 Soal)

1. Rancang logika/kode for loop untuk menghitung jumlah bilangan ganjil dari 1 sampai 10. Prediksikan jumlah iterasi loop yang kamu rancang dan nilai akhir penjumlahannya.

2. Rancang logika/kode for loop untuk menghitung berapa banyak bilangan di antara 1 sampai 15 yang habis dibagi 3. Prediksikan jumlah iterasi dan hasil akhirnya.

# C. Pertanyaan Konsep (3 Soal)

1. Apa perbedaan peran antara bagian inisialisasi, kondisi, dan update pada `for (inisialisasi; kondisi; update)`?

2. Mengapa variabel akumulator untuk penjumlahan (seperti `total`) harus diinisialisasi terlebih dahulu sebelum loop dimulai?

3. Bagaimana cara mengenali potensi infinite loop sebelum menjalankan program?

# D. Analisis Kode (2 Soal)

Prediksikan jumlah iterasi dan output setiap program berikut sebelum dijalankan, lalu jelaskan alurnya:

**1.**

```c
#include <stdio.h>

int main() {
    int s = 0;
    for (int i = 1; i <= 5; i += 2) {
        s += i;
    }
    printf("%d\n", s);
    return 0;
}
```

**2.**

```c
#include <stdio.h>

int main() {
    for (int i = 10; i > 6; i--) {
        if (i % 2 == 0) {
            printf("%d ", i);
        }
    }
    printf("\n");
    return 0;
}
```

# E. Praktik (2 Soal)

1. Tuliskan rancangan/kode program lengkap untuk mencetak tabel perkalian suatu bilangan bulat `k` dari 1 sampai 10 (misalnya `k x 1` sampai `k x 10`). Sertakan prediksi jumlah iterasi dan contoh output jika `k = 4`.

2. Tuliskan rancangan/kode program lengkap untuk menjumlahkan semua angka dari 1 sampai `N` (dengan `N` bilangan bulat positif), lalu menampilkan hasilnya. Sertakan prediksi jumlah iterasi dan output jika `N = 5`.

# F. Debugging (1 Soal)

Temukan kesalahan pada kode di bawah ini, prediksikan apa yang akan terjadi (termasuk jumlah iterasi/perilaku loop), jelaskan penyebabnya, lalu tuliskan rancangan perbaikan yang tepat:

```c
#include <stdio.h>

int main() {
    for (int i = 1; i <= 5; i++); {
        printf("%d\n", i);
    }
    return 0;
}
```