#include "wonk_platform.h"

static volatile unsigned int* UART0DR = (unsigned int*)0x09000000;

void wonk_uart_init(void){
    // QEMU virt: nothing to init
}

void wonk_println(const char* s){
    wonk_uart_init();
    while(*s){
        *UART0DR = (unsigned int)(*s++);
    }
    *UART0DR = '\r';
    *UART0DR = '\n';
}
