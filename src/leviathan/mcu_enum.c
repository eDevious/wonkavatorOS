#include <stdio.h>
#include <string.h>
#include "leviathan.h"
int mcu_enumerate(mcu_info_t* mcus, int max){
    printf("[LEVI-MCU] USB VID/PID Scan\n");
    system("lsusb | grep -i 'arduino\\|stm\\|ftdi\\|ch340' | sed 's/^/  [MCU] /' || echo '  [MCU] None'");
    return 0;
}
