/* Medius v3.6.2 device | xt_ints_off
 * Native entry: 0x403a6ff0. Function-byte SHA-256:
 * b5287bc6ea6fbef10d28fc3f13b4db268833c4786075db9deeeb074f012e6298
 * Reviewed source: v3.4.7 device/platform/interrupts.c, 0x4039a484.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x4039a484.
 *
 * Exchanges INTENABLE with zero, synchronizes, writes old_mask&~mask, synchronizes and returns
 * the old 32-bit mask. Its previous inferred 64-bit return/extra source argument were decompiler
 * register artifacts.
 *
 * Called by: esp_intr_disable, esp_intr_noniram_disable, esp_intr_disable_source, esp_restart_noos.
 *
 * Original function-byte SHA-256:
 * b5287bc6ea6fbef10d28fc3f13b4db268833c4786075db9deeeb074f012e6298.
 */

/* Reference: ESP-IDF v5.4.4 components/xtensa/xtensa_intr_asm.S. */

/*
 * mask: 32-bit CPU interrupt bits to disable.
 * Returns: Previous INTENABLE mask, before the exchange.
 * Requirements/effects: Local CPU register operation. Atomically exchanges INTENABLE with0 using
 *   XSR, executes RSYNC, writes the mask formed by clearing mask bits from the saved value, then
 *   executes RSYNC again. No peripheral acknowledgement, matrix routing or software virtual-
 *   priority mask is involved.
 */

uint xt_ints_off(uint mask)
{
  uint previous_mask = 0;
  /* XSR exchanges zero with INTENABLE in a single native operation. */
  __asm__ volatile ("xsr.intenable %0\n\trsync" : "+a"(previous_mask) : : "memory");
  uint new_mask = previous_mask & ~mask;
  __asm__ volatile ("wsr.intenable %0\n\trsync" : : "a"(new_mask) : "memory");
  return previous_mask;
}
