#include "platform.h"
#include "orchestrator.h"
void orchestrator_init(void){
    platform_init();
    printf("[ORCH] 11-Node Orchestrator Online\n");
}
void orchestrator_shutdown(void){
    platform_cleanup();
    printf("[ORCH] Shutdown complete\n");
}
void orchestrator_place_workload(int node_id){
    printf("[ORCH] Placing workload on node %d\n", node_id);
}
