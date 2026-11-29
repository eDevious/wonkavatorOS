#include "wonk_platform.h"

#ifdef __ARM__
static volatile unsigned int* UART0DR = (unsigned int*)0x09000000;

void wonk_uart_init(void){}

void wonk_println(const char* s){
    wonk_uart_init();
    while(*s){ *UART0DR = (unsigned int)(*s++); }
    *UART0DR = '\r'; *UART0DR = '\n';
}

void wonk_print(const char* s){     // ADD
    wonk_uart_init();
    while(*s){ *UART0DR = (unsigned int)(*s++); }
}

void wonk_hex32(unsigned int v){    // ADD
    const char hex[] = "0123456789abcdef";
    for(int i = 28; i >= 0; i -= 4){
        *UART0DR = hex[(v >> i) & 0xF];
    }
}
#endif
