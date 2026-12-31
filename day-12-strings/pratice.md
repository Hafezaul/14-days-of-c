## Latihan String

Kerjakan semua soal terlebih dahulu sebelum melihat atau meminta pembahasan.

## Latihan String Dasar

- Tuliskan deklarasi array `char` yang aman untuk menyimpan kata `"Belajar"` beserta null terminator-nya, lalu gambarkan indeks dan isi setiap elemennya.
- Jelaskan langkah membaca satu kalimat ber-spasi, misalnya `"Pemrograman Bahasa C"`, ke dalam buffer `char kalimat[60]` menggunakan `fgets()` agar tidak terjadi *buffer overflow*.

## Tantangan Manipulasi String

- Rancang langkah atau potongan kode untuk menyalin string `"Teknik"` ke dalam buffer tujuan dan menggabungkannya dengan `" Informatika"` menjadi `"Teknik Informatika"`. Pastikan kapasitas buffer tujuan mencukupi.
- Rancang alur pengecekan menggunakan `strcmp()` untuk memeriksa apakah input kata sandi atau kode pengguna sama persis dengan `"RAHASIA"`.

## Pertanyaan Konsep

- Apa perbedaan mendasar antara karakter tunggal (`'x'`) dan string (`"x"`), serta bagaimana null terminator (`'\0'`) bekerja di memori?
- Mengapa `scanf("%s", ...)` tidak cocok untuk membaca kalimat berspasi, dan mengapa membaca string tanpa batas ukuran berisiko menimbulkan *buffer overflow*?
- Mengapa membandingkan dua string di C tidak cukup dilakukan dengan operator `==`? Apa arti nilai kembalian `0`, negatif, dan positif pada `strcmp()`?

## Analisis Kode

Prediksikan keluaran atau perilaku setiap program sebelum dijalankan, lalu jelaskan alasannya.

```c
#include <stdio.h>
#include <string.h>

int main(void) {
    char a[10] = "Apel";
    char b[10] = "Apel";
    printf("strlen(a) = %zu\n", strlen(a));
    if (a == b) {
        printf("Sama\n");
    } else {
        printf("Berbeda\n");
    }
    return 0;
}
```

```c
#include <stdio.h>
#include <string.h>

int main(void) {
    char hasil[20] = "Hari ";
    strcat(hasil, "12");
    printf("%s\n", hasil);
    return 0;
}
```

## Praktik

- Tuliskan program C lengkap yang meminta nama depan dan nama belakang (masing-masing menggunakan `fgets()` dengan buffer aman), menggabungkannya menjadi nama lengkap dengan spasi di tengah pada buffer yang cukup besar, lalu menampilkan nama lengkap serta panjang karakternya.
- Tuliskan program C lengkap yang meminta pengguna memasukkan sebuah kata atau teks menggunakan `fgets()`, lalu membandingkannya dengan kata `"Halo"` menggunakan `strcmp()` dan menampilkan pesan yang sesuai.

## Debugging

Temukan kesalahan keamanan dan manipulasi string pada kode di bawah ini, jelaskan penyebabnya, lalu tuliskan versi perbaikan yang aman tanpa `gets()` dan tanpa *buffer overflow*.

```c
#include <stdio.h>
#include <string.h>

int main(void) {
    char kecil[6];
    char besar[30] = "Selamat Datang di C";
    strcpy(kecil, besar);
    printf("%s\n", kecil);
    return 0;
}
```