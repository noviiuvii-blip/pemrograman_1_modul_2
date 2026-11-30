#include <stdio.h> 

int main() {
    float nilai_pertama, nilai_kedua, hasil;

    printf("Masukkan nilai pertama: ");
    scanf("%f", &nilai_pertama);
    printf("Masukkan nilai kedua: ");
    scanf("%f", &nilai_kedua);

    hasil = nilai_pertama + nilai_kedua;
    printf("Hasil dari penjumlahan nilai pertama \"%g\" dan nilai kedua \"%g\" adalah \"%.2f\"\n", nilai_pertama, nilai_kedua, hasil);

    return 0;
}
