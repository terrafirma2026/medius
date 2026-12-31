/* Medius v3.6.2 host | esp_clk_cpu_freq
 * Native entry: 0x403764f0. Function-byte SHA-256:
 * afabcd44a3a5b77d23ca6d6586bbf33af19c430dd370ab11c59999383f2ab4ca
 * Reviewed source: v3.4.7 host/platform/clock.c, 0x40376568.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * bf50ced722bba0ab6c50bb5109d70b97fc07e71f58f98a8a9a83f33215383046. */
/* Query ROM CPU frequency once in MHz, multiply by1,000,000 with the native
 * low32-bit product and return that full WORD as signed Hz. No validation,
 * cached value, actual clock measurement, frequency change or lock is added.
 */
int esp_clk_cpu_freq(void)
{
    return (int)(ets_get_cpu_frequency()*1000000U);
}
