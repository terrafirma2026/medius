/* Medius v3.6.2 host | esp_cpu_unstall
 * Native entry: 0x40385d14. Function-byte SHA-256:
 * 09d7ac985d855dea2d61a4491f150be04e753c6ba98d36d96463c65e71d7d49d
 * Reviewed source: v3.4.7 host/rtos/ipc.c, 0x4037f9e0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4037f9e0.
 *
 * Asserts CPU0/1 and clears both split RTC stall fields for that CPU. Preserves separate OPTIONS0
 * and SW_CPU_STALL read/modify/write operations; does not reset CPU state or wait for an
 * acknowledgement.
 *
 * Calls: __assert_func.
 *
 * Called by: esp_restart_noos, firmware_entry.
 *
 * Original function-byte SHA-256:
 * c4ff3af9072cb76825b57d2a8462bef18014c40021f3205f924818d8f3d136e9.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/cpu.c and
   components/hal/esp32s3/include/hal/cpu_utility_ll.h. */

/*
 * cpu: CPU0 or CPU1; any other value asserts.
 * Returns: Nothing.
 * Requirements/effects: Clears both split RTC stall fields while preserving the other register
 *   bits. Does not reset the CPU or wait for acknowledgement.
 */

void esp_cpu_unstall(int cpu)
{
  if ((uint)cpu > 1U) __assert_func(0,0,0,0);
  memw();
  uint value = RTC_OPTIONS0_REGISTER;
  uint options_clear_mask = cpu == 0 ? 0xfffffff3U : 0xfffffffcU;
  uint stall_clear_mask = cpu == 0 ? 0x03ffffffU : 0xfc0fffffU;
  memw();
  RTC_OPTIONS0_REGISTER = value & options_clear_mask;
  memw();
  value = RTC_CPU_STALL_REGISTER;
  memw();
  RTC_CPU_STALL_REGISTER = value & stall_clear_mask;
}
