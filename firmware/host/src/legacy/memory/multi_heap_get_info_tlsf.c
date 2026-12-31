/* Medius v3.6.2 host | multi_heap_get_info_tlsf
 * Native entry: 0x4202cc54. Function-byte SHA-256:
 * 453dedccc6f2f4f7d79840c4ad5b492da21abead5e45447e26f77d0ff319cf6d
 * Reviewed source: v3.4.7 host/memory/heap.c, 0x42023f9c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 453dedccc6f2f4f7d79840c4ad5b492da21abead5e45447e26f77d0ff319cf6d. */
/*
 * unused_payload: Block payload address passed by the walker; this callback does not dereference
 *   it.
 * size: Block payload capacity in bytes after removing header flags.
 * used: 0 for free, any nonzero value for allocated.
 * user: Required writable28-byte MultiHeapInfo accumulator.
 * Returns: true to continue the walk.
 * Requirements/effects: Updates allocated/free/total block counts and largest free payload. Does
 *   not add byte totals or acquire a lock itself; caller owns synchronization.
 */
bool multi_heap_get_info_tlsf(void *unused_payload, uint size, int used, void *user)
{
    (void)unused_payload;
    volatile MultiHeapInfo *information = user;
    if (used != 0) {
        information->allocated_blocks = information->allocated_blocks + 1U;
    } else {
        unsigned int free_blocks = information->free_blocks;
        unsigned int previous_largest = information->largest_free_block;
        information->free_blocks = free_blocks + 1U;
        if (previous_largest < size)
            information->largest_free_block = size;
    }
    information->total_blocks = information->total_blocks + 1U;
    return true;
}
