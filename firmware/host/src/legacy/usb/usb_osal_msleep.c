/* Medius v3.6.2 host | usb_osal_msleep
 * Native entry: 0x42028664. Function-byte SHA-256:
 * 922b44d299cbdf2e8c75dfab2390e21111fe51c6cb86d9747811b2878f73e6f3
 * Reviewed source: v3.4.7 host/usb/osal.c, 0x42020b2c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x42020b2c.
 *
 * Delays by a wrapping converted tick count without an infinite sentinel.
 *
 * Calls: vTaskDelay.
 *
 * Called by: usb_hc_deinit, usbh_cancel_urb, usbh_hub_attach, usb_hc_init,
 * usbh_enumerate, usbh_hub_thread, usbh_roothub_control.
 *
 * Original function-byte SHA-256:
 * 39d020392b4ca4e6b403b183fb7ccfd337d80b7a95e4c53e98626c61f8f1897f.
 */



/*
 * milliseconds: Finite input converted by unsigned32 multiply before divide, including UINT32_MAX.
 * Returns: Nothing; returns after vTaskDelay returns.
 * Requirements/effects: Always forwards unsigned32(milliseconds*1000)/1000 ticks once. There is no
 *   infinite sentinel: 4294968 maps to zero, UINT32_MAX maps to 4294966. Requires valid scheduler
 *   context. Scheduler/preemption and tick handling determine actual delay; this wrapper
 *   guarantees no wall-clock duration.
 */

void usb_osal_msleep(uint milliseconds)

{
  vTaskDelay((milliseconds * 1000) / 1000);
  return;
}
