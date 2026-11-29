#include "kernel.h"
#include <stdio.h>

void enum_print_all(void){
    wonk_println("[ENUM] Starting full system enumeration");
    wonk_println("----------------------------------------");
    general_enum();
    hw_analysis();
    ip_enum();
    net_analysis();
    mcu_enum();
    wonk_println("----------------------------------------");
    wonk_println("[ENUM] Complete");
}
