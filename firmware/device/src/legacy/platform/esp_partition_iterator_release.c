/* Medius v3.6.2 device | esp_partition_iterator_release
 * Native entry: 0x4201fdbc. Function-byte SHA-256:
 * 9355b8a6f34d8154a5686eef7750aca22dd2fd8721df82581d06ca2e4d7eeeea
 * Reviewed source: v3.4.7 device/platform/esp_partition.c, 0x4200ef80.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 15a761f361bcd9554cd607d55b2cd73b0067bf58162811be88681797084c05c4. */
/* Free the heap iterator only. NULL is forwarded to free; descriptors and the
 * borrowed label remain owned by their respective callers/list. */
void esp_partition_iterator_release(PartitionIterator *iterator)
{
    free(iterator);
}
