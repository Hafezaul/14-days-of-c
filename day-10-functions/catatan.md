# 10. Function dalam bahasa C 

Fungsi (function) adalah blok kode terpisah yang diberi nama dan dirancang untuk menjalankan tugas tertentu. Sejak Hari 01, kamu sebenarnya sudah memakai fungsi seperti `printf()`, `scanf()`, dan `main()`. Selain memakai fungsi bawaan, kita juga bisa membuat fungsi sendiri (user-defined function).

# Mengapa Fungsi Dibutuhkan

## Menghindari Duplikasi Kode (DRY — Don't Repeat Yourself)

Jika suatu logika dipakai berulang kali (misalnya menghitung diskon atau mencetak header), cukup tulis satu fungsi lalu panggil berkali-kali.

## Modularitas & Keterbacaan

Program besar dipecah menjadi bagian-bagian kecil yang fokus pada satu tugas sehingga lebih mudah dibaca dan dipahami.

## Kemudahan Debugging dan Perawatan

Jika ada bug atau perubahan aturan (misalnya cara menghitung pajak), kita cukup memperbaikinya di satu fungsi saja.

# Function Declaration atau Prototype

Function declaration (sering disebut function prototype) adalah pernyataan awal yang memberi tahu compiler tentang nama fungsi, tipe nilai kembali (return type), dan tipe parameter sebelum fungsi tersebut dipanggil atau didefinisikan—biasanya diletakkan di bagian atas file (setelah `#include` dan sebelum `main()`), diakhiri titik koma (`;`).

```c
int tambah(int a, int b); // Prototype: memberi tahu compiler sebelum main()
```

# Function Definition

Function definition adalah implementasi lengkap dari fungsi yang berisi header fungsi dan tubuh kode (`{ ... }`) yang menjelaskan langkah-langkah eksekusi fungsinya.

```c
int tambah(int a, int b) {
    int hasil = a + b;
    return hasil;
}
```

# Function Call

Function call adalah perintah untuk menjalankan fungsi dengan menyebutkan namanya diikuti tanda kurung (`...`) beserta nilai argument (jika ada). Saat fungsi dipanggil, alur eksekusi melompat ke tubuh fungsi tersebut.

```c
int total = tambah(4, 6); // Memanggil fungsi 'tambah' dengan argument 4 dan 6
```

# Parameter dan Argument

**Parameter:** Variabel penampung yang ditulis pada definisi/deklarasi fungsi untuk menerima nilai masuk (contoh: `int a, int b` pada `int tambah(int a, int b)`).

**Argument:** Nilai atau ekspresi nyata yang dikirimkan saat memanggil fungsi (contoh: `4` dan `6` pada `tambah(4, 6)`).

Pada pass-by-value standar di C, nilai argument disalin ke variabel parameter.

# Return Value

Return value adalah nilai hasil akhir yang dikirimkan kembali oleh fungsi ke pemanggilnya menggunakan pernyataan `return ...;`. Tipe data nilai yang dikembalikan harus sesuai dengan return type fungsi tersebut (misalnya fungsi bertipe `int` mengembalikan nilai bertipe `int`, fungsi bertipe `double` mengembalikan `double`). Saat `return` dieksekusi, fungsi langsung berakhir dan mengembalikan kendali ke pemanggil.

# Fungsi void

Fungsi dengan return type `void` adalah fungsi yang tidak mengembalikan nilai ke pemanggilnya. Fungsi void sering dipakai untuk melakukan aksi seperti menampilkan teks ke layar, mencetak menu, atau memproses sesuatu tanpa perlu mengirim hasil balik. Pada fungsi void, `return;` opsional (bisa ditulis tanpa nilai untuk keluar lebih awal atau diabaikan di akhir blok).

```c
void sapaPengguna(void) {
    printf("Halo! Selamat datang di program.\n");
}
```

# Perbedaan Fungsi dengan dan Tanpa Parameter

| Aspek | Fungsi Tanpa Parameter | Fungsi dengan Parameter |
|---|---|---|
| Daftar parameter | Kosong atau ditulis `(void)` | Berisi satu atau lebih parameter, misal `(int x, double y)` |
| Input data ke fungsi | Tidak menerima data langsung lewat argumen pemanggilan | Menerima data spesifik yang dikirim saat fungsi dipanggil |
| Fleksibilitas | Cocok untuk tugas tetap/umum (misal cetak judul/menu) | Lebih fleksibel karena perilaku/hasilnya menyesuaikan input yang diberikan |

# Local Variable dan Global Variable

**Local variable:** Variabel yang dideklarasikan di dalam suatu fungsi atau blok `{ ... }`. Variabel ini hanya dikenal di dalam blok tempat ia dibuat dan nilainya tidak langsung terlihat di fungsi lain.

**Global variable:** Variabel yang dideklarasikan di luar semua fungsi (biasanya di bagian atas file). Variabel ini dapat diakses dari berbagai fungsi dalam file yang sama, tetapi penggunaannya perlu dibatasi karena nilai yang bisa diubah dari mana saja membuat alur program lebih sulit dilacak (side effect dan bug tersembunyi).

# Dasar Pemahaman Call Stack

Saat program berjalan, memori untuk pemanggilan fungsi dikelola menggunakan struktur call stack (tumpukan pemanggilan, prinsip Last-In, First-Out / LIFO):

- `main()` masuk ke stack terlebih dahulu saat program mulai.
- Ketika `main()` memanggil fungsi `A()`, stack frame untuk `A()` diletakkan di atas frame `main()`, menyimpan parameter dan variabel lokal milik `A()` serta alamat kembali ke `main()`.
- Jika `A()` memanggil `B()`, frame `B()` diletakkan di atas `A()`.
- Saat `B()` selesai (return), frame `B()` dihapus (pop) dari stack dan kontrol kembali ke `A()`; begitu seterusnya hingga `main()` selesai dan mengembalikan `0`.