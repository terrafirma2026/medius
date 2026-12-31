/* Medius v3.6.2 device | clip_ring_finalize
 * Native entry: 0x42028494. Function-byte SHA-256:
 * 6376e87efeeb5ec538e61c77d3d6f0b8c0746e89968c4f390af18b3be56aa3ba
 * Reviewed source: v3.4.7 device/app/clip.c, 0x42020dc8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 6376e87efeeb5ec538e61c77d3d6f0b8c0746e89968c4f390af18b3be56aa3ba. */
/*
 * ring: Live ring; caller serializes access.
 * Returns: Nothing.
 * Requirements/effects: Sets finalized to1 without consuming or clearing bytes. Append rejection
 *   is enforced by the command layer, not by ring_append.
 */

void clip_ring_finalize(ClipRing *ring)
{
    ((volatile ClipRing *)ring)->finalized = 1;
}
