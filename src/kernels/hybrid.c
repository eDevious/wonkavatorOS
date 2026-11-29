#include "wonk_platform.h"

void wonk_kernel_init(void){
    wonk_println("[KERNEL] Wonkavator v0.9.1-ADMIRALTY Hybrid Init");
    wonk_println("[KERNEL] Mode: ");
    #ifdef __ARM__
    wonk_println("BAREMETAL");
    #else
    wonk_println("HOST");
    #endif
}
