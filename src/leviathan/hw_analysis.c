#include "wonk_platform.h"
#include <stdlib.h>
void hw_analyze(void){
    wonk_println("[LEVI-HW] CPU/RAM/GPU/AES");
    #ifndef __ARM__
    system("lscpu | grep 'Model name' | sed 's/^/ [CPU] /'");
    system("lspci | grep -i vga | head -1 | sed 's/^/ [GPU] /'");
    system("grep -c aes /proc/cpuinfo | xargs -I {} echo ' [AES] {} cores support'");
    #else
    wonk_println("  [CPU] ARMv7 Generic");
    wonk_println("  [GPU] None");
    #endif
}
