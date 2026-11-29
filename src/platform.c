#include "wonk_platform.h"

#ifndef __ARM__
#ifndef _WIN32
// Generic fallback - only used if nothing else is defined
void wonk_uart_init(void){}
void wonk_println(const char* s){}
#endif
#endif
