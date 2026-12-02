#include <stdio.h>

typedef struct {
    int bulan;
    int tahun;
} Kalibrasi;

struct AlatUkur {
    char nama[30];
    float rentangMin;
    float rentangMaks;
    Kalibrasi tanggalKalibrasi;
};

int main(void) {
    struct AlatUkur alat = {"Multimeter A", 0.0f, 600.0f, {6, 2026}};
    printf("Nama alat: %s\n", alat.nama);
    printf("Rentang minimum: %.1f V\n", alat.rentangMin);
    printf("Rentang maksimum: %.1f V\n", alat.rentangMaks);
    printf("Tanggal kalibrasi: %02d/%d\n", alat.tanggalKalibrasi.bulan,
           alat.tanggalKalibrasi.tahun);
    return 0;
}
