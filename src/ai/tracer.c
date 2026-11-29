#include "kernel.h"
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>  // <-- FOR sleep()
#include <stdint.h>
#include <time.h>

static uint32_t hash_ip(const char* ip){
    uint32_t h = 5381;
    int c;
    while((c = *ip++)) h = ((h << 5) + h) + c;
    return h;
}

void wonk_hex32(uint32_t v){  // <-- IMPLEMENT IT HERE
    printf("%08X", v);
}

void ai_trace(const char* ip){
    if(!ip){ wonk_println("Usage: ai-trace <ip>"); return; }
    wonk_print(" [AI-TRACER] Baseline for: "); wonk_println(ip);
    
    uint32_t baseline = hash_ip(ip);
    wonk_print(" Baseline Hash: 0x"); wonk_hex32(baseline); wonk_println("");
    
    for(int cycle = 0; cycle < 3; cycle++){
        wonk_print(" Cycle "); wonk_hex32(cycle+1); wonk_println("/3");
        
        uint32_t current = baseline ^ (cycle * 0xDEADBEEF);
        int anomaly = (current & 0xFF) > 200;
        
        wonk_print("  Current: 0x"); wonk_hex32(current);
        if(anomaly) wonk_println(" [ANOMALY DETECTED]");
        else wonk_println(" [NORMAL]");
        
        sleep(2);  // <-- NOW COMPILES
    }
    wonk_println("[AI-TRACER] Trace complete");
}
