# 12. Strings dalam bahasa C 

String adalah urutan karakter yang diakhiri oleh karakter khusus bernama *null terminator* (`'\0'`). Berbeda dengan bahasa yang memiliki tipe data string khusus, C merepresentasikan string sebagai array karakter yang berakhir dengan `'\0'`.

## Hubungan String dengan Array `char`

String disimpan di dalam array bertipe `char` yang menempati blok memori berurutan. Setiap elemen array menampung satu karakter, dan `'\0'` menandai tempat teks berakhir.

## Null Terminator

Null terminator (`'\0'`, karakter dengan nilai kode ASCII 0) adalah penanda wajib bahwa suatu deretan karakter merupakan string yang valid. Fungsi-fungsi string di C mengandalkan `'\0'` untuk mengetahui kapan harus berhenti membaca. Tanpa penanda ini, fungsi dapat terus membaca memori di luar teks yang dimaksud.

## Deklarasi dan Inisialisasi String

String dapat dideklarasikan dan diinisialisasi dengan string literal (petik ganda). Compiler menambahkan `'\0'` secara otomatis:

```c
char kota[10] = "Solo";
char sapa[] = "Halo";
```

Pada `kota`, elemen array berisi `'S'`, `'o'`, `'l'`, `'o'`, `'\0'`, dan ruang yang tersisa. Ukuran `sapa` ditentukan otomatis menjadi lima elemen: empat karakter dan satu null terminator.

String juga dapat diinisialisasi dengan daftar karakter (petik tunggal). Jika ditulis karakter per karakter, sertakan `'\0'` secara eksplisit:

```c
char huruf[4] = {'A', 'B', 'C', '\0'};
```

## Membaca String dengan `scanf()`

Gunakan format specifier `%s` untuk membaca kata dengan `scanf()`. Nama array `char` sudah mengarah ke alamat elemen pertamanya, sehingga operator `&` tidak diperlukan:

```c
char panggilan[20];
scanf("%19s", panggilan);
```

Batas lebar `%19s` menyisakan satu elemen untuk `'\0'` pada array berkapasitas 20.

## Keterbatasan `scanf("%s")`

`scanf("%s", ...)` berhenti saat menemui spasi atau whitespace. Jika pengguna mengetik `Budi Santoso`, yang dibaca hanya `Budi`.

Input juga harus dibatasi lebarnya. Penggunaan `scanf("%s", nama)` tanpa batas memungkinkan input melebihi kapasitas array dan menyebabkan *buffer overflow*.

## Membaca Baris dengan `fgets()`

Untuk membaca satu baris teks termasuk spasi dengan lebih aman, gunakan `fgets(nama_array, ukuran_array, stdin)` dari `<stdio.h>`. `fgets()` membaca hingga karakter newline (`'\n'`), EOF, atau sebanyak `ukuran_array - 1` karakter, lalu menambahkan `'\0'`.

Jika input muat, karakter `'\n'` sering ikut tersimpan sebelum `'\0'`. Perhatikan hal ini saat mengolah string berikutnya, misalnya ketika menghapus newline atau membandingkan string.

## Menampilkan String

String dapat ditampilkan menggunakan `printf("%s\n", teks)` atau `puts(teks)`. Dengan `%s`, `printf()` mencetak karakter mulai dari indeks 0 hingga menemukan `'\0'`.

## Library `<string.h>`

Header `<string.h>` menyediakan fungsi standar untuk mengukur, menyalin, menggabungkan, dan membandingkan string. Sertakan `#include <string.h>` di bagian atas program untuk menggunakannya.

## Fungsi String

- `strlen(s)` mengembalikan jumlah karakter dalam `s` sebelum `'\0'`; null terminator tidak dihitung. Nilai baliknya bertipe `size_t`, yang dapat dicetak dengan `%zu`.
- `strcpy(tujuan, sumber)` menyalin string sumber, termasuk `'\0'`, ke array tujuan. Kapasitas tujuan harus cukup untuk seluruh isi sumber beserta null terminator.
- `strcat(tujuan, sumber)` menempelkan string sumber pada akhir string tujuan, mulai dari `'\0'` milik tujuan, lalu menambahkan null terminator. Kapasitas tujuan harus mencukupi isi awal, isi sumber, dan `'\0'`.
- `strcmp(s1, s2)` membandingkan dua string secara leksikografis berdasarkan nilai karakter. Hasilnya `0` jika sama, negatif jika `s1` lebih kecil, dan positif jika `s1` lebih besar.

## Kapasitas Array dan Keamanan Buffer

Buffer adalah area memori penyimpanan sementara, dalam hal ini array `char`. Kapasitas buffer adalah jumlah total elemen yang dialokasikan untuk array.

Jika string memiliki panjang `k` karakter, kapasitas minimum array `char` adalah `k + 1` untuk menampung `'\0'`. Selalu pastikan jumlah karakter yang disalin atau digabungkan tidak melampaui kapasitas array tujuan. Menulis melewati batas buffer dapat menimpa memori di sekitarnya, memicu *undefined behavior*, merusak data lain, atau menyebabkan program berhenti.

## Kesalahan Umum dalam Manipulasi String

- Lupa menyisakan ruang untuk `'\0'`, misalnya `char kata[4] = "Halo";` yang membutuhkan lima elemen.
- Membandingkan string menggunakan `==`. Operator tersebut membandingkan alamat/pointer, bukan isi teks; gunakan `strcmp(str1, str2) == 0`.
- Menggunakan `strcpy()` atau `strcat()` pada buffer yang terlalu kecil sehingga terjadi *buffer overflow*.
- Menggunakan `gets()`, yang tidak membatasi jumlah karakter dan telah dihapus dari standar C modern. Jangan gunakan `gets()`; gunakan `fgets()` dengan ukuran buffer yang jelas.
- Mengabaikan `'\n'` yang mungkin tersimpan oleh `fgets()` saat membandingkan atau menggabungkan string.

## Karakter Tunggal dan String

Karakter tunggal (`char`) menyimpan satu simbol menggunakan petik tunggal, misalnya `'A'`. Karakter tunggal tidak memerlukan `'\0'`.

String menggunakan rangkaian karakter dalam array `char` dan ditulis dengan petik ganda, misalnya `"A"` atau `"Budi"`. String `"A"` terdiri dari dua elemen: `'A'` dan `'\0'`.

## Ilustrasi String dalam Memori

Misalkan dideklarasikan `char nama[6] = "Budi";`. Kapasitas buffer adalah enam byte:

```text
Indeks memori: [0]   [1]   [2]   [3]   [4]    [5]
Isi blok:      'B'   'u'   'd'   'i'   '\0'   ...
Keterangan:    huruf huruf huruf huruf akhir  sisa kapasitas
                                      string  buffer
```

`strlen(nama)` bernilai 4 karena hanya menghitung `'B'`, `'u'`, `'d'`, dan `'i'` sampai menemukan `'\0'` pada indeks 4. Kapasitas array adalah 6, sehingga indeks 5 masih tersedia.