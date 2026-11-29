#include <stdio.h>
#include "platform.h"
void platform_init(void){ printf("[PLATFORM-LINUX] Init\n"); }
void platform_cleanup(void){ printf("[PLATFORM-LINUX] Cleanup\n"); }
