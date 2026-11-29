#include "wonk_platform.h"

// Forward declare what's in enum.c
void enum_print_all(void); // WAS: enum_recon_all()

void boot_sequence(void){
    wonk_println("[BOOT] Starting enumeration sequence");
    enum_print_all(); // WAS: enum_recon_all()
    wonk_println("[BOOT] Boot sequence complete");
}
