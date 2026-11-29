#include <stdio.h>
#include "platform.h"

void platform_init(void){
    printf("[PLATFORM] Init\n");
}

void platform_cleanup(void){
    printf("[PLATFORM] Cleanup\n");
}
