#include <stdio.h>

enum { JUMLAH_SISWA = 4 };

void tampilkanNilai(const int nilai[], int jumlah_siswa);
double hitungRataRata(const int nilai[], int jumlah_siswa);
int cariNilaiTertinggi(const int nilai[], int jumlah_siswa);

int main(void) {
    int nilai[JUMLAH_SISWA];

    for (int i = 0; i < JUMLAH_SISWA; i++) {
        printf("Masukkan nilai siswa ke-%d: ", i + 1);
        if (scanf("%d", &nilai[i]) != 1) {
            fprintf(stderr, "Input harus berupa bilangan bulat.\n");
            return 1;
        }
    }

    tampilkanNilai(nilai, JUMLAH_SISWA);

    double rata_rata = hitungRataRata(nilai, JUMLAH_SISWA);
    int tertinggi = cariNilaiTertinggi(nilai, JUMLAH_SISWA);

    printf("Rata-rata nilai : %.2f\n", rata_rata);
    printf("Nilai tertinggi : %d\n", tertinggi);

    return 0;
}

void tampilkanNilai(const int nilai[], int jumlah_siswa) {
    printf("\n--- Daftar Nilai Siswa ---\n");
    for (int i = 0; i < jumlah_siswa; i++) {
        printf("Siswa ke-%d (indeks %d): %d\n", i + 1, i, nilai[i]);
    }
}

double hitungRataRata(const int nilai[], int jumlah_siswa) {
    int total = 0;
    for (int i = 0; i < jumlah_siswa; i++) {
        total += nilai[i];
    }
    return (double)total / jumlah_siswa;
}

int cariNilaiTertinggi(const int nilai[], int jumlah_siswa) {
    int maksimum = nilai[0];
    for (int i = 1; i < jumlah_siswa; i++) {
        if (nilai[i] > maksimum) {
            maksimum = nilai[i];
        }
    }
    return maksimum;
}
