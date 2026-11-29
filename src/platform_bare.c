#ifdef __ARM__
#include <stdint.h>
#include "wonk_platform.h"

#define UART0_BASE 0x09000000 // QEMU virt. Change for real HW
volatile uint32_t* UART0 = (uint32_t*)UART0_BASE;

static void wonk_uart_putc(char c){ *UART0 = c; }

void wonk_uart_init(void){}

void wonk_print(const char *s){
    while(*s) wonk_uart_putc(*s++);
}
void wonk_println(const char *s){
    wonk_print(s); wonk_uart_putc('\r'); wonk_uart_putc('\n');
}
void wonk_hex32(unsigned int v){
    char buf[11] = "0x00000000";
    for(int i=9;i>=2;i--){ buf[i] = "0123456789ABCDEF"[v&0xF]; v>>=4; }
    wonk_print(buf);
}
#endif
