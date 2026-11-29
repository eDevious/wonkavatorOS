#include "platform.h"
#include "orchestrator.h"
#include "enum.h"

int main(void){
    orchestrator_init();
    printf("=== LEVIATHAN BOOT ===\n");
    enum_print_all();
    enum_recon_all(); // NEW: run deep recon
    printf("=== WONKAVATOR v0.9.1-admiralty ONLINE ===\n");
    printf("Press Enter to hibernate\n");
    getchar();
    orchestrator_shutdown();
    return 0;
}
