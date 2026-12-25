8. # Konsep `while`

`while` loop adalah struktur perulangan berbasis kondisi yang mengevaluasi syarat terlebih dahulu sebelum menjalankan blok kode di dalamnya. Selama ekspresi kondisi bernilai benar (true / bukan nol), blok kode akan terus diulang. Perulangan baru berhenti ketika kondisi bernilai salah (false / 0) atau dihentikan secara eksplisit oleh kendali di dalam loop.

# Struktur while

```c
while (kondisi) {
    // blok kode yang diulang selama kondisi bernilai benar
}
```

Berbeda dari `for (inisialisasi; kondisi; update)` yang menyatukan tiga bagian di kepala loop, `while` hanya menuliskan kondisi di tanda kurung. Inisialisasi biasanya dilakukan sebelum `while`, dan pembaruan variabel kondisi dilakukan di dalam tubuh `{ ... }`.

## Cara Kerja Kondisi Perulangan

Alur eksekusi `while` pada setiap putaran:

1. Evaluasi kondisi sebelum masuk ke tubuh loop (termasuk sebelum iterasi pertama).
2. Jika kondisi bernilai benar (bukan 0), eksekusi seluruh pernyataan di dalam `{ ... }`.
3. Setelah akhir blok `{ ... }`, kembali ke langkah 1 untuk mengevaluasi ulang kondisi.
4. Jika kondisi bernilai salah (0), kondisi berhenti terpenuhi: blok `{ ... }` dilewati dan program melanjutkan ke baris kode setelah `while`.

Konsekuensinya: jika sejak awal kondisi sudah bernilai salah (0), tubuh `while` tidak akan dijalankan sama sekali (0 iterasi).

## Struktur do-while

```c
do {
    // blok kode yang dijalankan minimal satu kali
} while (kondisi);
```

Perhatikan dua ciri khas `do-while`:

- Kondisi diperiksa setelah blok kode di dalam `do { ... }` selesai dieksekusi.
- Terdapat tanda titik koma `;` tepat setelah `while (kondisi);`.

## Perbedaan while dan do-while

- **Waktu pengecekan kondisi:** `while` mengecek kondisi di awal (pre-test loop), sedangkan `do-while` mengecek kondisi di akhir (post-test loop).
- **Jumlah eksekusi minimal:** `while` bisa berjalan 0 kali jika kondisi awal sudah salah; `do-while` selalu menjalankan tubuh loop minimal 1 kali sebelum kondisi berhenti diperiksa.

## Kapan Menggunakan while

`while` sangat tepat digunakan ketika jumlah iterasi belum diketahui pasti sejak awal dan bergantung pada tercapainya suatu kondisi saat program berjalan—misalnya membaca input hingga pengguna memasukkan nilai sentinel/keluar, menunggu nilai mencapai batas tertentu, atau memproses data sampai kondisi habis terpenuhi.

## Perulangan Berdasarkan Input Pengguna

Dalam program interaktif, pengguna sering memasukkan data yang tidak bisa ditebak jumlahnya terlebih dahulu. Dengan `while` atau `do-while`, kita bisa terus meminta input selama data belum valid atau selama pengguna belum memilih berhenti.

- Gunakan `while` jika validasi/pemeriksaan dilakukan sebelum iterasi berikutnya berjalan.
- Gunakan `do-while` jika prompt/tampilan minimal harus muncul sekali dulu baru dicek apakah perlu diulang.

## Penggunaan break dan continue sebagai Pengenalan

Di dalam perulangan (termasuk `while` dan `do-while`), `break` dan `continue` mengatur alur eksekusi di dalam tubuh loop:

- **`break`:** langsung menghentikan perulangan sepenuhnya dan melompat ke pernyataan setelah blok loop, meskipun kondisi `while` masih bernilai benar.
- **`continue`:** melewati sisa pernyataan di bawahnya pada iterasi saat ini dan langsung melompat ke tahap evaluasi kondisi perulangan berikutnya. (Hati-hati: pada `while`, jika pembaruan variabel kondisi diletakkan setelah `continue`, pembaruan tersebut bisa terlewati!)

## Infinite Loop

Infinite loop (perulangan tak berujung) terjadi ketika kondisi berhenti tidak pernah tercapai (kondisi selalu bernilai benar / bukan nol). Contoh umum:

- Menulis `while (1)` tanpa kondisi keluar di dalamnya.
- Kondisi yang sejak awal dan seterusnya bernilai benar, misalnya `while (x > 0)` dengan nilai `x` yang terus bertambah (`x++`) alih-alih mendekati batas berhenti.

## Kesalahan Update Variabel Kondisi

Kesalahan umum yang sering memicu bug logika atau infinite loop:

- Lupa memperbarui variabel kondisi di dalam tubuh `while` atau `do-while`, sehingga nilai variabel tetap dan kondisi tidak pernah berubah menjadi salah.
- Arah update terbalik dari kondisi berhenti (misalnya kondisi ingin mencapai `i <= 10`, tetapi variabel `i` justru dikurangi `i--` dari nilai kecil).
- Update berada setelah `continue`, sehingga pada kasus tertentu variabel tidak ter-update sebelum pengecekan kondisi berikutnya.
- Salah menuliskan titik koma `;` langsung setelah `while (kondisi);`, yang membuat loop kosong berjalan sendiri dan blok `{ ... }` di bawahnya hanya dieksekusi sekali setelah loop selesai.