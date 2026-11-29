#include "kernel.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

#define CMD_BUF_SIZE 1024
#define IP_BUF_SIZE  32
#define BASE_BUF_SIZE 16

static void scan_ip(const char* ip){
    char cmd[CMD_BUF_SIZE];
    int n = snprintf(cmd, sizeof(cmd), 
        "echo '[CARPET] %s' && "
        "timeout 0.2 bash -c \"echo >/dev/tcp/%s/22\" 2>/dev/null && echo '  22/tcp OPEN' || true && "
        "timeout 0.2 bash -c \"echo >/dev/tcp/%s/80\" 2>/dev/null && echo '  80/tcp OPEN' || true && "
        "timeout 0.2 bash -c \"echo >/dev/tcp/%s/443\" 2>/dev/null && echo '  443/tcp OPEN' || true && "
        "timeout 0.2 bash -c \"echo >/dev/tcp/%s/1337\" 2>/dev/null && echo ' 1337/tcp OPEN [WONK]' || true && "
        "ping -c 1 -W 1 %s >/dev/null 2>&1 && echo '  ICMP ALIVE' || echo '  ICMP DEAD'",
        ip, ip, ip, ip, ip, ip);
    
    if(n < 0 || (size_t)n >= sizeof(cmd)){
        wonk_println("[CARPET] ERROR: Command buffer overflow");
        return;
    }
    (void)system(cmd);
}

void carpet_bomb(const char* subnet){
    wonk_print(" [CARPET BOMB] Starting on: "); wonk_println(subnet);
    wonk_println(" Format: 192.168.1.0/24");
    wonk_println("-----------------------------------");
    
    const char* slash = strchr(subnet, '/');
    if(slash && strcmp(slash, "/24") == 0){
        char base[BASE_BUF_SIZE];
        size_t baselen = (size_t)(slash - subnet);
        if(baselen >= sizeof(base)) baselen = sizeof(base) - 1;
        memcpy(base, subnet, baselen);
        base[baselen] = '\0';
        
        for(int i = 1; i < 255; i++){
            char ip[IP_BUF_SIZE];
            int n = snprintf(ip, sizeof(ip), "%s%d", base, i);
            if(n < 0 || (size_t)n >= sizeof(ip)) continue;
            scan_ip(ip);
        }
    } else {
        scan_ip(subnet);
    }
    
    wonk_println("-----------------------------------");
    wonk_println("[CARPET BOMB] Complete");
}
