/* Medius v3.6.2 host | host_set_sof_interrupt
 * Native entry: 0x420345cc. Function-byte SHA-256:
 * b88e5117162b767eb2593d587439d46cafa69eaf69c8501a551c665db6319a15
 * Reviewed source: v3.4.7 host/usb/frame_timing.c, 0x42026368.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * e99e827be360522c97a2b8cd860af1d92ee1cdc13ddeb1592300d01845b91e4e. */
/* Enter the SOF-mask lock indefinitely, ignoring the entry result. Sample
 * the shared WORD gate after entry; nonzero skips MMIO. Otherwise sample
 * GINTMSK once after a fence. Compare bit3 with low8(enabled), and if unequal
 * replace bit3 with low1(enabled), preserving every other sampled bit. Thus
 * nonboolean low bytes can cause a redundant write. Always exit the lock.
 * No other USB controller, acknowledgement, interrupt-delivery check or
 * recovery action is involved. The gate is a software condition. */
void host_set_sof_interrupt(unsigned int enabled)
{
    xPortEnterCriticalTimeout(&HOST_SOF_MASK_LOCK,-1);
    unsigned int requested = enabled & 255U;
    if (HOST_SOF_MASK_GATE == 0) {
        memw();
        unsigned int mask = HOST_USB_REGISTERS->interrupt_mask;
        if (((mask >> 3) & 1U) != requested) {
            memw();
            HOST_USB_REGISTERS->interrupt_mask =
                (mask & 0xfffffff7U) | ((requested & 1U) << 3);
        }
    }
    vPortExitCritical(&HOST_SOF_MASK_LOCK);
}
