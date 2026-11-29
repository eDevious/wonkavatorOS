#include <stdio.h>
#include <string.h>
#include "platform.h"
#include "boot.h"
#include "enum.h"
#include "leviathan.h"
#include "orchestrator.h"
#include "snapshot.h"
#include "sim.h"

void kernel_hybrid_init(void); // ADD THIS

void print_banner(void){ /* same */ }

int main(int argc, char* argv[]){
    platform_init(); print_banner();
    kernel_hybrid_init();
    if(argc > 1 && (strcmp(argv[1],"boot")==0 || strcmp(argv[1],"recon")==0)) 
        boot_sequence(); // NOW WIRED
    else 
        printf("wonkavator> Type 'boot' to start\n");
    orchestrator_shutdown();
    platform_cleanup();
    printf("\033[1;31m=== SURFACE ===\033[0m\n");
    return 0;
}
