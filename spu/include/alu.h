#pragma once
#include <stdint.h>


typedef struct {
    uint8_t zero_flag;
} Alu;


uint8_t alu_add(Alu *alu, uint8_t a, uint8_t b);

uint8_t alu_sub(Alu *alu, uint8_t a, uint8_t b);



