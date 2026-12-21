#include <stdio.h> 

int main(){ 
    int a, b; 
    printf("Masukkan angka pertama : ");
    scanf("%d", &a); 
    printf("Masukkan angka kedua : "); 
    scanf("%d", &b);

    printf("Nilai Penjumlahan anda %d + %d = %d\n", a, b, a + b); 
    printf("Nilai Pengurangan anda %d - %d = %d\n", a, b, a - b); 
    printf("Nilai Perkalian anda %d x %d = %d\n", a, b, a * b); 
    // Pembagian desimal
    printf("Nilai Pembagian anda %d / %d = %d\n", a, b, a / b);
    // Pembagian integer division
    printf("Nilai Pembagian anda %d / %d = %.6f", a, b, (double)a / b);
    
    return 0;
}