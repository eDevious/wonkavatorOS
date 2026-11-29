#include "kernel.h"
#include <stdio.h>
#include <stdint.h>

void wonk_print(const char* s){ printf("%s", s); fflush(stdout); }
void wonk_println(const char* s){ printf("%s\n", s); fflush(stdout); }
void wonk_hex32(uint32_t v){ printf("%08X", v); }
void wonk_kernel_init(void){ }
