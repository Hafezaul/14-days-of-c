#include <stdio.h> 

int main(){ 
    int umur = 18; 
    int nilai; 
    printf("Hello World \n");
    printf("Umur saya %d \n", umur);
    printf("Nilai Matematika kamu : ");
    scanf("%d", &nilai);
    printf("Nilai kamu keren, terus semangat ya!!! >//<");

    // Penggunaan dengan banyak variabel
    int hari, bulan, tahun;
    printf("Masukkan tanggal lahir (DD MM YYYY): ");
    scanf("%d %d %d", &hari, &bulan, &tahun);
    printf("Tanggal lahir anda adalah %d %d %d", hari, bulan, tahun);
    return 0;

}