/* Medius v3.6.2 device | systimer_hal_connect_alarm_counter
 * Native entry: 0x40394520. Function-byte SHA-256:
 * 73715616f0383c93aef1bccb3f76a591f4fc1449cd3d9857ca18d8fb2fe009eb
 * Reviewed source: v3.4.7 device/platform/systimer.c, 0x4038ae64.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 73715616f0383c93aef1bccb3f76a591f4fc1449cd3d9857ca18d8fb2fe009eb. */
/* Replace TARGET_CONF bit 31 with counter_id bit 0 and preserve all other
 * fields. Both IDs are unchecked; normal hardware IDs are alarms 0..2 and
 * counters 0/1. Requires initialized hal. No counter reset or alarm enable. */
void systimer_hal_connect_alarm_counter(SystimerHal *hal,unsigned int alarm_id,unsigned int counter_id)
{
  volatile unsigned int *registers = hal->dev;
  memw();
  unsigned int configuration = registers[SYSTIMER_WORD_ALARM_CONFIGURATION + alarm_id];
  memw();
  registers[SYSTIMER_WORD_ALARM_CONFIGURATION + alarm_id] = (configuration & 0x7fffffffU) | (counter_id << 31);
}
