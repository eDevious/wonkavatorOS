#ifndef LEVIATHAN_H
#define LEVIATHAN_H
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
void hw_analyze(hw_info_t* out);
void net_analyze(void);
int mcu_enumerate(mcu_info_t* out, int max);
void general_enumerate(void);
#endif
