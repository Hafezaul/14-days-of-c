# 7. For Loop dalam bahasa C 

## Pengertian Loop 

Perulangan (looping) adalah mekanisme untuk mengeksekusi satu atau beberapa pernyataan secara berulang selama suatu kondisi bernilai benar (true / bukan nol), hingga kondisi tersebut menjadi salah (false / 0).

## Mengapa Loop Perlu Di Gunakan 

Tanpa perulangan, jika ingin mencetak angka 1 sampai 100 atau menjumlahkan data berulang kali maka akita harus menulis baris kode yang sama berkali-kali. Perulangan membuat kode lebih ringkas, mudah dirawat, mengurangi risiko salah ketik, dan memungkinkan jumlah eksekusi menyesuaikan kondisi atau input (seperti batas N).

## Struktur `for`

`for` loop sangat cocok digunakan ketika jumlah iterasi sudah diketahui atau memiliki batas awal, kondisi berhenti, dan langkah perubahan yang jelas.

```C 
for (inisialisasi; kondisi; update) {
    // blok kode yang diulang
}
```

- Inisialisasi 
Inisialisasi adalah bagian pertama yang dijalankan hanya sekali tepat sebelum perulangan dimulai. Biasanya digunakan untuk mendeklarasikan atau memberi nilai awal pada variabel penghitung (loop counter), misalnya `int i = 1;`.

- Kondisi
Kondisi adalah ekspresi logika/perbandingan yang dievaluasi sebelum setiap iterasi dijalankan (termasuk iterasi pertama). Jika kondisi bernilai benar (bukan nol), tubuh loop dijalankan; jika bernilai salah (0), perulangan berhenti dan keluar dari blok `for`.

- Update atau Incremeent 
Update (sering berupa increment seperti `i++` atau `i += 2`, maupun decrement seperti `i--`) dijalankan setelah blok kode di dalam loop selesai pada satu iterasi, tepat sebelum kondisi dicek kembali untuk iterasi berikutnya.

## Cara Kerja `for`

1. Jalankan inisialisasi (1 kali saja di awal).
2. Evaluasi kondisi. Jika salah (0), langsung keluar dari loop.
3. Jika benar (bukan 0), jalankan blok kode di dalam { ... }.
4. Jalankan update (misalnya `i++`).
5. Kembali ke langkah 2 (cek ulang kondisi).

## Cara Menghitung `for`

Untuk mengetahui berapa kali tubuh loop dijalankan (jumlah iterasi):

- Jika mulai dari `i = 1` hingga `i <= 10` dengan `i++`, jumlah iterasinya adalah $10 - 1 + 1 = 10$ kali.
- Jika mulai dari `i = 0` hingga `i < 5` dengan `i++`, jumlah iterasinya adalah $5 - 0 = 5$ kali.
- Jika langkahnya `i += 2` dari 2 sampai 10 inklusif, nilai `i` yang memenuhi kondisi adalah 2, 4, 6, 8, 10 (5 iterasi).

## Penggunaan Penjumlahan `for`

Untuk menghitung total atau akumulasi (misalnya jumlah angka 1 sampai N), kita menyiapkan variabel akumulator (misalnya `int total = 0;`) sebelum loop, lalu pada setiap iterasi menambahkan nilai saat ini (`total += i;`). Inisialisasi 0 penting agar penjumlahan tidak dimulai dari nilai sampah (garbage value).

## Infinite Loop dan Kesalahan Umum 

**Infinite loop (loop tak berujung):** Terjadi jika kondisi selalu bernilai benar, misalnya kondisi yang tidak pernah menjadi salah (`i >= 1` dengan `i++`), update yang terbalik arahnya dari kondisi, atau lupa memperbarui variabel kondisi.

**Kesalahan umum lainnya:**

- **Off-by-one error:** Menggunakan `<` alih-alih `<=` (atau sebaliknya), sehingga kurang atau kelebihan 1 iterasi.

- **Menaruh titik koma `;` setelah `for (...)`:** `for (int i = 0; i < 5; i++); { ... }` membuat tubuh kosong menjadi isi loop, dan blok `{ ... }` hanya berjalan sekali setelah loop selesai.

- **Lupa menginisialisasi variabel total/akumulator:** `int total;` tanpa `= 0` menyebabkan hasil penjumlahan tidak terduga.

- **Mengubah variabel loop secara tidak sengaja di dalam tubuh loop:** Bisa mengacaukan urutan atau jumlah iterasi.