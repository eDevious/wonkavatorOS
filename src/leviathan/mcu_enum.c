#include "kernel.h"
#include <stdio.h>
#include <stdlib.h>
#include <dirent.h>
#include <string.h>

void mcu_enum(void){
    wonk_println("[MCU]");
    wonk_println("USB Devices:");
    system("lsusb 2>/dev/null || echo '  lsusb not found'");
    
    wonk_println("Serial Devices:");
    DIR* d = opendir("/dev");
    if(d){
        struct dirent* dir;
        while((dir = readdir(d)) != NULL){
            if(strstr(dir->d_name, "ttyACM") || strstr(dir->d_name, "ttyUSB")){
                printf("  /dev/%s\n", dir->d_name);
            }
        }
        closedir(d);
    }
    wonk_println("[MCU] Scan complete. Connect STM32/ESP32/Pico to see them here");
}
