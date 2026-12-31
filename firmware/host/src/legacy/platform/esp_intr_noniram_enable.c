/* Medius v3.6.2 host | esp_intr_noniram_enable
 * Native entry: 0x4037676c. Function-byte SHA-256:
 * f8a1a87d72c742066e1fa9189fe5d8180b317fa014070af71ff73f7d4c495f2a
 * Reviewed source: v3.4.7 host/platform/interrupts.c, 0x40376774.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40376774.
 *
 * Under the allocator lock, aborts without a matching disable, clears the per-CPU disabled flag,
 * restores the saved non-IRAM CPU interrupt bits and invokes RTC non-IRAM restoration. This is a
 * paired mask restoration, not an unconditional enable of all interrupts.
 *
 * Calls: rtc_isr_noniram_enable, xt_ints_on, abort, vPortExitCritical, xPortEnterCriticalTimeout,
 * xPortInIsrContext.
 *
 * Called by: spi_flash_op_block_func, spi_flash_enable_interrupts_caches_and_other_cpu, esp_cache_unfreeze_caches_enable_interrupts.
 *
 * Original function-byte SHA-256:
 * 74bae91e85aad6e9e0eeda37d2797bad04455bf9e719992898d54cfb0c7b4bda.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/intr_alloc.c. */

/*
 * Returns: Nothing; missing matching disable aborts.
 * Requirements/effects: Under the allocator lock clears this CPU disabled flag, restores its saved
 *   non-IRAM interrupt mask and invokes RTC restoration. Does not enable arbitrary interrupts that
 *   were disabled before the paired mask operation.
 */

void esp_intr_noniram_enable(void)

{
  uint current_core;
  uint mask;

  xPortInIsrContext();
  xPortEnterCriticalTimeout(INTERRUPT_ALLOCATOR_LOCK,0xffffffff);
  current_core = xtensa_read_prid();
  current_core = current_core >> 0xd & 1;
  unsigned char already_disabled = INTERRUPT_ALLOCATOR_STATE->non_iram_disabled[current_core];
  mask = INTERRUPT_ALLOCATOR_STATE->saved_non_iram_enabled[current_core];
  if (already_disabled == 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  INTERRUPT_ALLOCATOR_STATE->non_iram_disabled[current_core] = '\0';
  xt_ints_on(mask);
  rtc_isr_noniram_enable(current_core);
  xPortInIsrContext();
  vPortExitCritical(INTERRUPT_ALLOCATOR_LOCK);
  return;
}
