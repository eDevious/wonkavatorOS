#include "kernel.h"
#include "wonk_platform.h"
#include "kernel.h"
#include <stdlib.h>

void enum_print_all(void){
    wonk_println("[ENUM] System enumeration");
    #ifndef __ARM__
    system("grep 'processor' /proc/cpuinfo | wc -l | xargs -I {} echo '  [CPU] {} cores'");
    system("uname -s -r | xargs -I {} echo '  [OS] {}'");
    #else
    wonk_println("  [CPU] ARMv7 Generic");
    wonk_println("  [OS] Wonkavator Baremetal");
    #endif
}
