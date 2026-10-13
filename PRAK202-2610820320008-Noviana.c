#include <stdio.h> 

int main() {
    float nilai1, nilai2, hasil;

    printf("Masukkan nilai pertama: ");
    scanf("%f", &nilai1);
    printf("Masukkan nilai kedua: ");
    scanf("%f", &nilai2);

    hasil = nilai1 + nilai2;
    printf("Hasil penjumlahan dari nilai pertama \"%g\" dan nilai kedua \"%g\" adalah \"%.2f\"\n", nilai1, nilai2, hasil);

    return 0;
}