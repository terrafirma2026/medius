/* Medius v3.6.2 device | esp_cpu_wait_for_intr
 * Native entry: 0x4039473c. Function-byte SHA-256:
 * 941e31b0bfef32e9af6d9c97253a23b87b5f9f95c282fe4ee47fcd169075b8ff
 * Reviewed source: v3.4.7 device/platform/clock.c, 0x40384268.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x40384268.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 941e31b0bfef32e9af6d9c97253a23b87b5f9f95c282fe4ee47fcd169075b8ff.
 */

/* Set PS.INTLEVEL to0 with native WAITI0 and wait for an eligible enabled
 * interrupt. On wake, return with no explicit restoration of the previous
 * interrupt level. No kernel lock, task delay, deadline or timeout is supplied. */
void esp_cpu_wait_for_intr(void)
{
    __asm__ volatile ("waiti 0" : : : "memory");
}
