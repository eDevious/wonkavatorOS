ENTRY(_start)

SECTIONS
{
    . = 0x80000000; /* Typical ARM Linux load addr. Change for your board */

    .text : {
        KEEP(*(.isr_vector))
        *(.text*)
        *(.rodata*)
    }

    .data : {
        *(.data*)
    }

    .bss : {
        . = ALIGN(4);
        __bss_start = .;
        *(.bss*)
        *(COMMON)
        __bss_end = .;
    }

    /DISCARD/ : {
        *(.comment)
        *(.note*)
    }
}
