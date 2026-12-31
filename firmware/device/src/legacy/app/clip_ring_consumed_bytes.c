/* Medius v3.6.2 device | clip_ring_consumed_bytes
 * Native entry: 0x4202846c. Function-byte SHA-256:
 * 25839d36ef3bc0dec2994e87c7fc6ffb4d3281353d46aeb8896c793fa5fa296b
 * Reviewed source: v3.4.7 device/app/clip.c, 0x42020da0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 25839d36ef3bc0dec2994e87c7fc6ffb4d3281353d46aeb8896c793fa5fa296b. */
/*
 * ring: Live ring with valid read/retained positions.
 * Returns: Byte count decoded since retained_start; not an entry count.
 * Requirements/effects: No lock or mutation; uses modular unsigned position subtraction.
 */

unsigned int clip_ring_consumed_bytes(const ClipRing *ring)
{
    const volatile ClipRing *live = ring;
    unsigned int read_position = live->read_position;
    unsigned int retained_start = live->retained_start;
    return read_position - retained_start;
}
