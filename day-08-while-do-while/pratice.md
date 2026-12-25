# Latihan while dan do-while

## A. Latihan while dan do-while (2 Soal)

**Soal 1 — Hitungan mundur dengan while**

```c
int i = 5;
while (i >= 1) {
    printf("%d\n", i);
    i--;
}
```

Kondisi berhenti: loop berhenti ketika `i >= 1` bernilai salah, yaitu saat `i` menjadi `0`. Nilai `i` dimulai dari 5, dicetak, lalu dikurangi 1 setiap iterasi (`5, 4, 3, 2, 1`), dan setelah `i` bernilai 0 kondisi tidak lagi terpenuhi sehingga loop berakhir.

**Soal 2 — Kelipatan 3 dengan do-while**

```c
int i = 3;
do {
    printf("%d\n", i);
    i += 3;
} while (i <= 15);
```

Kondisi berhenti: pada iterasi terakhir, `i` bernilai 15, dicetak, lalu diperbarui menjadi 18. Setelah itu kondisi `i <= 15` dievaluasi dan bernilai salah (18 <= 15 tidak benar), sehingga loop berhenti. Karena do-while memeriksa kondisi di akhir, angka 15 tetap tercetak sebelum kondisi dicek.

## B. Tantangan Mandiri (2 Soal)

**Soal 1 — Penjumlahan input sampai 0 dengan while**

```c
int angka, total = 0;
printf("Masukkan angka (0 untuk berhenti): ");
scanf("%d", &angka);
while (angka != 0) {
    total += angka;
    printf("Masukkan angka (0 untuk berhenti): ");
    scanf("%d", &angka);
}
printf("Total = %d\n", total);
```

Perulangan berhenti ketika pengguna memasukkan angka `0`, karena kondisi `angka != 0` menjadi salah. Angka 0 tidak ikut dijumlahkan karena pengecekan kondisi dilakukan sebelum tubuh loop dieksekusi.

**Soal 2 — Validasi nilai ujian 0–100 dengan do-while**

```c
int nilai;
do {
    printf("Masukkan nilai ujian (0-100): ");
    scanf("%d", &nilai);
} while (nilai < 0 || nilai > 100);
printf("Nilai valid: %d\n", nilai);
```

Loop berhenti ketika nilai yang dimasukkan berada dalam rentang 0 sampai 100 (inklusif), yaitu saat kondisi `nilai < 0 || nilai > 100` bernilai salah. Karena do-while, prompt minimal muncul sekali sebelum kondisi diperiksa.

## C. Pertanyaan Konsep (3 Soal)

**1. Perbedaan utama while dan do-while**

`while` mengevaluasi kondisi di awal (pre-test loop), sehingga tubuh loop bisa tidak dijalankan sama sekali (0 iterasi) jika kondisi awal sudah salah. `do-while` mengevaluasi kondisi di akhir (post-test loop), sehingga tubuh loop selalu dijalankan minimal 1 kali sebelum kondisi diperiksa.

**2. Risiko update setelah continue pada while**

Jika pembaruan variabel kondisi diletakkan setelah `continue`, maka ketika `continue` dieksekusi, sisa pernyataan di bawahnya—termasuk pembaruan variabel—terlewati. Variabel kondisi tidak berubah, sehingga kondisi bisa tetap bernilai benar dan loop berjalan terus (infinite loop) atau logika menjadi salah.

**3. Memastikan kondisi berhenti pasti tercapai**

Pastikan variabel yang dikendalikan kondisi diinisialisasi dengan benar sebelum loop, diperbarui di dalam tubuh loop dengan arah yang mendekati nilai berhenti (bukan menjauh), dan pembaruan tersebut tidak berada setelah `continue`. Selain itu, pastikan tidak ada titik koma `;` setelah `while (kondisi);` yang membuat loop kosong, serta gunakan `break` bila diperlukan sebagai jalur keluar tambahan.

