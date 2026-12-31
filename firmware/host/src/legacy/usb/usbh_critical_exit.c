/* Medius v3.6.2 host | usbh_critical_exit
 * Native entry: 0x40383a94. Function-byte SHA-256:
 * cba1f81de54c42b156177741be1ec05c69f8c855856b07e65765eac282f62b0b
 * Reviewed source: v3.4.7 host/usb/host_core.c, 0x4037f5d0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 967a8977f28f76c87ee8d3c10c7690f83ea6f0c30e38818f5b27306436248c7e. */
/* Ignore caller token, query ISR context (discard result), and exit the same
 * host-driver lock. No acquisition/ownership validation occurs in this wrapper. */
void usbh_critical_exit(unsigned int ignored_token)
{
    (void)ignored_token;
    (void)xPortInIsrContext();
    vPortExitCritical(&HOST_DRIVER_LOCK);
}
