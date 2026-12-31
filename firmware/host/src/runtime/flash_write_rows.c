#include <stdint.h>
#include <stdlib.h>
#include <string.h>

extern int ets_printf(const char *, ...);
extern void __stack_chk_fail(void) __attribute__((noreturn));
typedef struct FlashChip FlashChip;
typedef struct {
    void *other[17];
    void *write;
    void *reserved[2];
    int (*write_encrypted)(FlashChip *, void *, uint32_t, uint32_t);
} FlashDriver;
typedef struct {
    void *other[2];
    int (*check_region)(void *, uint32_t, uint32_t);
} FlashOs;
struct FlashChip {
    void *host;
    const FlashDriver *driver;
    const FlashOs *os;
    void *os_context;
    uint32_t flags, size;
};
typedef struct {
    int (*acquire)(FlashChip *);
    int (*release)(FlashChip *, int);
    int (*resolve)(FlashChip **);
    int (*flush)(FlashChip *, int, int, uint32_t, uint32_t);
} Bus;
#define BUS (*(const Bus **)0x3fca688c)

static inline __attribute__((always_inline)) void report_error(uintptr_t format)
{
    if (*(const unsigned *)0x3fca5bc0)
        ets_printf((const char *)format, (const char *)0x3fca68a0);
}

/* 0x40392fec. A DRAM buffer stays readable while the flash bus is owned.
 * For other sources, stage each complete row before acquiring the bus. */
int esp_flash_write_encrypted(FlashChip *chip, uint32_t address,
                              const uint8_t *source, uint32_t length)
{
    volatile uint32_t *guard = (volatile uint32_t *)0x3fcb3174;
    volatile uint32_t saved = *guard;
    uint32_t staging[16];
    int status = BUS->resolve(&chip);
    if (status)
        goto done;
    if (!chip->driver->write) {
        status = 0x6005;
        goto done;
    }
    if (chip != *(FlashChip **)0x3fcb30e4) {
        status = 0x106;
        goto done;
    }
    if (chip->os->check_region) {
        status = chip->os->check_region(chip->os_context, address, length);
        if (status == 0x10d)
            abort();
        if (status)
            goto done;
    }
    if (!source || address > chip->size || length > chip->size - address) {
        status = 0x102;
        goto done;
    }
    if (address & 15) {
        report_error(0x3fca6830);
        status = 0x102;
        goto done;
    }
    if (!length)
        goto done;
    if (length & 15) {
        report_error(0x3fca67f4);
        status = 0x104;
        goto done;
    }

    int lock_once = (uintptr_t)source - 0x3fc88000u < 0x78000u;
    if (lock_once) {
        status = BUS->acquire(chip);
        if (status) {
            report_error(0x3fca67d0);
            goto done;
        }
    }
    for (uint32_t offset = 0; offset < length; ) {
        uint32_t pos = address + offset, left = length - offset;
        unsigned row = !(pos & 63) && left >= 64 ? 64 :
                       !(pos & 31) && left >= 32 ? 32 : 16;
        memcpy(staging, source + offset, row);
        if (!lock_once && (status = BUS->acquire(chip)))
            goto cleanup;
        status = chip->driver->write_encrypted(chip, staging, pos, row);
        if (status)
            goto cleanup;
        if (!lock_once && (status = BUS->release(chip, 0)))
            goto cleanup;
        offset += row;
    }
    if (lock_once && (status = BUS->release(chip, 0)))
        goto cleanup;
    status = BUS->flush(chip, 0, 0, address, length);
    goto done;

cleanup:
    /* Preserve the initiating error even if the second release or flush fails. */
    BUS->release(chip, 0);
    if (BUS->flush(chip, status, 0, address, length))
        report_error(0x3fca67b4);
done:
    if (saved != *guard)
        __stack_chk_fail();
    return status;
}
