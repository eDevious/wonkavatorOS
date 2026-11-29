#include "kernel.h"

// 0.9.1 legacy wrappers -> 0.9.2 calls
void net_analyze(void){ net_analysis(); }
void mcu_enumerate(void){ mcu_enum(); }

// Keep for history. Snapshot now just dumps enum
void snapshot_take(void){
    wonk_println("[SNAPSHOT] Taking system snapshot");
    enum_print_all();
}
