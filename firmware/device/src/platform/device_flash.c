/* Device flash controller and SDK entry points. */
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#define REG(address) (*(volatile uint32_t *)(address))
extern int erase_last_boot_app_partition(int);
extern void __assert_func(const char *, int, const char *, const char *) __attribute__((noreturn));

/* 0x42001ce4. The unsupported register backend unconditionally raises an assertion. */
void write_reg(void)
{
    __assert_func(NULL, 0, NULL, NULL);
}

/* 0x4201f898. Preserve the original partition service's return code. */
int sub_4201f898(void)
{
    return erase_last_boot_app_partition(1);
}

/* 0x403764f0. Read the three-bit hardware counter once. */
int efuse_hal_flash_encryption_enabled(void)
{
    unsigned counter = (REG(0x60007034) >> 18) & 7;
    unsigned enabled = 0;
    while (counter) {
        enabled ^= counter & 1;
        counter >>= 1;
    }
    return enabled;
}

/* 0x40392ef4. Fill the selected part of the peripheral's 64-byte buffer. */
void spi_flash_encryption_hal_prepare(unsigned address, const void *source, unsigned size)
{
    REG(0x600cc040) = size >> 5;
    REG(0x600cc048) = address;
    unsigned offset = address & 63;
    if (size + offset > 64)
        abort();
    memcpy((uint8_t *)0x600cc000 + offset, source, size);
    REG(0x600cc04c) = 1;
}
