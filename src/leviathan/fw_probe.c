void fw_probe_deep(const char* dev){
    printf("[LEVI-FW-DEEP] Probing %s\n", dev);
    system("dmesg | grep -i firmware | tail -3 | sed 's/^/  [FW] /'");
}
