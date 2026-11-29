#include "kernel.h"
#include <stdio.h>

void general_enum(void){
    wonk_println("[GENERAL]");
    system("uname -a");
    system("nproc");
}

void hw_analysis(void){
    wonk_println("[HW]");
    system("lscpu | head -2");
}

void ip_enum(void){
    wonk_println("[IP]");
    system("ip -brief a");
}

void net_analysis(void){
    wonk_println("[NET]");
    system("ip route");
}

void mcu_enum(void){
    wonk_println("[MCU] USB: lsusb not available in WSL");
}
