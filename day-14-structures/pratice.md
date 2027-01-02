## Latihan struct Dasar

- Deklarasikan `struct Buku` dengan anggota `judul` (maksimal 60 karakter), `tahun_terbit` (`int`), dan `harga` (`double`). Buat variabel `b1` dan isi nilainya menggunakan operator titik (`.`).
- Tuliskan inisialisasi langsung variabel `struct Buku` menggunakan *designated initializer*.

## Tantangan Array of Struct

- Rancang logika atau potongan kode untuk mendeklarasikan array berisi tiga barang (`struct Barang` dengan anggota nama dan stok), lalu tampilkan barang yang stoknya kurang dari lima.
- Rancang fungsi yang menerima array of struct siswa dan jumlah siswa, lalu mengembalikan nilai tertinggi di antara seluruh siswa.

## Pertanyaan Konsep

- Apa perbedaan utama antara `struct` dan array dari sisi tipe data anggota serta cara mengakses bagian-bagiannya?
- Mengapa pointer `struct Siswa *p` dapat diakses dengan `p->nilai` atau `(*p).nilai`? Apa yang terjadi jika tanda kurung pada `(*p).nilai` dihilangkan?
- Mengapa perubahan anggota `struct` di dalam fungsi yang menerima parameter secara nilai tidak memengaruhi `struct` asli di `main()`?

## Analisis Kode

Prediksikan keluaran atau perilaku setiap program, lalu jelaskan alasannya.

### Akses Anggota melalui Pointer

```c
#include <stdio.h>

struct Titik {
    int x;
    int y;
};

int main(void) {
    struct Titik t1 = {3, 4};
    struct Titik *pt = &t1;
    pt->x = pt->x + 2;
    printf("%d %d\n", t1.x, (*pt).y);
    return 0;
}
```

### Salinan struct

```c
#include <stdio.h>
#include <string.h>

struct Akun {
    char username[20];
    int aktif;
};

int main(void) {
    struct Akun a1;
    strcpy(a1.username, "nina");
    a1.aktif = 1;
    struct Akun salinan = a1;
    salinan.aktif = 0;
    printf("%s - a1.aktif=%d, salinan.aktif=%d\n",
           a1.username, a1.aktif, salinan.aktif);
    return 0;
}
```

## Praktik

- Tuliskan program C lengkap yang mendefinisikan `struct Produk` dengan anggota kode (`int`), nama (string), dan harga (`double`). Minta input dua produk, lalu tampilkan datanya.
- Tuliskan program C lengkap yang memiliki fungsi `void beriBonusNilai(struct Siswa *s, double bonus)` untuk menambah nilai siswa melalui pointer ke `struct`, lalu uji fungsi tersebut di `main()`.

## Debugging

Temukan kesalahan pada kode berikut, jelaskan penyebabnya, lalu tuliskan perbaikannya:

```c
#include <stdio.h>

struct Mahasiswa {
    char nama[30];
    int semester;
};

int main(void) {
    struct Mahasiswa m;
    m.nama = "Raka";
    m.semester = 3;
    printf("%s - Semester %d\n", m->nama, m->semester);
    return 0;
}
```

## Proyek Akhir: Sistem Manajemen Inventaris dan Penilaian Praktikum

Rancang dan implementasikan satu program C yang mengintegrasikan materi pembelajaran. Program harus menggunakan variabel dan tipe data, input/output, operator, percabangan, perulangan, fungsi, array, string, pointer, dan `struct`.

### Persyaratan Integrasi

Program menggunakan:

- Variabel dan tipe data seperti `int`, `double`/`float`, dan `char`.
- Input dan output, termasuk `printf`, `scanf`, dan `fgets` dengan pengelolaan buffer yang aman.
- Operator aritmatika, perbandingan, logika, serta operator gabungan seperti `+=`, `++`, dan `--`.
- Percabangan `if`, `else if`, `else`, dan `switch-case`.
- Perulangan `for`, `while`, atau `do-while`.
- Fungsi dengan parameter dan tipe nilai balik yang jelas.
- Array untuk menyimpan data dan rekap.
- String menggunakan array `char`, terminator `'\0'`, serta fungsi seperti `strlen`, `strcmp`, dan penyalinan string yang aman.
- Pointer untuk mengubah nilai melalui alamat (`&`), melakukan pengecekan `NULL`, dan mengakses atau menelusuri data.
- `struct`, array of struct, serta akses anggota dengan `.` dan `->`.

