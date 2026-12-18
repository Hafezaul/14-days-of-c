# 📝 Latihan Hari 01

Silakan kerjakan latihan di bawah ini sesuai pemahamanmu sendiri. Jangan khawatir jika salah, saya akan mengevaluasi jawabanmu terlebih dahulu sebelum memberikan pembahasan lengkapnya.

---

## A. Latihan Dasar

1. Ubahlah program Hello World di atas agar menampilkan **nama lengkap** kamu pada baris pertama, dan **kota asal** kamu pada baris kedua.
2. Tambahkan sebuah **komentar** di atas fungsi `main()` yang menjelaskan tujuan dari program tersebut.

---

## B. Tantangan Mandiri

1. Buatlah program C yang menampilkan bentuk kotak sederhana menggunakan karakter bintang (`*`) dan fungsi `printf()`, seperti contoh berikut:

```text
*****
*   *
*****
```

2. Modifikasi program pada Tantangan 1 agar di bagian bawah kotak terdapat teks **"Kotak Selesai"** yang dipisahkan oleh satu baris kosong.

---

## C. Pertanyaan Konsep

1. Mengapa sebuah file source code (`.c`) tidak bisa langsung dijalankan oleh pengguna biasa tanpa melalui proses kompilasi terlebih dahulu?
2. Apa yang akan terjadi jika kita menulis fungsi `printf("Belajar C");` di dalam `main()`, tetapi kita lupa menuliskan `#include <stdio.h>` di bagian atas program? Jelaskan alasannya!
3. Mengapa tanda titik koma (`;`) tidak diletakkan di akhir baris `int main()` atau `#include <stdio.h>`?

---

## D. Soal Analisis Kode

1. Perhatikan potongan kode berikut. Apa yang akan tampil di layar jika kode ini dijalankan? Jelaskan mengapa hasilnya demikian!

```c
#include <stdio.h>
int main() {
    printf("Satu");
    printf("Dua");
    printf("\nTiga");
    return 0;
}
```

2. Perhatikan kode berikut. Apakah kode ini akan berjalan normal atau gagal saat dikompilasi? Jelaskan alasannya!

```c
#include <stdio.h>
int main() {
    // printf("Halo C!");
    return 0;
}
```

---

## E. Soal Praktik

1. Tulislah kode lengkap program C dari awal (tanpa menyalin langsung tanpa berpikir) yang menampilkan **kartu identitas singkat** berisi:
   - Judul: `=== KARTU IDENTITAS ===`
   - Nama
   - Hobi

2. Buatlah program C yang menampilkan **3 kutipan motivasi favoritmu**, di mana setiap kutipan berada di baris yang berbeda, namun hanya menggunakan **satu kali pemanggilan fungsi `printf()`**. *(Petunjuk: ingat fungsi `\n`)*

---

## F. Soal Debugging

Temukan **3 kesalahan** pada kode berikut dan tuliskan versi kode yang sudah diperbaiki:

```c
include <stdio.h>

int Main() {
    printf("Semangat belajar bahasa C!")
    return 0;
}
```