/* Medius v3.6.2 device | control_set_frame_handler
 * Native entry: 0x42013bb4. Function-byte SHA-256:
 * d2bbafcc117005d13e3fda87f8d858f6715e4a91c367054d0b894522b66d560d
 * Reviewed source: v3.4.7 device/link/control.c, 0x4200a24c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x4200a24c.
 *
 * Installs the UART0 control-frame callback and context.
 *
 * Called by: control_protocol_init.
 *
 * Original function-byte SHA-256:
 * 8415d957d094993b9c4b89471686118013cedb085380f7d3e3349648ad5af078.
 */


/*
 * Installs the optional application frame handler and its borrowed context.
 * Stores the callback first and context second, without a lock or barrier.
 * NULL disables dispatch. The pair is not published atomically; the caller
 * must serialize updates with any consumer that could run concurrently.
 */
void control_set_frame_handler(FrameCallback callback, void *context)
{
    CONTROL_RX_FRAME_HANDLER = callback;
    CONTROL_RX_FRAME_CONTEXT = context;
}
