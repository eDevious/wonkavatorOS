.section .isr_vector, "ax"
.global _start
_start:
    ldr sp, =0x80010000
    bl wonk_uart_init
    bl wonk_kernel_init
hang: b hang
