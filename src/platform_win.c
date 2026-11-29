#include <stdio.h>
#include <winsock2.h>
#include "platform.h"

void platform_init(void){
    WSADATA wsa;
    WSAStartup(MAKEWORD(2,2), &wsa);
    printf("[PLATFORM-WIN] Init\n");
}

void platform_cleanup(void){
    WSACleanup();
    printf("[PLATFORM-WIN] Cleanup\n");
}
