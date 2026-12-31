/* Medius v3.6.2 device | control_pc_has_sent_frame
 * Native entry: 0x42013ec4. Function-byte SHA-256:
 * 1bedfcc9d734044d0c2c2a7f1f4a65f42f611b6e57aa5b72352386d88a1971f0
 * Reviewed source: v3.4.7 device/link/control.c, 0x4200a514.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x4200a514.
 *
 * Reads whether the external control receive task has dispatched a frame.
 *
 * Called by: device_log_hook, app_main, device_link_message.
 *
 * Original function-byte SHA-256:
 * b75f4c70db4775138d93af03cf1b43df20f8f36809960694f55d69f8028c532c.
 */


/*
 * Returns the raw has-received-frame latch byte after MEMW.
 * ctrl_rx sets it before its first-frame/application callbacks and never
 * clears it here. This reports received control traffic; it does not test
 * USB cable presence or prove that a subsequent log was delivered.
 */
unsigned char control_pc_has_sent_frame(void)
{
    memw();
    return CONTROL_RX_HAS_RECEIVED_FRAME;
}
