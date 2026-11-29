#ifdef _WIN32
#include <stdio.h>
#include <winsock2.h>
#include "platform.h"

void platform_init(void){
    WSADATA wsa;
    int result = WSAStartup(MAKEWORD(2,2), &wsa);
    if(result != 0){
        printf("[PLATFORM-WIN] WSAStartup failed: %d\n", result);
    } else {
        printf("[PLATFORM-WIN] Init\n");
    }
}

void platform_cleanup(void){
    WSACleanup();
    printf("[PLATFORM-WIN] Cleanup\n");
}

#else
// Dummy definitions for non-Windows builds so linker doesn't complain
// Actual impl lives in platform.c on Linux
#endif
