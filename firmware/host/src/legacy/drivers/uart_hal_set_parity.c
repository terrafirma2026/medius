/* Medius v3.6.2 host | uart_hal_set_parity
 * Native entry: 0x42026610. Function-byte SHA-256:
 * 993c880eaf2dc4fd743a0c9d00101671e57f01ab13d4950e754dfb4c5d71edab
 * Reviewed source: v3.4.7 host/drivers/uart_hal.c, 0x4201eb80.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4201eb80.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 993c880eaf2dc4fd743a0c9d00101671e57f01ab13d4950e754dfb4c5d71edab.
 */

/* For any nonzero mode first replace CONF0 bit0 with mode bit0. Then ALWAYS
 * freshly read/modify/write enable bit1 from mode bit1. Zero mode preserves bit0
 * while disabling parity. Each read/write has preceding MEMW; cache peripheral,
 * preserve unrelated bits, and perform no mode validation or lock. Arbitrary
 * modes retain these bit operations rather than being normalized to0/2/3. */
void uart_hal_set_parity(UartHal *hal,unsigned int parity_mode)
{
    UartRegisterView *uart_registers=hal->dev;
    unsigned int register_value;
    if (parity_mode != 0) {
        memw();
        register_value=uart_registers->conf0;
        memw();
        uart_registers->conf0=(register_value&0xfffffffeU)|(parity_mode&1U);
    }
    memw();
    register_value=uart_registers->conf0;
    memw();
    uart_registers->conf0=(register_value&0xfffffffdU)|(parity_mode&2U);
}
