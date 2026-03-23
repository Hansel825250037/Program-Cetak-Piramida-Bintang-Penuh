#include <stdio.h>

int main() {
    int baris, i, j, spasi;

    printf("Masukkan jumlah baris piramida: ");
    scanf("%d", &baris);

    for (i = 1; i <= baris; i++) {
        for (spasi = 1; spasi <= baris - i; spasi++) {
            printf("  ");
        }
        for (j = 1; j <= (2 * i - 1); j++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
