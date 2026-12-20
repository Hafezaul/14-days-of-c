# A. Latihan Input-Output Dasar (2 Soal)

Buat program yang meminta pengguna memasukkan tahun lahir (`int`), lalu tampilkan kembali dengan format: `Tahun lahir Anda adalah: [tahun].`

Buat program yang meminta pengguna memasukkan inisial nama (`char`), lalu tampilkan kembali dengan kalimat: `Inisial nama Anda: [inisial].`

---

# B. Tantangan Mandiri (2 Soal)

Buat program yang meminta pengguna memasukkan 2 bilangan bulat sekaligus dalam satu baris input (menggunakan satu `scanf()`), lalu tampilkan kembali kedua bilangan tersebut yang dipisahkan oleh karakter tab (`\t`).

Buat program yang meminta pengguna memasukkan suhu tubuh (`float`) dan golongan darah (`char`, satu huruf seperti `'O'` atau `'A'`), lalu tampilkan keduanya dengan rapi dalam baris terpisah. *(Hati-hati dengan jebakan tombol Enter saat membaca char!)*

---

# C. Pertanyaan Konsep (3 Soal)

1. Mengapa fungsi `scanf()` membutuhkan operator `&` di depan nama variabel `int`, `float`, `double`, dan `char`, sedangkan `printf()` tidak?

2. Apa perbedaan fungsi `\n` dan `\t` pada `printf()`?

3. Apa yang akan terjadi jika pengguna mengetik `"Andi Wijaya"` saat program menjalankan `scanf("%s", nama);`? Jelaskan mengapa!

---

# D. Analisis Kode (2 Soal)

Perhatikan potongan kode berikut. Apakah kode ini aman atau bermasalah saat membaca input? Jelaskan!

```c
double saldo;
printf("Masukkan saldo: ");
scanf("%f", &saldo);
```

Apa yang mungkin terjadi saat kode berikut dijalankan ketika pengguna mengetik `18` lalu menekan tombol Enter?

```c
int umur;
char kode;
scanf("%d", &umur);
scanf("%c", &kode);
```

---

# E. Praktik (2 Soal)

Tulislah program lengkap **Form Pendaftaran Sederhana** yang meminta:

- Umur (`int`)
- Berat badan (`float`)
- Indeks Prestasi (`double`)
- Jenis kelamin (`char`: `'L'` atau `'P'`)

Lalu tampilkan seluruh datanya dalam format yang rapi menggunakan `\n` dan `\t`.

Buat program yang meminta pengguna memasukkan harga barang (`double`) dan jumlah beli (`int`) dalam satu kali panggilan `scanf()`, lalu tampilkan kembali kedua data tersebut ke layar.

---

# F. Debugging (1 Soal)

Temukan **4 kesalahan** pada program berikut dan tuliskan versi perbaikannya:

```c
#include <stdio.h>

int main() {
    int umur;
    double nilai;
    char grade;

    printf("Masukkan umur: ");
    scanf("%d", umur);

    printf("Masukkan nilai: ");
    scanf("%f\n", &nilai);

    printf("Masukkan grade: ");
    scanf("%c", &grade);

    printf("Umur: %d\tNilai: %.2lf\tGrade: %c\n", &umur, nilai, grade);
    return 0;
}
```