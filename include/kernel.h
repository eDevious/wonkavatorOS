#ifndef KERNEL_H
#define KERNEL_H

#include <stdint.h>
#include <stddef.h>

void wonk_print(const char* s);
void wonk_println(const char* s);
void wonk_hex32(uint32_t v);  // <-- ADD THIS

void print_help(void);
void port_scan(const char* target);
void carpet_bomb(const char* subnet);
void ai_trace(const char* ip);
void kernel_switch(const char* mode);
void general_enum(void);
void matrix_scan(void);
void watch_matrix(void);
void orchestrator_run(void);
void snapshot_take(void);
void snapshot_diff(void);
void mcu_enum(void);
void sim_net_init(void);

#endif
