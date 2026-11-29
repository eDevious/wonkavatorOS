#include "kernel.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

static void scan_ip(const char* ip){
    char cmd[256];
    snprintf(cmd, sizeof(cmd), 
        "echo '[CARPET] %s' && "
        "timeout 0.2 bash -c \"echo >/dev/tcp/%s/22\" 2>/dev/null && echo '  22/tcp OPEN' || true && "
        "timeout 0.2 bash -c \"echo >/dev/tcp/%s/80\" 2>/dev/null && echo '  80/tcp OPEN' || true && "
        "timeout 0.2 bash -c \"echo >/dev/tcp/%s/443\" 2>/dev/null && echo '  443/tcp OPEN' || true && "
        "timeout 0.2 bash -c \"echo >/dev/tcp/%s/1337\" 2>/dev/null && echo ' 1337/tcp OPEN [WONK]' || true && "
        "ping -c 1 -W 1 %s >/dev/null 2>&1 && echo '  ICMP ALIVE' || echo '  ICMP DEAD'",
        ip, ip, ip, ip, ip, ip);
    system(cmd);
}

void carpet_bomb(const char* subnet){
    wonk_print(" [CARPET BOMB] Starting on: "); wonk_println(subnet);
    wonk_println(" Format: 192.168.1.0/24");
    wonk_println("-----------------------------------");
    
    if(strstr(subnet, "/24")){
        char base[32];
        strncpy(base, subnet, 12);
        base[12] = 0;
        for(int i=1; i<255; i++){
            char ip[32];
            snprintf(ip, sizeof(ip), "%s%d", base, i);
            scan_ip(ip);
        }
    } else {
        scan_ip(subnet);
    }
    
    wonk_println("-----------------------------------");
    wonk_println("[CARPET BOMB] Complete");
}
