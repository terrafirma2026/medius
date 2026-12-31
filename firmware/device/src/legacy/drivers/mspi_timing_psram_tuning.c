/* Medius v3.6.2 device | mspi_timing_psram_tuning
 * Native entry: 0x40394ab8. Function-byte SHA-256:
 * a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d
 * Reviewed source: v3.4.7 device/drivers/psram_timing_tuning.c, 0x40384574.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d. */
/* Linked timing-tuning hook consists only of ENTRY/RETW. It returns without
 * reading memory, configuring clocks, testing RAM or delaying. The compiler
 * barrier below keeps the call visible in reconstructed aggregate compilation;
 * it emits no native instruction and is not a hardware MEMW. */
void mspi_timing_psram_tuning(void)
{
    __asm__ volatile("" ::: "memory");
}
