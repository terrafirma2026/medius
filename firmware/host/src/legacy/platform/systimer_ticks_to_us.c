/* Medius v3.6.2 host | systimer_ticks_to_us
 * Native entry: 0x403870a8. Function-byte SHA-256:
 * 94f52d30c5f235b4135c3e40306d8d63999337e7d2f196dcc4b32d6ad83ed827
 * Reviewed source: v3.4.7 host/platform/systimer.c, 0x40380be4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 94f52d30c5f235b4135c3e40306d8d63999337e7d2f196dcc4b32d6ad83ed827. */
/* Convert unsigned64 hardware ticks to whole microseconds by shifting right4
 * (16 ticks/us). Fractional ticks are truncated. No context access or effects. */
unsigned long long systimer_ticks_to_us(unsigned long long ticks)
{
    return ticks >> 4;
}
