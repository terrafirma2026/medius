/* Medius v3.6.2 device | systimer_ticks_to_us
 * Native entry: 0x40395840. Function-byte SHA-256:
 * 94f52d30c5f235b4135c3e40306d8d63999337e7d2f196dcc4b32d6ad83ed827
 * Reviewed source: v3.4.7 device/platform/systimer.c, 0x403854b8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 94f52d30c5f235b4135c3e40306d8d63999337e7d2f196dcc4b32d6ad83ed827. */
/* Convert unsigned 64-bit hardware ticks to whole microseconds: shift
 * right by four for 16 ticks/us. Fractional ticks are truncated; no effects. */
unsigned long long systimer_ticks_to_us(unsigned long long ticks)
{
    return ticks >> 4;
}
