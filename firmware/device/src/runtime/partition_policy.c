#include <stddef.h>
#include <stdint.h>

extern int esp_flash_encryption_enabled(void);
/* 0x4201f9ec. Apply this image's partition type and subtype rules. */
unsigned is_partition_encrypted(unsigned encrypted, unsigned type, unsigned subtype)
{
    if (!esp_flash_encryption_enabled()) return 0;
    if (type == 0 || type == 2 || type == 3) return 1;
    unsigned required = type == 1 && (subtype == 0 || subtype == 4 || subtype == 0x90);
    return encrypted | required;
}

typedef struct {
    void *chip;
    uint32_t type, subtype, address, size, erase_size;
    char label[17];
    uint8_t encrypted, read_only;
} FlashPartition;
_Static_assert(offsetof(FlashPartition, encrypted) == 41, "partition layout");

extern void __assert_func(const char *, int, const char *, const char *) __attribute__((noreturn));
extern int esp_flash_read(void *, void *, uint32_t, size_t);
extern int esp_flash_write(void *, const void *, uint32_t, size_t);

static int check_range(const FlashPartition *part, uint32_t offset, size_t size, int writing)
{
    if (!part) __assert_func(NULL, 0, NULL, NULL);
    if (writing && part->read_only) return 0x10d;
    if (offset > part->size) return 0x102;
    if (size > part->size - offset) return 0x104;
    return part->encrypted ? 0x106 : 0;
}

/* 0x42020100. Bounds are relative to the start of the partition. */
int esp_partition_read(const FlashPartition *part, uint32_t offset, void *out, size_t size)
{
    int status = check_range(part, offset, size, 0);
    if (status) return status;
    return esp_flash_read(part->chip, out, part->address + offset, size);
}

/* 0x42020144. Check the read-only flag before range errors. */
int esp_partition_write(const FlashPartition *part, uint32_t offset, const void *data, size_t size)
{
    int status = check_range(part, offset, size, 1);
    if (status) return status;
    return esp_flash_write(part->chip, data, part->address + offset, size);
}
