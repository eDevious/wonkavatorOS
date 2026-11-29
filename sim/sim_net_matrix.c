#include "wonk_platform.h"
#include <stdlib.h> // ADD THIS

void sim_net_matrix(void){
    wonk_println("[SIM-NET] 11x11 latency matrix");
    #ifndef __ARM__
    system("for i in {1..11}; do echo '  [LAT] Node $i: 0ms'; done");
    #else
    wonk_println("  [LAT] Baremetal: 0ms loopback");
    #endif
}
