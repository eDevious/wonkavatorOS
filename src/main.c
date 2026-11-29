#include "kernel.h"
#include <string.h>
#include <stdio.h>

int main(int argc, char** argv) {
    wonk_println("=================================");
    wonk_println("[WONKAVATOR] v0.9.2-ADMIRALTY CLI");
    wonk_println("=================================");
    boot_sequence();
    wonk_kernel_init();
    
    if(argc > 1){
        cmd_scan(argv[1]);
        return 0;
    }
    
    cli_loop();
    return 0;
}

void cli_loop(void){
    char buf[256];
    wonk_println("[LEVIATHAN] CLI Ready. Type 'help'");
    while(1){
        wonk_print("> ");
        fflush(stdout);
        if(!fgets(buf, 256, stdin)) break;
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
        else if(strlen(buf) > 0) wonk_println("Unknown. Type 'help'");
    }
}

void cmd_help(void){
    wonk_println("help           - this menu");
    wonk_println("scan <ip>      - TCP connect scan 1-1024");
    wonk_println("carpet <net>   - mass scan subnet 192.168.1.0/24");
    wonk_println("ai-trace <ip>  - AI anomaly detection on target");
    wonk_println("kernel <mode>  - switch host|bare|sim|auto");
    wonk_println("enum           - full system enumeration");
    wonk_println("matrix         - scan LAN for Wonkavator nodes");
    wonk_println("watch          - live matrix scan every 5s");
    wonk_println("orch           - run full orchestrator sweep");
    wonk_println("snapshot       - take system snapshot");
    wonk_println("diff           - snapshot and compare changes");
    wonk_println("mcu            - enumerate USB/Serial MCUs");
    wonk_println("exit           - quit");
}

void cmd_scan(const char* target){
    wonk_print("Target: "); wonk_println(target);
    port_scan(target);
    fw_probe(target);
}
