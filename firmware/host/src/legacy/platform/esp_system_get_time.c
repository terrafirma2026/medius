/* Medius v3.6.2 host | esp_system_get_time
 * Native entry: 0x40376fcc. Function-byte SHA-256:
 * d13f797b42ef1743e293afb1ba58669e55659f8b52cb3cbc5c681f69661ef2a5
 * Reviewed source: v3.4.7 host/platform/clock_time.c, 0x40376d64.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 89c7208ce080c8ed8f89adce3dae1c3c3e0e8d822279d61212988af3ad911406. */
/* Sample esp_timer_get_time, then read the system correction LOW before HIGH.
 * Add the two native words modulo64 and return their signed64 interpretation.
 * No lock, retry, overflow trap or extra hardware fence is supplied. A correction
 * change between its two reads can produce a mixed pair; preserve those reads. */
long long esp_system_get_time(void)
{
    unsigned long long timer = (unsigned long long)esp_timer_get_time();
    unsigned int low = CLOCK_SYSTEM_CORRECTION->low;
    unsigned int high = CLOCK_SYSTEM_CORRECTION->high;
    return (long long)(timer + (((unsigned long long)high << 32) | low));
}
