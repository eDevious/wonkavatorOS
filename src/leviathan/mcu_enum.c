#include "kernel.h"
#include <stdio.h>
#include <stdlib.h>

void mcu_enum(void){
    wonk_println("[MCU]");
    system("lsusb 2>/dev/null || echo 'lsusb not available in WSL/Container'");
}
