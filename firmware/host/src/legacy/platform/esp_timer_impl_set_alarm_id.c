/* Medius v3.6.2 host | esp_timer_impl_set_alarm_id
 * Native entry: 0x40377028. Function-byte SHA-256:
 * 19b8d4fbe8cf55b7a5592d40f40a998bd4f567309850b60304aef2f6218b9668
 * Reviewed source: v3.4.7 host/platform/timers.c, 0x40376dc0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40376dc0.
 *
 * Stores one of two dispatch deadlines and programs SYSTIMER alarm 2 to the earlier deadline under the time-update lock. Asserts for an alarm_id above 1; the timestamps use microseconds.
 *
 * Calls: systimer_hal_set_alarm_target, __assert_func, vPortExitCritical, xPortEnterCriticalTimeout,
 * xPortInIsrContext.
 *
 * Called by: timer_insert, timer_remove, esp_timer_task.
 *
 * Original function-byte SHA-256:
 * 6da5d9ca6fc768c3366f9ead50d210b0ec7ea61a1ab0554c1ca95fe73431b81c.
 */

/* Stores one of two dispatch deadlines and programs SYSTIMER alarm 2 to the earlier deadline under the time-update lock. Asserts for an alarm_id above 1; the timestamps use microseconds.
   SDK match: ESP-IDF v5.4.4 components/esp_timer/src/esp_timer_impl_systimer.c. */

/*
 * timestamp: Absolute microsecond deadline; UINT64_MAX represents no scheduled deadline.
 * alarm_id: Dispatch-class index0 or1; larger indices assert.
 * Returns: Nothing.
 * Requirements/effects: Stores the dispatch deadline under the time-update lock and programs
 *   shared hardware SYSTIMER comparator2 with the earlier of the two values. Does not dedicate a
 *   hardware comparator to each software timer or wait for callback completion.
 */

void esp_timer_impl_set_alarm_id(ulonglong timestamp,uint alarm_id)

{
  if (alarm_id > 1) __assert_func(0,0,0,0);
  (void)xPortInIsrContext();
  (void)xPortEnterCriticalTimeout(ESP_TIMER_DEADLINE_LOCK,-1);
  ESP_TIMER_DEADLINES[alarm_id].low = (uint)timestamp;
  ESP_TIMER_DEADLINES[alarm_id].high = (uint)(timestamp >> 32);
  uint task_high = ESP_TIMER_DEADLINES[0].high;
  uint interrupt_high = ESP_TIMER_DEADLINES[1].high;
  uint task_low = ESP_TIMER_DEADLINES[0].low;
  uint interrupt_low = ESP_TIMER_DEADLINES[1].low;
  bool task_is_earlier = task_high < interrupt_high ||
      (task_high == interrupt_high && task_low < interrupt_low);
  uint earliest_low = task_is_earlier ? task_low : interrupt_low;
  uint earliest_high = task_is_earlier ? task_high : interrupt_high;
  systimer_hal_set_alarm_target(CLOCK_HAL,2,((ulonglong)earliest_high << 32) | earliest_low);
  (void)xPortInIsrContext();
  vPortExitCritical(ESP_TIMER_DEADLINE_LOCK);
}
