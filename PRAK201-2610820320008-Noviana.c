#include <stdio.h>

int main () {
    char name[50];
    char nim[50];
    char kelas_paralel[10];
    char tempat_tanggal_lahir[50];
    char alamat[50];
    char hobby[50];
    char no_hp[50];

printf("input\n");
    printf("Nama                : ");
        fgets(name, sizeof(name), stdin);
    printf("NIM                 : ");
        fgets(nim, sizeof(nim), stdin);
    printf("Kelas Paralel       : ");
        fgets(kelas_paralel, sizeof(kelas_paralel), stdin);
    printf("Tempat/Tanggal Lahir: ");
        fgets(tempat_tanggal_lahir, sizeof(tempat_tanggal_lahir), stdin);
    printf("Alamat              : ");
        fgets(alamat, sizeof(alamat), stdin);
    printf("Hobby               : ");
        fgets(hobby, sizeof(hobby), stdin);
    printf("No. HP              : ");
        fgets(no_hp, sizeof(no_hp), stdin);

    printf("\noutput\n");
    printf("Nama                : %s", name);
    printf("NIM                 : %s", nim);
    printf("Kelas Paralel       : %s", kelas_paralel);
    printf("Tempat/Tanggal Lahir: %s", tempat_tanggal_lahir);
    printf("Alamat              : %s", alamat);
    printf("Hobby               : %s", hobby);
    printf("No. HP              : %s", no_hp);
}