## Latihan Menghitung Ekspresi (2 Soal)
Diketahui `int a = 7, b = 3;`. Hitung nilai akhir dari ekspresi berikut dan jelaskan langkahnya:

```c
int hasil1 = a + b * 2 - a % b;
```

Diketahui `int x = 10;`. Hitung nilai akhir dari:

```c
double hasil2 = (x + 5) / 2.0 + x / 4;
```

## Tantangan Kalkulator (2 Soal)
Buat program kalkulator yang meminta satu bilangan bulat dan satu bilangan desimal (`double`), lalu menampilkan hasil operasi `+`, `-`, `*`, dan pembagian desimal (`/`) secara rapi.

Buat program kalkulator mini yang meminta dua bilangan bulat `p` dan `q`, lalu menggunakan operator compound assignment (`+=`, `-=`, `*=`, `%=`) pada variabel `hasil` (yang diawali dengan nilai `p`) untuk memproses `q` secara berurutan, dan menampilkan nilai `hasil` setelah tiap langkah.

## Pertanyaan Konsep (3 Soal)
Apa perbedaan antara operator dan operand? Berikan contoh berdasarkan ekspresi `total += diskon * 2;`.

Mengapa `5 / 2` menghasilkan `2` sedangkan `5.0 / 2` menghasilkan `2.5`?

Kapan kita perlu menggunakan tanda kurung `()` dalam ekspresi matematika di bahasa C?

## Analisis Kode (2 Soal)
Prediksikan output program berikut sebelum menjalankannya, lalu jelaskan alasannya:

1.

```c
#include <stdio.h>

int main() {
    int n = 5;
    printf("n awal: %d\n", n);
    printf("n++   : %d\n", n++);
    printf("++n   : %d\n", ++n);
    printf("akhir : %d\n", n);
    return 0;
}
```

2.

```c
#include <stdio.h>

int main() {
    int a = 9, b = 4;
    float c = a / b;
    float d = (float)a / b;
    printf("c = %.1f, d = %.1f\n", c, d);
    return 0;
}
```

## Praktik Pemrograman (2 Soal)
Tulislah program lengkap yang meminta pengguna memasukkan total detik (`int`), lalu menghitung dan menampilkan berapa menit penuh dan sisa detik menggunakan pembagian integer (`/`) dan modulus (`%`).

Tulislah program lengkap yang meminta pengguna memasukkan harga awal (`double`) dan persen potongan (`double`, misalnya `15` untuk `15%`), lalu menghitung dan menampilkan besar potongan dan harga akhir menggunakan tanda kurung `()` dengan jelas.

## Debugging (1 Soal)
Temukan 3 kesalahan (baik syntax/compile error maupun kesalahan logika matematika) pada program berikut, lalu tuliskan versi kode yang sudah diperbaiki:

```c
#include <stdio.h>

int main() {
    double harga = 10.5;
    double jumlah = 2.0;
    double sisa = harga % jumlah;

    int skor = 20;
    skor *= 2 + 1; // ingin mengalikan skor dengan (2 + 1), lalu membaginya dengan 4
    double rata = skor / 4;

    printf("Sisa: %.2lf, Rata: %.2lf\n", sisa, rata);
    return 0;
}
```