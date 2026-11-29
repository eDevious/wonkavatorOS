#include "kernel.h"
#include <stdio.h>

void wonk_uart_init(void){}

void wonk_print(const char* s){
    printf("%s", s);
    fflush(stdout);
}

void wonk_println(const char* s){
    printf("%s\n", s);
    fflush(stdout);
}

void wonk_hex32(uint32_t v){
    printf("0x%08x", v);
}

void wonk_hex16(uint16_t v){
    printf("%u", v);
}
