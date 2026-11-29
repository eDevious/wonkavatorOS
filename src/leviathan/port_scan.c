#include "kernel.h"
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <unistd.h>
#include <fcntl.h>
#include <errno.h>
#include <string.h>

void port_scan(const char* target){
    wonk_print("[PORT-SCAN] TCP Connect Scan 1-1024 on "); wonk_println(target);
    struct sockaddr_in addr;
    addr.sin_family = AF_INET;
    inet_pton(AF_INET, target, &addr.sin_addr);
    
    for(int port = 1; port <= 1024; port++){
        int sock = socket(AF_INET, SOCK_STREAM, 0);
        if(sock < 0) continue;
        
        addr.sin_port = htons(port);
        
        // non-blocking connect with 200ms timeout
        fcntl(sock, F_SETFL, O_NONBLOCK);
        connect(sock, (struct sockaddr*)&addr, sizeof(addr));
        
        fd_set set; FD_ZERO(&set); FD_SET(sock, &set);
        struct timeval tv = {0, 200000};
        
        if(select(sock+1, NULL, &set, NULL, &tv) > 0){
            int err; socklen_t len = sizeof(err);
            getsockopt(sock, SOL_SOCKET, SO_ERROR, &err, &len);
            if(err == 0){
                wonk_print("  Port "); wonk_hex16(port); wonk_println(": OPEN");
            }
        }
        close(sock);
    }
}
