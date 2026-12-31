/* Medius v3.6.2 host | xt_set_interrupt_handler
 * Native entry: 0x4203f72c. Function-byte SHA-256:
 * a9fc0609941b64ddbf588ea92a4324ed00637ad079f9af395bf5288eaf9dfb10
 * Reviewed source: v3.4.7 host/platform/interrupts.c, 0x42033180.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x42033180.
 *
 * Rejects numbers outside 0..31 and levels above3. Updates the current CPU table argument then
 * handler, returning the previous handler or NULL for the default. NULL handler installs
 * xt_unhandled_interrupt and uses the interleaved table index as its diagnostic argument.
 * Supplies no lock; allocator callers hold their critical section.
 *
 * Called by: intr_free_for_current_cpu, esp_intr_alloc_intrstatus.
 *
 * Original function-byte SHA-256:
 * 7ab8673d183d70bf7fa71dbbf15acad1a49a1875fd129ddfadd7250f5f4f7ac7.
 */

/* Reference: ESP-IDF v5.4.4 components/xtensa/xtensa_intr.c. */

/*
 * interrupt_number: CPU interrupt index; values outside0..31 are rejected.
 * handler: Replacement C handler or NULL to install the default unhandled entry.
 * argument: Opaque handler argument; NULL-handler installation replaces it with the interleaved
 *   table index.
 * Returns: Previous handler, or NULL when it was the default or the requested slot/level is
 *   rejected.
 * Requirements/effects: Accepts only fixed levels at most3. Reads current CPU from PRID, stores
 *   argument before handler, and takes no lock. Caller must provide suitable critical context and
 *   callback/context lifetime.
 */

InterruptHandler xt_set_interrupt_handler(uint interrupt_number,InterruptHandler handler,void *argument)

{
  InterruptHandler previous_handler;
  uint current_core;

  if ((interrupt_number < 0x20) && (CPU_INTERRUPT_LEVELS[interrupt_number] < 4)) {
    current_core = xtensa_read_prid();
    current_core = current_core >> 0xd & 1;
    if (handler == (InterruptHandler)0x0) {
      argument = (void *)(current_core + interrupt_number * 2);
    }
    previous_handler = CPU_ISR_TABLE[interrupt_number][current_core].handler;
    if (handler == (InterruptHandler)0x0) {
      handler = xt_unhandled_interrupt;
    }
    CPU_ISR_TABLE[interrupt_number][current_core].argument = argument;
    CPU_ISR_TABLE[interrupt_number][current_core].handler = handler;
    if (previous_handler != xt_unhandled_interrupt) {
      return previous_handler;
    }
  }
  return (InterruptHandler)0x0;
}