## D. Analisis Kode (2 Soal)

**Kode 1**

```c
int x = 10;
while (x > 5) {
    x -= 2;
    if (x == 6) {
        continue;
    }
    printf("%d ", x);
}
printf("\n");
```

Output:

```
8 4 
```

Penjelasan alur: `x` awal 10. Iterasi 1: `x` menjadi 8, bukan 6, cetak `8`. Iterasi 2: `x` menjadi 6, kondisi `x == 6` benar sehingga `continue` dijalankan—`printf` terlewati. Iterasi 3: `x` menjadi 4, cetak `4`. Setelah itu kondisi `x > 5` bernilai salah (4 > 5 tidak benar), loop berhenti. Perhatikan bahwa `x -= 2` berada sebelum `continue`, sehingga pembaruan variabel tetap terjadi dan loop tidak menjadi infinite.

**Kode 2**

```c
int n = 7;
do {
    printf("%d ", n);
    n += 3;
} while (n < 7);
printf("\n");
```

Output:

```
7 
```

Penjelasan alur: `n` awal 7. Karena do-while, tubuh loop dijalankan sekali: cetak `7`, lalu `n` menjadi 10. Kondisi `n < 7` dievaluasi dan bernilai salah (10 < 7 tidak benar), sehingga loop berhenti. Inilah ciri do-while: minimal satu iterasi selalu terjadi meskipun kondisi awal sudah salah.

## E. Praktik (2 Soal)

**Soal 1 — Menampilkan 1 sampai N dengan while**

```c
#include <stdio.h>

int main() {
    int n, i = 1;
    printf("Masukkan bilangan bulat positif N: ");
    scanf("%d", &n);
    while (i <= n) {
        printf("%d ", i);
        i++;
    }
    printf("\n");
    return 0;
}
```

Kondisi berhenti: loop berhenti ketika `i <= n` bernilai salah, yaitu saat `i` menjadi `n + 1`. Variabel `i` dimulai dari 1 dan bertambah 1 setiap iterasi, sehingga kondisi pasti tercapai selama `n` positif.

**Soal 2 — Menu sederhana dengan do-while**

```c
#include <stdio.h>

int main() {
    int pilihan, angka;
    do {
        printf("Menu:\n");
        printf("1. Hitung kuadrat\n");
        printf("2. Keluar\n");
        printf("Pilihan: ");
        scanf("%d", &pilihan);

        if (pilihan == 1) {
            printf("Masukkan angka: ");
            scanf("%d", &angka);
            printf("Kuadrat = %d\n", angka * angka);
        } else if (pilihan == 2) {
            printf("Keluar dari program.\n");
        } else {
            printf("Pilihan tidak valid.\n");
        }
    } while (pilihan != 2);
    return 0;
}
```

Kondisi berhenti: loop berhenti ketika pengguna memilih `2`, karena kondisi `pilihan != 2` menjadi salah. Karena do-while, menu selalu tampil minimal sekali sebelum kondisi diperiksa.

## F. Debugging (1 Soal)

Kode bermasalah:

```c
int i = 1;
while (i <= 5) {
    printf("%d\n", i);
    i--;
}
```

Kesalahan: pembaruan variabel `i` menggunakan `i--` (mengurangi), padahal kondisi berhenti mengharapkan `i` mencapai nilai di atas 5. Akibatnya `i` justru menjauh dari batas berhenti (`1, 0, -1, -2, ...`), kondisi `i <= 5` selalu bernilai benar, dan terjadi infinite loop.

Rencana perbaikan: ubah pembaruan menjadi `i++` agar `i` mendekati batas berhenti.

```c
int i = 1;
while (i <= 5) {
    printf("%d\n", i);
    i++;
}
```

Dengan `i++`, `i` bertambah dari 1 hingga 5, lalu menjadi 6 sehingga kondisi `i <= 5` bernilai salah dan loop berhenti dengan benar.