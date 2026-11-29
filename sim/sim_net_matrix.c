#include "wonk_platform.h"
#include <stdlib.h> // ADD THIS FOR HOST BUILD

void sim_net_matrix(void){
    wonk_println("[SIM-NET] 11x11 latency matrix");
    #ifndef __ARM__
    system("for i in {1..11}; do echo '  [LAT] Node $i: 0ms'; done"); // host only
    #else
    wonk_println("  [LAT] Baremetal: 0ms loopback"); // baremetal only
    #endif
}
