#ifndef __ARM__
#include <stdio.h>
#include "wonk_platform.h"

void wonk_print(const char *s){ printf("%s", s); }
void wonk_println(const char *s){ printf("%s\n", s); }
void wonk_hex32(unsigned int v){ printf("0x%08x", v); }
#endif
