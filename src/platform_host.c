#include "wonk_platform.h"
#include <stdio.h>

#ifndef __ARM__
#ifndef _WIN32
void wonk_uart_init(void){}

void wonk_println(const char* s){
    printf("%s\n", s);
}

void wonk_print(const char* s){     // ADD
    printf("%s", s);
}

void wonk_hex32(unsigned int v){    // ADD
    printf("0x%08x", v);
}
#endif
#endif
