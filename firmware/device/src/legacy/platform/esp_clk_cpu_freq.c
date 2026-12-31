/* Medius v3.6.2 device | esp_clk_cpu_freq
 * Native entry: 0x403765a4. Function-byte SHA-256:
 * 4688b2de705f876d679634570b0593bb2f371797e34776ed8e7eb7f659628e6d
 * Reviewed source: v3.4.7 device/platform/clock.c, 0x4037694c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 84d49f9e84984d488fcc7cf6896471e66c87607de0dcf4b9a9729d76f6554eab. */
/* Query ROM CPU MHz once and multiply by1,000,000 modulo32, returning
 * that WORD as signed Hz. No validation, lock, measurement or clock change. */
int esp_clk_cpu_freq(void)
{
    return (int)(ets_get_cpu_frequency()*1000000U);
}
