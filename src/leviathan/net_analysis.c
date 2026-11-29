#include "kernel.h"
#include <stdio.h>
#include <stdlib.h>  // <-- ADD THIS FOR system()
#include <unistd.h>

void matrix_scan(void)
{
    wonk_println("[MATRIX] Scanning LAN for Wonkavator nodes");
    (void)system("arp -a 2>/dev/null | grep -i wonk || echo '  No nodes found'");
    wonk_println("[MATRIX] Scan complete");
}

void matrix_watch(void)
{
    wonk_println("[MATRIX] Live watch every 5s. Ctrl+C to stop");
    while(1)
    {
        matrix_scan();
        sleep(5);
    }
}
