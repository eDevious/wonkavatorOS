#include "wonk_platform.h"
#include <stdlib.h> // for system on host only

void fw_probe(const char* dev){
    wonk_print("[LEVI-FW] Probing: ");
    wonk_println(dev);
    #ifndef __ARM__
    system("dmesg | grep -i firmware | tail -1 | sed 's/^/  [FW] /'");
    #else
    wonk_println("  [FW] No dmesg on baremetal");
    #endif
}

void fw_probe_deep(const char* dev){
    wonk_print("[LEVI-FW-DEEP] Probing: ");
    wonk_println(dev);
    #ifndef __ARM__
    system("dmesg | grep -i firmware | tail -3 | sed 's/^/  [FW] /'");
    #else
    wonk_println("  [FW] No FS on baremetal");
    #endif
}
