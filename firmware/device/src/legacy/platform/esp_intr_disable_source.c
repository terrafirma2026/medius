/* Medius v3.6.2 device | esp_intr_disable_source
 * Native entry: 0x403767a0. Function-byte SHA-256:
 * f93fb7fc7f97d34513f23d9fff30e9010fe50344aad651a0c23714bc24cd9300
 * Reviewed source: v3.4.7 device/platform/interrupts.c, 0x40376b78.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x40376b78.
 *
 * Disables the current CPU interrupt bit through xt_ints_off(1U << (number &31)). Does not edit
 * the matrix, shared descriptors or peripheral flags, and does not validate the number.
 *
 * Calls: xt_ints_off.
 *
 * Called by: esp_cache_err_int_init, esp_int_wdt_cpu_init, esp_ipc_isr_port_init, esp_mprot_set_prot.
 *
 * Original function-byte SHA-256:
 * e16f2e66b7157bb30fb9a8e94b5a8ebbddea118d3484cfc48d84ad7e96c30251.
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
