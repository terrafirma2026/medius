/* Medius v3.6.2 host | esp_partition_get
 * Native entry: 0x4201e51c. Function-byte SHA-256:
 * b828c749dddcae06417facb77547f3131a708a1919df83c7e13470d87a773e07
 * Reviewed source: v3.4.7 host/platform/esp_partition.c, 0x42011490.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 73e82210e5162b76d05ac429724448a99f4efb3355623e52043f42be3f14cc1b. */
/* Assert iterator is non-NULL and return its current info pointer. No list
 * search, descriptor validation, reference increment or lock is performed. */
const EspPartition *esp_partition_get(PartitionIterator *iterator)
{
    if (iterator == NULL)
        __assert_func(NULL,0,NULL,NULL);
    return ((volatile PartitionIterator *)iterator)->info;
}
