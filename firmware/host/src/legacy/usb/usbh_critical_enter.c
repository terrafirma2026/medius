/* Medius v3.6.2 host | usbh_critical_enter
 * Native entry: 0x40383a80. Function-byte SHA-256:
 * 8f101ac6707bbbe7d044423f36910c4226a8f94737ac35af5a3643f42f438dce
 * Reviewed source: v3.4.7 host/usb/host_core.c, 0x4037f5bc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 1a27889e824a4b81125b602c6cc8219646fd27a5b27264e02b2333facfcdb743. */
/* Query ISR context (discard result), then enter the host-driver lock with
 * timeout-1. Discard acquisition status and return token0 unconditionally.
 * The companion exit ignores this token. */
unsigned int usbh_critical_enter(void)
{
    (void)xPortInIsrContext();
    (void)xPortEnterCriticalTimeout(&HOST_DRIVER_LOCK,-1);
    return 0;
}
