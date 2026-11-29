#include <stdio.h>
#include "leviathan.h"
void net_analyze(void){
    printf("[LEVI-NET] Interfaces + Latency Matrix\n");
    system("ip -br addr show | sed 's/^/  [NET] /'");
    sim_net_matrix(); // from sim
}
