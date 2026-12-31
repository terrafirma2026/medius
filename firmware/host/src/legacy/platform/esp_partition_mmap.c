/* Medius v3.6.2 host | esp_partition_mmap
 * Native entry: 0x4201e934. Function-byte SHA-256:
 * 470452cc22f7998db384741e98d464e5636f7a3fd953520837168cfccca09681
 * Reviewed source: v3.4.7 host/platform/esp_partition.c, 0x420115c0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 972bcd59a077bf92cfb9bed0d45365d1d03485b671dca123b85a34af4a4fb5a7. */
/* Map a partition range through the cache. Assert descriptor; reject offset
 * beyond size0x102, oversized length0x104 or non-default flash chip0x106.
 * Add base, align physical address down to64KiB and extend mapping length by
 * the within-page offset. Pass memory/output pointer/handle to spi_flash_mmap.
 * On success adjust the returned pointer by that offset; otherwise leave it
 * as the mapper left it and propagate status. Additions wrap32 bits. No output,
 * mapping-kind, alignment, zero-length or addition-overflow validation here. */
int esp_partition_mmap(const EspPartition *partition,size_t offset,size_t size,
    unsigned int memory,const void **out_pointer,unsigned int *out_handle)
{
    if (partition == NULL)
        __assert_func(NULL,0,NULL,NULL);
    const volatile EspPartition *info = partition;
    unsigned int partition_size = info->size;
    if (offset > partition_size)
        return 0x102;
    if (size > partition_size - offset)
        return 0x104;
    void *chip = info->flash_chip;
    if (chip != DEFAULT_FLASH_CHIP)
        return 0x106;
    unsigned int address = offset + info->address;
    unsigned int page_offset = address & 0xffffU;
    int result = spi_flash_mmap(address & 0xffff0000U,size + page_offset,memory,out_pointer,out_handle);
    if (result == 0) {
        const void *mapped = *(const void *volatile *)out_pointer;
        *(const void *volatile *)out_pointer = (const void *)((uintptr_t)mapped + page_offset);
    }
    return result;
}
