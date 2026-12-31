/* Medius v3.6.2 device | clone_is_configured
 * Native entry: 0x42049164. Function-byte SHA-256:
 * 16cac5ec40d430c95b73b89c8447c6cecb5a6f3c04351be53a8b9a339f0a0520
 * Reviewed source: v3.4.7 device/app/render_controls.c, 0x420355c8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 132980e2ffe7ee30bb8a6df2a1cf9e3e379aa4c6fbcafc883cd680d76e0a31ed. */
/* Fence/read clone-active BYTE. Zero returns false without a USB query;
 * any nonzero value delegates bus0 to the reviewed bool configuration helper
 * and returns its result. No mutex, generation check or active recheck.
 */
bool clone_is_configured(void)
{
    memw();
    if (CLONE_ACTIVE == 0)
        return false;
    return usb_device_is_configured(0);
}
