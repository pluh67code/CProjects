#include <stdlib.h>
#include <stddef.h>
#include <stdint.h>

#include "alu.h"
//


uint8_t alu_add(Alu *alu, uint8_t a, uint8_t b) {
    uint8_t res = a + b;
    alu->zero_flag = (res == 0);
    return res;
}

uint8_t alu_sub(Alu *alu, uint8_t a, uint8_t b) {
    uint8_t res = a - b;
    alu->zero_flag = (res == 0);
    return res;
}
