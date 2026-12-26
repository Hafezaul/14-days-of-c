# 9. Pengertian Nested Loop

Nested loop (perulangan bersarang) adalah perulangan yang berada di dalam tubuh (body) perulangan lainnya. Struktur ini sangat berguna ketika kita perlu memproses struktur berulang dua tingkat—seperti baris dan kolom, tabel, matriks, atau pola gambar berbasis karakter.

## Konsep Loop di Dalam Loop

Bayangkan sebuah jam dinding: jarum jam bergerak satu langkah (outer loop), dan selama satu langkah jarum jam tersebut, jarum menit berputar penuh (inner loop). Setiap kali outer loop menjalankan satu putaran, inner loop dapat berjalan berkali-kali hingga selesai sebelum outer loop melangkah ke putaran berikutnya.

## Hubungan Outer Loop dan Inner Loop

Outer loop (loop luar) biasanya mengendalikan tingkat/dimensi luar (misalnya jumlah baris pada pola atau tabel).

Inner loop (loop dalam) berada di dalam blok outer loop dan mengendalikan tingkat/dimensi dalam (misalnya jumlah kolom pada setiap baris).

Batas atau perilaku inner loop bisa tetap (misalnya selalu 3 kali tiap baris) atau bergantung pada variabel outer loop (misalnya j <= i untuk pola segitiga).

## Urutan Eksekusi

Alur kerja nested loop secara berurutan:

Outer loop diinisialisasi dan kondisinya dicek. Jika benar (true), masuk ke tubuh outer loop.

Di dalam tubuh outer loop, inner loop diinisialisasi dan berjalan penuh (cek kondisi, jalankan isi inner loop, update inner loop) sampai kondisi inner loop menjadi salah (false).

Setelah inner loop selesai, pernyataan lain di outer loop (misalnya printf("\n"); untuk pindah baris) dijalankan.

Update outer loop dijalankan, lalu kondisi outer loop dicek kembali. Jika masih benar, inner loop akan dimulai ulang dari awal untuk iterasi outer loop berikutnya.

## Menghitung Total Iterasi

Jika outer loop berjalan M kali dan pada setiap iterasi outer loop tersebut inner loop berjalan N kali secara independen, maka total iterasi tubuh inner loop adalah:

Total Iterasi = M x N

Jika jumlah iterasi inner loop bergantung pada indeks outer loop i (misalnya dari 1 sampai i untuk i = 1..n), maka total iterasi tubuh inner loop adalah jumlah deretnya: 1 + 2 + ... + n = n(n+1)/2.

## Nested For

Bentuk paling umum dan rapi untuk perulangan bersarang dengan jumlah batas yang jelas adalah nested for, biasanya menggunakan variabel indeks berbeda seperti i untuk luar dan j untuk dalam:

```c
for (int i = 1; i <= 3; i++) {
    for (int j = 1; j <= 4; j++) {
        // aksi di dalam inner loop
    }
}
```

## Kombinasi Loop dengan Kondisi

Di dalam nested loop, kita sering menyisipkan if atau if-else untuk menentukan kapan suatu karakter dicetak, kapan spasi atau bintang ditampilkan, atau bagaimana nilai pada sel tertentu diolah (misalnya mencetak angka genap saja atau membedakan batas tepi pola).

## Membuat Pola Menggunakan Perulangan

Dalam pembuatan pola berbasis teks:

Outer loop (i) biasanya mewakili nomor baris.

Inner loop (j) mewakili posisi/kolom dalam baris tersebut.

Setelah inner loop mencetak semua karakter pada satu baris, kita mencetak karakter baris baru (\n) di luar inner loop (masih di dalam outer loop) agar baris berikutnya turun ke bawah.

## Kompleksitas Iterasi Sederhana

Kompleksitas iterasi sederhana mengukur bagaimana jumlah langkah/iterasi bertambah saat ukuran input (misalnya n) membesar:

Satu loop dari 1 sampai n melakukan sekitar n langkah (pertumbuhan linear, O(n)).

Nested loop yang menjalankan n iterasi luar dan n iterasi dalam melakukan n x n = n^2 iterasi (pertumbuhan kuadratik, O(n^2)). Jika n naik dari 10 menjadi 100, iterasinya naik dari 100 menjadi 10.000.

## Kesalahan Umum Nested Loop

- Menggunakan variabel counter yang sama (`i` di luar dan `i` di dalam): mengubah `i` di inner loop akan merusak nilai `i` milik outer loop dan memicu infinite loop atau lompatan iterasi yang aneh.
- Salah menaruh `printf("\n")`: menaruh `\n` di dalam inner loop akan mencetak baris baru setelah setiap kolom, sedangkan menaruhnya di luar outer loop membuat semua baris menyatu menjadi satu baris panjang.
- Salah menulis batas kondisi (`<` vs `<=` atau salah arah update): menyebabkan jumlah baris/kolom kurang atau lebih satu, atau menyebabkan infinite loop.
- Lupa mereset variabel akumulator/penghitung di outer loop: jika ada variabel yang harus dihitung ulang per baris, lupa meresetnya di awal iterasi outer loop akan membawa nilai dari baris sebelumnya.