#include <stdio.h>
#include "platform.h"
#include "enum.h"
#include "leviathan.h"

int main(void){
    platform_init();
    
    printf("=== WONKAVATOR v0.9.1-ADMIRALTY BOOT ===\n");
    printf("Leviathan coming online...\n");
    
    enum_print_all();
    enum_recon_all();
    
    printf("Press ENTER to dive...\n");
    getchar();
    
    platform_cleanup();
    printf("=== SURFACE ===\n");
    return 0;
}
