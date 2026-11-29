#ifdef _WIN32 // ADD GUARD
#include <stdio.h>
#include "platform.h"
void platform_init(void){ printf("[PLATFORM-WIN32] Init\n"); }
void platform_cleanup(void){ printf("[PLATFORM-WIN32] Cleanup\n"); }
#endif
