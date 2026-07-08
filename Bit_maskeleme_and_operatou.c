#include <stdio.h>
#include <stdint.h>
// 1. Ders: Bit Maskeleme ve AND (&) Operatörü
#define MASK_GEAR 0x08

int main() {

    uint8_t sensor_data = 0x0F; 

    if (sensor_data & MASK_GEAR) {
        printf("İniş Takımları: AÇIK\n");
    } else {
        printf("İniş Takımları: KAPALI\n");
    }

    return 0;
}