#include <stdio.h>
#include "leviathan.h"
#include "sim.h" // ADD THIS
void net_analyze(void){
    printf("[LEVI-NET] Interfaces + Latency Matrix\n");
    system("ip -br addr show 2>/dev/null | sed 's/^/  [NET] /'");
    sim_net_matrix();
}
