/* Medius v3.6.2 device | nvs_esp_partition_erase_range
 * Native entry: 0x4200a530. Function-byte SHA-256:
 * d7636c752be2447d97c2dab056927386bc4610d63a0ab3775762c35df41e13b2
 * Reviewed source: v3.4.7 device/platform/nvs_partition.c, 0x420145f8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * c6d799b258215da4e0b1b776ab4307a664b45f411fad1a32de1f5c211314795d. */
/* Forward descriptor, offset and size to partition erase_range. Return the
 * callback status; sector bounds/alignment/read-only handling belongs there. */
int nvs_esp_partition_erase_range(NvsPartitionObject *object,
    size_t offset,size_t size)
{
    const volatile NvsEspPartition *partition = (NvsEspPartition *)object;
    return esp_partition_erase_range(partition->descriptor,offset,size);
}
