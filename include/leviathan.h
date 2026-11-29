#ifndef LEVIATHAN_H
#define LEVIATHAN_H

typedef struct {
    char model[128];
    int cores;
    int aes;
} hw_info_t;

void ip_enumerate(void);
void hw_analyze(hw_info_t* out);
void net_analyze(void);
int  mcu_enumerate(void* mcus, int max);
void fw_probe(void);
void port_scan(const char* ip, int start, int end);

#endif
