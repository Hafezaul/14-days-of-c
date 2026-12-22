# 6. Konsep Pengambilan Keputusan dalam Program 

## Struktur if

Struktur if menjalankan blok kode hanya jika kondisi di dalam tanda kurung bernilai benar (bukan nol). Jika kondisi salah (0), blok kode dilewati.

```c
if (kondisi) {
    // dijalankan jika kondisi bernilai benar (true / != 0)
}
```

## Struktur if-else

Struktur if-else menyediakan dua jalur yang saling eksklusif: satu blok dijalankan jika kondisi benar, dan blok else dijalankan jika kondisi salah.

```c
if (kondisi) {
    // dijalankan jika kondisi benar
} else {
    // dijalankan jika kondisi salah
}
```

## Struktur else if

Struktur else if digunakan untuk memeriksa beberapa kondisi secara berurutan dari atas ke bawah. Begitu ada satu kondisi yang bernilai benar, blok tersebut dijalankan dan sisa cabang else if / else di bawahnya tidak diperiksa lagi.

```c
if (kondisi1) {
    // jika kondisi1 benar
} else if (kondisi2) {
    // jika kondisi1 salah dan kondisi2 benar
} else {
    // jika semua kondisi di atas salah
}
```

## Nested if

Nested if (percabangan bersarang) adalah menempatkan pernyataan if atau if-else di dalam blok if atau else lainnya. Ini berguna saat keputusan kedua hanya relevan jika syarat pertama sudah terpenuhi.

```c
if (syarat_luar) {
    if (syarat_dalam) {
        // syarat_luar dan syarat_dalam keduanya terpenuhi
    }
}
```

## Struktur switch-case

Struktur switch-case mengevaluasi sebuah ekspresi integer atau karakter (int, char, enum), lalu melompat ke label case yang nilainya cocok secara eksak (==).

```c
switch (ekspresi) {
    case nilai1:
        // aksi untuk nilai1
        break;
    case nilai2:
        // aksi untuk nilai2
        break;
    default:
        // aksi jika tidak ada nilai yang cocok
}
```

## Penggunaan break

Kata kunci break menghentikan eksekusi di dalam blok switch dan langsung keluar dari struktur switch. Tanpa break, program akan mengalami fall-through—yaitu terus menjalankan kode pada case berikutnya meskipun nilainya tidak cocok, hingga menemukan break atau akhir switch.

## Penggunaan default

Label default bersifat opsional di dalam switch-case dan berfungsi seperti else pada if-else: dijalankan apabila tidak ada satu pun label case yang cocok dengan nilai ekspresi.

## Perbedaan switch dan if-else

| Aspek | if / else if / else | switch-case |
| --- | --- | --- |
| Jenis kondisi | Ekspresi relasional & logika apa pun (rentang nilai seperti x >= 80, gabungan && / ||) | Hanya nilai konstan diskret bertipe integer/karakter (int, char, enum) |
| Urutan evaluasi | Dievaluasi satu per satu dari atas ke bawah hingga ada yang benar. | Melompat ke case yang sesuai; alur berlanjut ke bawah jika tidak ada break. |
| Keterbacaan | Ideal untuk kondisi kompleks dan rentang nilai. | Rapi untuk memilih dari banyak nilai konstan diskret (misalnya menu pilihan atau operator). |

## Kesalahan Umum pada Percabangan

- Menulis = alih-alih == di dalam kondisi: if (x = 0) mengubah nilai x menjadi 0 (sehingga dianggap false), bukan membandingkan apakah x sama dengan 0.

- Menaruh titik koma ; tepat setelah if (...): if (x > 5); { ... } membuat pernyataan if berakhir pada ; kosong, sehingga blok { ... } selalu dijalankan tanpa syarat.

- Urutan kondisi pada else if yang tumpang tindih: Misalnya mengecek nilai >= 60 sebelum nilai >= 80—nilai 85 akan langsung masuk ke >= 60 dan tidak pernah mencapai >= 80.

- Lupa break pada switch-case: Menyebabkan fall-through yang tidak diinginkan ke case berikutnya.

- Menggunakan rentang atau float pada case: Menulis case x > 10: atau case 2.5: tidak valid/tidak sesuai semantik case konstan integer/karakter di C.
