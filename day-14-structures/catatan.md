# 14. Struct dalam Bahasa C

`struct` (singkatan dari *structure*) adalah tipe data buatan pengguna yang mengelompokkan beberapa variabel, termasuk variabel dengan tipe berbeda, ke dalam satu kesatuan. Setiap variabel di dalamnya disebut anggota (*member*).

## Mengapa struct Dibutuhkan

Bayangkan kamu mengelola data siswa yang terdiri dari nama (`char[]`), umur (`int`), dan nilai (`double`). Jika setiap atribut disimpan dalam array terpisah, hubungan antardata hanya bergantung pada indeks yang sama. Saat data diurutkan atau dihapus, indeks yang tidak ikut diperbarui dapat membuat data tertukar. Dengan `struct`, semua atribut seorang siswa terikat dalam satu unit logis.

## Deklarasi struct

Deklarasi `struct` mendefinisikan anggota yang dimiliki tipe tersebut. Deklarasi biasanya diletakkan setelah `#include` atau di dalam header:

```c
struct Siswa {
    char nama[50];
    int umur;
    double nilai;
};
```

Tanda titik koma setelah kurung kurawal penutup wajib ditulis.

## Membuat Variabel struct

Setelah `struct Siswa` dideklarasikan, variabel dapat dibuat seperti berikut:

```c
struct Siswa s1;
struct Siswa kelas[30];
```

## Mengakses Anggota dengan Operator Titik

Gunakan operator titik (`.`) untuk membaca atau mengubah anggota melalui variabel `struct`:

```c
strcpy(s1.nama, "Alya");
s1.umur = 16;
s1.nilai = 88.5;

printf("Nama: %s, Umur: %d, Nilai: %.2lf\n",
       s1.nama, s1.umur, s1.nilai);
```

## Inisialisasi struct

Nilai anggota dapat diberikan saat variabel dibuat. Inisialisasi berurutan mengikuti urutan deklarasi anggota:

```c
struct Siswa s1 = {"Bima", 17, 91.0};
```

Pada C99 dan C11, *designated initializer* menyebutkan nama anggota sehingga lebih jelas:

```c
struct Siswa s2 = {
    .nama = "Citra",
    .umur = 16,
    .nilai = 85.5
};
```

## Array of Struct

Array of struct menyimpan banyak data sejenis, misalnya daftar siswa atau produk:

```c
struct Siswa daftar[3] = {
    {"Andi", 16, 80.0},
    {"Bela", 17, 90.0},
    {"Dedi", 16, 78.5}
};
```

Elemen ke-i diakses dengan `daftar[i]`; anggotanya diakses dengan `daftar[i].nama`, `daftar[i].umur`, atau `daftar[i].nilai`.

## struct sebagai Parameter Fungsi

Secara bawaan, C meneruskan `struct` ke fungsi secara nilai (*pass-by-value*). Fungsi menerima salinan:

```c
void cetakSiswa(struct Siswa s) {
    printf("Nama: %s | Umur: %d | Nilai: %.2lf\n",
           s.nama, s.umur, s.nilai);
}
```

Jika fungsi perlu mengubah `struct` asli, kirim alamatnya dan terima pointer ke `struct`.

## Pointer ke struct

Pointer ke `struct` menyimpan alamat variabel `struct`:

```c
struct Siswa s1 = {"Eka", 16, 84.0};
struct Siswa *ptr = &s1;
```

Anggota dapat diakses dengan `(*ptr).nilai`. Tanda kurung diperlukan karena operator titik (`.`) memiliki prioritas lebih tinggi daripada operator dereference (`*`).

## Operator Panah

Operator panah (`->`) adalah bentuk ringkas untuk mengakses anggota melalui pointer:

```c
ptr->nilai = 89.5;         // Sama dengan (*ptr).nilai = 89.5
printf("%s\n", ptr->nama); // Sama dengan (*ptr).nama
```

## typedef sebagai Pengenal

`typedef` membuat alias tipe sehingga kata `struct` tidak perlu ditulis setiap kali membuat variabel:

```c
typedef struct {
    char nama[50];
    int umur;
    double nilai;
} Siswa;

Siswa s1 = {"Fajar", 17, 87.0};
```

`typedef` hanya membuat alias tipe; bukan tipe yang berbeda secara fundamental.

## Kesalahan Umum Penggunaan struct

- Lupa menulis titik koma setelah kurung kurawal penutup deklarasi `struct`.
- Menyalin string ke anggota array `char` menggunakan `=`. Gunakan fungsi penyalinan string yang sesuai dan perhatikan kapasitas buffer.
- Lupa tanda kurung pada `(*ptr).anggota` atau tertukar menggunakan `.` (variabel `struct`) dan `->` (pointer ke `struct`).
- Mengharapkan perubahan pada parameter `struct` yang diteruskan secara nilai memengaruhi data asli. Gunakan pointer jika perubahan harus tersimpan.
- Mengakses array of struct di luar batas kapasitas, yang menyebabkan *undefined behavior*.

## Perbedaan struct, Array, dan Variabel Biasa

| Aspek | Variabel biasa | Array | `struct` |
| --- | --- | --- | --- |
| Jumlah nilai tersimpan | Satu nilai | Banyak elemen berurutan | Kumpulan anggota |
| Keseragaman tipe data | Satu tipe data | Semua elemen bertipe sama | Anggota boleh berbeda tipe |
| Cara mengakses bagian | Langsung melalui nama variabel | Melalui indeks `[i]` | Melalui nama anggota (`.` atau `->`) |
| Cocok untuk | Satu nilai, misalnya umur | Daftar nilai sejenis | Satu entitas majemuk, misalnya data seorang siswa |

## Penyimpanan struct di Memori

Compiler mengalokasikan blok memori untuk seluruh anggota `struct`. Anggota disimpan dalam urutan deklarasi, dengan kemungkinan adanya *padding* atau penyelarasan byte sesuai arsitektur. Pada `struct Siswa`, misalnya, blok tersebut memuat `nama`, `umur`, dan `nilai` sebagai satu entitas.