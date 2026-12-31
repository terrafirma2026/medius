/* Medius v3.6.2 device | clip_ring_at_end
 * Native entry: 0x42028478. Function-byte SHA-256:
 * f4bc19b6c5ecdb018f511cafe36e555e42e92f4c1fe843dfba0cfe0ae729bf8b
 * Reviewed source: v3.4.7 device/app/clip.c, 0x42020dac.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * f4bc19b6c5ecdb018f511cafe36e555e42e92f4c1fe843dfba0cfe0ae729bf8b. */
/*
 * ring: Live ring context.
 * Returns: True when read_position equals write_position.
 * Requirements/effects: Independent of finalized state and retained occupancy. No mutation or
 *   locking.
 */

bool clip_ring_at_end(const ClipRing *ring)
{
    const volatile ClipRing *live = ring;
    unsigned int read_position = live->read_position;
    unsigned int write_position = live->write_position;
    return read_position == write_position;
}
