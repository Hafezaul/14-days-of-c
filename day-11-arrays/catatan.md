# 11. Array dalam Bahasa C

Array adalah kumpulan elemen dengan tipe data yang sama, disimpan secara berurutan, dan diakses menggunakan satu nama serta indeks. Array memudahkan kita mengelola banyak data sejenis, misalnya nilai ujian siswa, tanpa membuat variabel terpisah untuk setiap nilai.

## Deklarasi Array

Deklarasi array menentukan tipe data elemen, nama array, dan kapasitasnya. Bentuk umumnya adalah `tipe_data nama_array[ukuran]`. Sebagai contoh, `int nilai[5]` menyediakan lima elemen bertipe `int`, sedangkan `double suhu[7]` menyediakan tujuh elemen bertipe `double`.

## Inisialisasi Array

Nilai awal array dapat diberikan saat deklarasi menggunakan kurung kurawal. Semua elemen dapat diisi sekaligus. Jika hanya sebagian elemen yang diberi nilai, elemen sisanya diinisialisasi menjadi nol. Ukuran array juga dapat ditentukan otomatis dari banyaknya nilai awal.

## Indeks Array

Indeks menunjukkan posisi elemen dan selalu dimulai dari nol. Karena itu, array berukuran lima memiliki indeks valid dari `0` sampai `4`; indeks terakhir selalu `ukuran - 1`.

Indeks nol sesuai dengan posisi elemen pertama atau offset nol dari alamat awal array. Elemen berikutnya berada sejauh satu elemen dari alamat awal dan memiliki indeks `1`, dan seterusnya.

## Mengakses dan Mengubah Elemen

Gunakan tanda kurung siku dan indeks untuk membaca atau mengubah elemen, misalnya `data[0]` untuk elemen pertama dan `data[1] = 25` untuk mengganti elemen kedua. Pastikan indeks yang digunakan berada dalam rentang valid.

## Menelusuri Array dengan Loop

Traversal adalah proses mengunjungi elemen array satu per satu. Perulangan `for` umum digunakan dengan indeks dimulai dari `0` dan kondisi `i < ukuran`. Dengan batas tersebut, loop berhenti sebelum mencoba mengakses indeks di luar array.

## Menghitung Jumlah dan Rata-Rata

Untuk menghitung jumlah, siapkan variabel akumulator bernilai nol, lalu tambahkan setiap elemen selama traversal. Rata-rata diperoleh dengan membagi jumlah dengan banyaknya elemen. Jika datanya bertipe bilangan bulat, konversikan jumlah ke `double` sebelum pembagian agar bagian desimal tidak terpotong.

## Mencari Nilai Maksimum dan Minimum

Inisialisasikan nilai maksimum dan minimum dengan elemen pertama, bukan angka nol. Cara ini tetap benar ketika seluruh data bernilai negatif atau seluruh data bernilai positif. Bandingkan elemen berikutnya dengan nilai maksimum dan minimum, lalu perbarui nilai yang sesuai.

## Array sebagai Parameter Fungsi

Saat array diteruskan ke fungsi, fungsi dapat mengakses elemen array yang sama; seluruh array tidak disalin sebagai parameter biasa. Ukuran array tidak otomatis tersedia di fungsi, sehingga kirimkan jumlah elemen sebagai parameter terpisah. Gunakan parameter berjenis `const` jika fungsi hanya perlu membaca elemen.

## Array Dua Dimensi

Array dua dimensi dapat dipahami sebagai tabel yang memiliki baris dan kolom. Elemen diakses dengan dua indeks, yaitu `[baris][kolom]`. Nested loop dapat menelusurinya: loop luar mengatur baris, sedangkan loop dalam mengatur kolom.

## Batas Array dan Kesalahan Indeks

C tidak memeriksa batas indeks array secara otomatis. Mengakses indeks negatif atau indeks yang sama dengan atau lebih besar dari ukuran array menghasilkan *undefined behavior*, yang dapat menyebabkan nilai tidak valid, kerusakan data, atau program berhenti.

Kesalahan *off-by-one* sering terjadi ketika kondisi loop memakai `i <= ukuran`. Untuk array berukuran lima, indeks `5` tidak valid; gunakan `i < ukuran` agar indeks yang diakses hanya `0` sampai `4`.

## Program Praktik

Program pada [day-11.c](./day-11.c) meminta nilai dari beberapa siswa, menampilkan nilai beserta indeksnya, lalu menghitung rata-rata dan nilai tertinggi. Program tersebut menggabungkan deklarasi array, input, traversal, dan penggunaan fungsi.
