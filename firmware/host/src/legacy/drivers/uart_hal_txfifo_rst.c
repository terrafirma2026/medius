/* Medius v3.6.2 host | uart_hal_txfifo_rst
 * Native entry: 0x40385c10. Function-byte SHA-256:
 * 18f3959b2048741762624fa9746a3fce5c3e1f61fba2eca081327d92caccc93d
 * Reviewed source: v3.4.7 host/drivers/uart_hal.c, 0x40385e44.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40385e44.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * f9f6e6a05df770664d5543443e2199b5fb5642222b7bb50b1214bd41801abc4b.
 */

/* Pulse TXFIFO_RST bit18 using a cached peripheral: read/set, then FRESH read/
 * clear. MEMW before all four accesses. No drain, timeout, queue bookkeeping,
 * input validation or lock. The caller owns serialization and pending data. */
void uart_hal_txfifo_rst(UartHal *hal)
{
    UartRegisterView *uart_registers=hal->dev;
    memw(); unsigned int register_value=uart_registers->conf0;
    memw(); uart_registers->conf0=register_value|0x40000U;
    memw(); register_value=uart_registers->conf0;
    memw(); uart_registers->conf0=register_value&0xfffbffffU;
}
