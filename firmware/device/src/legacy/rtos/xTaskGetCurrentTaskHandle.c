/* Medius v3.6.2 device | xTaskGetCurrentTaskHandle
 * Native entry: 0x403984ec. Function-byte SHA-256:
 * 33b2357dfaa108c0a08ec1557ce76a9e6415eb71a950934c73bdb643e7951db8
 * Reviewed source: v3.4.7 device/rtos/tasks.c, 0x40388400.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * f0107b65bf3c5fca1c5b4dde095834126af7282367c22a0f90590bbf97fa5505. */
/* Return this CPU's current TCB pointer, which can be NULL before selection.
 * No parameters. RSIL3 saves full PS and raises local interrupt level to 3;
 * PRID bit13 selects CPU0/1, then MEMW/read its current-handle WORD once.
 * Pass saved PS to ROM to restore only PS.INTLEVEL and return the cached handle.
 * No cross-core mux, TCB dereference, retained reference or lifetime guarantee.
 */
RtosTask *xTaskGetCurrentTaskHandle(void)
{
    unsigned int saved_processor_status;
    __asm__ volatile ("rsil %0,3" : "=a"(saved_processor_status) : : "memory");
    unsigned int processor_id;
    __asm__ volatile ("rsr.prid %0" : "=a"(processor_id));
    memw();
    RtosTask *current = RTOS_CURRENT_TASKS[(processor_id >> 13) & 1U];
    (void)_xtos_set_intlevel(saved_processor_status);
    return current;
}
