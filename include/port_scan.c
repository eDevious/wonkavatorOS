#include "platform.h"
#include "leviathan.h"

void port_scan(const char* target_ip, int start, int end){
    printf("[LEVI-PORT] Scanning %s ports %d-%d\n", target_ip, start, end);
    socket_t s;
    struct sockaddr_in addr;
    
    for(int port = start; port <= end; port++){
        s = socket(AF_INET, SOCK_STREAM, 0);
        if(s == INVALID_SOCKET) continue;
        
        addr.sin_family = AF_INET;
        addr.sin_port = htons(port);
        inet_pton(AF_INET, target_ip, &addr.sin_addr);
        
        // non-blocking connect with timeout
        #ifdef _WIN32
        u_long mode = 1; ioctlsocket(s, FIONBIO, &mode);
        #else
        int flags = fcntl(s, F_GETFL, 0); fcntl(s, F_SETFL, flags | O_NONBLOCK);
        #endif
        
        connect(s, (struct sockaddr*)&addr, sizeof(addr));
        usleep(50000); // 50ms timeout
        
        // check if port open
        int error = 0; socklen_t len = sizeof(error);
        getsockopt(s, SOL_SOCKET, SO_ERROR, (char*)&error, &len);
        if(error == 0) printf("[LEVI-PORT] %s:%d OPEN\n", target_ip, port);
        
        close_socket(s);
    }
    printf("[LEVI-PORT] Scan complete\n");
}
