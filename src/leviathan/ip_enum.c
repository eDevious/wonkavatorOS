void ip_enumerate_verbose(void){
    printf("[LEVI-IP-VERBOSE] Full dump:\n");
    system("ip addr show 2>/dev/null | sed 's/^/  /'");
}
