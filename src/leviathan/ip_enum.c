#include "kernel.h"
#include <stdio.h>
#include <stdlib.h>

void ip_enum(void){
    wonk_println("[IP]");
    system("ip -brief a 2>/dev/null || ifconfig 2>/dev/null || echo 'No IP tool found'");
}
