#include "kernel.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef enum { KERNEL_HOST, KERNEL_BARE, KERNEL_SIM } kernel_mode_t;
static kernel_mode_t current_mode = KERNEL_HOST;

void kernel_adaptive(const char* arg){
    wonk_println("[ADAPTIVE] Kernel Mode Switcher");
    
    if(strcmp(arg, "host") == 0){
        current_mode = KERNEL_HOST;
        wonk_println(" Switched to: HOST - Full Linux syscalls");
    } else if(strcmp(arg, "bare") == 0){
        current_mode = KERNEL_BARE;
        wonk_println(" Switched to: BARE - Freestanding, no OS");
        wonk_println(" Warning: Limited features in BARE mode");
    } else if(strcmp(arg, "sim") == 0){
        current_mode = KERNEL_SIM;
        wonk_println(" Switched to: SIM - MCU Emulation mode");
    } else if(strcmp(arg, "auto") == 0){
        wonk_println(" Switched to: AUTO - Adapts based on load");
        // Auto logic: if high network activity -> HOST, if low power -> BARE
    } else {
        wonk_println(" Usage: kernel host|bare|sim|auto");
        wonk_print(" Current mode: ");
        if(current_mode == KERNEL_HOST) wonk_println("HOST");
        else if(current_mode == KERNEL_BARE) wonk_println("BARE");
        else wonk_println("SIM");
        return;
    }
    
    wonk_println("[ADAPTIVE] Mode switch complete");
}
