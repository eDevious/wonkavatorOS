#include "kernel.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <arpa/inet.h>

#define IP_BUF_SIZE 32

static uint32_t ip_to_u32(const char* ip){
    struct in_addr addr;
    inet_pton(AF_INET, ip, &addr);
    return ntohl(addr.s_addr);
}

static void u32_to_ip(uint32_t u, char* out){
    struct in_addr addr;
    addr.s_addr = htonl(u);
    inet_ntop(AF_INET, &addr, out, IP_BUF_SIZE);
}

void carpet_bomb(const char* subnet){
    if(!subnet){ wonk_println("Usage: carpet <net>"); return; }
    wonk_print(" [CARPET BOMB] Target: "); wonk_println(subnet);
    
    char ip_str[IP_BUF_SIZE];
    strncpy(ip_str, subnet, sizeof(ip_str)-1);
    ip_str[sizeof(ip_str)-1] = '\0';
    
    char* slash = strchr(ip_str, '/');
    if(!slash){
        wonk_println(" Scanning single host");
        port_scan(ip_str);
        return;
    }
    
    *slash = '\0';
    int cidr = atoi(slash + 1);
    if(cidr < 16 || cidr > 30){
        wonk_println("[CARPET] ERROR: Only /16 to /30 supported");
        return;
    }
    
    uint32_t ip = ip_to_u32(ip_str);
    uint32_t mask = 0xFFFFFFFF << (32 - cidr);
    uint32_t network = ip & mask;
    uint32_t broadcast = network | ~mask;
    
    wonk_println("-----------------------------------");
    for(uint32_t cur = network + 1; cur < broadcast; cur++){
        char cur_ip[IP_BUF_SIZE];
        u32_to_ip(cur, cur_ip);
        wonk_print(" [HOST] "); wonk_println(cur_ip);
        port_scan(cur_ip);
    }
    wonk_println("-----------------------------------");
    wonk_println("[CARPET BOMB] Complete");
}
