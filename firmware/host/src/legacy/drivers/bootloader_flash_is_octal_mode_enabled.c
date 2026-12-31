/* Medius v3.6.2 host | bootloader_flash_is_octal_mode_enabled
 * Native entry: 0x4038190c. Function-byte SHA-256:
 * 83126031c0b88aec67e7719ef15962764567f5ce1410c34a28fd53d61de19ce0
 * Reviewed source: v3.4.7 host/drivers/flash_support.c, 0x4037c280.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Inline reconstruction utilities preserve the explicit eFuse read barrier;
 * this helper is not an additional firmware entry. */
static __inline__ __attribute__((always_inline)) void flash_support_barrier(void)
{
    __asm__ volatile ("memw" ::: "memory");
}

/* Original function-byte SHA-256:
 * 7d7aa2c5c7a6c39e36bdeaa1ac49d080ad8e2b2163e6c5db3d32e86dbfee84fa. */
/* MEMW, read eFuse shadow WORD0x6000703c and return FLASH_TYPE bit9 as bool:
 * 0 means four flash lines,1 eight. No cached value, polling, validation or lock. */
bool bootloader_flash_is_octal_mode_enabled(void)
{
    flash_support_barrier();
    unsigned int efuse_shadow_word = *(const volatile unsigned int *)0x6000703cU;
    return ((efuse_shadow_word >> 9) & 1U) != 0;
}
