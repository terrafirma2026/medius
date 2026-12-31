/* Medius v3.6.2 host | spi_flash_os_yield
 * Native entry: 0x403956dc. Function-byte SHA-256:
 * 2c1a84f7217c331aa51046fb04347b25b0c3877ff668afc329082f4dcabe6298
 * Reviewed source: v3.4.7 host/drivers/flash.c, 0x4037d150.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4037d150.
 *
 * Requests vTaskDelay(1) only when scheduler state is RUNNING (2), then records low 32 system
 * microseconds as acquired_since_us and returns 0. The output-status pointer is unused. One tick
 * is a scheduling request, not a guaranteed wall-clock delay; timestamp reset also occurs when no
 * delay was requested.
 *
 * Calls: esp_system_get_time, vTaskDelay, xTaskGetSchedulerState.
 *
 * Original function-byte SHA-256:
 * 04a4a8de7df62824e6507d5110dbba91d081ddacf5abe4e0d43494a83640ea7c.
 */

/* Reference: ESP-IDF v5.4.4 components/spi_flash/spi_flash_os_func_app.c. */

/*
 * flash_context: Writable16-byte flash-OS context receiving the low32 acquired_since_us timestamp.
 * unused_status_out: Unused status-output pointer; not dereferenced, including when NULL.
 * Returns: 0.
 * Requirements/effects: Delays one tick only in RUNNING scheduler state2, then updates the
 *   timestamp even if no delay occurred. A tick delay is a scheduling request, not a wall-clock
 *   guarantee.
 */

int spi_flash_os_yield(FlashOsContext *flash_context,unsigned int *unused_status_out)
{
    (void)unused_status_out;
    int scheduler_state = xTaskGetSchedulerState();
    if (scheduler_state == 2)
        vTaskDelay(1);
    unsigned int now_us_low = (unsigned int)esp_system_get_time();
    ((volatile FlashOsContext *)flash_context)->acquired_since_us = now_us_low;
    return 0;
}
