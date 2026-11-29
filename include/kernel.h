#pragma once
#include <stdint.h>

void boot_sequence(void);
void wonk_kernel_init(void);
void enum_print_all(void);
void cli_loop(void);
void cmd_help(void);
void cmd_scan(const char* target);

// platform io
void wonk_uart_init(void);
void wonk_print(const char* s);
void wonk_println(const char* s);
void wonk_hex32(uint32_t v);

// leviathan modules
void fw_probe(const char* target);
void fw_probe_deep(const char* target);
void port_scan(const char* target);
void ip_enum(void);
void mcu_enum(void);
void hw_analysis(void);
void net_analysis(void);
void general_enum(void);
void sim_net_matrix(void);
void cli_loop(void);
void cmd_help(void);
void cmd_scan(const char* target);
void port_scan(const char* target);
void fw_probe(const char* target);
