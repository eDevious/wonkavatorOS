#ifndef PLATFORM_H
#define PLATFORM_H
#include <stdint.h>
#include <stdio.h>
#include <string.h>

#ifdef _WIN32
    #define WIN32_LEAN_AND_MEAN
    #define _WINSOCK_DEPRECATED_NO_WARNINGS
    #include <winsock2.h>
    #include <ws2tcpip.h>
    #include <windows.h>
    #pragma comment(lib, "ws2_32.lib")
    typedef SOCKET socket_t;
    #define close_socket closesocket
    #define sleep(x) Sleep((x)*1000)
    #define usleep(x) Sleep((x)/1000)
    #define mkdir(path, mode) _mkdir(path)
    int platform_init(void);
    void platform_cleanup(void);
#else
    #include <sys/socket.h>
    #include <netinet/in.h>
    #include <arpa/inet.h>
    #include <unistd.h>
    #include <pthread.h>
    #include <sys/stat.h>
    typedef int socket_t;
    #define close_socket close
    #define INVALID_SOCKET -1
    #define SOCKET_ERROR -1
    int platform_init(void) { return 0; }
    void platform_cleanup(void) {}
#endif
#endif
