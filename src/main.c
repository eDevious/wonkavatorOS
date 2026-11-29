#include <stdio.h>
#include <string.h>
#include "platform.h"
#include "boot.h" 
#include "enum.h"
#include "leviathan.h"
#include "orchestrator.h"
#include "snapshot.h"
#include "sim.h"

void print_banner(void){
    printf("\033[1;36m __          __   _                            _ \n \\ \\        / /  | |                          | |\n  \\ \\  /\\  / /__ | | ___ ___  _ __ ___   ___  | |\n   \\ \\/  \\/ / _ \\| |/ __/ _ \\| '_ ` _ \\ / _ \\ | |\n    \\  /\\  / (_) | | (_| (_) | | | | | |  __/ |_|\n     \\/  \\/ \\___/|_|\\___\\___/|_| |_| |_|\\___| (_)\n\033[1;33m           WONKAVATOR v0.9.1-ADMIRALTY-EXPERIMENTAL\n\033[0m===============================================\n");
}

int main(int argc, char* argv[]){
    platform_init(); print_banner();
    kernel_hybrid_init();
    if(argc > 1 && (strcmp(argv[1],"boot")==0 || strcmp(argv[1],"recon")==0)) boot_sequence();
    else printf("wonkavator> Type 'boot' to start\n");
    orchestrator_shutdown();
    platform_cleanup();
    printf("\033[1;31m=== SURFACE ===\033[0m\n");
    return 0;
}
