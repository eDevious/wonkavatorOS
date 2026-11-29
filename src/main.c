#include "kernel.h"
#include "wonk_platform.h"
#include "kernel.h"  // ADD THIS LINE
#include "sim.h"
#include <stdlib.h>
#include "wonk_platform.h"
#include "sim.h"
#include <stdlib.h> // for exit

// Forward declares for all leviathan modules
void enum_print_all(void);
void general_enum(void);
void hw_analyze(void);
void ip_enumerate(void);
void ip_enumerate_verbose(void);
void mcu_enumerate(void);
void net_analyze(void);
void port_scan(const char* ip, int start, int end);
void fw_probe(const char* dev);
void fw_probe_deep(const char* dev);
void boot_sequence(void);

int main(int argc, char** argv){
    wonk_println("=================================");
    wonk_println("[WONKAVATOR] v0.9.1-ADMIRALTY");
    wonk_println("Leviathan Recon Suite");
    wonk_println("=================================");
    
    wonk_kernel_init();
    
    // Boot + General
    boot_sequence();
    general_enum();
    
    // Hardware Recon
    wonk_println("");
    hw_analyze();
    
    // Network Recon
    wonk_println("");
    ip_enumerate();
    ip_enumerate_verbose();
    net_analyze();
    
    // MCU + FW Recon
    wonk_println("");
    mcu_enumerate();
    fw_probe("eth0");
    fw_probe_deep("wlan0");
    
    // Port Scan Example
    wonk_println("");
    port_scan("127.0.0.1", 1, 1024);
    
    // Sim
    wonk_println("");
    sim_node_init();
    
    wonk_println("=================================");
    wonk_println("[WONKAVATOR] Recon Complete");
    wonk_println("=================================");
    return 0;
}
