#ifdef _WIN32
#include "platform.h"
int platform_init(void){
    WSADATA wsa;
    return WSAStartup(MAKEWORD(2,2), &wsa);
}
void platform_cleanup(void){
    WSACleanup();
}
#endif
