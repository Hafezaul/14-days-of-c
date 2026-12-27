# A. Latihan Fungsi Dasar (2 Soal)

Rancang sebuah fungsi untuk menghitung keliling persegi berdasarkan panjang sisinya. (Sebutkan dulu parameter dan return type-nya sebelum menulis fungsinya.)

Rancang sebuah fungsi untuk menampilkan garis pemisah (misalnya mencetak `--------------------` dan baris baru) tanpa mengembalikan nilai. (Sebutkan dulu parameter dan return type-nya sebelum menulis fungsinya.)

# B. Tantangan Membuat Fungsi (2 Soal)

Rancang sebuah fungsi yang menerima dua bilangan bulat lalu mengembalikan nilai yang lebih besar di antara keduanya. (Tentukan parameter dan return type-nya terlebih dahulu.)

Rancang sebuah fungsi yang menerima sebuah bilangan bulat lalu menentukan apakah bilangan tersebut genap (mengembalikan 1 jika genap, 0 jika ganjil). (Tentukan parameter dan return type-nya terlebih dahulu.)

# C. Pertanyaan Konsep (3 Soal)

1. Apa perbedaan utama antara function declaration (prototype) dan function definition, serta mengapa prototype berguna?
2. Jelaskan perbedaan parameter dan argument, serta jelaskan perbedaan local variable dan global variable dari sisi ruang lingkup dan umur hidupnya.
3. Bagaimana cara kerja call stack saat fungsi `main()` memanggil fungsi `hitung()`, dan apa yang terjadi pada variabel lokal fungsi `hitung()` setelah return?

# D. Analisis Kode (2 Soal)

Prediksikan output program berikut sebelum dijalankan dan jelaskan aliran nilai parameter serta return value-nya:

1.

```c
#include <stdio.h>

int kaliDua(int x) {
    x = x * 2;
    return x + 1;
}

int main() {
    int a = 5;
    int hasil = kaliDua(a);
    printf("a = %d, hasil = %d\n", a, hasil);
    return 0;
}
```

2.

```c
#include <stdio.h>

void cetakPesan(int n) {
    for (int i = 1; i <= n; i++) {
        printf("Langkah %d\n", i);
    }
}

int main() {
    cetakPesan(2);
    return 0;
}
```

# E. Praktik (2 Soal)

Rancang dan tulis program C lengkap dengan fungsi terpisah untuk menghitung rata-rata dari dua bilangan desimal (`double`) lalu menampilkannya di `main()`. (Tentukan dulu parameter dan return type fungsi rata-rata tersebut.)

Rancang dan tulis program C lengkap dengan fungsi terpisah untuk menghitung biaya parkir berdasarkan jumlah jam (`int`, misalnya tarif 3000 per jam) dan menampilkannya di `main()`. (Tentukan dulu parameter dan return type fungsi biaya parkir tersebut.)

# F. Debugging (1 Soal)

Temukan kesalahan pada kode di bawah ini, jelaskan penyebabnya, tentukan parameter dan return type yang tepat untuk fungsi tersebut, lalu perbaiki kodenya:

```c
#include <stdio.h>

void luasLingkaran(double r) {
    return 3.14 * r * r;
}

int main() {
    double luas = luasLingkaran(7.0);
    printf("Luas: %.2lf\n", luas);
    return 0;
}
```