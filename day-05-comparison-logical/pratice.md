# A. Latihan Operator Perbandingan (2 Soal)

## Soal 1

Diketahui `int a = 12, b = 12, c = 8;`. Tentukan nilai (0 atau 1) dari `a == b`, `a != c`, dan `c >= b`, serta jelaskan alasan masing-masing.

## Soal 2

Diketahui `int skor = 60;`. Jelaskan perbedaan logika antara memeriksa `skor >= 60` dan `skor > 60` untuk batas kelulusan minimal 60.

# B. Latihan Tabel Kebenaran (2 Soal)

## Soal 1

Susun tabel kebenaran untuk ekspresi `!(A && B)` berdasarkan nilai A dan B (0 dan 1), lalu jelaskan maknanya secara kalimat sehari-hari.

## Soal 2

Diketahui `A = 1` dan `B = 0`. Evaluasilah langkah demi langkah ekspresi `(A || B) && !B`.

# C. Tantangan Program (2 Soal)

## Soal 1

Rancang (boleh dalam pseudocode atau kode C) program untuk menentukan diskon pelajar: syaratnya adalah `umur <= 18` atau `status_pelajar == 1`. Jelaskan logika pemilihan operatornya.

## Soal 2

Rancang (boleh dalam pseudocode atau kode C) program untuk menentukan akses ruang lab: syaratnya `punya_kartu == 1` dan bukan tamu terlarang (`!terlarang`). Jelaskan mengapa kedua syarat digabung seperti itu.

# D. Pertanyaan Konsep (3 Soal)

## Soal 1

Apa risiko logika jika kamu tidak sengaja menulis `if (x = 5)` alih-alih `if (x == 5)`?

## Soal 2

Dalam bahasa C, nilai angka berapakah yang dianggap false dan nilai angka seperti apa yang dianggap true?

## Soal 3

Mengapa short-circuit evaluation bisa menghemat proses evaluasi pada ekspresi `kondisi1 && kondisi2`?

# E. Analisis Kode (2 Soal)

## Soal 1

Prediksikan nilai hasil dan jelaskan proses evaluasinya:

```c
int x = 5, y = 10;
int hasil = (x < 3) && (y > 5);
```

## Soal 2

Prediksikan nilai hasil dan jelaskan proses evaluasinya:

```c
int p = 4, q = 9;
int hasil = (p > 2) || (q < 5);
```

# F. Debugging (1 Soal)

## Soal 1

Temukan kesalahan logika/sintaks pada potongan kode berikut dan jelaskan mengapa hal tersebut keliru (tuliskan juga rencana perbaikan logikanya):

```c
int nilai = 85;
// Ingin mengecek apakah nilai berada di antara 80 sampai 100 (inklusif)
if (80 <= nilai <= 100) {
    printf("Nilai termasuk kategori A\n");
}
```