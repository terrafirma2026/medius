/* Medius v3.6.2 device | heap_compare_reserved_regions
 * Native entry: 0x42027fc4. Function-byte SHA-256:
 * 9b6bcbe1c1e28bcc822545ffd10a2fe46cba3ad87bdba6530f4b48c586159727
 * Reviewed source: v3.4.7 device/memory/regions.c, 0x42020c94.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 9b6bcbe1c1e28bcc822545ffd10a2fe46cba3ad87bdba6530f4b48c586159727. */
/* qsort comparator for the eight-byte {start,end} reservation records.
 * Load the left start word, then the right start word and return their wrapping
 * 32-bit difference as signed int. Preserve subtraction overflow behavior;
 * this is not a normalized -1/0/1 ordering and can misorder distant addresses.
 * End fields are not read. No pointer validation or writes. */
int heap_compare_reserved_regions(const void *left,const void *right)
{
    unsigned int left_start = ((const volatile ReservedMemoryRegion *)left)->start;
    unsigned int right_start = ((const volatile ReservedMemoryRegion *)right)->start;
    return (int)(left_start - right_start);
}
