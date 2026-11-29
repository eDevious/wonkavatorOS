#include "kernel.h"
#include <string.h>
#include <stdio.h>

int main(int argc, char** argv) {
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
    wonk_println("[LEVIATHAN v0.9.2_ADMIRALTY] CLI Ready");
    wonk_println("Type 'help' for commands");
    while(1){
        wonk_print("> ");
        if(!fgets(buf, 256, stdin)) break;
        buf[strcspn(buf, "\n")] = 0;
        
        if(strcmp(buf, "help") == 0) cmd_help();
        else if(strncmp(buf, "scan ", 5) == 0) cmd_scan(buf+5);
        else if(strcmp(buf, "enum") == 0) enum_print_all();
        else if(strcmp(buf, "matrix") == 0) sim_net_matrix();
        else if(strcmp(buf, "exit") == 0) break;
        else if(strlen(buf) > 0) wonk_println("Unknown. Type 'help'");
    }
}

void cmd_help(void){
    wonk_println("Commands:");
    wonk_println("  help           - this menu");
    wonk_println("  scan <ip>      - run port_scan + fw_probe on target");
    wonk_println("  enum           - run full hardware/fw/ip/mcu enum");
    wonk_println("  matrix         - run 11x11 net latency matrix");
    wonk_println("  exit           - quit");
}

void cmd_scan(const char* target){
    wonk_print("Target: "); wonk_println(target);
    port_scan(target);
    fw_probe(target);
}
