/* Medius v3.6.2 device | usbd_get_ep0_next_state
 * Native entry: 0x403914c8. Function-byte SHA-256:
 * 25a0c01711df2f542a49ddf4b7db42edd4a53e8ac494c8e152d9c4a05adec118
 * Reviewed source: v3.4.7 device/usb/device_core.c, 0x42021948.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 9b48d0b76900d74be36d836140405ae5e58402e85c576ca15b9198402eced642. */
/*
 * Returns one raw endpoint-zero next-state BYTE at core+0x81e, with bus
 * selecting the unchecked 0xaf4-byte core stride. No state normalization,
 * bounds check, lock, MEMW or task interaction.
 */
unsigned char usbd_get_ep0_next_state(unsigned char bus_id)
{
    return USBD_WAKE_BUSES[bus_id].state.ep0_next_state;
}
