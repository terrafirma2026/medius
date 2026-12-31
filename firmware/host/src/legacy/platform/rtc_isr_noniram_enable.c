/* Medius v3.6.2 host | rtc_isr_noniram_enable
 * Native entry: 0x4037685c. Function-byte SHA-256:
 * bacc57dd496464a77e42cc29454bb169bdf77887b29bb78b4259d57a8d36e94d
 * Reviewed source: v3.4.7 host/platform/interrupts.c, 0x40376888.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40376888.
 *
 * On the owning CPU only, enters the peripheral atomic guard, overwrites RTC INT_ENA with the
 * saved mask and then clears that saved mask. It restores the saved full enable state rather than
 * ORing current enables, and neither validates pairing nor acknowledges pending status.
 *
 * Calls: periph_rcc_enter, periph_rcc_exit.
 *
 * Called by: esp_intr_noniram_enable.
 *
 * Original function-byte SHA-256:
 * b1c93caa1061d4e92fff2afe31d299ffe3b898a29e81eb0b3ef39bd94825639a.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/rtc_module.c. */

/* Instruction-order recovery preserves the native register/memory accesses. */

/*
 * cpu: CPU being resumed; only the RTC interrupt owner restores its enable register.
 * Returns: Nothing; a non-owning CPU returns immediately.
 * Requirements/effects: Overwrites enables with the saved mask and clears that saved mask under
 *   the peripheral guard. The caller must pair suspension/resumption; current enables are not ORed
 *   into the restore.
 */

void rtc_isr_noniram_enable(uint cpu)
{
  uint saved_enables;

  if ((uint)RTC_INTERRUPT_STATE->owner_cpu != cpu) {
    return;
  }
  periph_rcc_enter();
  saved_enables = RTC_INTERRUPT_STATE->saved_enables;
  memw();
  RTC_INT_ENA = saved_enables;
  RTC_INTERRUPT_STATE->saved_enables = 0;
  periph_rcc_exit();
}
