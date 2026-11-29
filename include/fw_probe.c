#include "platform.h"
#include "leviathan.h"

void fw_probe_deep(const char* device_path){
    printf("[LEVI-FW] Deep Firmware Probe: %s\n", device_path);
    FILE* f = fopen(device_path, "rb");
    if(!f){
        printf("[LEVI-FW] Cannot open device. Trying /proc/device-tree on Linux\n");
        #ifndef _WIN32
        system("ls /sys/firmware 2>/dev/null");
        #endif
        return;
    }
    
    // read first 1KB for magic bytes
    unsigned char buf[1024];
    size_t read = fread(buf, 1, 1024, f);
    fclose(f);
    
    printf("[LEVI-FW] Read %zu bytes. Searching for signatures...\n", read);
    // look for common firmware markers
    if(memmem(buf, read, "WONK", 4)) printf("[LEVI-FW] Found WONKAVATOR STAGE0 signature\n");
    if(memmem(buf, read, "UEFI", 4)) printf("[LEVI-FW] Found UEFI signature\n");
    if(memmem(buf, read, "BIOS", 4)) printf("[LEVI-FW] Found BIOS signature\n");
    
    printf("[LEVI-FW] Probe complete\n");
}
