/* Medius v3.6.2 host | esp_time_impl_set_boot_time
 * Native entry: 0x42008538. Function-byte SHA-256:
 * 64cb72bf9370d8a3832c3c782e4d0337734fd47112119ff7cfcfa7889ced687d
 * Reviewed source: v3.4.7 host/runtime/time.c, 0x42007368.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 118c8ce06f779affe0dc6efc51ba1cec5b7d887b2ff5ece66bb0e0d8f1f45e0f. */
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
