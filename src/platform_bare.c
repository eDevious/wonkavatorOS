#include "wonk_platform.h"

#ifdef __arm__  // lowercase for gcc-arm-none-eabi
static volatile unsigned int* UART0DR = (unsigned int*)0x09000000;

void wonk_uart_init(void){}

void wonk_print(const char* s){
    while(*s){ *UART0DR = (unsigned int)(*s++); }
}

void wonk_println(const char* s){
    wonk_print(s);
    *UART0DR = '\r'; *UART0DR = '\n';
}

void wonk_hex32(unsigned int v){
    const char hex[] = "0123456789abcdef";
    for(int i = 28; i >= 0; i -= 4){
        *UART0DR = hex[(v >> i) & 0xF];
    }
}
#endif
