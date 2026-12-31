/* Medius v3.6.2 device | esp_time_impl_get_boot_time
 * Native entry: 0x42007bb0. Function-byte SHA-256:
 * 70731695e2771ea283bc9d023fe56c1947f8c59f21b24c142605bc54acb3bf9b
 * Reviewed source: v3.4.7 device/runtime/time.c, 0x420077c4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * d1e1dd9f53e51c4084f9f015c3719537b1d7d49a4f54f6a85f648f1b17b9fb11. */
/* Under the boot-time mutex, read RTC boot storage LOW then HIGH, each after
 * MEMW. Unlock and return both words. There is no high/low retry; coherent use
 * relies on the corresponding writers honoring this same mutex. */
unsigned long long esp_time_impl_get_boot_time(void)
{
    _lock_acquire(CLOCK_BOOT_LOCK);
    memw();
    unsigned int low = CLOCK_RTC_BOOT->low;
    memw();
    unsigned int high = CLOCK_RTC_BOOT->high;
    _lock_release(CLOCK_BOOT_LOCK);
    return ((unsigned long long)high << 32) | low;
}
