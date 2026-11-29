#include "kernel.h"

void enum_print_all(void){
    wonk_println("[ENUM] Starting full system enumeration");
    wonk_println("----------------------------------------");
    
    wonk_println("[IP]");
    ip_enum();
    
    wonk_println("[MCU]");
    mcu_enum();
    
    wonk_println("[HW]");
    hw_analysis();
    
    wonk_println("[NET]");
    net_analysis();
    
    wonk_println("[GENERAL]");
    general_enum();
    
    wonk_println("----------------------------------------");
    wonk_println("[ENUM] Complete");
}
