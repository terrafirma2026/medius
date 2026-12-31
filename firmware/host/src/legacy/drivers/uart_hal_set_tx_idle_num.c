/* Medius v3.6.2 host | uart_hal_set_tx_idle_num
 * Native entry: 0x4201f4e4. Function-byte SHA-256:
 * fa9f4782d2ca6819fd7d4be95661d55dd55affd951191f2e35aeec750dbf0dde
 * Reviewed source: v3.4.7 host/drivers/uart_hal.c, 0x420138dc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x420138dc.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 57ff8c5d7da5bc201623dda6dea651c4dcfce2feefa77cc4335331a5e5f6b759.
 */

/* Replace IDLE_CONF bits10..19 with low10 bits of requested TX-idle register
 * count. One cached peripheral and read/modify/write, MEMW before both accesses.
 * No range validation, clock/baud conversion, delay or synchronization lock. */
void uart_hal_set_tx_idle_num(UartHal *hal,unsigned int idle_count)
{
    UartRegisterView *uart_registers=hal->dev;
    memw(); unsigned int register_value=uart_registers->idle_conf;
    memw(); uart_registers->idle_conf=(register_value&0xfff003ffU)|((idle_count&0x3ffU)<<10);
}
