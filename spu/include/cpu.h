#pragma once
#include <stdint.h>
#include "alu.h"


#define MAX_MEM 256
#define MAX_REG 4

typedef struct {
    uint8_t memory[MAX_MEM];
    uint8_t pc;
    uint8_t registers[MAX_REG];
    Alu alu; 
    bool halted;
} Cpu;

void reset_cpu(Cpu *cpu);
Cpu new_cpu();
void print_cpu(Cpu cpu);

