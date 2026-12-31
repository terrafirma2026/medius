/* Medius v3.6.2 device | clip_ring_rewind
 * Native entry: 0x420284a0. Function-byte SHA-256:
 * 5c41cece15ce14151191f3082c2d7a56ba7e5c7563d3ce24bc21441164ed1641
 * Reviewed source: v3.4.7 device/app/clip.c, 0x42020dd4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 5c41cece15ce14151191f3082c2d7a56ba7e5c7563d3ce24bc21441164ed1641. */
/*
 * ring: Live ring whose retained bytes remain valid.
 * Returns: Nothing.
 * Requirements/effects: Sets read_position to retained_start for replay. Does not change
 *   retained/write positions or finalization.
 */

void clip_ring_rewind(ClipRing *ring)
{
    volatile ClipRing *live = ring;
    live->read_position = live->retained_start;
}
