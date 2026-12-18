# 1. Pengertian dan Sejarah Singkat Bahasa C

Bahasa C merupakan bahasa tingkat menengah (_middle-level language_) yang dikembangkan oleh Dennis Ritchie pada tahun 1972 di Bell Labs. Awalnya, C diciptakan untuk membangun ulang sistem operasi UNIX agar lebih portabel dan efisien.

> **Mengapa disebut "tingkat menengah"?** Karena C menggabungkan akses level rendah (pointer, manajemen memori manual) dengan abstraksi level tinggi, sehingga fleksibel sekaligus efisien.

## Kegunaan dan Karakteristik Bahasa C
Ada alasan mengapa bahasa yang sudah berusia lebih dari 50 tahun ini masih sangat relevan untuk dipelajari saat ini:

1. **Cepat dan efisien** — Kode C dikompilasi menjadi kode mesin yang sangat dekat dengan bahasa mesin, sehingga eksekusinya sangat cepat.
2. **Fondasi bahasa modern** — Sintaks bahasa C menjadi inspirasi utama bagi bahasa lain seperti C++, Java, C#, PHP, hingga JavaScript.
3. **Penggunaan luas** — Banyak digunakan untuk membuat kernel sistem operasi (Windows, Linux, macOS), *embedded systems*, *game engine*, hingga database. 

## Pengertian Compiler dan Proses Kompilasi
Pada dasarnya, komputer tidak memahami kode sumber yang kita tulis secara langsung. Komputer hanya mengenal angka biner 0 dan 1. Compiler dan proses kompilasi berfungsi mengubah kode sumber menjadi bentuk yang dapat dipahami dan dijalankan oleh komputer.

**Compiler** adalah program penerjemah yang mengubah kode yang ditulis menjadi bahasa mesin atau kode yang dapat dipahami oleh komputer.

**Proses kompilasi** adalah rangkaian langkah penerjemahan tersebut, termasuk pemeriksaan kesalahan tata bahasa (_syntax error_) sebelum program dijalankan.

## Tahapan Proses Kompilasi 

| Tahap | Fungsi |
|---|---|
| **Preprocessing** | Memproses `#include`, `#define`, dan komentar |
| **Kompilasi** | Mengubah kode C menjadi bahasa assembly |
| **Assembling** | Mengubah assembly menjadi *object code* (`.o`) |
| **Linking** | Menggabungkan *object code* + library menjadi *executable* |

## Perbedaan _Source Code_, Compiler, dan _Executable_

**Analogi: Memasak**

Bayangkan jika kamu menulis resep di atas kertas (_source code_). Kemudian, koki (_compiler_) membaca resep itu, mengecek bahan, dan memasak hidangan (_executable_) yang siap disantap.

Secara teknis, _source code_ adalah teks program yang ditulis dengan ekstensi `.c`, misalnya `halo.c`. Compiler adalah penerjemah, sedangkan _executable_ adalah hasil program yang dapat dijalankan langsung oleh sistem operasi, misalnya `halo.exe` di Windows.

# 2. Anatomi Program C
Lihat pseudocode (_algoritma_ dalam bahasa sehari-hari):

```
MULAI PROGRAM
    Panggil alat bantu untuk menampilkan teks ke layar
    Tampilkan tulisan "Halo Dunia!" ke layar
    Akhir program dengan status sukses
SELESAI PROGRAM
```

Sekarang, mari terjemahkan pseudocode tersebut ke dalam bahasa C (demonstrasi program Hello World):

```C
// Program pertama saya dalam bahasa C
#include <stdio.h>

int main() {
    printf("Halo Dunia!\n"); // Menampilkan teks ke layar
    return 0; // Akhir program dengan status sukses
}
```

## Penjelasan Setiap Baris & Konsep Wajib:
1. `// Program pertama saya...` (Komentar):
Catatan untuk manusia yang membaca kode. Baris ini diabaikan total oleh compiler. Gunakan // untuk komentar satu baris, atau `/* ... */` untuk banyak baris.

2. `#include <stdio.h>` (Header File):

- `stdio.h` (Standard Input Output Header) adalah pustaka bawaan C yang berisi alat-alat untuk urusan input (keyboard) dan output (layar).
- `#include` adalah perintah untuk meminjam isi file tersebut. Tanpa baris ini, C tidak akan tahu cara kerja perintah `printf`.

3. `int main()` (Fungsi Utama):

- Ini adalah pintu gerbang utama program C. Saat program dijalankan, komputer selalu mencari `main()` terlebih dahulu untuk mulai bekerja.
- Kurung kurawal `{` dan `}` menandai batas awal dan batas akhir dari tubuh fungsi main().

4. `printf("Halo Dunia!\n");` (Statement & Fungsi Output):

- `printf()` adalah fungsi dari `stdio.h` untuk mencetak teks di dalam tanda kutip ke layar. Karakter `\n` berfungsi membuat baris baru (Enter).
- Statement adalah satu baris perintah utuh yang melakukan aksi.
- Tanda Titik Koma (`;`): Dalam bahasa C, `;` berfungsi seperti tanda titik (`.`) di akhir kalimat bahasa Indonesia. Ia memberi tahu compiler bahwa satu perintah telah selesai.

5. `return 0;` (Status Keluar Program):

- Mengirimkan sinyal angka `0` kembali ke sistem operasi. Dalam dunia pemrograman, angka `0` adalah kode standar yang berarti: "Program berjalan lancar dan selesai tanpa error."


## Kesalahan Umum Pemula & Cara Memperbaikinya

1. Lupa Tanda Titik Koma (;)

- Salah: `printf("Halo")`
- Pesan Error: `expected ';' before 'return'`
- Perbaikan: Tambahkan `;` di akhir baris: `printf("Halo");`

2. Salah Kapitalisasi (Case-Sensitive)

- Bahasa C membedakan huruf besar dan kecil. `Printf` atau `MAIN` akan dianggap error.
- Perbaikan: Selalu gunakan huruf kecil untuk `int`, `main`, `printf`, dan `return`.

3. Lupa Menutup Tanda Kutip `"` atau Kurung Kurawal `}`

- Salah: `printf("Halo);`

- Perbaikan: Pastikan setiap tanda pembuka memiliki pasangan penutup yang sesuai.