#include "wonk.h"
#include <avr/io.h>
#include <util/delay.h>
#include <string.h>

#define MCU_BAUD 115200

static void uart_putc(char c)
{
    while (!(UCSR0A & (1<<UDRE0)));
    UDR0 = c;
}

static void uart_puts(const char* s)
{
    while(*s) uart_putc(*s++);
}

static void uart_hex8(uint8_t v)
{
    const char hex[] = "0123456789ABCDEF";
    uart_putc(hex[(v >> 4) & 0xF]);
    uart_putc(hex[v & 0xF]);
}

void mcu_enumerate(void)
{
    uart_puts("[MCU] Wonkavator Node v0.9.2\r\n");
    uart_puts("[MCU] Chip: ");
    
    #if defined(__AVR_ATmega328P__)
    uart_puts("ATmega328P\r\n");
    #elif defined(__AVR_ATmega2560__)
    uart_puts("ATmega2560\r\n");
    #else
    uart_puts("UNKNOWN\r\n");
    #endif
    
    uart_puts("[MCU] GPIO Scan:\r\n");
    
    for(uint8_t port = 0; port < 4; port++)
    {
        uart_puts("  PORT");
        uart_putc('A' + port);
        uart_puts(": ");
        
        volatile uint8_t* ddr;
        if(port == 0) ddr = &DDRA;
        else if(port == 1) ddr = &DDRB;
        else if(port == 2) ddr = &DDRC;
        else ddr = &DDRD;
        
        for(uint8_t pin = 0; pin < 8; pin++)
        {
            if(*ddr & (1<<pin)) uart_putc('O'); // Output
            else uart_putc('I'); // Input
        }
        uart_puts("\r\n");
    }
    
    uart_puts("[MCU] ADC Channels: ");
    uart_hex8(8);
    uart_puts("\r\n");
    
    uart_puts("[MCU] Enum Complete\r\n");
}

void mcu_init(void)
{
    UBRR0H = 0;
    UBRR0L = 16; // 115200 @ 16MHz
    UCSR0B = (1<<RXEN0)|(1<<TXEN0);
    UCSR0C = (1<<UCSZ01)|(1<<UCSZ00);
    
    _delay_ms(100);
}
