#include "platform.h"
#include "leviathan.h"

void ip_enumerate_verbose(void){
    printf("[LEVI-IP] Verbose IP Enumeration\n");
    #ifdef _WIN32
    PIP_ADAPTER_INFO pAdapterInfo;
    ULONG ulOutBufLen = sizeof(IP_ADAPTER_INFO);
    pAdapterInfo = (IP_ADAPTER_INFO *) malloc(sizeof(IP_ADAPTER_INFO));
    if(GetAdaptersInfo(pAdapterInfo, &ulOutBufLen) == ERROR_BUFFER_OVERFLOW){
        free(pAdapterInfo);
        pAdapterInfo = (IP_ADAPTER_INFO *) malloc(ulOutBufLen);
    }
    if(GetAdaptersInfo(pAdapterInfo, &ulOutBufLen) == NO_ERROR){
        PIP_ADAPTER_INFO pAdapter = pAdapterInfo;
        while(pAdapter){
            printf("[LEVI-IP] Adapter: %s\n", pAdapter->Description);
            printf("[LEVI-IP]   IP: %s\n", pAdapter->IpAddressList.IpAddress.String);
            printf("[LEVI-IP]   MAC: %02X-%02X-%02X-%02X-%02X-%02X\n",
                pAdapter->Address[0],pAdapter->Address[1],pAdapter->Address[2],
                pAdapter->Address[3],pAdapter->Address[4],pAdapter->Address[5]);
            pAdapter = pAdapter->Next;
        }
    }
    free(pAdapterInfo);
    #else
    system("ip -4 addr show | grep -oP '(?<=inet\\s)\\d+(\\.\\d+){3}'");
    #endif
    printf("[LEVI-IP] Enumeration complete\n");
}
