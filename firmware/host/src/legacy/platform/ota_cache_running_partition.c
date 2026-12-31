/* Medius v3.6.2 host | ota_cache_running_partition
 * Native entry: 0x4201d55c. Function-byte SHA-256:
 * d244d0bfa4bf5ffd11794f91cf57a7f4019a76191cd8cdcf45132b5391863f54
 * Reviewed source: v3.4.7 host/platform/ota.c, 0x420109bc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * e61aed1b5b6b8579549629e1f82742ebf05a6f2177880063aa713f88cf6156aa. */
/* Compiler-split running-partition cache initializer. Translate the address
 * of esp_ota_get_running_partition through spi_flash_cache2phys. Physical-1
 * or a missing initial APP iterator asserts with four zero arguments.
 * Search APP/any subtype records for start<=physical<start+size, retaining
 * native unsigned32-bit end wrap. Size is read only after the start gate.
 * Exhaustion aborts. Release the matching iterator, cache its borrowed
 * partition pointer, then return that pointer. No cache recheck, pin/refcount,
 * table mutation lock, image validation or caller-provided address is used.
 */
const EspPartition *ota_cache_running_partition(void)
{
    unsigned int physical = spi_flash_cache2phys((const void *)esp_ota_get_running_partition);
    if (physical == 0xffffffffU)
        __assert_func(0,0,0,0);
    PartitionIterator *iterator = esp_partition_find(0,0xffU,0);
    if (iterator == 0)
        __assert_func(0,0,0,0);
    const EspPartition *partition;
    for (;;) {
        partition = esp_partition_get(iterator);
        unsigned int start = *(const volatile unsigned int *)&partition->address;
        if (start <= physical) {
            unsigned int size = *(const volatile unsigned int *)&partition->size;
            if (physical < start + size)
                break;
        }
        iterator = esp_partition_next(iterator);
        if (iterator == 0)
            abort();
    }
    esp_partition_iterator_release(iterator);
    OTA_RUNNING_PARTITION = partition;
    return partition;
}
