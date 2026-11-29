#include <stdio.h>
#include <stdlib.h>
#include "leviathan.h"

void ip_enumerate(void){
    printf("[LEVI-IP] Enumerating interfaces...\n");
    system("ip -4 -o addr show | awk '{print $2 \": \" $4}'");
}
