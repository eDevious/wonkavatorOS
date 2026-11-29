#include <stdio.h>
#include <stdlib.h>
#include "leviathan.h"

void hw_analyze(hw_info_t* out){
    printf("[LEVI-HW] Analyzing CPU/RAM/AES\n");
    
    FILE *fp = popen("lscpu | grep 'Model name'", "r");
    if(fp && out){
        char buf[256];
        fgets(buf, sizeof(buf), fp);
        sscanf(buf, "Model name:%[^\n]", out->model);
        printf("  [CPU] %s\n", out->model);
        pclose(fp);
    }
    
    fp = popen("grep -c aes /proc/cpuinfo", "r");
    if(fp && out){
        char buf[16];
        fgets(buf, sizeof(buf), fp);
        out->aes = atoi(buf) > 0;
        printf("  [AES] Hardware acceleration: %s\n", out->aes ? "YES" : "NO");
        pclose(fp);
    }
}
UPDATE ALL CALLS IN
