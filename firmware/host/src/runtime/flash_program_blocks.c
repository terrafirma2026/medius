#include <stdint.h>
#include <stddef.h>

typedef struct FlashChip FlashChip;
typedef struct {
    uint32_t reserved;
    const uint32_t *timeouts;
    uint32_t padding[9];
    int (*set_write_protect)(FlashChip *, int);
    uint32_t query[5];
    int (*program)(FlashChip *, const void *, uint32_t, uint32_t);
    uint32_t status[3];
    int (*wait_idle)(FlashChip *, uint32_t);
} FlashDriver;

struct FlashChip {
    void *host;
    const FlashDriver *driver;
};
_Static_assert(offsetof(FlashDriver, wait_idle) == 84, "flash driver layout");

typedef struct {
    void (*enable)(void);
    void (*disable)(void);
    void (*prepare)(uint32_t, const void *, uint32_t);
    void (*finish)(void);
    void (*destroy)(void);
    int (*valid)(uint32_t, uint32_t);
} BlockOps;

/* 0x40393f6c. The SDK validates alignment before the first block.
 * The program method receives the remaining transfer length, even for short blocks. */
int spi_flash_chip_generic_write_encrypted(FlashChip *chip, const uint8_t *data,
                                           uint32_t address, uint32_t remaining)
{
    if (*(FlashChip **)0x3fcb30e4 != chip)
        return 0x106;
    const BlockOps *ops = (const BlockOps *)0x3fca6724;
    if (!ops->valid(address, remaining))
        return 0x106;

    ops->enable();
    int rc = 0;
    while (remaining) {
        uint32_t size = 16;
        if (!(address & 63) && remaining >= 64)
            size = 64;
        else if (!(address & 31) && remaining >= 32)
            size = 32;
        ops->prepare(address, data, size);
        rc = chip->driver->set_write_protect(chip, 0);
        if (!rc) {
            ops->finish();
            rc = chip->driver->program(chip, data, address, remaining);
            if (!rc)
                rc = chip->driver->wait_idle(chip, chip->driver->timeouts[4]);
        }
        ops->destroy();
        if (rc)
            break;
        address += size;
        data += size;
        remaining -= size;
    }
    ops->disable();
    return rc;
}
