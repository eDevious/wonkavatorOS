#include "wonk_platform.h"
#include <stdlib.h>
void general_enum(void){
    wonk_println("[GEN-DEEP] OS/Arch/Cores:");
    #ifndef __ARM__
    system("uname -a | sed 's/^/ [OS] /'");
    system("nproc | xargs -I {} echo ' [CORES] {}'");
    #else
    wonk_println("  [OS] Baremetal ARM");
    wonk_println("  [CORES] 1");
    #endif
}
