/* Medius v3.6.2 device | rtc_isr_noniram_enable
 * Native entry: 0x403768e0. Function-byte SHA-256:
 * f99a5b5d8cb47b999f92d1b8652262996843717ea522e7e2bba6cbd375fbf36f
 * Reviewed source: v3.4.7 device/platform/interrupts.c, 0x40376c38.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x40376c38.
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
 * 18c7ef37ce6f1971c046b0735b70704b9f459d284b3e4958c2f6d574bf982c56.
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
