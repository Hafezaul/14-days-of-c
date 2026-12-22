# 5. Konsep Perbandingan

Operator perbandingan (relational/comparison operators) digunakan untuk membandingkan dua nilai atau ekspresi. Hasil dari sebuah operasi perbandingan selalu berupa nilai logika: benar atau salah.

## Operator ==, !=, >, <, >=, <=

- **==** : Sama dengan (`a == b` bernilai benar jika nilai `a` sama dengan `b`).
- **!=** : Tidak sama dengan (`a != b` bernilai benar jika nilai `a` berbeda dari `b`).
- **>** : Lebih besar dari (`a > b` bernilai benar jika `a` lebih besar dari `b`).
- **<** : Lebih kecil dari (`a < b` bernilai benar jika `a` lebih kecil dari `b`).
- **>=** : Lebih besar atau sama dengan (`a >= b` bernilai benar jika `a` lebih besar atau sama dengan `b`).
- **<=** : Lebih kecil atau sama dengan (`a <= b` bernilai benar jika `a` lebih kecil atau sama dengan `b`).

## Perbedaan = dan ===

- **=** adalah operator assignment (penugasan): memasukkan atau mengubah nilai di sisi kanan ke dalam variabel di sisi kiri (contoh: `x = 10;`).
- **==** adalah operator perbandingan kesamaan: memeriksa apakah nilai di kiri sama dengan nilai di kanan (contoh: `x == 10`).

> **Kesalahan umum:** Menulis `x = 10` di dalam kondisi padahal maksudnya mengecek `x == 10` akan mengubah nilai `x` menjadi 10, bukan membandingkannya!

## Konsep Boolean dan Nilai true/false

Dalam bahasa C standar (sebelum C23, dan secara umum pada konsep dasar C dengan `<stdbool.h>` atau representasi bilangan bulat):

- Secara tradisional di C, **0** merepresentasikan salah (false), dan **nilai bukan nol** (seperti 1) merepresentasikan benar (true).
- Jika kita menyertakan `<stdbool.h>`, kita bisa memakai tipe `bool` serta kata kunci `true` dan `false`, yang di baliknya tetap berkorespondensi dengan 1 dan 0 saat dicetak dengan `%d`.

## Operator Logika && (AND)

Operator `&&` (logika DAN) bernilai benar (1) **hanya jika kedua kondisi** yang dihubungkan bernilai benar. Jika salah satu atau keduanya salah, hasilnya salah (0).

## Operator Logika || (OR)

Operator `||` (logika ATAU) bernilai benar (1) jika **minimal salah satu** kondisi bernilai benar. Hasilnya baru salah (0) jika kedua kondisi bernilai salah.

## Operator Logika ! (NOT)

Operator `!` (logika TIDAK / negasi) adalah operator unary (bekerja pada satu kondisi) yang membalik nilai kebenaran:

- `!true` (atau `!1`) menjadi salah (0).
- `!false` (atau `!0`) menjadi benar (1).

## Tabel Kebenaran (Truth Table)

Tabel kebenaran menampilkan semua kemungkinan kombinasi nilai input (0 = salah, 1 = benar) beserta hasil akhirnya.

### Tabel Kebenaran && (AND)

| Kondisi A | Kondisi B | A && B |
| :---: | :---: | :---: |
| 0 (Salah) | 0 (Salah) | 0 (Salah) |
| 0 (Salah) | 1 (Benar) | 0 (Salah) |
| 1 (Benar) | 0 (Salah) | 0 (Salah) |
| 1 (Benar) | 1 (Benar) | 1 (Benar) |

### Tabel Kebenaran || (OR)

| Kondisi A | Kondisi B | A \|\| B |
| :---: | :---: | :---: |
| 0 (Salah) | 0 (Salah) | 0 (Salah) |
| 0 (Salah) | 1 (Benar) | 1 (Benar) |
| 1 (Benar) | 0 (Salah) | 1 (Benar) |
| 1 (Benar) | 1 (Benar) | 1 (Benar) |

### Tabel Kebenaran ! (NOT)

| Kondisi A | !A |
| :---: | :---: |
| 0 (Salah) | 1 (Benar) |
| 1 (Benar) | 0 (Salah) |

## Kombinasi Beberapa Kondisi

Kita dapat menggabungkan lebih dari dua kondisi dalam satu ekspresi, misalnya `(umur >= 17 && nilai >= 80) || punya_rekomendasi`. Gunakan tanda kurung `()` agar urutan kelompok logika jelas dan mudah dibaca.

## Short-Circuit Evaluation (Pengenalan)

Short-circuit evaluation (evaluasi hubung singkat) adalah mekanisme di mana komputer berhenti mengevaluasi sisa ekspresi logika begitu hasil akhirnya sudah pasti:

- Pada `A && B`: jika `A` bernilai salah (0), hasil `A && B` pasti 0 apa pun nilai `B`. Maka komputer tidak mengevaluasi `B`.
- Pada `A || B`: jika `A` bernilai benar (1), hasil `A || B` pasti 1 apa pun nilai `B`. Maka komputer tidak mengevaluasi `B`.