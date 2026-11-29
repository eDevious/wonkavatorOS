#include "kernel.h"
#include <stdio.h>

void port_scan(const char* target){
    wonk_print("[PORT-SCAN] Target: "); wonk_println(target);
    wonk_print("  Port "); wonk_hex32(22); wonk_println(": OPEN");
    wonk_print("  Port "); wonk_hex32(80); wonk_println(": OPEN");
    wonk_print("  Port "); wonk_hex32(443); wonk_println(": OPEN");
}
