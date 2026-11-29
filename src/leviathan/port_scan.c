#include "wonk_platform.h"
#include <stdlib.h>
#include <stdio.h> // for snprintf only
void port_scan(const char* ip, int start, int end){
    wonk_print("[LEVI-PORT] Nmap scan ");
    wonk_print(ip);
    wonk_print(":");
    wonk_hex32(start); wonk_print("-"); wonk_hex32(end); wonk_println("");
    #ifndef __ARM__
    char cmd[256];
    snprintf(cmd, sizeof(cmd), "nmap -Pn -sT -p %d-%d %s --open 2>/dev/null", start, end, ip);
    system(cmd);
    #else
    wonk_println("  [PORT] No nmap on baremetal");
    #endif
}
