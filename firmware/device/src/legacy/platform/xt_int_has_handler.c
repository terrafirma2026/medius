/* Medius v3.6.2 device | xt_int_has_handler
 * Native entry: 0x4204e264. Function-byte SHA-256:
 * 70dccb39f2a71b132ace09b8df83064a31089be0aa13cdcb71fbf945812b9fcc
 * Reviewed source: v3.4.7 device/platform/interrupts.c, 0x4203a6a8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 3bc927924499703b327e91b4721347e9f222753c446e29f33b375ac20aa44f1b. */
/* Compare one handler-table entry with xt_unhandled_interrupt.
 * Use the native wrapped index interrupt_number * 2 + cpu and 8-byte stride.
 * Read only its handler pointer and return 0/1. No bounds checks, lock, argument
 * validation or descriptor lookup; caller supplies a suitable live table index.
 */
int xt_int_has_handler(int interrupt_number,int cpu)
{
    unsigned int index = (unsigned int)interrupt_number * 2U + (unsigned int)cpu;
    const volatile CpuIsrEntry *entry = (const volatile CpuIsrEntry *)(
        (uintptr_t)CPU_ISR_TABLE + index * sizeof(CpuIsrEntry));
    InterruptHandler handler = entry->handler;
    return handler != xt_unhandled_interrupt;
}
