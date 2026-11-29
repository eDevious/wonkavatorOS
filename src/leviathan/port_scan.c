#include <stdio.h>
#include "leviathan.h"
void port_scan(const char* ip, int start, int end){
    printf("[LEVI-PORT] Nmap scan %s:%d-%d\n", ip, start, end);
    char cmd[256];
    snprintf(cmd, sizeof(cmd), "nmap -Pn -sT -p %d-%d %s --open 2>/dev/null", start, end, ip);
    system(cmd);
}
