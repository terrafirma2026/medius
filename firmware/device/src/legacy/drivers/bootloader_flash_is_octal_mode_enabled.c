/* Medius v3.6.2 device | bootloader_flash_is_octal_mode_enabled
 * Native entry: 0x40387c74. Function-byte SHA-256:
 * 77358a0f10a42e2b460d0b511dc6246e629ea1f9eb55a900fbd2400831d739e9
 * Reviewed source: v3.4.7 device/drivers/flash_support.c, 0x4037db18.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Inline reconstruction utilities preserve the explicit eFuse read barrier;
 * this helper is not an additional firmware entry. */
static __inline__ __attribute__((always_inline)) void flash_support_barrier(void)
{
    __asm__ volatile ("memw" ::: "memory");
}

/* Original function-byte SHA-256:
 * db4dd776d1c3a4f3f09eb8f6b3469706268a630b5047aaf8660fa10e1ece2915. */
/* MEMW, read eFuse shadow WORD0x6000703c and return FLASH_TYPE bit9 as bool:
 * 0 means four flash lines,1 eight. No cached value, polling, validation or lock. */
bool bootloader_flash_is_octal_mode_enabled(void)
{
    flash_support_barrier();
    unsigned int shadow = *(const volatile unsigned int *)0x6000703cU;
    return ((shadow >> 9) & 1U) != 0;
}
