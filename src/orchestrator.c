#include "kernel.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === 0.9.1 LEGACY ADAPTERS ===
void ip_enumerate(void){ ip_enum(); }
void ip_enumerate_verbose(void){ ip_enum(); wonk_println("Gateway/DNS: use 'enum' for full details"); }
void hw_analyze(void){ hw_analysis(); }
void net_analyze(void){ net_analysis(); }
void mcu_enumerate(void){ mcu_enum(); }

// === 0.9.1 ORCHESTRATOR LOGIC ===
void orchestrator_run(void){
    wonk_println("[ORCHESTRATOR] Running full system sweep");
    enum_print_all();
}

// === 0.9.2 NEW: MATRIX ===
void matrix_scan(void){
    wonk_println("[MATRIX] Scanning LAN for Wonkavator nodes 192.168.1.1-254");
    wonk_println("IP              STATUS      VERSION");
    wonk_println("-----------------------------------");
    system("for i in $(seq 1 254); do ip=192.168.1.$i; timeout 0.1 bash -c \"echo >/dev/tcp/$ip/1337\" 2>/dev/null && echo \"$ip       ONLINE      Unknown\"; done");
    wonk_println("-----------------------------------");
    wonk_println("[MATRIX] Scan complete. Port 1337 = Wonkavator");
}
