#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>
#include <stdint.h>


#include "cpu.h"
//

int main(int argc, char *argv[]) {
    Cpu cpu = new_cpu();

    uint8_t poop = 20;
    cpu.registers[2] = poop;
    print_cpu(cpu);

    alu_add(&cpu.alu, 0, 0);
    print_cpu(cpu);

    reset_cpu(&cpu);
    print_cpu(cpu);

    return 0;
}










