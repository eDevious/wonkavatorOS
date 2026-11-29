.section .isr_vector, "ax"
.global _start

_start:
    ldr sp, =0x80010000     @ Set stack
    bl wonk_uart_init
    bl wonk_kernel_init     @ Renamed. No more generic "kernel_hybrid_init"
hang: 
    b hang
