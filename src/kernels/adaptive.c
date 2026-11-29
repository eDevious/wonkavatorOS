#include "kernel.h"
#include <stdio.h>
#include <string.h>

typedef enum { KERNEL_HOST, KERNEL_BARE, KERNEL_SIM } kernel_mode_t;
static kernel_mode_t current_mode = KERNEL_HOST;

void kernel_adaptive(const char* arg){
    wonk_println("[ADAPTIVE] Kernel Mode Switcher");
    if(strcmp(arg, "host") == 0){
        current_mode = KERNEL_HOST;
        wonk_println(" Switched to: HOST");
    } else if(strcmp(arg, "bare") == 0){
        current_mode = KERNEL_BARE;
        wonk_println(" Switched to: BARE");
    } else if(strcmp(arg, "sim") == 0){
        current_mode = KERNEL_SIM;
        wonk_println(" Switched to: SIM");
    } else if(strcmp(arg, "auto") == 0){
        wonk_println(" Switched to: AUTO");
    } else {
        wonk_println(" Usage: kernel host|bare|sim|auto");
        return;
    }
    wonk_println("[ADAPTIVE] Mode switch complete");
}
