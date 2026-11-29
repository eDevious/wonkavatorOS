#include <stdio.h>
#include "boot.h"
#include "enum.h"
#include "leviathan.h"

void boot_sequence(void){
    printf("\n\033[1;35m=== LEVIATHAN v0.9.1-ADMIRALTY BOOT ===\033[0m\n");
    enum_recon_all(); 
    printf("\033[1;35m=== BOOT COMPLETE - PRESS ENTER ===\033[0m\n");
    getchar();
}
