# 3. Input & Output dalam bahasa C

## Konsep Input dan Output 

- Input: Proses memasukkan data dari luar (biasanya keyboard) ke dalam program agar bisa disimpan di variabel.

- Output: Proses menampilkan informasi atau hasil pengolahan dari program ke layar (konsol/terminal).

- Analogi: Bayangkan sebuah mesin kasir. Saat kasir memindai barcode barang, itu adalah input. Saat layar menampilkan total belanja dan mencetak struk, itu adalah output.

### Fungsi `printf()`

`printf()` (print formatted) digunakan untuk menampilkan teks maupun nilai variabel ke layar. Fungsi ini berasal dari header `#include <stdio.h>`

Contoh:

```C
#include <stdio.h> 

int main(void){ 
    printf("Hello World"); 
    return 0;
}
```

### Fungsi `scanf()`

`scanf()` (scan formatted) digunakan untuk membaca input yang diketik pengguna dari keyboard dan menyimpannya ke dalam variabel. Fungsi ini juga berasal dari `#include <stdio.h>`.

```C 
#include <stdio.h> 

int main(){ 
    int umur; 
    printf("Masukkan umur Anda: "); 
    scanf("%d", &umur); 
    printf("Umur Anda adalah: %d", umur); 
    return 0;
}
```

## Format Specifier (`%d`, `%f`, `%lf`, `%c`)
Format specifier adalah penanda jenis data yang akan ditampilkan (`printf`) atau dibaca (`scanf`). 
Aturan emas: format specifier harus selalu cocok dengan tipe data variabelnya. 

| Tipe Data | `printf()` | `scanf()` | Keterangan |
|-----------|-----------|-----------|------------|
| `int` | `%d` | `%d` | Bilangan bulat |
| `float` | `%f` | `%f` | Bilangan desimal presisi tunggal |
| `double` | `%lf` (atau `%f`) | `%lf` | Bilangan desimal presisi ganda (wajib `%lf` di `scanf`) |
| `char` | `%c` | `%c` | Satu karakter tunggal |

> 💡 **Catatan penting:** Untuk `double`, di `scanf()` **wajib** menggunakan `%lf`. Di `printf()` boleh `%f` atau `%lf` — keduanya sama-sama bekerja.

## Penggunaan Operator `&` pada `scanf()`

Simbol `&` disebut operator address-of (alamat memori).

- Saat menggunakan `printf("...", umur);`, kita hanya perlu memberikan salinan nilai yang ada di dalam kotak umur untuk ditampilkan ke layar.
- Saat menggunakan `scanf("%d", &umur);`, komputer perlu tahu di mana lokasi persisnya (alamat memori) kotak umur berada agar ia bisa menaruh data baru dari keyboard ke dalam kotak tersebut. Tanpa &, scanf() tidak tahu ke mana harus menyimpan datanya.

## Perbedaan `printf` dan `scanf`

**Fungsi:** `printf` untuk mengeluarkan data ke layar; `scanf` untuk memasukkan data dari keyboard.

**Operator `&`:** `printf` tidak memakai `&` di depan nama variabel; `scanf` wajib memakai `&` untuk tipe dasar (`int`, `float`, `double`, `char`).

**Pesan Teks:** Di `printf`, kita bebas menulis teks penjelasan seperti `"Umur: %d"`. Di `scanf`, jangan menulis teks pertanyaan—tulis format specifier-nya saja (misal `"%d"`).

---

## Escape Sequences (`\n` dan `\t`)

Escape sequence adalah karakter khusus yang diawali tanda backslash (`\`) untuk mengatur tata letak teks:

- `\n` (newline): Pindah ke baris baru (seperti menekan Enter).
- `\t` (tab): Memberikan spasi lebar sejajar (seperti menekan Tab), sangat berguna untuk merapikan tampilan seperti tabel.

## Kesalahan Umum pada `printf()` dan `scanf()`

1. **Melupakan `&` pada `scanf()`**
   `scanf("%d", umur);` → seharusnya `scanf("%d", &umur);`
2. **Menggunakan `%f` untuk membaca `double` dengan `scanf()`**
   `scanf("%f", &nilai);` → seharusnya `scanf("%lf", &nilai);`
3. **Lupa memberi spasi sebelum `%c` saat membaca karakter setelah input angka**
   `scanf("%c", &grade);` → seharusnya `scanf(" %c", &grade);` agar newline sisa dari input sebelumnya dilewati.
4. **Menulis teks pertanyaan di dalam format `scanf()`**
   Tampilkan teks pertanyaan dengan `printf()`, lalu gunakan format specifier saja di `scanf()`, misalnya `scanf("%d", &umur);`.
5. **Menaruh `\n` di akhir format `scanf()`**
   Misalnya, `scanf("%d\n", &x);` dapat membuat program tampak menunggu input tambahan karena `scanf()` terus melewati whitespace sampai menemukan karakter non-whitespace.

---

## Pengenalan Keterbatasan `scanf()` untuk Membaca String

Jika kamu ingin membaca teks/kata (string) menggunakan `scanf("%s", nama);`:

- Perhatikan bahwa array karakter (`char nama[50]`) **tidak memakai `&`** saat dibaca dengan `%s`.
- **Keterbatasannya:** `scanf("%s", ...)` berhenti membaca saat bertemu spasi. Jika pengguna mengetik `"Budi Santoso"`, yang tersimpan di variabel hanyalah `"Budi"`. Untuk kalimat panjang yang mengandung spasi, biasanya diperlukan fungsi lain (seperti `fgets()`), yang akan kamu pelajari lebih lanjut nanti.
