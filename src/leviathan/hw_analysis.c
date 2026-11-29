#include "kernel.h"
#include <stdio.h>
void hw_analysis(void){
    wonk_println("[HW]");
    system("lscpu | head -2");
}
