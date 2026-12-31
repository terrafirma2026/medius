/* Medius v3.6.2 device | capture_forward_usb_bus_event
 * Native entry: 0x4204c3fc. Function-byte SHA-256:
 * 85037c0278b9780e22ddcc4cf9a4ef1f9e37e35b672fa3b4a05951044c4d1d61
 * Reviewed source: v3.4.7 device/link/usb_messages.c, 0x42037c40.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 48f7b036c6f5e56198777c996a18e27a37e8188a4a0eb81d48caee6e14ac145a. */
/* Truncate all three arguments to BYTE and forward them to USB bus-event
 * capture. This wrapper adds no state, filtering, timestamp or return value. */
void capture_forward_usb_bus_event(unsigned char event,unsigned char value0,
    unsigned char value1)
{
    capture_usb_bus_event(event,value0,value1);
}
