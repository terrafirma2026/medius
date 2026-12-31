/* Medius v3.6.2 host | esp_intr_noniram_disable
 * Native entry: 0x40376718. Function-byte SHA-256:
 * f7f4e6b9209f41bc95d27291e14a341472bbc210cf309762df97c2e24d8e51e3
 * Reviewed source: v3.4.7 host/platform/interrupts.c, 0x40376720.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40376720.
 *
 * Under the allocator lock, rejects nested disable with abort, marks this CPU cache-disabled
 * state, masks its registered non-IRAM interrupt bits, invokes RTC non-IRAM masking, and saves
 * only bits that were previously enabled. It preserves IRAM-designated CPU interrupts; that
 * designation is not a transitive audit of handler data/callees.
 *
 * Calls: rtc_isr_noniram_disable, xt_ints_off, abort, vPortExitCritical, xPortEnterCriticalTimeout,
 * xPortInIsrContext.
 *
 * Called by: spi_flash_op_block_func, spi_flash_disable_interrupts_caches_and_other_cpu, esp_cache_freeze_caches_disable_interrupts.
 *
 * Original function-byte SHA-256:
 * 4feff97f24bea92b4d4a333638c880e074228204e7e8834d827a036937321be7.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/intr_alloc.c. */

/*
 * Returns: Nothing; nested disable aborts.
 * Requirements/effects: For this PRID-selected CPU, holds the allocator lock, marks non-IRAM
 *   interrupts disabled, snapshots INTENABLE, masks registered non-IRAM CPU bits, invokes RTC
 *   masking and saves only formerly enabled bits. Must be paired with enable on the same CPU. IRAM
 *   designation does not verify every handler callee or data address.
 */

void esp_intr_noniram_disable(void)

{
  uint previous_intenable;
  uint current_core;
  uint mask;

  xPortInIsrContext();
  xPortEnterCriticalTimeout(INTERRUPT_ALLOCATOR_LOCK,0xffffffff);
  current_core = xtensa_read_prid();
  current_core = current_core >> 0xd & 1;
  unsigned char already_disabled = INTERRUPT_ALLOCATOR_STATE->non_iram_disabled[current_core];
  mask = INTERRUPT_ALLOCATOR_STATE->non_iram_mask[current_core];
  if (already_disabled != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  INTERRUPT_ALLOCATOR_STATE->non_iram_disabled[current_core] = '\x01';
  previous_intenable = xtensa_read_intenable();
  xt_ints_off(mask);
  rtc_isr_noniram_disable(current_core);
  INTERRUPT_ALLOCATOR_STATE->saved_non_iram_enabled[current_core] = mask & previous_intenable;
  xPortInIsrContext();
  vPortExitCritical(INTERRUPT_ALLOCATOR_LOCK);
  return;
}
