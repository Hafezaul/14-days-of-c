# A. Latihan Deklarasi Variabel (2 Soal)

1. Tuliskan baris kode deklarasi dan inisialisasi untuk menyimpan jumlah halaman buku sebesar 320.

2. Tuliskan baris kode deklarasi untuk menyimpan status kelulusan berupa satu huruf ('L' untuk Lulus), lalu pada baris berikutnya lakukan assignment nilai 'L' ke variabel tersebut.

---

# B. Tantangan Membuat Program Sederhana (2 Soal)

1. Buatlah program C sederhana yang menyimpan harga satuan barang (bilangan bulat) dan jumlah barang (bilangan bulat), lalu menampilkan kedua informasi tersebut ke layar menggunakan `printf()`.

2. Buatlah program C sederhana yang menyimpan suhu ruangan dalam desimal (28.5) dan huruf satuan suhu ('C'), lalu menampilkannya dalam satu baris kalimat: `Suhu ruangan saat ini: 28.5 C`.

---

# C. Pertanyaan Konsep (3 Soal)

1. Jelaskan perbedaan antara deklarasi, inisialisasi, dan assignment menggunakan bahasa Anda sendiri.

2. Mengapa penulisan `char grade = "A";` dianggap salah dalam bahasa C? Bagaimana penulisan yang benar?

3. Kapan Anda sebaiknya memilih tipe data `double` dibandingkan `float`?

---

# D. Analisis Kode (2 Soal)

1. Perhatikan potongan kode berikut. Berapakah angka yang akan ditampilkan ke layar? Jelaskan mengapa hasilnya demikian!

```c
int angka = 15.9;
printf("%d", angka);
```

2. Perhatikan dua potongan kode berikut. Apakah variabel `hasil` pada keduanya bernilai sama? Jelaskan alasannya!

```c
// Kode 1
float hasil = 7 / 2;

// Kode 2
float hasil = (float) 7 / 2;
```

---

# E. Praktik Pemrograman (2 Soal)

1. Tulislah program C lengkap yang menampilkan profil singkat satu buah produk dengan spesifikasi:
   - Kode kategori (1 huruf, tipe `char`)
   - Stok tersedia (bilangan bulat, tipe `int`)
   - Berat bersih dalam kg (desimal sederhana, tipe `float`)

2. Modifikasi program Anda di soal nomor 1 dengan menambahkan proses assignment ulang untuk mengurangi nilai stok sebanyak 5, lalu tampilkan nilai stok terbaru ke layar.

---

# F. Debugging (1 Soal)

Temukan 4 kesalahan pada program berikut dan tuliskan kembali versi yang sudah diperbaiki:

```c
#include <stdio.h>

int main() {
    int 1umur = 20;
    float tinggi badan = 175.5;
    char kelas = "A";
    printf("Umur: %d, Tinggi: %f, Kelas: %c\n", 1umur, tinggi badan, kelas)
    return 0;
}
```