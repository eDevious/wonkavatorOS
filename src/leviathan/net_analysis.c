#include "wonk_platform.h"
#include "sim.h"        // ADD THIS
#include <stdlib.h>

void net_analyze(void){
    wonk_println("[LEVI-NET] Interfaces + Latency Matrix");
    #ifndef __ARM__
    system("ip -br addr show 2>/dev/null | sed 's/^/  [NET] /'");
    #else
    wonk_println("  [NET] eth0: 192.168.1.2/24 BAREMETAL");
    #endif
    sim_net_matrix();
}
