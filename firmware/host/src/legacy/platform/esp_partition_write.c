/* Medius v3.6.2 host | esp_partition_write
 * Native entry: 0x4201e880. Function-byte SHA-256:
 * fa8aafb3400635e6adf43d3d174ba98a4122a85bc1074ea7f813e5b59820d842
 * Reviewed source: v3.4.7 host/platform/esp_partition.c, 0x4201150c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * acccb6db133efd271331517fe994d31f141861ced03c0d91b89c233abc8d05ff. */
/* Write partition-relative bytes, honoring encryption. Assert descriptor;
 * reject readonly0x10d, offset>size0x102, length>remaining0x104, in that order.
 * Add base with32-bit wrap. Unencrypted writes call esp_flash_write; encrypted
 * writes require the default chip or return0x106, then use the differently
 * ordered encrypted-write arguments. Return flash status. No local source,
 * alignment, zero-length or base-overflow validation, erase or synchronization. */
int esp_partition_write(const EspPartition *partition,size_t offset,const void *data,size_t size)
{
    if (partition == NULL)
        __assert_func(NULL,0,NULL,NULL);
    const volatile EspPartition *info = partition;
    if (info->readonly != 0)
        return 0x10d;
    unsigned int partition_size = info->size;
    if (offset > partition_size)
        return 0x102;
    if (size > partition_size - offset)
        return 0x104;
    unsigned int base = info->address;
    unsigned int encrypted = info->encrypted;
    unsigned int address = offset + base;
    void *chip = info->flash_chip;
    if (encrypted == 0)
        return esp_flash_write(chip,data,address,size);
    if (chip != DEFAULT_FLASH_CHIP)
        return 0x106;
    return esp_flash_write_encrypted(chip,address,data,size);
}
