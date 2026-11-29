#include <stdio.h>
#include <string.h>
#include "platform.h"
#include "boot.h" // NEW
#include "enum.h"
#include "leviathan.h"
#include "orchestrator.h"
#include "snapshot.h"
#include "sim.h"

void print_banner(void){
    printf("\033[1;36m __          __   _                            _ \n \\ \\        / /  | |                          | |\n  \\ \\  /\\  / /__ | | ___ ___  _ __ ___   ___  | |\n   \\ \\/  \\/ / _ \\| |/ __/ _ \\| '_ ` _ \\ / _ \\ | |\n    \\  /\\  / (_) | | (_| (_) | | | | | |  __/ |_|\n     \\/  \\/ \\___/|_|\\___\\___/|_| |_| |_|\\___| (_)\n\033[1;33m           WONKAVATOR v0.9.1-ADMIRALTY\n\033[0m===============================================\n");
}

void boot_sequence(void){ // FROM boot.h
    printf("\n\033[1;35m=== LEVIATHAN ONLINE ===\033[0m\n");
    enum_recon_all();
    printf("Press ENTER to dive...\n"); getchar();
}

int main(int argc, char* argv[]){
    platform_init(); print_banner();
    if(argc > 1 && (strcmp(argv[1],"boot")==0 || strcmp(argv[1],"recon")==0)) boot_sequence();
    else printf("Type 'boot' to start cascade\n");
    platform_cleanup();
    return 0;
}
