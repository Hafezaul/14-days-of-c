#include <stdio.h>

int main() {
    int umur;
    double nilai;

    printf("Masukkan umur: ");
    scanf("%d", &umur);

    printf("Masukkan nilai: ");
    scanf("%lf", &nilai);

    int syarat_umur = (umur >= 17);
    int syarat_nilai = (nilai >= 75.0);
    int memenuhi_syarat = syarat_umur && syarat_nilai;

    printf("\nEvaluasi kondisi:\n");
    printf("umur >= 17     : %d\n", syarat_umur);
    printf("nilai >= 75.0  : %d\n", syarat_nilai);
    printf("Memenuhi syarat: %d\n", memenuhi_syarat);
// Nilainya akan menghasilkan 1, 1 bisa di interprestasikan True
    return 0;
}