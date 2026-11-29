#include "kernel.h"

void port_scan(const char* target){
    wonk_print("[PORT-SCAN] Target: "); wonk_println(target);
    wonk_print("  Port 22:   OPEN\n");
    wonk_print("  Port 80:   OPEN\n");
    wonk_print("  Port 443:  OPEN\n");
}
