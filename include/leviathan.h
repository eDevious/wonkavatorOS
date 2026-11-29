#ifndef LEVIATHAN_H
#define LEVIATHAN_H
#include <stdint.h>

typedef struct {
    char name[64];
    uint64_t ram_bytes;
    int has_aes;
    int cores;
} hw_info_t;

typedef struct {
    char port[32];
    uint16_t vid;
    uint16_t pid;
} mcu_info_t;

typedef struct {
    char ip[46];
    char hostname[128];
    char mac[18];
    int open_ports[16];
    int port_count;
} ip_info_t;

// Core
void hw_analyze(hw_info_t* out);
void net_analyze(void);
int mcu_enumerate(mcu_info_t* out, int max);
void general_enumerate(void);

// NEW RECON
void port_scan(const char* target_ip, int start, int end);
void ip_enumerate_verbose(void);
void fw_probe_deep(const char* device_path);

#endif
