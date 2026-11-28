#include "include/prototypes/cpu/interpreter/interpreter.h"
#include "include/prototypes/real/register_management.h"

#include "include/variables/cpu/instructions.h"
#include "include/variables/cpu/immediates.h"
#include <stdio.h>

struct instruction_t test_instruction = {
    .instruction_id = MOV_I,
    .immediates[0] = {0x60, 0x07, 0x04,0x02,0x21,0x21, 0x05},
    .used_immediate_types[0] = imm8,
    .used_registers[0] = 0,
    .used_register_types[0] = SHORT_WIDTH_REGISTER_TYPE
};

void dump_register_table(void) {
	for (unsigned int i = 0; i < REGISTER_BANK_SIZE; i++) {
		printf("%hhu,",register_bank[i]);
	}
}

int main(void) {
	set_register_bank_addresses();
	printf("Program start\n");
	execute_instruction(&test_instruction);
	dump_register_table();
	printf("Done\n");
	return 0;
}
