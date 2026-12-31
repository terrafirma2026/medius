/* Medius v3.6.2 device | clip_ring_free_bytes
 * Native entry: 0x4202845c. Function-byte SHA-256:
 * 42eb471e5d74b8df43e2c83b409a924c684ec4f2fe937ca643b1ad464f650d2b
 * Reviewed source: v3.4.7 device/app/clip.c, 0x42020d90.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 42eb471e5d74b8df43e2c83b409a924c684ec4f2fe937ca643b1ad464f650d2b. */
/*
 * ring: Live ring with valid retained occupancy.
 * Returns: Capacity minus retained occupancy, using modular unsigned arithmetic.
 * Requirements/effects: Decoded bytes remain occupied until release_consumed moves retained_start.
 *   No lock or bounds validation.
 */

unsigned int clip_ring_free_bytes(const ClipRing *ring)
{
    const volatile ClipRing *live = ring;
    unsigned int capacity = live->capacity;
    unsigned int retained_start = live->retained_start;
    unsigned int write_position = live->write_position;
    return capacity + retained_start - write_position;
}
