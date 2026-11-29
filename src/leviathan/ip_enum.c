#include "wonk_platform.h"
#include <stdlib.h>
void ip_enumerate(void){ /* from before */ }
void ip_enumerate_verbose(void){
    wonk_println("[LEVI-IP-VERBOSE] Full dump:");
    #ifndef __ARM__
    system("ip addr show 2>/dev/null | sed 's/^/ /'");
    #else
    wonk_println("  eth0: 192.168.1.2");
    #endif
}
