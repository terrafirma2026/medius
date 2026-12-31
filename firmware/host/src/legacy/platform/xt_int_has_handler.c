/* Medius v3.6.2 host | xt_int_has_handler
 * Native entry: 0x4203f710. Function-byte SHA-256:
 * f3e95d69157f5d131062618e463cdb298770fac3c39e3269f0c83cb40226ca56
 * Reviewed source: v3.4.7 host/platform/interrupts.c, 0x42033164.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x42033164.
 *
 * Compares the selected (interrupt_number*2+cpu) handler-table entry with xt_unhandled_interrupt.
 * Returns 0/1, without bounds checks, locking or changing the entry.
 *
 * Called by: is_vect_desc_usable.
 *
 * Original function-byte SHA-256:
 * 87f2794f6e45d35532d145f01d659a3db8cc3f247d1c9dd3adf780c6fadaeb1f.
 */

/* Reference: ESP-IDF v5.4.4 components/xtensa/xtensa_intr.c. */

/*
 * interrupt_number: Validated interrupt-table index0..31.
 * cpu: Validated CPU0 orCPU1.
 * Returns: 1 when the stored handler differs from xt_unhandled_interrupt, otherwise0.
 * Requirements/effects: No bounds checks, locks or lifetime protection. Compares only the handler
 *   pointer, without checking its argument or allocator descriptors.
 */

int xt_int_has_handler(int interrupt_number,int cpu)
{
    unsigned int index = (unsigned int)interrupt_number * 2U + (unsigned int)cpu;
    const volatile CpuIsrEntry *entry = (const volatile CpuIsrEntry *)(
        (uintptr_t)CPU_ISR_TABLE + index * sizeof(CpuIsrEntry));
    InterruptHandler handler = entry->handler;
    return handler != xt_unhandled_interrupt;
}
