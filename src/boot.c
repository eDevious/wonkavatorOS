#include "kernel.h"
#include "wonk_platform.h"
#include "kernel.h"

void boot_sequence(void){
    wonk_println("[BOOT] Starting enumeration sequence");
    enum_print_all();
    wonk_println("[BOOT] Boot sequence complete");
}
