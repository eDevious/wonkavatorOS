#pragma once
#include <stdint.h>

// === CORE ===
void wonk_kernel_init(void);
void boot_sequence(void);
void wonk_uart_init(void);

// === PRINTING ===
void wonk_print(const char* s);
void wonk_println(const char* s); // ADD
void wonk_hex32(uint32_t v);
void wonk_hex16(uint16_t v);      // ADD

// === 0.9.2 CLI ===
void cli_loop(void);              // ADD
void cmd_help(void);              // ADD
void cmd_scan(const char* target);// ADD

// === 0.9.2 LEVIATHAN ENUM ===
void enum_print_all(void);
void general_enum(void);          // ADD
void hw_analysis(void);           // ADD
void ip_enum(void);               // ADD
void net_analysis(void);          // ADD
void mcu_enum(void);              // ADD

// === 0.9.2 LEVIATHAN SCANS ===
void port_scan(const char* target);// ADD
void fw_probe(const char* target); // ADD

// === 0.9.1 LEGACY ADAPTERS - KEEP THE ROOTS ===
void ip_enumerate(void);           // ADD -> calls ip_enum
void ip_enumerate_verbose(void);   // ADD -> calls ip_enum  
void hw_analyze(void);             // ADD -> calls hw_analysis
void net_analyze(void);            // ADD -> calls net_analysis
void mcu_enumerate(void);          // ADD -> calls mcu_enum
void orchestrator_run(void);       // ADD
void snapshot_take(void);          // ADD
