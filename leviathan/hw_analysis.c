#include "platform.h"
#include "leviathan.h"
void hw_analyze(hw_info_t* out){
    #ifdef _WIN32
    SYSTEM_INFO si; GetSystemInfo(&si);
    out->cores = si.dwNumberOfProcessors;
    MEMORYSTATUSEX ms; ms.dwLength=sizeof(ms); GlobalMemoryStatusEx(&ms);
    out->ram_bytes = ms.ullTotalPhys;
    #else
    out->cores = sysconf(_SC_NPROCESSORS_ONLN);
    out->ram_bytes = sysconf(_SC_PHYS_PAGES) * sysconf(_SC_PAGE_SIZE);
    #endif
    out->has_aes = 1;
    snprintf(out->name, 64, "Host-%dC", out->cores);
    printf("[LEVI] HW: %s RAM:%.2fGB AES:%d\n", out->name, out->ram_bytes/1e9, out->has_aes);
}
