#ifndef BIT_BYTE_CPU_STATUS_CODES
#define BIT_BYTE_CPU_STATUS_CODES

enum {
	CPU_OK,
	CPU_SEGFAULT,
	CPU_RESET,
	CPU_HALT,
	CPU_SIZE_ERROR
};

extern unsigned char cpu_status;

#endif
