#include <stdio.h>
#include <stdlib.h>
#include "leviathan.h"
void hw_analyze(hw_info_t* out){
    printf("[LEVI-HW] CPU/RAM/GPU/AES\n");
    system("lscpu | grep 'Model name' | sed 's/^/  [CPU] /'");
    system("lspci | grep -i vga | head -1 | sed 's/^/  [GPU] /'");
    system("grep -c aes /proc/cpuinfo | xargs -I {} echo '  [AES] {} cores support'");
}
