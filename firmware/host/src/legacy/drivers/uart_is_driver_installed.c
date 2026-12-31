/* Medius v3.6.2 host | uart_is_driver_installed
 * Native entry: 0x42009ae0. Function-byte SHA-256:
 * f6a68f670ea361142b2e5c9aa93f5fa1bf1fb1ab79e185b872901324fe2c9e2d
 * Reviewed source: v3.4.7 host/drivers/uart.c, 0x42008ac4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x42008ac4.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 0a0ded2ccc8b5a1f464f51f9dc8d8ce1670ed049ad063beae430fc097d482766.
 */

/* Return exactly1 when unsigned port<3 and its current driver pointer is not
 * NULL; otherwise0. No dereference, mux, ownership or lifetime guarantee. */
int uart_is_driver_installed(unsigned int port)
{
    return port < 3U && UART_DRIVER_OBJECTS[port] != NULL;
}
