#pragma once
#include <stdint.h>
#include <stddef.h>
#include <fcntl.h>
#include <unistd.h>

void wonk_kernel_init(void);
void boot_sequence(void);
void wonk_uart_init(void);
void wonk_print(const char* s);
void wonk_println(const char* s);
void wonk_hex32(unsigned int v);
void wonk_hex16(uint16_t v);

void cli_loop(void);
void cmd_help(void);
void cmd_scan(const char* target);

void enum_print_all(void);
void general_enum(void);
void hw_analysis(void);
void ip_enum(void);
void net_analysis(void);
void mcu_enum(void);

void port_scan(const char* target);
void fw_probe(const char* target);

void ip_enumerate(void);
void ip_enumerate_verbose(void);
void hw_analyze(void);
void net_analyze(void);
void mcu_enumerate(void);
void orchestrator_run(void);
void snapshot_take(void);
void snapshot_diff(void);
void matrix_scan(void);
void matrix_watch(void);

void carpet_bomb(const char* subnet);
void ai_tracer(const char* target);
void kernel_adaptive(const char* arg);
