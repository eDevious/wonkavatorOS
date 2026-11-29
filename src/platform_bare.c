#ifdef __ARM__
void uart_puts(const char* s);
extern void kernel_hybrid_init(void);

void _start(void){
    uart_puts("\n[BOOT] Wonkavator v0.9.1-ADMIRALTY BAREMETAL\n");
    kernel_hybrid_init();
    while(1);
}
#endif
