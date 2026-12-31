/* Medius v3.6.2 host | host_block_frame_interval_updates
 * Native entry: 0x42033734. Function-byte SHA-256:
 * 124dffb94765a3efde336d6ee0767a9e9aca180d6809b43759fa18d8842228ac
 * Reviewed source: v3.4.7 host/usb/dwc2.c, 0x42025618.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 17b08050acbddd2e6bcff4261348916b9522f933480e250e8e7eea64fff053db. */
/* Suppress frame-interval register updates by incrementing a shared depth.
 * Lock the SOF mask mux with infinite timeout, add modulo32, then unlock.
 * Lock status is ignored; no ISR-context query, saturation or error feedback.
 * Depth FFFFFFFF wraps to zero and therefore reopens the update gate. */
void host_block_frame_interval_updates(void)
{
    xPortEnterCriticalTimeout(&HOST_SOF_MASK_LOCK,-1);
    unsigned int depth = HOST_SOF_MASK_GATE;
    HOST_SOF_MASK_GATE = depth + 1U;
    vPortExitCritical(&HOST_SOF_MASK_LOCK);
}
