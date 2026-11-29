#include "wonk_platform.h"
#include <stdio.h>

#ifdef _WIN32
void wonk_uart_init(void){}

void wonk_println(const char* s){
    printf("%s\n", s);
}
#endif
