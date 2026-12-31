/* Medius v3.6.2 host | esp_cpu_wait_for_intr
 * Native entry: 0x40385d64. Function-byte SHA-256:
 * 941e31b0bfef32e9af6d9c97253a23b87b5f9f95c282fe4ee47fcd169075b8ff
 * Reviewed source: v3.4.7 host/platform/clock.c, 0x4037fa30.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4037fa30.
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
