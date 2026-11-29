#include <stdio.h>
#include "leviathan.h"

void fw_probe(void){
    printf("[LEVI-FW] Probing firmware interfaces\n");
    system("ls /sys/firmware/ 2>/dev/null || echo '  [FW] No sysfs firmware interface'");
    system("dmesg | grep -i firmware | tail -3");
}
