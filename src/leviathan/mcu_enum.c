#include "kernel.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <dirent.h>
#include <fcntl.h>
#include <unistd.h>

#define DEV_PATH_SIZE 256

static void probe_serial(const char* dev)
{
    char path[DEV_PATH_SIZE]; 
    int n = snprintf(path, sizeof(path), "/dev/%s", dev);
    
    if (n < 0 || (size_t)n >= sizeof(path))
    {
        return; 
    }
    
    int fd = open(path, O_RDWR | O_NONBLOCK | O_NOCTTY);
    
    if (fd < 0)
    { 
        return; 
    }
    
    printf("  %s - Serial Device\n", path); 
    close(fd);
}

void mcu_enumerate(void)
{
    wonk_println("[MCU] Scanning"); 
    wonk_println("USB:"); 
    (void)system("lsusb 2>/dev/null");
    
    wonk_println("Serial:"); 
    DIR* d = opendir("/dev");
    
    if (d)
    { 
        struct dirent* dir; 
        while ((dir = readdir(d)) != NULL)
        {
            if (strncmp(dir->d_name, "ttyACM", 6) == 0 || strncmp(dir->d_name, "ttyUSB", 6) == 0)
            { 
                probe_serial(dir->d_name);
            }
        } 
        closedir(d); 
    } 
    
    wonk_println("[MCU] Done");
}
