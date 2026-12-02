#include <stdio.h>

enum KategoriTegangan { RENDAH, NORMAL, TINGGI };
enum KategoriTegangan klasifikasi(float tegangan);

int main(void) {
    float nilai[] = {200.0f, 210.0f, 220.0f, 230.0f, 240.0f};
    for (int i = 0; i < 5; i++) {
        printf("%.1f V: ", nilai[i]);
        switch (klasifikasi(nilai[i])) {
            case RENDAH: puts("RENDAH"); break;
            case NORMAL: puts("NORMAL"); break;
            case TINGGI: puts("TINGGI"); break;
        }
    }
    return 0;
}

enum KategoriTegangan klasifikasi(float tegangan) {
    if (tegangan < 210.0f) return RENDAH;
    if (tegangan <= 230.0f) return NORMAL;
    return TINGGI;
}
