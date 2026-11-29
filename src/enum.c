#include "leviathan.h"
#include "enum.h"
void enum_print_all(void){
    hw_info_t hw;
    mcu_info_t mcus[16];
    general_enumerate();
    hw_analyze(&hw);
    net_analyze();
    mcu_enumerate(mcus, 16);
}
