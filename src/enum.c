#include "wonk_platform.h"
#include <stdlib.h> // FOR HOST system()

void enum_print_all(void){
    wonk_println("[ENUM] System enumeration");
    #ifndef __ARM__
    system("grep 'processor' /proc/cpuinfo | wc -l | xargs -I {} echo ' [CPU] {} cores'");
    #else
    wonk_println("  [CPU] Unknown - read from CPUID");
    #endif
}
