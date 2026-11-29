#include "wonk_platform.h"
#include "kernel.h" // ADD THIS

void wonk_kernel_init(void){
    wonk_println("[KERNEL] Wonkavator v0.9.1-ADMIRALTY Hybrid Init");
    #ifdef __ARM__
    wonk_println("[KERNEL] Mode: BAREMETAL");
    #else
    wonk_println("[KERNEL] Mode: HOST");
    #endif
}
