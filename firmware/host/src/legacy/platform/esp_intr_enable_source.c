/* Medius v3.6.2 host | esp_intr_enable_source
 * Native entry: 0x403767b0. Function-byte SHA-256:
 * 910a4032ce92d535155a721ee5fdf0f0b761b31c8733b6d258528e7ff9a83cac
 * Reviewed source: v3.4.7 host/platform/interrupts.c, 0x403767b8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x403767b8.
 *
 * Enables the current CPU interrupt bit through xt_ints_on(1U << (number &31)). The API argument
 * is a CPU interrupt number, not an external peripheral matrix source; no range check is
 * performed.
 *
 * Calls: xt_ints_on.
 *
 * Called by: esp_cache_err_int_init, esp_int_wdt_cpu_init, esp_ipc_isr_port_init, esp_mprot_set_prot.
 *
 * Original function-byte SHA-256:
 * 184584daf88a21f8603a5a3748143e21e6190f2002fe74eb66df8da0ba436caf.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/intr_alloc.c. */

/*
 * interrupt_number: CPU interrupt number, not a peripheral matrix source; low5 bits are used.
 * Returns: Nothing; old INTENABLE returned by the lower helper is discarded.
 * Requirements/effects: Enables that bit on the current CPU. No number validation, matrix routing,
 *   descriptor update or peripheral acknowledgement.
 */

void esp_intr_enable_source(uint interrupt_number)

{
  xt_ints_on(1U << (interrupt_number & 0x1f));
  return;
}
