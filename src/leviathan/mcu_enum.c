#include "kernel.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <dirent.h>
#include <fcntl.h>
#include <unistd.h>

static void probe_serial(const char* dev){
    char path[64];
    snprintf(path, sizeof(path), "/dev/%s", dev);
    
    int fd = open(path, O_RDWR | O_NONBLOCK | O_NOCTTY);
    if(fd < 0) return;
    
    printf("  %s - ", path);
    
    // Try to detect common MCU boot signatures
    char buf[256];
    int n = read(fd, buf, sizeof(buf)-1);
    if(n > 0){
        buf[n] = 0;
        if(strstr(buf, "MicroPython")) printf("ESP32/Pico [MicroPython]\n");
        else if(strstr(buf, "Arduino")) printf("Arduino/AVR\n");
        else if(strstr(buf, "STM32")) printf("STM32 [Bootloader]\n");
        else printf("Serial Device [Unknown]\n");
    } else {
        printf("Idle\n");
    }
    close(fd);
}

static void probe_usb(void){
    wonk_println("USB Bus:");
    FILE* fp = popen("lsusb 2>/dev/null", "r");
    if(fp){
        char line[256];
        while(fgets(line, sizeof(line), fp)){
            if(strstr(line, "2341") || strstr(line, "Arduino")) 
                printf("  %s", line);
            else if(strstr(line, "10c4") || strstr(line, "CP210")) 
                printf("  %s", line);
            else if(strstr(line, "0483") || strstr(line, "STM")) 
                printf("  %s", line);
            else if(strstr(line, "2e8a") || strstr(line, "Raspberry")) 
                printf("  %s", line);
        }
        pclose(fp);
    } else {
        wonk_println("  lsusb not found. Install usbutils");
    }
}

void mcu_enum(void){
    wonk_println("[MCU] Scanning for Microcontrollers");
    wonk_println("-----------------------------------");
    
    probe_usb();
    
    wonk_println("Serial Ports:");
    DIR* d = opendir("/dev");
    if(d){
        struct dirent* dir;
        while((dir = readdir(d)) != NULL){
            if(strncmp(dir->d_name, "ttyACM", 6) == 0 || 
               strncmp(dir->d_name, "ttyUSB", 6) == 0 ||
               strncmp(dir->d_name, "ttyS", 4) == 0){
                probe_serial(dir->d_name);
            }
        }
        closedir(d);
    }
    
    wonk_println("-----------------------------------");
    wonk_println("[MCU] Scan complete");
    wonk_println(" Tip: Plug in STM32/ESP32/Arduino/Pico to see them");
}
