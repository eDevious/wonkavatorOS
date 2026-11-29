#include <stdio.h>
#include "leviathan.h"

void port_scan(const char* ip, int start, int end){
    printf("[LEVI-PORT] Scanning %s:%d-%d\n", ip, start, end);
}
