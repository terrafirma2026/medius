/* Medius v3.6.2 host | host_recovery_gate
 * Native entry: 0x4203cb30. Function-byte SHA-256:
 * db82657c890a7743debe9fed99ea4bc282d661613983d20fa13513329b1a3c85
 * Reviewed source: v3.4.7 host/usb/state.c, 0x4202d7e4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 39833135fdff5c4146bcc6c51cb9f4dbd37934742b75fe3f2c2a91242235de6c. */
/* Fence each byte sample and short-circuit in this order: return the raw
 * restart gate if nonzero, then the raw configuration-switch gate if nonzero,
 * then1 if pre-capture state is nonzero, otherwise the raw HID-paused byte.
 * Each reached field is read once. No locks, normalization of raw return
 * bytes, state clearing or atomic snapshot across fields is provided. */
unsigned char host_recovery_gate(void)
{
    memw();
    unsigned char restart = HOST_RESTART_GATE;
    if (restart != 0) return restart;
    memw();
    unsigned char configuration_switch = HOST_CONFIGURATION_SWITCH_GATE;
    if (configuration_switch != 0) return configuration_switch;
    memw();
    if (HOST_PRECAPTURE_STATE != 0) return 1;
    memw();
    return HOST_HID_PAUSED;
}
