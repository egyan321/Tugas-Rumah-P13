#include <stdio.h>

typedef struct {
    float tegangan;
    float arus;
    float daya;
    int waktuDetik;
} Pengukuran;

int main(void) {
    Pengukuran log[5];
    int maks = 0;
    for (int i = 0; i < 5; i++) {
        log[i].waktuDetik = i;
        printf("Rekaman %d - Tegangan (V): ", i);
        if (scanf("%f", &log[i].tegangan) != 1) return 1;
        printf("Rekaman %d - Arus (A): ", i);
        if (scanf("%f", &log[i].arus) != 1) return 1;
        log[i].daya = log[i].tegangan * log[i].arus;
        if (log[i].daya > log[maks].daya) maks = i;
    }
    printf("\n%-12s %14s %12s %14s\n", "Waktu (s)", "Tegangan (V)", "Arus (A)", "Daya (W)");
    puts("-------------------------------------------------------");
    for (int i = 0; i < 5; i++) {
        printf("%-12d %14.2f %12.2f %14.2f\n", log[i].waktuDetik,
               log[i].tegangan, log[i].arus, log[i].daya);
    }
    printf("\nRekaman daya tertinggi:\n");
    printf("Waktu: %d s, Tegangan: %.2f V, Arus: %.2f A, Daya: %.2f W\n",
           log[maks].waktuDetik, log[maks].tegangan, log[maks].arus, log[maks].daya);
    return 0;
}
