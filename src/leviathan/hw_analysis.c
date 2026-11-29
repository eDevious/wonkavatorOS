#include "kernel.h"
#include <stdio.h>
void ip_enum(void){
    wonk_println("[IP]");
    system("ip -brief a");
}
