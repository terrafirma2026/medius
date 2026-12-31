/* Medius v3.6.2 device | uart_hal_set_data_bit_num
 * Native entry: 0x420291cc. Function-byte SHA-256:
 * 653cf7b94a2f2b3c17aa435e008868e8f676f85b08260c07cc5f7fd758baaeb6
 * Reviewed source: v3.4.7 device/drivers/uart_hal.c, 0x420213c0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x420213c0.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 653cf7b94a2f2b3c17aa435e008868e8f676f85b08260c07cc5f7fd758baaeb6.
 */

/* Replace CONF0 bits2..3 with low2 word-length bits (0..3 means5..8). Cache
 * peripheral and preserve other bits in one read/modify/write with MEMW before
 * read and write. No input validation, port lookup, lock or transmit drain. */
void uart_hal_set_data_bit_num(UartHal *hal,unsigned int data_bits)
{
    UartRegisterView *uart=hal->dev;
    unsigned int encoded=(data_bits&3U)<<2;
    memw();
    unsigned int setting=uart->conf0;
    memw();
    uart->conf0=(setting&0xfffffff3U)|encoded;
}
