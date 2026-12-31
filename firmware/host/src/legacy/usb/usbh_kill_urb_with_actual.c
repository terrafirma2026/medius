/* Medius v3.6.2 host | usbh_kill_urb_with_actual
 * Native entry: 0x420282d8. Function-byte SHA-256:
 * 38284b14ac92b48589bf4d03e76b382c31ccc68e2e1e6e0ca29067630bfeddcf
 * Reviewed source: v3.4.7 host/usb/transfers.c, 0x42020650.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 659f4eb3a5715096a4fd3e8168d4711b65bf769f4d8c2ce3d0a317a51167743d. */
/* Store actual_out0 BEFORE delegated cancellation, even for an invalid URB.
 * Return its signed status unchanged. actual_out must be writable/non-NULL;
 * output remains0 if cancellation never replaces it. No count clamp. */
int usbh_kill_urb_with_actual(HostUrb *urb,unsigned int *actual_out)
{
    *actual_out = 0;
    return usbh_cancel_urb(urb,actual_out);
}
