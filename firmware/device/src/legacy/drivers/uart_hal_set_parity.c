/* Medius v3.6.2 device | uart_hal_set_parity
 * Native entry: 0x420291ec. Function-byte SHA-256:
 * 993c880eaf2dc4fd743a0c9d00101671e57f01ab13d4950e754dfb4c5d71edab
 * Reviewed source: v3.4.7 device/drivers/uart_hal.c, 0x420213e0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x420213e0.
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
    UartRegisterView *uart=hal->dev;
    unsigned int setting;
    if (parity_mode != 0) {
        memw();
        setting=uart->conf0;
        memw();
        uart->conf0=(setting&0xfffffffeU)|(parity_mode&1U);
    }
    memw();
    setting=uart->conf0;
    memw();
    uart->conf0=(setting&0xfffffffdU)|(parity_mode&2U);
}
