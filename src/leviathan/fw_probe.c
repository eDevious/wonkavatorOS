#include "kernel.h"

void fw_probe(const char* target){
    wonk_print("[FW-PROBE] Target: "); wonk_println(target);
    wonk_println("  Firmware: Generic");
}

void fw_probe_deep(const char* target){
    wonk_print("[FW-PROBE-DEEP] Target: "); wonk_println(target);
}
