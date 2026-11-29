#include "kernel.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define PORT_MIN 1
#define PORT_MAX 65535

static const char* port_name(int port){
    switch(port){
        case 21: return "FTP"; 
        case 22: return "SSH"; 
        case 23: return "TELNET";
        case 25: return "SMTP"; 
        case 53: return "DNS"; 
        case 80: return "HTTP";
        case 110: return "POP3"; 
        case 443: return "HTTPS"; 
        case 445: return "SMB";
        case 3389: return "RDP"; 
        case 1337: return "WONK"; 
        default: return "UNKNOWN";
    }
}

void port_scan(const char* target){
    if(!target){ 
        wonk_println("Usage: scan <ip>"); 
        return; 
    }
    
    wonk_print(" [PORT-SCAN] Target: "); 
    wonk_println(target);
    wonk_println(" Scanning TCP ports 1-65535");
    wonk_println("PORT\tSTATE\tSERVICE");
    
    int found = 0;
    for(int port = PORT_MIN; port <= PORT_MAX; port++){
        char cmd[128];
        int n = snprintf(cmd, sizeof(cmd), 
            "timeout 0.1 bash -c \"echo >/dev/tcp/%s/%d\" 2>/dev/null", 
            target, port);
        if(n < 0 || (size_t)n >= sizeof(cmd)) continue;
            
        if(system(cmd) == 0){
            printf("%d/tcp\tOPEN\t%s\n", port, port_name(port));
            found++;
        }
    }
    printf("[PORT-SCAN] Done. %d open ports\n", found);
}
