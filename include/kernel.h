#ifndef KERNEL_H
#define KERNEL_H

#include <stdint.h>
#include <stddef.h>

void wonk_print(const char* s);
void wonk_println(const char* s);
void wonk_hex32(uint32_t v);
void wonk_kernel_init(void);

void boot_sequence(void);
void cmd_help(void);
void cmd_scan(const char* target);
void cli_loop(void);

void port_scan(const char* target);
void carpet_bomb(const char* subnet);
void ai_tracer(const char* ip);  // NOT ai_trace
void kernel_adaptive(const char* mode); // NOT kernel_switch
void enum_print_all(void); // NOT general_enum
void matrix_scan(void);
void matrix_watch(void); // NOT watch_matrix
void orchestrator_run(void);
void snapshot_take(void);
void snapshot_diff(void);
void mcu_enumerate(void); // NOT mcu_enum
void fw_probe(const char* target);
void sim_net_init(void);

#endif
