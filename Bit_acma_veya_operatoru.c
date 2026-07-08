#include <stdio.h>
#include <stdint.h>
// 2. Ders: Bit Açma (Set Bit) ve VEYA (|) Operatörü
#define MASK_PITOT_HEATER 0x10 

int main() {
    uint8_t control_register = 0x41; 
    
    printf("Isitici oncesi register: 0x%X\n", control_register);

    control_register = control_register | MASK_PITOT_HEATER ;

    printf("Isitici sonrasi register: 0x%X\n", control_register);

    return 0;
}