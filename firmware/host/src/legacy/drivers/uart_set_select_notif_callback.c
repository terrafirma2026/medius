/* Medius v3.6.2 host | uart_set_select_notif_callback
 * Native entry: 0x42009afc. Function-byte SHA-256:
 * 38cf21b34802528fe16ac95b92cda7fa7d431e153bc96259d5a7dea78a40be2a
 * Reviewed source: v3.4.7 host/drivers/uart.c, 0x42008ae0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x42008ae0.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 757cb9698d8d93390cea3c1fcfb97bc7ec2460f310737fb3cce02e993927a8bc.
 */

/* For unsigned port<3 sample its driver pointer once and, if non-NULL, replace
 * select-notification callback at+0x54. NULL callback disables notification.
 * Otherwise do nothing. No status, mux, invocation or lifetime protection;
 * the surrounding selection path supplies its own select lock. */
void uart_set_select_notif_callback(unsigned int port,UartSelectNotify callback)
{
    if (port < 3U) {
        UartDriverState *driver = UART_DRIVER_OBJECTS[port];
        if (driver) driver->select_notify = callback;
    }
}
