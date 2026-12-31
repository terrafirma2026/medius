/* Medius v3.6.2 device | esp_intr_enable_source
 * Native entry: 0x40376720. Function-byte SHA-256:
 * b546626720729e3020d265c0504b3decd233eb72140b851937596db2cd8bc5de
 * Reviewed source: v3.4.7 device/platform/interrupts.c, 0x40376b68.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x40376b68.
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
 * a8fe3583b3cec5776b340ef7528d40dd2b36967fa0164325988a7f41391a8c18.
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
