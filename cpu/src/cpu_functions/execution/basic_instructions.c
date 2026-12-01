#include "../../../include/variables/cpu/registers.h"
#include "../../../include/variables/cpu/instructions.h"
#include "../../../include/variables/cpu/immediates.h"
#include "../../../include/variables/real/emulator_status_codes.h"

/*FOR TESTING MEASURES ONLY*/
#include <stdlib.h>
#include <stdio.h>

void mov_i (struct instruction_t *mov_i_ptr) {
        printf("Test\n");
	if (immediate_sizes[mov_i_ptr->used_immediate_types[MOV_I_UV0]] > register_sizes[mov_i_ptr->used_register_types[MOV_I_UV0]] ) {
	      printf("error: immediate type is too big for register size\n");
	      exit(1);
	      cpu_status = CPU_SIZE_ERROR;
	}
	for (unsigned int i = 0 ; i < immediate_sizes[mov_i_ptr->used_immediate_types[MOV_I_UV0]]; i++) {

	        printf("Moving something\n");
		register_bank[ register_type_address[mov_i_ptr->used_register_types[MOV_I_UV0]] 
		+ (register_sizes[mov_i_ptr->used_register_types[MOV_I_UV0]] * mov_i_ptr->used_register_types[MOV_I_UV0]) + i ]
		= mov_i_ptr->immediates[MOV_I_UV0][i];
	}
}
