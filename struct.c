#include <stdio.h>
#include <string.h>

struct tiket {
    char namaLengkap[50];
    char email[80];
    char nomorKursi[20];
    long int harga;
};

int main() {
    struct tiket peg;
    peg.harga = 3000000;

    printf("Pemesanan Tiket Konser");
    printf("\nMasukkan nama lengkap: ");
    scanf("%[^\n]s", peg.namaLengkap);
    printf("Masukkan email: ");
    scanf("%s", peg.email);
    printf("Masukkan nomor kursi: ");
    scanf("%s", peg.nomorKursi);

    printf("\n------------");
    printf("\nDetail tiket anda adalah");
    printf("\nNama Lengkap: %s", peg.namaLengkap);
    printf("\nEmail: %s", peg.email);
    printf("\nNomor Kursi: %s", peg.nomorKursi);
    printf("\nHarga Tiket: %ld", peg.harga);

    return 0;
}