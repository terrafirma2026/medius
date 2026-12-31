/* Medius v3.6.2 host | uart_hal_init
 * Native entry: 0x4201f508. Function-byte SHA-256:
 * 84d7107358f4623c339350e82bb9b50c08ed2992601f42b4c93ffa3c9715729e
 * Reviewed source: v3.4.7 host/drivers/uart_hal.c, 0x42013900.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x42013900.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 401d121557c04139b0d8a6c593c902380c9265e9d4ed0d289c2f3e81c2d33cd0.
 */

/* Initialize the cached UART through TEN separate fresh read/modify/writes:
 * clear RS485 enable/delay0/delay1 separately; clear IRDA and parity enable;
 * select8 data bits and1 stop bit; clear TX idle; disable RX then TX hardware
 * flow. Preserve unrelated bits at each step, MEMW before every read and write.
 * The SDK port argument is accepted but unused by this image. No FIFO reset,
 * baud/source programming, validation or lock is supplied by this function. */
void uart_hal_init(UartHal *hal,unsigned int port)
{
    (void)port;
    UartRegisterView *uart_registers=hal->dev;
    memw(); unsigned int register_value=uart_registers->rs485_conf;
    memw(); uart_registers->rs485_conf=register_value&0xfffffffeU;
    memw(); register_value=uart_registers->rs485_conf;
    memw(); uart_registers->rs485_conf=register_value&0xfffffff7U;
    memw(); register_value=uart_registers->rs485_conf;
    memw(); uart_registers->rs485_conf=register_value&0xffffffefU;
    memw(); register_value=uart_registers->conf0;
    memw(); uart_registers->conf0=register_value&0xfffeffffU;
    memw(); register_value=uart_registers->conf0;
    memw(); uart_registers->conf0=register_value&0xfffffffdU;
    memw(); register_value=uart_registers->conf0;
    memw(); uart_registers->conf0=register_value|0xcU;
    memw(); register_value=uart_registers->conf0;
    memw(); uart_registers->conf0=(register_value&0xffffffcfU)|0x10U;
    memw(); register_value=uart_registers->idle_conf;
    memw(); uart_registers->idle_conf=register_value&0xfff003ffU;
    memw(); register_value=uart_registers->conf1;
    memw(); uart_registers->conf1=register_value&0xffbfffffU;
    memw(); register_value=uart_registers->conf0;
    memw(); uart_registers->conf0=register_value&0xffff7fffU;
}
