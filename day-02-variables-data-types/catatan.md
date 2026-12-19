# 2. Variables & Data Types

## Pengertian Variabel 

Secara sederhananya variabel adalah tempat atau wadah dari penyimpanan sementara di dalam memori komputer(RAM) tang memiliki nama untuk menapung sebuah nilai. Analogi singkatnya, bayangkan kamu mempunyai kardus kotak yang diberi label nama pada bagian luarnya. Label tersebut ada variabel sedangkan barang yang dimasukkan ke dalamnya adalah nilai(data). Nilai di dalam kotak ini dapat di ubah-ubah selama program berjalan. 

## Deklarasi, Inisialiasi dan Assignment 

Dalam bahasa C, terdapat 3 istilah penting terkait pengelolaan variabel : 

1. Deklarasi : Proses memberi tahu compiler bahwa kita akan menggunakan sebuah varibael dengan nama dan tipe data tertentu. 

2. Inisialisasi : Proses memberikan nilai awal pada variabel tepat saat variabel tersebut di deklarasikan. 

3. Assignment (Penugasan) : Proses memasukkan atau mengubah nilai pada variabel yang sudah di deklarasikan sebelumnya menggunakan operator sama dengan (`=`)

Contoh kode perbandingan : 

```c
int umur;          // Deklarasi (membuat kotak bernama 'umur')
int tahun = 2026;  // Inisialisasi (membuat kotak 'tahun' sekaligus diisi 2026)
umur = 18;         // Assignment (mengisi nilai 18 ke kotak 'umur' yang sudah ada)
umur = 19;         // Assignment ulang (nilai 18 digantikan dengan 19)
```

## Aturan Penamaan Variabel (Identifier)

Nama variabel (identifier) tidak boleh di tulis sembarangan. Ada aturan baki dalam bahasa C : 

1. Hanya boleh terdiri dari huruf (`a-z`, `A-Z`), angka (`0-9`), dan garis bawah (`_`).

2. Karakter pertama tidak boleh berupa angka (contoh salah: `2angka`; contoh benar: `angka2`).

3. Tidak boleh mengandung spasi (gunakan garis bawah seperti `nilai_ujian` atau gaya camelCase seperti `nilaiUjian`).

4. Tidak boleh menggunakan kata kunci (keyword) milik bahasa C, seperti `int`, `return`, `float`, `main`, dan sebagainya.

5. Bersifat case-sensitive (membedakan huruf besar dan kecil). Variabel `umur` dan `Umur` dianggap sebagai dua variabel yang berbeda.

## Tipe Data dalam C

Bahasa C mewajibkan kita menentukan jenis data yang akan disimpan agar komputer tahu berapa besar ruang memori yang harus disediakan.

| Tipe Data | Kegunaan / Jenis Data | Format Specifier (printf) | Contoh Nilai |
|-----------|----------------------|---------------------------|--------------|
| `int` | Bilangan bulat (tanpa koma), positif maupun negatif | `%d` atau `%i` | 10, -5, 2026 |
| `float` | Bilangan desimal (berkoma) dengan presisi tunggal | `%f` | 3.14f, 170.5 |
| `double` | Bilangan desimal dengan presisi ganda (lebih akurat) | `%lf` (atau `%f` di printf) | 3.1415926535 |
| `char` | Satu karakter tunggal (huruf, angka, atau simbol) | `%c` | 'A', '9', '?' |

## Penjelasan Setiap Tipe Data

### `int` (Integer)
Digunakan untuk data berupa hitungan pasti atau bilangan bulat. Contohnya jumlah barang, umur, atau tahun lahir.

### `float` (Floating-point)
Digunakan untuk bilangan pecahan/desimal dengan tingkat ketelitian standar (sekitar 6–7 digit di belakang koma). Umumnya berukuran 4 byte di memori.

### `double` (Double-precision)
Sama seperti `float`, tetapi menyediakan ruang memori dua kali lebih besar (umumnya 8 byte). Mampu menyimpan hingga 15–16 digit presisi di belakang koma, sehingga cocok untuk perhitungan ilmiah atau keuangan yang menuntut ketelitian tinggi.

### `char` (Character)
Digunakan untuk menyimpan tepat satu karakter. Nilainya wajib diapit oleh tanda petik tunggal (`'...'`), bukan petik ganda (`"..."`). Umumnya berukuran 1 byte.

## Konsep Nilai dan Penyimpanan Data 

Saat Anda menulis `int nilai = 90;`, komputer mencari blok memori kosong berukuran sesuai tipe int, lalu menyimpan representasi biner dari angka `90` di alamat memori tersebut. Jika Anda memasukkan data yang tidak sesuai (misalnya menyimpan `12.75` ke dalam `int`), maka bagian `.75` akan dipotong (truncated) sehingga yang tersimpan hanyalah `12`.

## Pengenalan Konversi Tipe Data (Type Casting)

Type casting adalah proses mengubah nilai dari satu tipe data ke tipe data lain secara sementara saat program berjalan.

- Sintaks: (tipe_data_tujuan) nilai_atau_variabel

Contoh: 
```C
int a = 5;
int b = 2;
float hasil = (float) a / b; // Mengubah 'a' menjadi float sementara agar hasilnya 2.5, bukan 2
```