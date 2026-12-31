/* Medius v3.6.2 host | uart_hal_set_data_bit_num
 * Native entry: 0x420265f0. Function-byte SHA-256:
 * 653cf7b94a2f2b3c17aa435e008868e8f676f85b08260c07cc5f7fd758baaeb6
 * Reviewed source: v3.4.7 host/drivers/uart_hal.c, 0x4201eb4c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4201eb4c.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 653cf7b94a2f2b3c17aa435e008868e8f676f85b08260c07cc5f7fd758baaeb6.
 */

/* Replace CONF0 bits2..3 with low2 word-length bits (0..3 means5..8). Cache
 * peripheral and preserve other bits in one read/modify/write with MEMW before
 * read and write. No input validation, port lookup, lock or transmit drain. */
void uart_hal_set_data_bit_num(UartHal *hal,unsigned int data_bits)
{
    UartRegisterView *uart_registers=hal->dev;
    unsigned int encoding_bits=(data_bits&3U)<<2;
    memw();
    unsigned int register_value=uart_registers->conf0;
    memw();
    uart_registers->conf0=(register_value&0xfffffff3U)|encoding_bits;
}
