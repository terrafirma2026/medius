/* Medius v3.6.2 host | systimer_hal_get_counter_value
 * Native entry: 0x4038596c. Function-byte SHA-256:
 * 623ee3f9bcef78251dfaf637d5aca1b4cfa88d361c947ad707337c5826ba2085
 * Reviewed source: v3.4.7 host/platform/systimer.c, 0x40385be0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40385be0.
 *
 * Requests a counter snapshot, busy-waits for its value-valid bit, then reads low/high/low until
 * the low words agree. Returns the 52-bit hardware count as uint64; no timeout or counter-ID
 * bounds check. This is a coherent sample, not a microsecond conversion.
 *
 * Called by: SysTickIsrHandler, systimer_hal_counter_value_advance, esp_timer_get_time.
 *
 * Original function-byte SHA-256:
 * 2fc48034965739ebd825cb0e80cc2ac2b03dbd175bd1eaa046888955d6efb4d3.
 */

/* Requests a counter snapshot, busy-waits for its value-valid bit, then reads low/high/low until
   the low words agree. Returns the 52-bit hardware count as uint64; no timeout or counter-ID
   bounds check. This is a coherent sample, not a microsecond conversion. MMIO accesses
   retain their instruction order and MEMW barriers. The volatile register pointer preserves these accesses
   in this rendering. The local MEMW-aware decompiler now also retains HIGH inside the retry loop.
   Native instructions read HIGH at +0x33, then LOW at +0x3a and branch back to HIGH on mismatch. Reference:
   ESP-IDF v5.4.4 components/hal/systimer_hal.c and hal/esp32s3/include/hal/systimer_ll.h. */

/*
 * hal: Writable 12-byte SystimerHal context whose dev pointer addresses SYSTIMER registers.
 * counter_id: Hardware counter 0 or 1; unchecked here.
 * Returns: Coherent unsigned 52-bit hardware count, in ticks.
 * Requirements/effects: Requires initialized dev and valid counter ID. Busy-waits without timeout
 *   and repeats HIGH/LOW reads until consecutive LOW values agree; no lock.
 */

ulonglong systimer_hal_get_counter_value(SystimerHal *hal,uint counter_id)
{
  volatile uint *regs = hal->dev;
  memw();
  uint operation = regs[counter_id + 1];
  memw();
  regs[counter_id + 1] = operation | 0x40000000U; /* UNITn_OP.UPDATE */
  do {
    memw();
  } while ((regs[counter_id + 1] & 0x20000000U) == 0); /* VALUE_VALID */
  memw();
  uint low = regs[2 * counter_id + 17];
  uint high;
  uint previous_low;
  do {
    memw();
    high = regs[2 * counter_id + 16];
    previous_low = low;
    memw();
    low = regs[2 * counter_id + 17];
  } while (low != previous_low);
  /* HIGH is sampled on every retry, before its corresponding LOW read. */
  return ((ulonglong)(high & 0x000fffffU) << 32) | low;
}
