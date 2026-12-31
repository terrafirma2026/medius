/* Medius v3.6.2 device | clip_ring_init
 * Native entry: 0x42028428. Function-byte SHA-256:
 * d4ccd86085a67105ee44f5c2c8aaac50ee9b4f3f54378f69c3d7c67721294fa8
 * Reviewed source: v3.4.7 device/app/clip.c, 0x42020d5c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * d4ccd86085a67105ee44f5c2c8aaac50ee9b4f3f54378f69c3d7c67721294fa8. */
/*
 * ring: Writable ring context.
 * storage: Caller-owned backing storage of capacity bytes.
 * capacity: Nonzero power of two, required but not checked.
 * scratch: Caller-owned contiguous scratch, at least512 bytes for decode_next.
 * Returns: Nothing.
 * Requirements/effects: Stores pointers/capacity and clears all positions and finalization. Does
 *   not allocate, clear buffers or validate capacity. Storage and scratch must remain live and
 *   nonoverlapping.
 */

void clip_ring_init(ClipRing *ring,unsigned char *storage,unsigned int capacity,
    unsigned char *scratch)
{
    volatile ClipRing *live = ring;
    live->storage = storage;
    live->scratch = scratch;
    live->capacity = capacity;
    live->write_position = 0;
    live->read_position = 0;
    live->retained_start = 0;
    live->finalized = 0;
}
