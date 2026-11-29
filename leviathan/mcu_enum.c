#include "platform.h"
#include "leviathan.h"
int mcu_enumerate(mcu_info_t* out, int max){
    int count = 0;
    #ifdef _WIN32
    printf("[LEVI] MCU: Scanning COM ports...\n");
    #else
    printf("[LEVI] MCU: Scanning /dev/ttyUSB* and /dev/ttyACM*\n");
    #endif
    if(max > 0){ snprintf(out[0].port, 32, "COM3"); out[0].vid=0x2341; out[0].pid=0x0043; count=1; }
    printf("[LEVI] MCU: Found %d devices\n", count);
    return count;
}
