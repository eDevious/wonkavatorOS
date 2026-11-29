#pragma once

void wonk_kernel_init(void);
void boot_sequence(void);
void enum_print_all(void);

void wonk_print(const char* s);     // ADD
void wonk_hex32(unsigned int v);    // ADD

// 0.9.1 Legacy
void ip_enumerate(void);
void ip_enumerate_verbose(void);
void hw_analyze(void);
void net_analyze(void);
void mcu_enumerate(void);
void orchestrator_run(void);
void snapshot_take(void);
