/* Medius v3.6.2 device | clip_ring_retained_bytes
 * Native entry: 0x42028450. Function-byte SHA-256:
 * ddb18fa11f78ea304c97c56eef8fee54364d6c7761ba2267bad79a1dc7c3a522
 * Reviewed source: v3.4.7 device/app/clip.c, 0x42020d84.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * ddb18fa11f78ea304c97c56eef8fee54364d6c7761ba2267bad79a1dc7c3a522. */
/*
 * ring: Live ring with valid write/retained positions.
 * Returns: Unsigned write_position minus retained_start, including already decoded bytes still
 *   held for replay.
 * Requirements/effects: No lock or mutation. Position invariants keep this modular difference
 *   within capacity.
 */

unsigned int clip_ring_retained_bytes(const ClipRing *ring)
{
    const volatile ClipRing *live = ring;
    unsigned int write_position = live->write_position;
    unsigned int retained_start = live->retained_start;
    return write_position - retained_start;
}
