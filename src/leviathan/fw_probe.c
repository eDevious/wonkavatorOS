#include "kernel.h"
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <unistd.h>
#include <string.h>

void fw_probe(const char* target){
    wonk_print("[FW-PROBE] Banner grab on "); wonk_println(target);
    int sock = socket(AF_INET, SOCK_STREAM, 0);
    struct sockaddr_in addr = {0};
    addr.sin_family = AF_INET;
    addr.sin_port = htons(80);
    inet_pton(AF_INET, target, &addr.sin_addr);
    
    if(connect(sock, (struct sockaddr*)&addr, sizeof(addr)) == 0){
        char buf[512] = {0};
        send(sock, "GET / HTTP/1.0\r\n\r\n", 18, 0);
        recv(sock, buf, 511, 0);
        wonk_print("  HTTP Banner: "); wonk_println(buf);
    } else {
        wonk_println("  Port 80: Closed");
    }
    close(sock);
}
