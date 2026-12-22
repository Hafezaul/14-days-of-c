#include <stdio.h>

int main() {
    int n;
    printf("Masukkan bilangan bulat: ");
    scanf("%d", &n);

    if (n > 0) {
        printf("Hasil: Bilangan positif.\n");
    } else if (n < 0) {
        printf("Hasil: Bilangan negatif.\n");
    } else {
        printf("Hasil: Nol.\n");
    }

    return 0;
}