/* Medius v3.6.2 device | xPortInIsrContext
 * Native entry: 0x40396ff0. Function-byte SHA-256:
 * 44892c3d4bc1950dc5c8d8b5e1f6ffb5ab70b73fd4a910aead8589b4613474ad
 * Reviewed source: v3.4.7 device/rtos/port.c, 0x40386950.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * bbd76539fc99c9e2e6e301e83a4f62bd4ccb650a1e4c8abd2dcbbde6ef9175b7. */
/*
 * Snapshot this CPU's interrupt-nesting count with interrupt level set to 3.
 * Takes no arguments and returns exactly 0 or 1 as a FreeRTOS BaseType_t.
 * PRID bit 13 selects one of the two per-CPU counters; the full PRID is not
 * an array index. No spinlock is acquired and no counter is changed.
 *
 * RSIL saves the complete previous PS. The ROM _xtos_set_intlevel call
 * restores only its INTLEVEL field, not the entire PS. Requires initialized
 * port counters and normal Xtensa privileged execution; the observation can
 * become stale after the interrupt level is restored.
 */
int xPortInIsrContext(void)
{
    unsigned int previous_ps;
    __asm__ volatile ("rsil %0,3" : "=a"(previous_ps) : : "memory");
    unsigned int core_id = (xtensa_read_prid() >> 13) & 1U;
    unsigned int interrupt_nesting = PORT_INTERRUPT_NESTING[core_id];
    (void)_xtos_set_intlevel((int)previous_ps);
    return interrupt_nesting != 0;
}
