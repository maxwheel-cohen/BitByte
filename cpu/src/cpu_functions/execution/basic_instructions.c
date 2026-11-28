#include "../../../include/variables/cpu/registers.h"
#include "../../../include/variables/cpu/instructions.h"
#include "../../../include/variables/cpu/immediates.h"

void mov_i (struct instruction_t *mov_i_ptr) {
	for (unsigned int i = 0 ; i < mov_i_ptr->used_immediate_types[MOV_I_UV0]; i++) {
		register_bank[register_type_address[ mov_i_ptr->used_registers[MOV_I_UV0] ] + i]
		= mov_i_ptr->immediates[MOV_I_UV0][i];
	}
}
