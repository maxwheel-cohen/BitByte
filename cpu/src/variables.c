#include "../include/variables/cpu/registers.h"
#include "../include/variables/cpu/immediates.h"
#include "../include/variables/real/emulator_systems_status.h"

unsigned char register_bank[REGISTER_BANK_SIZE];
unsigned int register_type_address[REGISTER_BANK_SIZE];
unsigned int immediate_sizes[TOTAL_IMMEDIATE_TYPES];
unsigned char emulator_systems_status[TOTAL_EMULATOR_SYSTEM_STATUS];
unsigned char cpu_status;
unsigned int register_sizes[REGISTER_TYPES];
