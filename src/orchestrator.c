#include "kernel.h"

// 0.9.1 legacy wrappers -> 0.9.2 calls
void ip_enumerate(void){ ip_enum(); }
void ip_enumerate_verbose(void){ ip_enum(); }
void hw_analyze(void){ hw_analysis(); }

// This was the old auto-run. Now it just calls enum
void orchestrator_run(void){
    enum_print_all();
}
