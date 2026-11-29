#include "platform.h"
#include "leviathan.h"
void general_enumerate(void){
    #ifdef _WIN32
    printf("[LEVI] OS: Windows NT\n");
    #else
    printf("[LEVI] OS: POSIX\n");
    #endif
    printf("[LEVI] ARCH: %zu-bit\n", sizeof(void*)*8);
}
