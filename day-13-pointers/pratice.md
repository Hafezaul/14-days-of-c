## Latihan Pointer Dasar

- Diketahui `int umur = 16`. Tuliskan cara mendeklarasikan pointer `pUmur` yang menunjuk ke `umur`, lalu tuliskan ekspresi untuk mendapatkan alamat `umur` dan membaca nilainya melalui `pUmur`.
- Tuliskan potongan kode yang menginisialisasi pointer menjadi `NULL`, lalu memeriksa apakah pointer bukan `NULL` sebelum melakukan dereference.

## Tantangan Pointer dan Fungsi

- Rancang fungsi `void setNol(int *n)` yang mengubah nilai variabel asal menjadi `0` melalui pointer. Sertakan pengecekan `NULL`.
- Rancang fungsi `void tukarNilai(int *a, int *b)` untuk menukar isi dua variabel bilangan bulat yang alamatnya dikirimkan dari `main()`.

## Pertanyaan Konsep

- Apa perbedaan antara nilai yang disimpan dalam variabel biasa dan alamat yang disimpan dalam variabel pointer?
- Jelaskan perbedaan tanda `*` pada `int *p` dengan `*p = 15`.
- Jelaskan secara singkat arti uninitialized pointer, dangling pointer, dan invalid access.

## Analisis Kode

Prediksikan output atau perilaku setiap program sebelum dijalankan, lalu jelaskan alasannya.

### Program Pertama

```c
#include <stdio.h>

int main(void) {
    int x = 5;
    int *p = &x;

    *p = *p + 3;
    printf("x = %d, *p = %d\n", x, *p);

    return 0;
}
```

### Program Kedua

```c
#include <stdio.h>

int main(void) {
    int data[3] = {100, 200, 300};
    int *ptr = data;

    printf("%d %d\n", *ptr, *(ptr + 2));

    return 0;
}
```

## Praktik

- Tuliskan program C lengkap yang mendeklarasikan variabel `int` dan `double`, membuat pointer untuk masing-masing, menampilkan nilai dan alamatnya, lalu mengubah nilai variabel `int` melalui pointer.
- Tuliskan program C lengkap dengan fungsi yang menerima pointer `int` untuk menggandakan nilai variabel di `main()`. Tampilkan nilai sebelum dan sesudah fungsi dipanggil.

## Debugging

Temukan kesalahan pada potongan kode berikut, jelaskan penyebabnya, lalu tuliskan versi perbaikan yang aman:

```c
#include <stdio.h>

int main(void) {
    int *p;

    *p = 20;
    printf("%d\n", *p);

    return 0;
}
```