#include "kernel.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void boot_sequence(void);
void wonk_kernel_init(void);
void cmd_scan(const char* target);
void cli_loop(void);
void cmd_help(void);

int main(int argc, char** argv){
    wonk_kernel_init();
    boot_sequence();
    
    if(argc > 1){ 
        cmd_scan(argv[1]); 
        return 0; 
    }
    
    cli_loop();
    return 0;
}

void cli_loop(void){
    char buf[256];
    while(1){
        wonk_print("[LEVIATHAN] CLI Ready. Type 'help' > ");
        if(!fgets(buf, sizeof(buf), stdin)) break;
        buf[strcspn(buf, "\n")] = 0;
        
        if(strcmp(buf, "help") == 0) cmd_help();
        else if(strncmp(buf, "scan ", 5) == 0) cmd_scan(buf+5);
        else if(strncmp(buf, "carpet ", 7) == 0) carpet_bomb(buf+7);
        else if(strncmp(buf, "ai-trace ", 9) == 0) ai_tracer(buf+9);
        else if(strncmp(buf, "kernel ", 7) == 0) kernel_adaptive(buf+7);
        else if(strcmp(buf, "enum") == 0) enum_print_all();
        else if(strcmp(buf, "matrix") == 0) matrix_scan();
        else if(strcmp(buf, "watch") == 0) matrix_watch();
        else if(strcmp(buf, "orch") == 0) orchestrator_run();
        else if(strcmp(buf, "snapshot") == 0) snapshot_take();
        else if(strcmp(buf, "diff") == 0) snapshot_diff();
        else if(strcmp(buf, "mcu") == 0) mcu_enumerate();
        else if(strcmp(buf, "exit") == 0) break;
        else wonk_println("Unknown. Type 'help'");
    }
}

void cmd_help(void){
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

void cmd_scan(const char* target){
    if(!target){ wonk_println("Usage: scan <ip>"); return; }
    fw_probe(target);
    port_scan(target);
}
