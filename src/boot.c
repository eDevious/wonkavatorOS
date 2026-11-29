#include "kernel.h"
#include <stdio.h>
#include <sys/utsname.h>
#include <unistd.h>

void boot_sequence(void){
    wonk_println("=================================");
    wonk_println("[WONKAVATOR] v0.9.2-ADMIRALTY CLI");
    wonk_println("=================================");
    
    wonk_println("[KERNEL] Wonkavator v0.9.2-ADMIRALTY Hybrid Init");
    wonk_println("[KERNEL] Mode: HOST");
    wonk_println("[BOOT] Starting enumeration sequence");
    
    wonk_println("[ENUM] System enumeration");
    
    long nproc = sysconf(_SC_NPROCESSORS_ONLN);
    printf("[CPU] %ld cores\n", nproc);
    
    struct utsname u;
    uname(&u);
    printf("[OS] %s %s\n", u.sysname, u.release);
    
    wonk_println("[BOOT] Boot sequence complete");
}
