#include <stdio.h>
#include "platform.h"
void platform_init(void){ printf("[PLATFORM-WIN] Init\n"); }
void platform_cleanup(void){ printf("[PLATFORM-WIN] Cleanup\n"); }
