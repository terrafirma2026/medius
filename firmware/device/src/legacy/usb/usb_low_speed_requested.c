/* Medius v3.6.2 device | usb_low_speed_requested
 * Native entry: 0x42047554. Function-byte SHA-256:
 * 6e5246111789ec9b945f065efec1419f5d28091e027003a77bbe49eb1e65ea96
 * Reviewed source: v3.4.7 device/usb/device_core.c, 0x42034418.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x42034418.
 *
 * Returns whether the shared USB speed-selection byte is exactly1.
 *
 * Called by: usb_dc_init.
 *
 * Original function-byte SHA-256:
 * 7e68da4b4cea5f594dbf2959041a17205ee95b64c7d701fa6a9eb23118d07027.
 */

/*
 * Returns: Exactly 1 when the shared speed-selection byte equals 1; 0 for every other byte value.
 * Requirements/effects: Samples the configuration byte once. The device initializer uses true to
 *   request the DWC2 low-speed configuration; the value does not measure bus speed or confirm PHY
 *   negotiation. No lock or write occurs.
 */

unsigned int usb_low_speed_requested(void)
{
    return USB_CLONE_SPEED == 1;
}
