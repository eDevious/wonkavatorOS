#include "wonk_platform.h"
#include <stdlib.h>
void mcu_enumerate(void){
    wonk_println("[LEVI-MCU] USB VID/PID Scan");
    #ifndef __ARM__
    system("lsusb | grep -i 'arduino\\|stm\\|ftdi\\|ch340' | sed 's/^/ [MCU] /' || echo ' [MCU] None'");
    #else
    wonk_println("  [MCU] No USB on baremetal");
    #endif
}
