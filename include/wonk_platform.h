#pragma once
#include <stddef.h>

void wonk_print(const char *s);
void wonk_println(const char *s);
void wonk_hex32(unsigned int v);

#ifdef __ARM__
void wonk_uart_init(void);
#endif
