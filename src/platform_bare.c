#ifdef __ARM__ // only compile for baremetal
#include <stdint.h>

// Simple UART0 stub for QEMU virt / real HW
#define UART0_BASE 0x09000000 // QEMU virt UART
volatile uint32_t* UART0 = (uint32_t*)UART0_BASE;

void uart_putc(char c){
    *UART0 = c;
}

void uart_puts(const char* s){
    while(*s) uart_putc(*s++);
}

// Redirect all host printf/system calls
int printf(const char* fmt, ...){ uart_puts(fmt); return 0; }
int system(const char* cmd){ uart_puts("[SYS] "); uart_puts(cmd); return 0; }
void* memset(void *s, int c, unsigned long n){ /* minimal */ return s; }

void _start(void){ // Entry from stage0-arm.S
    uart_puts("\n[BOOT] Wonkavator v0.9.1-ADMIRALTY BAREMETAL\n");
    kernel_hybrid_init();
    uart_puts("[BOOT] Halt\n");
    while(1);
}

void kernel_hybrid_init(void){ 
    uart_puts("[KERNEL] Hybrid mode - baremetal\n");
}
#endif
