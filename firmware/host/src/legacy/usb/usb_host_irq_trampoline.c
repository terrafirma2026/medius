/* Medius v3.6.2 host | usb_host_irq_trampoline
 * Native entry: 0x40381e38. Function-byte SHA-256:
 * 41279119be30e3badf07e8294e73b92484e1340cf2bbb000b857d1b47b4dc3fe
 * Reviewed source: v3.4.7 host/usb/dwc2.c, 0x4037d7f4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 41279119be30e3badf07e8294e73b92484e1340cf2bbb000b857d1b47b4dc3fe. */
/* Interrupt-allocation callback: interpret the argument's low byte as the
 * host bus index and forward it to USBH_IRQHandler. No NULL/dereference test:
 * a NULL argument selects bus0. The upper pointer bits are discarded. */
void usb_host_irq_trampoline(void *argument)
{
    USBH_IRQHandler((unsigned int)argument & 255U);
}
