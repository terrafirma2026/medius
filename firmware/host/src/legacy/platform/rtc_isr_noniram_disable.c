/* Medius v3.6.2 host | rtc_isr_noniram_disable
 * Native entry: 0x40376820. Function-byte SHA-256:
 * 5c564f7deb306ac7ed14240a6424ef42b77932c7314eca5409393480bbba2573
 * Reviewed source: v3.4.7 host/platform/interrupts.c, 0x4037684c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4037684c.
 *
 * Acts only when cpu matches the CPU owning the RTC interrupt. Under the RTC peripheral atomic
 * guard, ORs the first INT_ENA read into the saved enable mask and writes a second INT_ENA read
 * AND the cache-safe mask. Repeated calls accumulate saved bits; this helper has no nesting check
 * or peripheral acknowledgement.
 *
 * Calls: periph_rcc_enter, periph_rcc_exit.
 *
 * Called by: esp_intr_noniram_disable.
 *
 * Original function-byte SHA-256:
 * 33b2926871bd4c7d233a7a1dc079cb00f6ee47dcb62b6f2983fbd74870cbaa43.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/rtc_module.c. */

/* Instruction-order recovery preserves the native register/memory accesses. */

/*
 * cpu: CPU being suspended; only the CPU owning rtc_isr_handle changes the RTC enable register.
 * Returns: Nothing; a non-owning CPU returns immediately.
 * Requirements/effects: ORs current enables into the saved mask, then applies the cache-safe mask
 *   under the peripheral guard. Repeated calls accumulate state without a nesting check.
 */

void rtc_isr_noniram_disable(uint cpu)
{
  uint initial_enables;
  uint current_enables;
  uint saved_enables;
  uint cache_safe_mask;

  if ((uint)RTC_INTERRUPT_STATE->owner_cpu != cpu) {
    return;
  }
  periph_rcc_enter();
  memw();
  initial_enables = RTC_INT_ENA;
  saved_enables = RTC_INTERRUPT_STATE->saved_enables;
  memw();
  current_enables = RTC_INT_ENA;
  cache_safe_mask = RTC_INTERRUPT_STATE->cache_safe_mask;
  RTC_INTERRUPT_STATE->saved_enables = saved_enables | initial_enables;
  memw();
  RTC_INT_ENA = current_enables & cache_safe_mask;
  periph_rcc_exit();
}
