/* Medius v3.6.2 host | intr_free_for_other_cpu
 * Native entry: 0x420058d8. Function-byte SHA-256:
 * 535f761be51718fdbdeaf6165d550ca2dc11eb1622a557fad94352b6fe2b5986
 * Reviewed source: v3.4.7 host/platform/interrupts.c, 0x42004934.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x42004934.
 *
 * IPC callback that invokes intr_free_for_current_cpu on the owning CPU. The argument is the
 * interrupt handle; the wrapper returns no value and adds no lock or allocation.
 *
 * Calls: intr_free_for_current_cpu.
 *
 * Original function-byte SHA-256:
 * e2a108084ad8477f25c0db3d5dca1547a9ebbc094f6f83014d3b52ca118789e1.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/intr_alloc.c. */

/*
 * argument: Live interrupt handle supplied as the IPC callback context.
 * Returns: Nothing.
 * Requirements/effects: Delegates to intr_free_for_current_cpu on the IPC target CPU. Does not add
 *   another lock or allocate memory.
 */

void intr_free_for_other_cpu(void *argument)

{
  intr_free_for_current_cpu(argument);
  return;
}
