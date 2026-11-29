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
            if(strncmp(dir->d_name, "ttyACM", 6) == 0 || strncmp(dir->d_name, "ttyUSB", 6) == 0){
                probe_serial(dir->d_name);
            }
        }
        closedir(d);
    }
    wonk_println("-----------------------------------");
    wonk_println("[MCU] Scan complete");
}
