/* Medius v3.6.2 host | usb_osal_timer_start
 * Native entry: 0x42028634. Function-byte SHA-256:
 * 3b2272c510c70d1c80472436495b5db368e4a70070554174703aeb45a79a0d41
 * Reviewed source: v3.4.7 host/usb/osal.c, 0x42020afc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x42020afc.
 *
 * Stops the timer then starts once or periodically using a full64-bit microsecond interval.
 *
 * Calls: esp_timer_start_once, esp_timer_start_periodic, esp_timer_stop.
 *
 * Called by: usbh_hub_attach, usbh_hub_interrupt_complete, usbh_hub_thread.
 *
 * Original function-byte SHA-256:
 * b36264ba87b7ccec958b6d3720565959dabc189abd24b9b42cd8fa4d1f3ece62.
 */



/*
 * timer: Live wrapper with valid SDK timer; field changes must obey the surrounding lifecycle
 *   rules.
 * Returns: Nothing; stop and start results are ignored.
 * Requirements/effects: Stops the current handle, then reloads milliseconds, periodic selector and
 *   handle. Uses the full 64-bit product milliseconds*1000 for the microsecond interval;
 *   UINT32_MAX becomes 4294967295000 and does not wrap to 32 bits. Zero interval is forwarded.
 *   Zero periodic selects start_once, nonzero selects start_periodic, even if stop failed. Each
 *   wrapper owns a logical software timer instance; task-dispatched callbacks share the ESP timer
 *   task and underlying alarm service. Callback timing depends on interrupt latency, scheduler
 *   load, locks and preceding callbacks, so punctual delivery is not guaranteed.
 */

void usb_osal_timer_start(UsbOsalTimer *timer)
{
    const volatile UsbOsalTimer *live = timer;
    (void)esp_timer_stop(live->timer);
    uint milliseconds = live->milliseconds;
    uchar periodic = live->periodic;
    EspTimer *handle = live->timer;
    ulonglong interval_us = (ulonglong)milliseconds * 1000ULL;
    if (periodic == 0)
        (void)esp_timer_start_once(handle,interval_us);
    else
        (void)esp_timer_start_periodic(handle,interval_us);
}
