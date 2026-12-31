#include <stdio.h>
#include <string.h>

static void hapusNewline(char *str) {
    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }
}

int main() {
    char nama[50];
    char sapaan[100] = "Halo, ";
    char kata_kunci[30];
    const char TARGET[] = "C";

    // 1. Meminta nama pengguna dengan aman
    printf("Masukkan nama lengkap Anda: ");
    if (fgets(nama, sizeof(nama), stdin) == NULL) {
        return 1;
    }
    hapusNewline(nama);

    // 2. Menghitung panjang nama
    size_t panjang_nama = strlen(nama);
    printf("Panjang nama Anda: %zu karakter\n", panjang_nama);

    // 3. Menggabungkan string dengan pengecekan kapasitas buffer
    size_t sisa_kapasitas = sizeof(sapaan) - strlen(sapaan) - 1;
    strncat(sapaan, nama, sisa_kapasitas);
    printf("Hasil penggabungan: %s\n", sapaan);

    // 4. Membandingkan dua string
    printf("Ketik kata 'C' untuk membandingkan: ");
    if (fgets(kata_kunci, sizeof(kata_kunci), stdin) == NULL) {
        return 1;
    }
    hapusNewline(kata_kunci);

    int hasil_banding = strcmp(kata_kunci, TARGET);
    if (hasil_banding == 0) {
        printf("Hasil strcmp: Kedua string sama persis (\"%s\" == \"%s\").\n", kata_kunci, TARGET);
    } else if (hasil_banding < 0) {
        printf("Hasil strcmp: \"%s\" berada sebelum \"%s\".\n", kata_kunci, TARGET);
    } else {
        printf("Hasil strcmp: \"%s\" berada setelah \"%s\".\n", kata_kunci, TARGET);
    }

    return 0;
}