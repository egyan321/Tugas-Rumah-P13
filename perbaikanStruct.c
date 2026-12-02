#include <stdio.h>

struct Sensor {
    char nama[20]; 
    float nilai;
}; 

int main(void) {
    struct Sensor s1 = {"LM35", 25.5};
    printf("%s: %.1f\n", s1.nama, s1.nilai);
    return 0;
}
