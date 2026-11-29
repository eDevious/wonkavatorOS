.section .isr_vector, "ax"
.global _start
_start:
    ldr sp, =0x80010000  @ Set stack
    bl _start            @ Jump to C _start in platform_bare.c
hang: b hang
