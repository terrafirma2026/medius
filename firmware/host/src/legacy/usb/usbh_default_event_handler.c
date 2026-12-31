/* Medius v3.6.2 host | usbh_default_event_handler
 * Native entry: 0x42026290. Function-byte SHA-256:
 * a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d
 * Reviewed source: v3.4.7 host/usb/host_core.c, 0x4201e870.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4201e870.
 *
 * Default host event sink returns immediately.
 *
 * Original function-byte SHA-256:
 * a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d.
 */



/*
 * bus: Ignored raw bus argument.
 * hub: Ignored raw hub argument.
 * port: Ignored raw port argument.
 * interface_index: Ignored interface argument.
 * event: Ignored event argument.
 * Returns: Nothing.
 * Requirements/effects: Default event sink returns immediately. It performs no callback, state
 *   change, allocation or validation. Requires the normal Xtensa windowed call/return context.
 */

void usbh_default_event_handler(uchar bus,uchar hub,uchar port,uchar interface_index,uchar event)

{
  (void)bus;
  (void)hub;
  (void)port;
  (void)interface_index;
  (void)event;
  return;
}
