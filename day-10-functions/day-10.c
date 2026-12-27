#include <stdio.h>

// Function declarations (prototypes)
double tambah(double a, double b);
double kurang(double a, double b);
double kali(double a, double b);
double bagi(double a, double b, int *valid);
double hitungLuasPersegiPanjang(double panjang, double lebar);
void tampilkanHasil(const char *label, double nilai);

int main(void) {
    double x = 12.0;
    double y = 4.0;
    int aman = 1;

    double h_tambah = tambah(x, y);
    tampilkanHasil("Penjumlahan", h_tambah);

    double h_kurang = kurang(x, y);
    tampilkanHasil("Pengurangan", h_kurang);

    double h_kali = kali(x, y);
    tampilkanHasil("Perkalian", h_kali);

    double h_bagi = bagi(x, y, &aman);
    if (aman) {
        tampilkanHasil("Pembagian", h_bagi);
    } else {
        printf("Pembagian: tidak dapat membagi dengan nol.\n");
    }

    double panjang = 8.5;
    double lebar = 4.0;
    double luas = hitungLuasPersegiPanjang(panjang, lebar);

    printf("Luas persegi panjang = %.2lf\n", luas);
    return 0;
}

// Function definitions
double tambah(double a, double b) {
    return a + b;
}

double kurang(double a, double b) {
    return a - b;
}

double kali(double a, double b) {
    return a * b;
}

double bagi(double a, double b, int *valid) {
    if (b == 0.0) {
        *valid = 0;
        return 0.0;
    }
    *valid = 1;
    return a / b;
}

void tampilkanHasil(const char *label, double nilai) {
    printf("%s: %.2lf\n", label, nilai);
}

double hitungLuasPersegiPanjang(double panjang, double lebar) {
    return panjang * lebar;
}