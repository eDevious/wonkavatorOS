#include "wonk_platform.h"

void fw_probe(const char* dev){
    wonk_println("[LEVI-FW] Probing firmware");
    #ifndef __ARM__
    system("dmesg | grep -i firmware | tail -1 | sed 's/^/  [FW] /'");
    #else
    wonk_println("  [FW] No dmesg on baremetal");
    #endif
}
void fw_probe_deep(const char* dev){
    wonk_println("[LEVI-FW-DEEP] Deep probe");
    #ifndef __ARM__
    system("ls /lib/firmware 2>/dev/null | head -3 | sed 's/^/  [FW] /'");
    #else
    wonk_println("  [FW] No FS on baremetal");
    #endif
}
