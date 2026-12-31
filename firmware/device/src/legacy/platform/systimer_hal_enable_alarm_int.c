/* Medius v3.6.2 device | systimer_hal_enable_alarm_int
 * Native entry: 0x403944dc. Function-byte SHA-256:
 * 97dbe3523ebae612aed27f917fc403f4da9d2777a2627987325e006c136f6441
 * Reviewed source: v3.4.7 device/platform/systimer.c, 0x4038ae20.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 97dbe3523ebae612aed27f917fc403f4da9d2777a2627987325e006c136f6441. */
/* Set the masked alarm bit in INT_ENA with a fresh MMIO read/modify/write.
 * hal must be initialized; alarm_id is unchecked and the native shift uses
 * its low five bits. Pending status, comparator enable and ISR registration
 * are untouched. Caller supplies synchronization with competing writers. */
void systimer_hal_enable_alarm_int(SystimerHal *hal,unsigned int alarm_id)
{
  volatile unsigned int *registers = hal->dev;
  memw();
  unsigned int enabled = registers[SYSTIMER_WORD_INTERRUPT_ENABLE]; /* INT_ENA, byte offset 0x64 */
  memw();
  registers[SYSTIMER_WORD_INTERRUPT_ENABLE] = enabled | (1U << (alarm_id & 31U));
}
