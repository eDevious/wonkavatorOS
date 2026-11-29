#include <stdio.h>
#include <string.h>
#include "platform.h"
#include "enum.h"
#include "leviathan.h"
#include "orchestrator.h"
#include "snapshot.h"

void print_banner(void){
    printf("====================================\n");
    printf("  WONKAVATOR v0.9.1-ADMIRALTY\n");
    printf("  11-NODE ORCHESTRATOR + LEVIATHAN\n");
    printf("====================================\n");
}

void print_help(void){
    printf("\n=== COMMANDS ===\n");
    printf("  boot        - Run full system boot + Leviathan recon\n");
    printf("  enum        - Enumerate all system devices\n");
    printf("  recon       - Deep recon: IP, Ports, FW, HW\n");
    printf("  orch        - Initialize 11-Node Orchestrator\n");
    printf("  snapshot <n>- Save/Load snapshot 'n'\n");
    printf("  sim         - Spin up 11 virtual nodes\n");
    printf("  help        - Show this menu\n");
    printf("  exit        - Shutdown and surface\n");
    printf("================\n\n");
}

int main(int argc, char* argv[]){
    platform_init();
    print_banner();

    if(argc > 1){
        // CLI mode
        if(strcmp(argv[1], "boot") == 0) goto boot_seq;
        if(strcmp(argv[1], "enum") == 0){ enum_print_all(); goto cleanup; }
        if(strcmp(argv[1], "recon") == 0){ enum_recon_all(); goto cleanup; }
        if(strcmp(argv[1], "orch") == 0){ orchestrator_init(); goto cleanup; }
        if(strcmp(argv[1], "help") == 0){ print_help(); goto cleanup; }
    }

    // Interactive mode
    print_help();
    char cmd[64];
    
    while(1){
        printf("wonkavator> ");
        if(!fgets(cmd, sizeof(cmd), stdin)) break;
        cmd[strcspn(cmd, "\n")] = 0; // strip newline

        if(strcmp(cmd, "boot") == 0){
boot_seq:
            printf("Leviathan coming online...\n");
            enum_print_all();
            enum_recon_all();
            printf("Press ENTER to dive...\n");
            getchar();
        }
        else if(strcmp(cmd, "enum") == 0) enum_print_all();
        else if(strcmp(cmd, "recon") == 0) enum_recon_all();
        else if(strcmp(cmd, "orch") == 0) orchestrator_init();
        else if(strcmp(cmd, "sim") == 0) sim_node_init();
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
    printf("=== SURFACE ===\n");
    return 0;
}
