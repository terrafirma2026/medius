/* Medius v3.6.2 host | esp_set_time_from_rtc
 * Native entry: 0x42008588. Function-byte SHA-256:
 * 3c15085f49efd3161366314703b51e7469888c4d5c6de1486289786280d6ebee
 * Reviewed source: v3.4.7 host/runtime/time.c, 0x4200744c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 1f4ed6537d0b512cbe252e7d77070c3f431db8b69e749def91d13c671fb857ee. */
/*
 * Samples retained RTC microseconds first, then esp_system_get_time, and stores
 * their modulo64 difference into the RAM microseconds offset LOW then HIGH.
 * The two samplers have their own behavior; no common lock, retry or coherent
 * paired publication is added. It does not adjust boot time or start a timer.
 */
void esp_set_time_from_rtc(void)
{
    unsigned long long rtc_us = esp_rtc_get_time_us();
    unsigned long long system_us = (unsigned long long)esp_system_get_time();
    unsigned long long offset = rtc_us - system_us;
    CLOCK_MICROSECONDS_OFFSET->low = (unsigned int)offset;
    CLOCK_MICROSECONDS_OFFSET->high = (unsigned int)(offset >> 32);
}
