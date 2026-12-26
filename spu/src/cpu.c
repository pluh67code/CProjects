#include <stdlib.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>

#include "cpu.h"
//



void reset_cpu(Cpu *cpu) {
    for (int i = 0; i < MAX_MEM; i++) {
        cpu->memory[i] = 0;
    }

    for (int i = 0; i < MAX_REG; i++) {
        cpu->registers[i] = 0;
    }

    cpu->alu.zero_flag = 0;
    cpu->pc = 0;
    cpu->halted = false;
}

// could change to const Cpu *cpu just for enforcement and not copying the entire thing but idc
void print_cpu(Cpu cpu) { // doesnt print memory 
    for (int i = 0; i < MAX_REG; i++) {
        printf("Register %d: %d\n", i, cpu.registers[i]);
    }
    printf("Z: %d\n", cpu.alu.zero_flag);
    printf("PC: %d\n", cpu.pc);
    printf("Halted: %d\n", cpu.halted);
}

Cpu new_cpu() {
    Cpu cpu;
    reset_cpu(&cpu);
    return cpu;
}