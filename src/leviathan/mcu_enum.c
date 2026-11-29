#include "kernel.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <dirent.h>
#include <fcntl.h>
#include <unistd.h>
#include <limits.h>

#define DEV_PATH_SIZE 256

static void probe_serial(const char* dev){
    char path[DEV_PATH_SIZE];
    if(snprintf(path, sizeof(path), "/dev/%s", dev) >= (int)sizeof(path)){
        wonk_println("[MCU] ERROR: Path too long");
        return;
    }
    
    int fd = open(path, O_RDWR | O_NONBLOCK | O_NOCTTY);
    if(fd < 0) return;
    
    printf("  %s - ", path);
    close(fd);
    wonk_println("Serial Device");
}

static void probe_usb(void){
    wonk_println("USB Bus:");
    FILE* fp = popen("lsusb 2>/dev/null", "r");
    if(fp){
        char line[256];
        while(fgets(line, sizeof(line), fp)) printf("  %s", line);
        pclose(fp);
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
               strncmp(dir->d_name, "ttyUSB", 6) == 0){
                if(strlen(dir->d_name) < 32) // sanity check
                    probe_serial(dir->d_name);
            }
        }
        closedir(d);
    }
    wonk_println("-----------------------------------");
    wonk_println("[MCU] Scan complete");
}
