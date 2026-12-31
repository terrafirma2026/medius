/* Medius v3.6.2 host | usbh_kill_urb
 * Native entry: 0x420282c4. Function-byte SHA-256:
 * e10a0ddd8c6bbb0237a8a84d38da2ec1c04ea4fc516e95c69a9d4302a38fe7cf
 * Reviewed source: v3.4.7 host/usb/host_core.c, 0x4202063c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * ace2a9f666774242b1e7f5604673f8f650d52e854e192a300a15d11936108ef3. */
/* Cancel without partial-byte output. Return the delegated signed status;
 * no extra validation, output write or ownership guarantee. */
int usbh_kill_urb(HostUrb *urb)
{
    return usbh_cancel_urb(urb,0);
}