### Spesifikasi Program

Buat sistem pencatatan dan rekap nilai praktikum siswa berbasis menu terminal dengan fitur berikut:

- Menambah peserta ke array of struct berkapasitas tetap. Data mencakup nama lengkap yang dapat berisi spasi, nomor induk/ID unik, nilai tugas, nilai ujian, dan kategori status. Validasi input.
- Menampilkan semua peserta, nilai akhir, dan predikat atau status kelulusan. Nilai akhir dapat menggunakan bobot, misalnya 40% nilai tugas dan 60% nilai ujian.
- Mencari peserta berdasarkan nama menggunakan perbandingan string.
- Menghitung rata-rata, nilai tertinggi, nilai terendah, serta jumlah peserta lulus dan remedial.
- Memperbarui nilai peserta melalui fungsi yang menerima pointer ke `struct`, kemudian menghitung ulang nilai akhir dan status.
- Keluar dari program secara bersih dengan `return 0;`.

### Alur Program

- Di `main()`, siapkan array of struct peserta, jumlah data, dan variabel menu.
- Tampilkan menu utama di dalam perulangan sampai pengguna memilih keluar.
- Untuk setiap pilihan menu di `switch-case`, panggil fungsi khusus, misalnya fungsi tambah data, tampilkan daftar, cari nama, hitung statistik, atau perbarui nilai.
- Pastikan fungsi validasi memeriksa rentang angka, panjang string, kapasitas array, dan pointer sebelum digunakan.
- Setelah setiap operasi, kembali ke menu sampai pengguna memilih keluar.

### Pseudocode

```text
MULAI
  Tetapkan KAPASITAS_MAKS dan PANJANG_NAMA
  Definisikan Peserta (nama, id, nilai_tugas, nilai_ujian,
                      nilai_akhir, predikat)
  Buat daftar_peserta[KAPASITAS_MAKS]
  Tetapkan jumlah_peserta = 0 dan pilihan = -1

  ULANGI
    Tampilkan menu: tambah, tampilkan, cari nama,
                    statistik, ubah nilai, keluar
    Baca pilihan dengan validasi

    PILIH pilihan
      KASUS tambah:
        Jika kapasitas masih tersedia:
          Baca nama dengan fgets dan buang '\n'
          Baca ID dan nilai tugas/ujian; validasi nilainya
          Hitung nilai akhir dan predikat
          Simpan data melalui pointer ke elemen array
          Tambah jumlah_peserta
        Jika tidak, tampilkan pesan kapasitas penuh

      KASUS tampilkan:
        Jika data kosong, tampilkan pesan
        Jika tidak, tampilkan seluruh peserta

      KASUS cari nama:
        Baca nama yang dicari
        Cari dengan perbandingan string
        Tampilkan hasil atau pesan tidak ditemukan

      KASUS statistik:
        Jika data kosong, tampilkan pesan
        Jika tidak, hitung dan tampilkan rata-rata,
        nilai maksimum/minimum, serta jumlah lulus/remedial

      KASUS ubah nilai:
        Cari peserta berdasarkan ID atau nama
        Jika ditemukan, perbarui nilai melalui pointer
        dan hitung ulang nilai akhir serta predikat
        Jika tidak, tampilkan pesan tidak ditemukan

      KASUS keluar:
        Tampilkan pesan penutup

      KASUS lainnya:
        Tampilkan pesan pilihan tidak valid
  SAMPAI pilihan == keluar

  Kembalikan 0
SELESAI
```

### Kriteria Keberhasilan

- Semua fitur menu berjalan, termasuk saat data kosong dan ketika input tidak valid.
- Materi variabel/tipe data, I/O, operator, percabangan, perulangan, fungsi, array, string, pointer, dan `struct` digunakan secara wajar.
- Tidak terjadi buffer overflow atau akses di luar batas array; input string dan pointer ditangani dengan aman.
- Program modular, mudah dibaca, dan tidak memiliki warning kompilasi yang serius.

(Kode solusi tidak disertakan; rancang dan tulis implementasinya sendiri.)