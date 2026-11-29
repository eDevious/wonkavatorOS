#include "kernel.h"
#include <stdio.h>
#include <string.h>

// NO wonk_kernel_init HERE - platform_host.c owns it

void kernel_adaptive(const char* mode)
{
    if (!mode)
    {
        wonk_println("Usage: kernel <host|bare|sim|auto>");
        return;
    }
    
    wonk_print(" [KERNEL] Switching to: ");
    wonk_println(mode);
    
    if (strcmp(mode, "host") == 0)
    {
        wonk_println("[KERNEL] Mode: HOST - Full system access");
    }
    else if (strcmp(mode, "bare") == 0)
    {
        wonk_println("[KERNEL] Mode: BARE - Direct HW access");
    }
    else if (strcmp(mode, "sim") == 0)
    {
        wonk_println("[KERNEL] Mode: SIM - Simulation layer");
        sim_net_init();
    }
    else if (strcmp(mode, "auto") == 0)
    {
        wonk_println("[KERNEL] Mode: AUTO - Adaptive detection");
    }
    else
    {
        wonk_println("[KERNEL] ERROR: Unknown mode");
    }
}
