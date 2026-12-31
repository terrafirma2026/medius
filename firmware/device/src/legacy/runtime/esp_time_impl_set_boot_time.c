/* Medius v3.6.2 device | esp_time_impl_set_boot_time
 * Native entry: 0x42007b88. Function-byte SHA-256:
 * 357c2295b2014cb45e2e126ea4d68f000ac5636d051bd3892ae165e354ff3c83
 * Reviewed source: v3.4.7 device/runtime/time.c, 0x4200779c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * d4d38e86e5f7903d784cf05862a4e1ea370fbaef66f82857413cf7f0e1a1c6e2. */
/* Under the boot-time mutex, write the supplied 64-bit epoch to RTC boot-time
 * storage: MEMW then LOW at 0x60008058, MEMW then HIGH at 0x6000805c. Unlock
 * afterwards. No value/range check, peripheral retry or result is provided. */
void esp_time_impl_set_boot_time(unsigned long long boot_us)
{
    _lock_acquire(CLOCK_BOOT_LOCK);
    memw();
    CLOCK_RTC_BOOT->low = (unsigned int)boot_us;
    memw();
    CLOCK_RTC_BOOT->high = (unsigned int)(boot_us >> 32);
    _lock_release(CLOCK_BOOT_LOCK);
}
