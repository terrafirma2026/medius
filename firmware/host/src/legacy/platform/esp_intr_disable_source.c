/* Medius v3.6.2 host | esp_intr_disable_source
 * Native entry: 0x403767c0. Function-byte SHA-256:
 * b63cefa2a3ec02827207526d9cb2f630efaf125c1a78cc0e66965811247c3731
 * Reviewed source: v3.4.7 host/platform/interrupts.c, 0x403767c8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x403767c8.
 *
 * Disables the current CPU interrupt bit through xt_ints_off(1U << (number &31)). Does not edit
 * the matrix, shared descriptors or peripheral flags, and does not validate the number.
 *
 * Calls: xt_ints_off.
 *
 * Called by: esp_cache_err_int_init, esp_int_wdt_cpu_init, esp_ipc_isr_port_init, esp_mprot_set_prot.
 *
 * Original function-byte SHA-256:
 * 5ce8c8eeed790cfdbbc004908a28badd87f4b419977b817ee3d9d0fad25a0a41.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/intr_alloc.c. */

/*
 * interrupt_number: CPU interrupt number; low5 bits are used without validation.
 * Returns: Nothing.
 * Requirements/effects: Disables that bit on the current CPU through xt_ints_off. Does not alter
 *   routing, descriptors or peripheral status.
 */

void esp_intr_disable_source(uint interrupt_number)

{
  xt_ints_off(1U << (interrupt_number & 0x1f));
  return;
}
