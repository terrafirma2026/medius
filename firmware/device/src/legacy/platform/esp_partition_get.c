/* Medius v3.6.2 device | esp_partition_get
 * Native entry: 0x4201fdc8. Function-byte SHA-256:
 * 17cfae60245f16a0766343195d62c4ddfcda07328ca640558f291b72f296347e
 * Reviewed source: v3.4.7 device/platform/esp_partition.c, 0x4200ef90.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 3575bc6c292a5625417f8c4b7ead06c2f9c32ed4413635cac1ef57149ffeb100. */
/* Assert iterator is non-NULL and return its current info pointer. No list
 * search, descriptor validation, reference increment or lock is performed. */
const EspPartition *esp_partition_get(PartitionIterator *iterator)
{
    if (iterator == NULL)
        __assert_func(NULL,0,NULL,NULL);
    return ((volatile PartitionIterator *)iterator)->info;
}
