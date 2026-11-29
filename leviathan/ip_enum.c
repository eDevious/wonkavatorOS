#include "wonk_platform.h"

void ip_enumerate(void){
    wonk_println("[LEVI-IP] Enumerating interfaces");
    #ifndef __ARM__
    system("ip -br addr show 2>/dev/null | sed 's/^/  [IP] /'");
    #else
    wonk_println("  [IP] eth0: 192.168.1.2/24 BAREMETAL");
    #endif
}
void ip_enumerate_verbose(void){
    wonk_println("[LEVI-IP-VERBOSE] Full dump");
    #ifndef __ARM__
    system("ip addr show 2>/dev/null | sed 's/^/  /'");
    #else
    wonk_println("  [IP] No MMIO reader yet");
    #endif
}
