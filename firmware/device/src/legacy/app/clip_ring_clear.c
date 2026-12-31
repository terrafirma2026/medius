/* Medius v3.6.2 device | clip_ring_clear
 * Native entry: 0x42028440. Function-byte SHA-256:
 * 71320c25bd6b1f057bfd13010f878dd27d00009caa659fd0b808233194bfcd51
 * Reviewed source: v3.4.7 device/app/clip.c, 0x42020d74.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 71320c25bd6b1f057bfd13010f878dd27d00009caa659fd0b808233194bfcd51. */
/*
 * ring: Live ring context; caller serializes access.
 * Returns: Nothing.
 * Requirements/effects: Resets positions and finalization while retaining pointer/capacity
 *   settings. Does not erase storage or scratch bytes.
 */

void clip_ring_clear(ClipRing *ring)
{
    volatile ClipRing *live = ring;
    live->write_position = 0;
    live->read_position = 0;
    live->retained_start = 0;
    live->finalized = 0;
}
