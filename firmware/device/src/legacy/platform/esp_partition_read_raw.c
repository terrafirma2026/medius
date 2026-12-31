/* Medius v3.6.2 device | esp_partition_read_raw
 * Native entry: 0x42020190. Function-byte SHA-256:
 * 122d52b350a2d234666e0bf7a13603812316b181e63c4d2224817750e054669a
 * Reviewed source: v3.4.7 device/platform/esp_partition.c, 0x4200f074.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 41bd2813ab3b1e81cc45e63e73e5764f3ef3f61112a82ec74c21a25b734eddf1. */
/* Read raw flash bytes without decryption. Assert descriptor, reject offset
 * beyond partition with0x102 or length beyond remaining bytes with0x104.
 * Read base then chip and forward chip/output/base+offset/length to flash read.
 * Return its status. No output/alignment/zero-length or base-overflow checks. */
int esp_partition_read_raw(const EspPartition *partition,size_t offset,void *output,size_t size)
{
    if (partition == NULL)
        __assert_func(NULL,0,NULL,NULL);
    const volatile EspPartition *info = partition;
    unsigned int partition_size = info->size;
    if (offset > partition_size)
        return 0x102;
    if (size > partition_size - offset)
        return 0x104;
    unsigned int base = info->address;
    void *chip = info->flash_chip;
    return esp_flash_read(chip,output,offset + base,size);
}
