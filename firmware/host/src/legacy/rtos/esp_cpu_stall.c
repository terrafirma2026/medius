/* Medius v3.6.2 host | esp_cpu_stall
 * Native entry: 0x40385ca8. Function-byte SHA-256:
 * 2254ad8c346a46f859924b3b84d6339946b3accb1803088906e41e0915d81c0e
 * Reviewed source: v3.4.7 host/rtos/ipc.c, 0x4037f974.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4037f974.
 *
 * Asserts CPU0/1, clears and writes the two split RTC stall fields to the encoded0x86 pattern for
 * the chosen CPU. Writes OPTIONS0 then SW_CPU_STALL using separate read/modify/write cycles. It
 * does not independently reject the current CPU or wait for a stall acknowledgement.
 *
 * Calls: __assert_func.
 *
 * Called by: rtc_brownout_isr_handler, panic_dispatch_frame, esp_restart_noos.
 *
 * Original function-byte SHA-256:
 * 42f135ff5ecf3b650006f6edd659e2cd6a6441d4b746c8e52d3d9017ecf7785c.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/cpu.c and
   components/hal/esp32s3/include/hal/cpu_utility_ll.h. */

/*
 * cpu: CPU0 or CPU1; any other value asserts.
 * Returns: Nothing.
 * Requirements/effects: Writes split RTC stall fields to the encoded0x86 pattern with separate RMW
 *   operations. Does not reject the current CPU or wait for acknowledgement; caller must choose
 *   the intended target.
 */

void esp_cpu_stall(int cpu)
{
  if ((uint)cpu > 1U) __assert_func(0,0,0,0);
  uint options_clear_mask = cpu == 0 ? 0xfffffff3U : 0xfffffffcU;
  uint options_pattern = cpu == 0 ? 8U : 2U;
  uint stall_clear_mask = cpu == 0 ? 0x03ffffffU : 0xfc0fffffU;
  uint stall_pattern = cpu == 0 ? 0x84000000U : 0x02100000U;

  memw();
  uint value = RTC_OPTIONS0_REGISTER;
  memw();
  RTC_OPTIONS0_REGISTER = value & options_clear_mask;
  memw();
  value = RTC_OPTIONS0_REGISTER;
  memw();
  RTC_OPTIONS0_REGISTER = value | options_pattern;
  memw();
  value = RTC_CPU_STALL_REGISTER;
  memw();
  RTC_CPU_STALL_REGISTER = value & stall_clear_mask;
  memw();
  value = RTC_CPU_STALL_REGISTER;
  memw();
  RTC_CPU_STALL_REGISTER = value | stall_pattern;
}
