#include "kernel.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define MAX_TARGETS 16
#define HISTORY_SIZE 10

typedef struct {
    char ip[32];
    int port_hits[1024];
    int ping_times[HISTORY_SIZE];
    int history_idx;
    int anomaly_count;
} ai_target_t;

static ai_target_t targets[MAX_TARGETS];
static int target_count = 0;

static ai_target_t* get_target(const char* ip){
    for(int i=0; i<target_count; i++){
        if(strcmp(targets[i].ip, ip) == 0) return &targets[i];
    }
    if(target_count < MAX_TARGETS){
        strncpy(targets[target_count].ip, ip, 31);
        targets[target_count].ip[31] = 0;
        memset(targets[target_count].port_hits, 0, sizeof(targets[target_count].port_hits));
        target_count++;
        return &targets[target_count-1];
    }
    return NULL;
}

static void learn_target(ai_target_t* t, int port){
    if(port > 0 && port < 1024) t->port_hits[port]++;
}

static void check_anomaly(ai_target_t* t){
    int baseline = 0;
    for(int i=0; i<1024; i++) if(t->port_hits[i] > 0) baseline++;
    
    if(baseline > 5){
        wonk_println("[AI-TRACER] ANOMALY: New port activity detected on target");
        t->anomaly_count++;
    }
}

void ai_tracer(const char* target){
    wonk_print(" [AI-TRACER] Learning: "); wonk_println(target);
    wonk_println(" Running 3 scan cycles. Ctrl+C to stop early");
    
    ai_target_t* t = get_target(target);
    if(!t){ wonk_println("[AI-TRACER] ERROR: Too many targets"); return; }
    
    for(int cycle=0; cycle<3; cycle++){
        wonk_print(" Cycle "); wonk_hex32(cycle+1); wonk_println("/3");
        
        // Scan common ports and learn
        for(int port=22; port<=443; port+=50){
            char cmd[128];
            snprintf(cmd, sizeof(cmd), "timeout 0.1 bash -c \"echo >/dev/tcp/%s/%d\" 2>/dev/null", target, port);
            if(system(cmd) == 0){
                learn_target(t, port);
                printf("  Port %d: OPEN\n", port);
            }
        }
        check_anomaly(t);
        sleep(2);
    }
    
    wonk_println("[AI-TRACER] Baseline established");
    printf(" Anomalies detected: %d\n", t->anomaly_count);
}
