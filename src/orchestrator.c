#include "kernel.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void cmd_loop(void){
    char line[256];
    while(1){
        wonk_print("[LEVIATHAN] CLI Ready. Type 'help' > ");
        if(!fgets(line, sizeof(line), stdin)) break;
        line[strcspn(line, "\n")] = 0;
        
        char* cmd = strtok(line, " ");
        if(!cmd) continue;
        
        if(strcmp(cmd, "help") == 0) cmd_help();
        else if(strcmp(cmd, "scan") == 0) cmd_scan(strtok(NULL, " "));
        else if(strcmp(cmd, "carpet") == 0) carpet_bomb(strtok(NULL, " "));
        else if(strcmp(cmd, "ai-trace") == 0) ai_tracer(strtok(NULL, " "));
        else if(strcmp(cmd, "kernel") == 0) kernel_adaptive(strtok(NULL, " "));
        else if(strcmp(cmd, "enum") == 0) enum_print_all();
        else if(strcmp(cmd, "matrix") == 0) matrix_scan();
        else if(strcmp(cmd, "watch") == 0) matrix_watch();
        else if(strcmp(cmd, "orch") == 0) orchestrator_run();
        else if(strcmp(cmd, "snapshot") == 0) snapshot_take();
        else if(strcmp(cmd, "diff") == 0) snapshot_diff();
        else if(strcmp(cmd, "mcu") == 0) mcu_enumerate();
        else if(strcmp(cmd, "exit") == 0) break;
        else wonk_println("Unknown. Type 'help'");
    }
}

void orchestrator_run(void){
    wonk_println("[ORCH] Starting full sweep");
    enum_print_all();
    matrix_scan();
    mcu_enumerate();
    wonk_println("[ORCH] Sweep complete");
}
