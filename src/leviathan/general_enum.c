#include <stdio.h>
#include "leviathan.h"
void general_enumerate(void){
    printf("[GEN-DEEP] OS/Arch/Cores:\n");
    system("uname -a | sed 's/^/  [OS] /'");
    system("nproc | xargs -I {} echo '  [CORES] {}'");
}
