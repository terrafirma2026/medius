/* Medius v3.6.2 host | uart_hal_set_stop_bits
 * Native entry: 0x420265d0. Function-byte SHA-256:
 * 406a146b79a002910980a51f1fa4514f15f4dc9f62794834f6c983bf7a001094
 * Reviewed source: v3.4.7 host/drivers/uart_hal.c, 0x4201eb18.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4201eb18.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 406a146b79a002910980a51f1fa4514f15f4dc9f62794834f6c983bf7a001094.
 */

/* Replace CONF0 bits4..5 with the low2 stop-encoding bits using one cached
 * peripheral and a single read/modify/write. MEMW before read and write. No
 * encoding validation, port lookup, output wait or lock. Other bits retained. */
void uart_hal_set_stop_bits(UartHal *hal,unsigned int stop_bits)
{
    UartRegisterView *uart_registers=hal->dev;
    unsigned int encoding_bits=(stop_bits&3U)<<4;
    memw();
    unsigned int register_value=uart_registers->conf0;
    memw();
    uart_registers->conf0=(register_value&0xffffffcfU)|encoding_bits;
}
