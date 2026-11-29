#include "kernel.h"

void boot_sequence(void){
    wonk_println("[KERNEL] Wonkavator v0.9.2-ADMIRALTY Hybrid Init");
    wonk_println("[KERNEL] Mode: HOST");
    wonk_println("[BOOT] Starting enumeration sequence");
    
    // Call new enum system
    enum_print_all();
    
    wonk_println("[BOOT] Boot sequence complete");
}
