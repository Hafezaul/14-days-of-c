# 13. Pointer dalam Bahasa C

Pointer adalah variabel khusus yang menyimpan alamat memori dari data lain. Jika variabel biasa menyimpan nilai langsung, pointer menyimpan lokasi atau alamat tempat nilai tersebut disimpan.

## Konsep Alamat Memori

Memori komputer dapat dibayangkan sebagai deretan loker atau kotak. Setiap lokasi memori memiliki alamat unik, biasanya ditampilkan dalam format heksadesimal seperti `0x7ffd10`.

## Operator Address-Of

Operator `&` digunakan untuk mengambil alamat memori sebuah variabel.

Contoh:

```c
int x = 25;
```

Pada contoh tersebut, `&x` berarti alamat memori tempat variabel `x` disimpan. Dalam `printf`, alamat dicetak menggunakan format `%p` dengan casting `(void*)`.

## Operator Dereference

Operator `*` digunakan untuk mengakses atau mengubah nilai yang berada pada alamat yang ditunjuk oleh pointer.

Jika `ptr` menyimpan alamat `x`, maka `*ptr` berarti nilai yang tersimpan pada alamat tersebut.

## Deklarasi Pointer

Deklarasi pointer memberitahu compiler bahwa variabel tersebut akan menyimpan alamat data dari tipe tertentu:

```c
int *ptrAngka;
char *ptrHuruf;
double *ptrDesimal;
```

Tanda `*` pada deklarasi menandakan bahwa variabel adalah pointer. Tanda `*` pada `*ptr = 50` adalah operator dereference yang mengakses nilai pada alamat yang ditunjuk pointer.

## Inisialisasi Pointer

Pointer sebaiknya segera diberikan alamat yang valid setelah dideklarasikan:

```c
int nilai = 80;
int *ptr = &nilai;
```

Variabel `ptr` kini menyimpan alamat dari `nilai`. Hindari menggunakan pointer yang belum diinisialisasi karena isinya dapat berupa alamat acak yang tidak valid.

## Hubungan Pointer dengan Variabel

Pada `int *ptr = &nilai`, variabel `nilai` menyimpan angka dan memiliki alamat sendiri. Variabel `ptr` menyimpan alamat `nilai`, sehingga pointer tersebut dikatakan menunjuk ke `nilai`.

## Mengubah Nilai Melalui Pointer

Nilai variabel dapat diubah secara tidak langsung melalui pointer dengan dereference:

```c
int skor = 10;
int *ptr = &skor;

*ptr = 25;
```

Setelah dereference, nilai `skor` berubah menjadi `25` karena `ptr` menunjuk ke alamat yang sama dengan `skor`.

## Pointer NULL

Pointer `NULL` menandakan bahwa pointer tidak menunjuk ke alamat objek mana pun:

```c
int *ptr = NULL;
```

Sebelum melakukan dereference, pointer sebaiknya diperiksa agar tidak mengakses alamat yang tidak valid:

```c
if (ptr != NULL) {
    printf("%d\n", *ptr);
}
```

## Pointer dan Array

Pada banyak ekspresi, nama array merujuk ke alamat elemen pertamanya.

```c
int arr[3] = {10, 20, 30};
int *ptr = arr;
```

Inisialisasi tersebut sama dengan `int *ptr = &arr[0]`. Nilai `*ptr` adalah `10`. Ekspresi `*(ptr + 1)` menunjuk ke `arr[1]`, sedangkan `*(ptr + 2)` menunjuk ke `arr[2]`.

Karena pointer bertipe `int`, pointer bergerak berdasarkan ukuran satu nilai `int` saat melakukan penambahan.

## Pointer sebagai Parameter Fungsi

C melewatkan nilai argumen secara _pass-by-value_. Untuk mengubah variabel asli dari dalam fungsi, fungsi harus menerima alamat variabel menggunakan pointer.

```c
void tambahSepuluh(int *angka) {
    if (angka != NULL) {
        *angka = *angka + 10;
    }
}
```

Pemanggilan fungsi dapat dilakukan dengan:

```c
tambahSepuluh(&nilai);
```

Nilai variabel `nilai` di fungsi pemanggil akan bertambah `10`.

## Kesalahan Umum Pointer

### Pointer yang Belum Dinisialisasi

Pointer yang tidak diberi alamat yang valid atau `NULL` dapat menyimpan alamat acak. Dereference pada pointer seperti ini berisiko merusak data atau membuat program berhenti.

### Dangling Pointer

Dangling pointer masih menyimpan alamat memori yang sudah tidak valid. Contohnya adalah pointer yang menyimpan alamat variabel lokal setelah fungsi pemilik variabel tersebut selesai dijalankan.

### Invalid Access

Invalid access terjadi ketika pointer digunakan untuk mengakses memori yang tidak sah atau berada di luar batas objek. Mengakses pointer `NULL`, pointer acak, atau memori yang sudah dilepas dapat menyebabkan _undefined behavior_ atau _segmentation fault_.