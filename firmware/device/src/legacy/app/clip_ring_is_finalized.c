/* Medius v3.6.2 device | clip_ring_is_finalized
 * Native entry: 0x4202848c. Function-byte SHA-256:
 * c13ae629381a377161e48180a66913a05c923dd18c325e1e90064cab9f8af113
 * Reviewed source: v3.4.7 device/app/clip.c, 0x42020dc0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * c13ae629381a377161e48180a66913a05c923dd18c325e1e90064cab9f8af113. */
/*
 * ring: Live ring context.
 * Returns: Stored finalized byte.
 * Requirements/effects: Does not consume bytes or independently check decoder completion. No
 *   mutation or locking.
 */

unsigned char clip_ring_is_finalized(const ClipRing *ring)
{
    return ((const volatile ClipRing *)ring)->finalized;
}
