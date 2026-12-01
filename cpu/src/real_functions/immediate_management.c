#include "../../include/variables/cpu/immediates.h"
#include "../../include/variables/real/emulator_systems_status.h"

void set_immediate_size_array(void) {
	immediate_sizes[0] = s_imm4;
	immediate_sizes[1] = s_imm8;
	immediate_sizes[2] = s_imm16;
	immediate_sizes[3] = s_imm32;
	immediate_sizes[4] = s_imm64;
	immediate_sizes[5] = s_imm128;
	immediate_sizes[6] = s_imm255;
	emulator_systems_status[EMU_SYS_STATUS_IMMEDIATE_TABLE] = EMU_SYS_SET;
}
