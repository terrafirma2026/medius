/* Medius v3.6.2 device | xt_ints_on
 * Native entry: 0x403a6fd8. Function-byte SHA-256:
 * bcccc147325dd13e6344c73af64329090a11c380a898efef542cb4d7f1d6a8f4
 * Reviewed source: v3.4.7 device/platform/interrupts.c, 0x4039a46c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x4039a46c.
 *
 * Exchanges INTENABLE with zero, synchronizes, writes old_mask|mask, synchronizes and returns the
 * old 32-bit mask. Local CPU operation; no software virtual-priority mask is compiled into this
 * build.
 *
 * Called by: esp_intr_enable, esp_intr_noniram_enable, esp_intr_enable_source, esp_intr_alloc_intrstatus.
 *
 * Original function-byte SHA-256:
 * bcccc147325dd13e6344c73af64329090a11c380a898efef542cb4d7f1d6a8f4.
 */

/* Reference: ESP-IDF v5.4.4 components/xtensa/xtensa_intr_asm.S. */

/*
 * mask: 32-bit CPU interrupt bits to enable.
 * Returns: Previous INTENABLE mask, before the exchange.
 * Requirements/effects: Local CPU register operation. Atomically exchanges INTENABLE with0 using
 *   XSR, executes RSYNC, writes the mask formed by ORing mask into the saved value, then executes
 *   RSYNC again. No peripheral acknowledgement, matrix routing or software virtual-priority mask
 *   is involved.
 */

uint xt_ints_on(uint mask)
{
  uint previous_mask = 0;
  /* XSR exchanges zero with INTENABLE in a single native operation. */
  __asm__ volatile ("xsr.intenable %0\n\trsync" : "+a"(previous_mask) : : "memory");
  uint new_mask = previous_mask | mask;
  __asm__ volatile ("wsr.intenable %0\n\trsync" : : "a"(new_mask) : "memory");
  return previous_mask;
}
