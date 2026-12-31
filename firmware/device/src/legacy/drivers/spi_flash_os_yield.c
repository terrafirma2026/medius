/* Medius v3.6.2 device | spi_flash_os_yield
 * Native entry: 0x403a1204. Function-byte SHA-256:
 * 1c9bd21c45dd95b14c7c3823f36f4ed9ccd6f09f5103bfcac2c502e0c42e45e1
 * Reviewed source: v3.4.7 device/drivers/flash.c, 0x4037e9e8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x4037e9e8.
 *
 * Requests vTaskDelay(1) only when scheduler state is RUNNING (2), then records low 32 system
 * microseconds as acquired_since_us and returns 0. The output-status pointer is unused. One tick
 * is a scheduling request, not a guaranteed wall-clock delay; timestamp reset also occurs when no
 * delay was requested.
 *
 * Calls: esp_system_get_time, vTaskDelay, xTaskGetSchedulerState.
 *
 * Original function-byte SHA-256:
 * 2715340fdfdca645f52bf5a7e650d2c6cb0ec7d826b2f7380bb271a6a81a402c.
 */

/* Reference: ESP-IDF v5.4.4 components/spi_flash/spi_flash_os_func_app.c. */

/*
 * context: Writable16-byte flash-OS context receiving the low32 acquired_since_us timestamp.
 * unused_status: Unused status-output pointer; not dereferenced, including when NULL.
 * Returns: 0.
 * Requirements/effects: Delays one tick only in RUNNING scheduler state2, then updates the
 *   timestamp even if no delay occurred. A tick delay is a scheduling request, not a wall-clock
 *   guarantee.
 */

int spi_flash_os_yield(FlashOsContext *context,uint *unused_status)

{
  int scheduler_state;
  longlong time_us;

  scheduler_state = xTaskGetSchedulerState();
  if (scheduler_state == 2) {
    vTaskDelay(1);
  }
  time_us = esp_system_get_time();
  context->acquired_since_us = (uint)time_us;
  return 0;
}
