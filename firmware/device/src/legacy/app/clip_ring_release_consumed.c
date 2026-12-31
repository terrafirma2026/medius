/* Medius v3.6.2 device | clip_ring_release_consumed
 * Native entry: 0x420284ac. Function-byte SHA-256:
 * fa014d1e0d334b210c7d571831e4eed9e89583a0430ab3cb8ef68cdae252c9e8
 * Reviewed source: v3.4.7 device/app/clip.c, 0x42020de0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * fa014d1e0d334b210c7d571831e4eed9e89583a0430ab3cb8ef68cdae252c9e8. */
/*
 * ring: Live ring; caller serializes producer/decoder access.
 * Returns: Nothing.
 * Requirements/effects: Moves retained_start to read_position, making decoded bytes reclaimable.
 *   Does not change unread bytes or finalization and does not erase backing storage.
 */

void clip_ring_release_consumed(ClipRing *ring)
{
    volatile ClipRing *live = ring;
    live->retained_start = live->read_position;
}
