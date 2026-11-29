#include <stdio.h>
#include "leviathan.h"

int mcu_enumerate(mcu_info_t* mcus, int max){
    printf("[LEVI-MCU] Scanning USB for MCUs\n");
    system("lsusb | grep -i 'arduino\\|stm\\|ftdi\\|ch340\\|cp210x' || echo '  [MCU] No dev boards found'");
    return 0; // TODO: parse lsusb into mcus[]
}
