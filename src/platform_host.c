#include "wonk_platform.h"
#include <stdio.h>

#ifndef __ARM__
#ifndef _WIN32
void wonk_uart_init(void){}

void wonk_println(const char* s){
    printf("%s\n", s);
}
#endif
#endif
