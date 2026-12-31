/* Medius v3.6.2 device | usb_scheduler_delay_u8
 * Native entry: 0x40390c18. Function-byte SHA-256:
 * 27f10c6cd94ddd3ae54b7735f7ef8a19377512850cd69f87a877a04e5be7fb34
 * Reviewed source: v3.4.7 device/usb/osal.c, 0x40382928.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x40382928.
 *
 * Forwards only the low8 delay bits to scheduler routine4038779C.
 *
 * Calls: vTaskDelay.
 *
 * Called by: usb_dc_init, usbd_set_remote_wakeup.
 *
 * Original function-byte SHA-256:
 * 079f439044f4bbcf5e9f3a5ed87f8b52e7f62f0af1f121617bc8f7c545e6f1a4.
 */

/*
 * delay: Scheduler tick count; only the low eight bits are forwarded.
 * Returns: Nothing; returns after vTaskDelay returns.
 * Requirements/effects: Calls vTaskDelay exactly once, including when truncation yields zero.
 *   Values wrap modulo 256; no conversion from milliseconds is performed by this wrapper. Requires
 *   a context in which the scheduler operation is permitted. Actual wake time depends on the RTOS
 *   and scheduling.
 */

void usb_scheduler_delay_u8(unsigned int delay_ticks)
{
    vTaskDelay(delay_ticks & 255U);
}
