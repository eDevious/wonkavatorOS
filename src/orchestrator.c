#include "kernel.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void wonk_print(const char* s){ printf("%s", s); fflush(stdout); }
void wonk_println(const char* s){ printf("%s\n", s); fflush(stdout); }

void print_help(void){
    wonk_println("help - this menu");
    wonk_println("scan <ip> - TCP connect scan 1-65535");
    wonk_println("carpet <net> - mass scan subnet CIDR /16-/30, full port scan per host");
    wonk_println("ai-trace <ip> - AI anomaly detection baseline");
    wonk_println("kernel <mode> - switch host|bare|sim|auto");
    wonk_println("enum - full system enumeration: OS, IPs, Procs, Sockets");
    wonk_println("matrix - scan LAN for Wonkavator nodes");
    wonk_println("watch - live matrix scan every 5s");
    wonk_println("orch - run full orchestrator sweep");
    wonk_println("snapshot - take system snapshot");
    wonk_println("diff - snapshot and compare changes");
    wonk_println("mcu - enumerate USB/Serial MCUs");
    wonk_println("exit - quit");
}

static void cmd_loop(void){
    char line[256];
    while(1){
        wonk_print("[LEVIATHAN] CLI Ready. Type 'help' > ");
        if(!fgets(line, sizeof(line), stdin)) break;
        line[strcspn(line, "\n")] = 0;
        
        char* cmd = strtok(line, " ");
        if(!cmd) continue;
        
        if(strcmp(cmd, "help") == 0) print_help();
        else if(strcmp(cmd, "scan") == 0) port_scan(strtok(NULL, " "));
        else if(strcmp(cmd, "carpet") == 0) carpet_bomb(strtok(NULL, " "));
        else if(strcmp(cmd, "ai-trace") == 0) ai_trace(strtok(NULL, " "));
        else if(strcmp(cmd, "kernel") == 0) kernel_switch(strtok(NULL, " "));
        else if(strcmp(cmd, "enum") == 0) general_enum();
        else if(strcmp(cmd, "matrix") == 0) matrix_scan();
        else if(strcmp(cmd, "watch") == 0) watch_matrix();
        else if(strcmp(cmd, "orch") == 0) orchestrator_run();
        else if(strcmp(cmd, "snapshot") == 0) snapshot_take();
        else if(strcmp(cmd, "diff") == 0) snapshot_diff();
        else if(strcmp(cmd, "mcu") == 0) mcu_enum();
        else if(strcmp(cmd, "exit") == 0) break;
        else wonk_println("Unknown. Type 'help'");
    }
}

int main(void){
    cmd_loop();
    return 0;
}
