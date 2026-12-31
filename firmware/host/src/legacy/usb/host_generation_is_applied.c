/* Medius v3.6.2 host | host_generation_is_applied
 * Native entry: 0x4037708c. Function-byte SHA-256:
 * 8988baab52b515042c8562ded07a0dc3d655532188c0bc7a69b6e845db3dcf14
 * Reviewed source: v3.4.7 host/usb/state.c, 0x42027c70.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * ecbbfc2932843da6650dff84dba1fb9f8568019b2260b8656fcba7640f175318. */
/* Fence and sample applied generation once. Return0/1 for unsigned32
 * generation<=applied. This is ordinary ordering, without wraparound/serial
 * number treatment, and does not wait for application or modify state. */
unsigned char host_generation_is_applied(unsigned int generation)
{
    memw();
    unsigned int applied = HOST_APPLIED_GENERATION;
    return (unsigned char)(generation <= applied);
}
