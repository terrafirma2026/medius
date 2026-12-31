/* Medius v3.6.2 host | host_get_frame
 * Native entry: 0x4038e9ac. Function-byte SHA-256:
 * cf32e3cc5a12d57b6a80ac6648e26bce877eb1e09c8d6a4dc936796657b093c6
 * Reviewed source: v3.4.7 host/usb/frame_timing.c, 0x40389f30.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * c63bb35b73e14374c53dda1cd6d653daab8f9fb85ba2db9140d6cd550423e760. */
/* Fence and sample HFNUM once at the fixed USB controller. Return its low16
 * bits as an unsigned word, without applying the USB frame's 11-bit mask. */
unsigned int host_get_frame(void)
{
    memw();
    unsigned int frame = HOST_USB_REGISTERS->frame_number;
    return frame & 65535U;
}
