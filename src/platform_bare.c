#include "wonk_platform.h"

#ifdef __ARM__
static volatile unsigned int* UART0DR = (unsigned int*)0x09000000;

void wonk_uart_init(void){}

void wonk_println(const char* s){
    wonk_uart_init();
    while(*s){ *UART0DR = (unsigned int)(*s++); }
    *UART0DR = '\r'; *UART0DR = '\n';
}
#endif
