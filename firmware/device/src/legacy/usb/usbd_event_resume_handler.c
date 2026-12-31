/* Medius v3.6.2 device | usbd_event_resume_handler
 * Native entry: 0x4202fe40. Function-byte SHA-256:
 * 8ece922d96b56ec5a1b4b72fb43d65e56bff336c9c3585b7bfe3acaf5342c5bf
 * Reviewed source: v3.4.7 device/usb/device_core.c, 0x420216f0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * ee862d9296cfaf9d54c79504436ef16e259f3b245c6b402357bc72acaf70a991. */
/* Cache the bus event callback, clear suspended, then call it with event6.
 * The bus byte selects a0xaf4-byte record without bounds/NULL checks. No
 * fence, lock, controller register operation or callback-result handling. */
void usbd_event_resume_handler(unsigned char bus_id)
{
    volatile UsbdCore *usb_core = USBD_WAKE_BUSES+bus_id;
    UsbdBusEventHandler event_callback = usb_core->event_handler;
    usb_core->state.is_suspend = 0;
    event_callback(bus_id,6);
}
