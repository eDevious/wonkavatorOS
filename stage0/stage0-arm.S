.section .isr_vector, "ax"
.global _start
_start:
    ldr sp, =0x80010000
    bl kernel_hybrid_init
hang: b hang
