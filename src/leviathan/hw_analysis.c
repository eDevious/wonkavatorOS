#include "kernel.h"
#include <stdio.h>
#include <stdlib.h>

void hw_analysis(void){
    wonk_println("[HW]");
    system("lscpu | grep -E 'Model name|CPU\\(s\\)' 2>/dev/null || echo 'CPU: Unknown'");
}
