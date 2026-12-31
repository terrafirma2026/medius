/* Medius v3.6.2 host | esp_crosscore_int_send
 * Native entry: 0x40381978. Function-byte SHA-256:
 * 77e9d14df82ac37cfc16b40822a10664de7c95066d4afde9bc41bc564e875986
 * Reviewed source: v3.4.7 host/platform/interrupts.c, 0x4037d30c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4037d30c.
 *
 * ORs a reason mask under the cross-core spinlock and triggers the selected CPU interrupt.
 *
 * Calls: __assert_func, vPortExitCritical, xPortEnterCriticalTimeout.
 *
 * Called by: esp_crosscore_int_send_yield, esp_crosscore_int_send_print_backtrace, esp_crosscore_int_send_twdt_abort.
 *
 * Original function-byte SHA-256:
 * 63842ccc2a590f5f8511fa715be452af6f8952787988d418c1f37ab5f8518e64.
 */

/* ORs a reason mask under the cross-core spinlock and triggers the selected CPU interrupt.
   SDK match: ESP-IDF v5.4.4 components/esp_system/crosscore_int.c.
   Recovered types/control flow retain the original function bytes and non-returning assertion paths. */

/*
 * core_id: Target CPU0 or CPU1. The compiled signed check rejects values greater than1 but does
 *   not separately reject negatives.
 * reason_mask: Reason bits ORed into the target CPU pending-reason word under the shared spinlock.
 * Returns: Nothing; triggers the selected CPU software-interrupt register after releasing the
 *   lock.
 * Requirements/effects: Caller supplies a valid nonnegative CPU ID and initialized shared
 *   reason/lock state. Does not wait for acknowledgement or clear existing reason bits.
 */

void esp_crosscore_int_send(int core_id,uint reason_mask)

{
  if (1 < core_id) {
                    /* WARNING: Subroutine does not return */
    __assert_func((char *)0x0,0,(char *)0x0,(char *)0x0);
  }
  xPortEnterCriticalTimeout(CROSSCORE_REASON_LOCK,0xffffffff);
  /* Native ADDX4 wraps the signed CPU word; the assertion has no lower bound. */
  volatile CrosscoreReasonMask *reason = (volatile CrosscoreReasonMask *)(
      (uintptr_t)CROSSCORE_REASONS + (unsigned int)core_id * sizeof(CrosscoreReasonMask));
  memw();
  unsigned int pending_reasons = *reason;
  pending_reasons |= reason_mask;
  memw();
  *reason = pending_reasons;
  vPortExitCritical(CROSSCORE_REASON_LOCK);
  if (core_id == 0) {
    memw();
    CPU_INTERRUPT_FROM_CPU[0] = 1;
  }
  else {
    memw();
    CPU_INTERRUPT_FROM_CPU[1] = 1;
  }
  return;
}
