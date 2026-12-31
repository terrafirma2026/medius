/* Medius v3.6.2 device | usbd_event_suspend_handler
 * Native entry: 0x4202fe6c. Function-byte SHA-256:
 * 2047d82eba6106a226a81c0b28fe89194adc6ec71ce53251399382a9029901ad
 * Reviewed source: v3.4.7 device/usb/device_core.c, 0x4202171c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * baef96e2a5827925d74d4c5d26b84d608ef50b9c3588c6f8f2350a8a838b31e4. */
/*
 * Acts only when the selected core's device-address BYTE is nonzero;
 * this gate does not test the configuration byte. Caches the event callback,
 * stores suspended BYTE = 1 and calls the cached callback(bus,5).
 * A zero address leaves state untouched. No callback NULL test, bus bounds
 * check, lock or MEMW; core storage has native stride 0xaf4.
 */
void usbd_event_suspend_handler(unsigned char bus_id)
{
    volatile UsbdCore *usb_core = &USBD_WAKE_BUSES[bus_id];
    if (usb_core->state.device_address == 0) return;
    UsbdBusEventHandler event_callback = usb_core->event_handler;
    usb_core->state.is_suspend = 1;
    event_callback(bus_id,5);
}
