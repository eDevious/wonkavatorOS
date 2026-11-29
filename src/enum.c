#include <stdio.h>
#include "enum.h"
#include "leviathan.h"
void enum_print_all(void){
    printf("[GEN-ENUM] CPU/RAM\n");
    system("grep 'processor' /proc/cpuinfo | wc -l | xargs -I {} echo '  [CPU] {} cores'");
    system("grep MemTotal /proc/meminfo | sed 's/^/  [RAM] /'");
    general_enumerate();
}
void enum_recon_all(void){
    printf("\n\033[1;35m=== LEVIATHAN CASCADE ===\033[0m\n");
    ip_enumerate_verbose(); hw_analyze(NULL); net_analyze();
    mcu_info_t m[16]; mcu_enumerate(m,16); fw_probe_deep("/dev/mem");
    port_scan("127.0.0.1",1,1024);
    printf("\033[1;35m=== COMPLETE ===\033[0m\n\n");
}
