#include "../../include/variables/cpu/registers.h"
#include "../../include/variables/real/emulator_systems_status.h"

void set_register_bank_addresses(void) {
    register_type_address[0] = SW_ACCESS_POINT;
    register_type_address[1] = GW_ACCESS_POINT;
    register_type_address[2] = DW_ACCESS_POINT;
    register_type_address[3] = QW_ACCESS_POINT;
    register_type_address[4] = LW_ACCESS_POINT;
    register_type_address[5] = MW_ACCESS_POINT;
    emulator_systems_status[EMU_SYS_STATUS_REGISTER_ADDRESSES] = EMU_SYS_SET;
}

void set_register_size_array(void) {
    register_sizes[0] = SHORT_WIDTH_REGISTER_SIZE;
    register_sizes[1] = GENERAL_WIDTH_REGISTER_SIZE;
    register_sizes[2] = DOUBLE_WIDTH_REGISTER_SIZE;
    register_sizes[3] = QUAD_WIDTH_REGISTER_SIZE;
    register_sizes[4] = LONG_WIDTH_REGISTER_SIZE;
    register_sizes[5] = MAX_WIDTH_REGISTER_SIZE;
    emulator_systems_status[EMU_SYS_STATUS_REGISTER_SIZES] = EMU_SYS_SET;
}
