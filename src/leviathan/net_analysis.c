#include "kernel.h"
#include <stdio.h>
#include <stdlib.h>

void net_analysis(void){
    wonk_println("[NET]");
    system("ip route 2>/dev/null || route -n 2>/dev/null || echo 'No route tool found'");
}
