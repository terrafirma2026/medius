/* Medius v3.6.2 host | esp_partition_iterator_release
 * Native entry: 0x4201e50c. Function-byte SHA-256:
 * 7f95ad2330ee735c32bc11ff87373450f623851d6531b7dbbb6c7dfbbcbc0920
 * Reviewed source: v3.4.7 host/platform/esp_partition.c, 0x42011480.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * dbc64ced780e8badd324faf52dc91f6bc92107ae3e6e2a313a3020afd2e45c32. */
/* Free the heap iterator only. NULL is forwarded to free; descriptors and the
 * borrowed label remain owned by their respective callers/list. */
void esp_partition_iterator_release(PartitionIterator *iterator)
{
    free(iterator);
}
