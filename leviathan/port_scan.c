#include <stdio.h>
#include <stdlib.h>
#include "leviathan.h"

void port_scan(const char* ip, int start, int end){
    printf("[LEVI-PORT] Scanning %s:%d-%d\n", ip, start, end);
    char cmd[256];
    snprintf(cmd, sizeof(cmd), "nmap -Pn -p %d-%d %s --open", start, end, ip);
    system(cmd); // requires nmap. apt install nmap
}
