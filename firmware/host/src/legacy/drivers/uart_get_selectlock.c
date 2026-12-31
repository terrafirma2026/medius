/* Medius v3.6.2 host | uart_get_selectlock
 * Native entry: 0x42009b14. Function-byte SHA-256:
 * 9b86bf364da6f760d316c4fa4fbf51bc93b3fe6bf363718155b249917d365eec
 * Reviewed source: v3.4.7 host/drivers/uart.c, 0x42008af8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x42008af8.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * c222513df13024aff32f55032e0788fe52cf2a7a8e2a2df42f19320059771da8.
 */

/* Return the fixed borrowed UART-driver select mux. Does not enter/initialize
 * the lock or depend on whether any UART driver is installed. */
PortMuxWords *uart_get_selectlock(void)
{
    return UART_SELECT_LOCK;
}
