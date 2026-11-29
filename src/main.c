#include <stdio.h>
#include <string.h>
#include "platform.h"
#include "enum.h"
#include "leviathan.h"
#include "orchestrator.h"
#include "snapshot.h"
#include "sim.h"

void print_banner(void){
    printf("\033[1;36m"); // cyan
    printf(" __          __   _                            _ \n");
    printf(" \\ \\        / /  | |                          | |\n");
    printf("  \\ \\  /\\  / /__ | | ___ ___  _ __ ___   ___  | |\n");
    printf("   \\ \\/  \\/ / _ \\| |/ __/ _ \\| '_ ` _ \\ / _ \\ | |\n");
    printf("    \\  /\\  / (_) | | (_| (_) | | | | | |  __/ |_|\n");
    printf("     \\/  \\/ \\___/|_|\\___\\___/|_| |_| |_|\\___| (_)\n");
    printf("\033[1;33m"); // yellow
    printf("           WONKAVATOR v0.9.1-ADMIRALTY\n");
    printf("        11-NODE ORCHESTRATOR + LEVIATHAN\n");
    printf("\033[0m"); // reset
    printf("===============================================\n");
}

void print_help(void){
    printf("\n\033[1;32m=== LEVIATHAN COMMAND DECK ===\033[0m\n");
    printf("  \033[1;37mboot\033[0m        - Full boot sequence + cascade recon\n");
    printf("  \033[1;37menum\033[0m        - Enumerate CPU, RAM, Devices\n");
    printf("  \033[1;37mrecon\033[0m       - Deep recon: IP, Ports, FW, HW, MCU\n");
    printf("  \033[1;37mip\033[0m          - List all network interfaces\n");
    printf("  \033[1;37mports <ip>\033[0m - Scan ports 1-1024 on <ip>\n");
    printf("  \033[1;37mhw\033[0m          - CPU/RAM/AES analysis\n");
    printf("  \033[1;37mmcu\033[0m         - Scan USB for MCUs/Arduinos\n");
    printf("  \033[1;37mfw\033[0m          - Probe firmware interfaces\n");
    printf("  \033[1;37morch\033[0m        - Initialize 11-Node Orchestrator\n");
    printf("  \033[1;37msim\033[0m         - Spin up 11 virtual nodes\n");
    printf("  \033[1;37msnapshot <n>\033[0m- Save/Load snapshot 'n'\n");
    printf("  \033[1;37mhelp\033[0m        - Show this menu\n");
    printf("  \033[1;37mexit\033[0m        - Shutdown and surface\n");
    printf("\033[1;32m===============================\033[0m\n\n");
}

void cascade_recon(void){
    printf("\n\033[1;35m=== LEVIATHAN DEEP RECON CASCADE ===\033[0m\n");
    enum_print_all();      // 1. CPU/RAM
    ip_enumerate();        // 2. IPs
    hw_analyze();          // 3. CPU details
    net_analyze();         // 4. Network
    mcu_enumerate(NULL,0);// 5. MCUs
    fw_probe();            // 6. Firmware
    port_scan("127.0.0.1", 1, 1024); // 7. Ports
    printf("\033[1;35m=== RECON COMPLETE ===\033[0m\n\n");
}

int main(int argc, char* argv[]){
    platform_init();
    print_banner();

    if(argc > 1){
        if(strcmp(argv[1], "boot") == 0){ cascade_recon(); goto cleanup; }
        if(strcmp(argv[1], "enum") == 0){ enum_print_all(); goto cleanup; }
        if(strcmp(argv[1], "recon") == 0){ cascade_recon(); goto cleanup; }
        if(strcmp(argv[1], "ip") == 0){ ip_enumerate(); goto cleanup; }
        if(strcmp(argv[1], "hw") == 0){ hw_analyze(); goto cleanup; }
        if(strcmp(argv[1], "mcu") == 0){ mcu_enumerate(NULL,0); goto cleanup; }
        if(strcmp(argv[1], "fw") == 0){ fw_probe(); goto cleanup; }
        if(strcmp(argv[1], "orch") == 0){ orchestrator_init(); goto cleanup; }
        if(strcmp(argv[1], "help") == 0){ print_help(); goto cleanup; }
    }

    print_help();
    char cmd[128];
    
    while(1){
        printf("\033[1;33mwonkavator>\033[0m ");
        if(!fgets(cmd, sizeof(cmd), stdin)) break;
        cmd[strcspn(cmd, "\n")] = 0;

        if(strcmp(cmd, "boot") == 0) cascade_recon();
        else if(strcmp(cmd, "enum") == 0) enum_print_all();
        else if(strcmp(cmd, "recon") == 0) cascade_recon();
        else if(strcmp(cmd, "ip") == 0) ip_enumerate();
        else if(strcmp(cmd, "hw") == 0) hw_analyze();
        else if(strcmp(cmd, "mcu") == 0) mcu_enumerate(NULL,0);
        else if(strcmp(cmd, "fw") == 0) fw_probe();
        else if(strcmp(cmd, "orch") == 0) orchestrator_init();
        else if(strcmp(cmd, "sim") == 0) sim_node_init();
        else if(strncmp(cmd, "ports ", 6) == 0){
            char ip[64];
            sscanf(cmd, "ports %s", ip);
            port_scan(ip, 1, 1024);
        }
        else if(strncmp(cmd, "snapshot", 8) == 0){
            char name[32];
            sscanf(cmd, "snapshot %s", name);
            snapshot_save(name);
        }
        else if(strcmp(cmd, "help") == 0) print_help();
        else if(strcmp(cmd, "exit") == 0) break;
        else printf("Unknown command. Type 'help'\n");
    }

cleanup:
    orchestrator_shutdown();
    platform_cleanup();
    printf("\033[1;31m=== SURFACE ===\033[0m\n");
    return 0;
}
REBUILD
