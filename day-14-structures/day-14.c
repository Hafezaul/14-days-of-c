#include <stdio.h>
#include <string.h>

#define MAX_SISWA 50
#define MAX_NAMA 50

// Satu Siswa menyatukan nama, umur, dan nilai dalam satu tipe data.
typedef struct {
    char nama[MAX_NAMA];
    int umur;
    double nilai;
} Siswa;

// Menghapus newline yang ikut tersimpan saat fgets membaca input.
static void hapusNewline(char *teks) {
    if (teks == NULL) {
        return;
    }
    size_t len = strlen(teks);
    if (len > 0 && teks[len - 1] == '\n') {
        teks[len - 1] = '\0';
    }
}

// Menghabiskan sisa input sampai akhir baris agar pembacaan berikutnya bersih.
static void bersihkanSisaBaris(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
        // Membuang sisa karakter pada buffer input
    }
}

// Menambahkan siswa baru dan memperbarui jumlah data melalui pointer.
void tambahSiswa(Siswa daftar[], int *jumlah, int kapasitas) {
    if (jumlah == NULL || *jumlah >= kapasitas) {
        printf("Kapasitas data siswa penuh.\n");
        return;
    }

    // Pointer mengarah ke elemen array berikutnya yang belum terisi.
    Siswa *baru = &daftar[*jumlah];

    printf("Masukkan nama siswa: ");
    if (fgets(baru->nama, MAX_NAMA, stdin) == NULL) {
        return;
    }
    hapusNewline(baru->nama);

    // Ulangi pembacaan sampai umur dan nilai berada dalam rentang yang valid.
    printf("Masukkan umur siswa: ");
    while (scanf("%d", &baru->umur) != 1 || baru->umur < 0) {
        printf("Input umur tidak valid. Masukkan angka >= 0: ");
        bersihkanSisaBaris();
    }

    printf("Masukkan nilai siswa: ");
    while (scanf("%lf", &baru->nilai) != 1 || baru->nilai < 0.0 || baru->nilai > 100.0) {
        printf("Input nilai tidak valid. Masukkan nilai (0 - 100): ");
        bersihkanSisaBaris();
    }
    bersihkanSisaBaris();

    // Tambahkan jumlah hanya setelah seluruh data berhasil dimasukkan.
    (*jumlah)++;
    printf("Data siswa berhasil ditambahkan.\n");
}

// Parameter const memastikan fungsi ini hanya menampilkan, bukan mengubah data.
void tampilkanSemuaSiswa(const Siswa daftar[], int jumlah) {
    if (jumlah == 0) {
        printf("Belum ada data siswa.\n");
        return;
    }

    printf("\n=== DAFTAR DATA SISWA ===\n");
    for (int i = 0; i < jumlah; i++) {
        printf("%d. Nama: %-20s | Umur: %2d | Nilai: %.2lf\n",
               i + 1, daftar[i].nama, daftar[i].umur, daftar[i].nilai);
    }
}

// Menjumlahkan nilai semua siswa lalu membaginya dengan jumlah data.
double hitungRataRataNilai(const Siswa daftar[], int jumlah) {
    if (jumlah == 0) {
        return 0.0;
    }

    double total = 0.0;
    for (int i = 0; i < jumlah; i++) {
        total += daftar[i].nilai;
    }
    return total / jumlah;
}

// Membandingkan nama secara utuh; strcmp menghasilkan 0 jika keduanya sama.
void cariSiswaBerdasarkanNama(const Siswa daftar[], int jumlah, const char *target) {
    if (target == NULL || jumlah == 0) {
        printf("Data tidak ditemukan.\n");
        return;
    }

    int ditemukan = 0;
    for (int i = 0; i < jumlah; i++) {
        if (strcmp(daftar[i].nama, target) == 0) {
            const Siswa *ptr = &daftar[i];
            // Operator -> mengakses anggota struct melalui pointer.
            printf("Ditemukan -> Nama: %s | Umur: %d | Nilai: %.2lf\n",
                   ptr->nama, ptr->umur, ptr->nilai);
            ditemukan = 1;
        }
    }

    if (!ditemukan) {
        printf("Siswa dengan nama \"%s\" tidak ditemukan.\n", target);
    }
}

int main(void) {
    // Array menyimpan seluruh data, sedangkan jumlah_siswa melacak elemen terisi.
    Siswa daftar[MAX_SISWA];
    int jumlah_siswa = 0;
    int pilihan;

    // Menu terus ditampilkan sampai pengguna memilih keluar.
    do {
        printf("\n=== MENU PENGELOLAAN DATA SISWA ===\n");
        printf("1. Tambah data siswa\n");
        printf("2. Tampilkan data siswa\n");
        printf("3. Hitung rata-rata nilai\n");
        printf("4. Cari data berdasarkan nama\n");
        printf("0. Keluar\n");
        printf("Pilih menu: ");

        if (scanf("%d", &pilihan) != 1) {
            printf("Input menu tidak valid.\n");
            bersihkanSisaBaris();
            pilihan = -1;
            continue;
        }
        // Bersihkan newline dari scanf sebelum menu berikutnya memakai fgets.
        bersihkanSisaBaris();

        // Jalankan fungsi yang sesuai dengan pilihan pengguna.
        switch (pilihan) {
            case 1:
                tambahSiswa(daftar, &jumlah_siswa, MAX_SISWA);
                break;
            case 2:
                tampilkanSemuaSiswa(daftar, jumlah_siswa);
                break;
            case 3:
                if (jumlah_siswa == 0) {
                    printf("Belum ada data untuk dihitung rata-ratanya.\n");
                } else {
                    printf("Rata-rata nilai (%d siswa): %.2lf\n",
                           jumlah_siswa, hitungRataRataNilai(daftar, jumlah_siswa));
                }
                break;
            case 4: {
                char cari[MAX_NAMA];
                printf("Masukkan nama yang dicari: ");
                if (fgets(cari, MAX_NAMA, stdin) != NULL) {
                    hapusNewline(cari);
                    cariSiswaBerdasarkanNama(daftar, jumlah_siswa, cari);
                }
                break;
            }
            case 0:
                printf("Program selesai.\n");
                break;
            default:
                printf("Pilihan tidak tersedia.\n");
                break;
        }
    } while (pilihan != 0);

    return 0;
}