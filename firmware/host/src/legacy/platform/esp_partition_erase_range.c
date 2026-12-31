/* Medius v3.6.2 host | esp_partition_erase_range
 * Native entry: 0x4201e8e8. Function-byte SHA-256:
 * fb6b8a5144b4ba717640c9209a058327bcd5cf4234dedb680a93add53d59b439
 * Reviewed source: v3.4.7 host/platform/esp_partition.c, 0x42011574.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * ab8a40b4b297bf9c88b4d72fe6cd020d4bff5c93412d64a4e977368a7c7f6151. */
/* Erase partition-relative bytes. Assert descriptor; reject readonly0x10d,
 * offset out of bounds0x102, length out of bounds or not a4096 multiple0x104,
 * then offset not a4096 multiple0x102. Read base then chip and return flash
 * erase status. The partition's erase_size field is not consulted; zero length
 * is forwarded. No overflow, rollback or local synchronization checks. */
int esp_partition_erase_range(const EspPartition *partition,size_t offset,size_t size)
{
    if (partition == NULL)
        __assert_func(NULL,0,NULL,NULL);
    const volatile EspPartition *info = partition;
    if (info->readonly != 0)
        return 0x10d;
    unsigned int partition_size = info->size;
    if (offset > partition_size)
        return 0x102;
    if (size > partition_size - offset || (size & 0xfffU) != 0)
        return 0x104;
    if ((offset & 0xfffU) != 0)
        return 0x102;
    unsigned int base = info->address;
    void *chip = info->flash_chip;
    return esp_flash_erase_region(chip,offset + base,size);
}
