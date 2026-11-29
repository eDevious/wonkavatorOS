#include <stdio.h>
#include "leviathan.h"
#include "enum.h"

void enum_print_all(void){
    hw_info_t hw;
    mcu_info_t mcus[16];
    
    general_enumerate();
    hw_analyze(&hw);
    net_analyze();
    mcu_enumerate(mcus, 16);
}

void enum_recon_all(void){
    printf("=== LEVIATHAN DEEP RECON ===\n");
    
    ip_enumerate_verbose();
    port_scan("127.0.0.1", 1, 1024); // scan localhost 1-1024 as default sweep
    fw_probe_deep("/dev/mem"); // Linux. On Win this will fail gracefully
    
    printf("=== RECON COMPLETE ===\n");
}
Rebuild orders
