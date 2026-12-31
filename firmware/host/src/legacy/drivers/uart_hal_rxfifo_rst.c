/* Medius v3.6.2 host | uart_hal_rxfifo_rst
 * Native entry: 0x40385c38. Function-byte SHA-256:
 * 83c8bc087e7658b0575614d0ced382921ed98127e2b69a8f6c93e0661c18ef90
 * Reviewed source: v3.4.7 host/drivers/uart_hal.c, 0x40385e6c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40385e6c.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 8963599601dfb0813497f0c5b23d09de773259409fc0370b374ecf1a9003ee02.
 */

/* Cache the peripheral, set RXFIFO_RST bit17 in CONF0, then freshly reread and
 * clear bit17. MEMW precedes both reads and writes. No wait, timeout, other FIFO
 * reset, driver-buffer adjustment, argument validation or lock is supplied. */
void uart_hal_rxfifo_rst(UartHal *hal)
{
    UartRegisterView *uart_registers=hal->dev;
    memw();
    unsigned int register_value=uart_registers->conf0;
    memw();
    uart_registers->conf0=register_value|0x20000U;
    memw();
    register_value=uart_registers->conf0;
    memw();
    uart_registers->conf0=register_value&0xfffdffffU;
}
