#include "kernel.h"
#include <stdio.h>
#include <stdlib.h>  // <-- THIS WAS MISSING
#include <sys/utsname.h>

void general_enum(void){
    wonk_println("[ENUM] Full System Enumeration");
    wonk_println("=================================");
    
    struct utsname u;
    uname(&u);
    printf("OS:        %s %s %s\n", u.sysname, u.release, u.machine);
    
    printf("Hostname:  ");
    fflush(stdout);
    system("hostname");
    
    wonk_println("Interfaces:");
    system("ip -o -4 addr show 2>/dev/null | awk '{print \"  \"$2\": \"$4}'");
    
    wonk_println("Top Processes:");
    system("ps -eo pid,user,%cpu,%mem,cmd --sort=-%cpu | head -11");
    
    wonk_println("Listening Ports:");
    system("ss -tuln 2>/dev/null");
    
    wonk_println("=================================");
}
