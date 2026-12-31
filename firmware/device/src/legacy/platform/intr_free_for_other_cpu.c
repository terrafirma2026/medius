/* Medius v3.6.2 device | intr_free_for_other_cpu
 * Native entry: 0x42005974. Function-byte SHA-256:
 * e021d6353e10283fae34c83e60199119dc08c13dbe54d9aa86d2328e7045bc46
 * Reviewed source: v3.4.7 device/platform/interrupts.c, 0x42004d2c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * e2a108084ad8477f25c0db3d5dca1547a9ebbc094f6f83014d3b52ca118789e1. */
/* IPC callback: forward the borrowed context as an interrupt handle to
 * intr_free_for_current_cpu. Add no validation, allocation, lock or return value.
 */
void intr_free_for_other_cpu(void *argument)

{
  intr_free_for_current_cpu(argument);
  return;
}
