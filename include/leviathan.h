#ifndef LEVIATHAN_H
#define LEVIATHAN_H
typedef struct { char model[128]; int cores; int aes; } hw_info_t;
typedef struct { char device[64]; char vendor[128]; } mcu_info_t;
void general_enumerate(void);
void ip_enumerate(void);
void ip_enumerate_verbose(void);
void hw_analyze(hw_info_t* out);
void net_analyze(void);
int  mcu_enumerate(mcu_info_t* mcus, int max);
void fw_probe(void);
void fw_probe_deep(const char* dev);
void port_scan(const char* ip, int start, int end);
#endif
