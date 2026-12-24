#include <stdio.h>

int main() {

// Menampilkan 1-10  
    for (int i = 1; i <= 10; i++) {
        printf("%d ", i);
    }
    printf("\n");

// Menampilkan angka genap 
for (int i = 2; i <= 10; i += 2) {
        printf("%d ", i);
    }
    printf("\n");

// Mencari angka 4
int n = 4;
    int jumlah = 0;

    for (int i = 1; i <= n; i++) {
        jumlah += i;
    }

    printf("Jumlah 1 sampai %d = %d\n", n, jumlah);

// Tabel Perkalian 
int angka = 3;

    for (int i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", angka, i, angka * i);
    }

    return 0;
}