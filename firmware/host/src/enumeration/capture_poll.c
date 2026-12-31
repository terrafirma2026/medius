#include "capture_process.h"

/* Native entry: 0x4200f6d4. SHA-256
 * e98b8616ffc3cd839f0fe058d92f05939c9831ae32d628f19f7401f3a0a560f7.
 * Poll the fixed SETUP packet until at least two trace entries are present.
 * Status 1 retries without a task delay; other unsuccessful polls delay one
 * tick. The output is written only on success. */
int sub_4200f6d4(void *elapsed_ms)
{
    int64_t started = esp_timer_get_time();
    for (;;) {
        uint64_t now = (uint64_t)esp_timer_get_time();
        if ((int64_t)(now - (uint64_t)started) >= 1500000)
            return 0;

        now = (uint64_t)esp_timer_get_time();
        uint32_t previous_low = *(volatile uint32_t *)0x3fcc3730u;
        uint32_t previous_high = *(volatile uint32_t *)0x3fcc3734u;
        uint64_t last_yield = ((uint64_t)previous_high << 32) | previous_low;
        if ((int64_t)(now - last_yield) > 19999) {
            vTaskDelay(1);
            last_yield = (uint64_t)esp_timer_get_time();
            *(volatile uint32_t *)0x3fcc3730u = (uint32_t)last_yield;
            *(volatile uint32_t *)0x3fcc3734u = (uint32_t)(last_yield >> 32);
        }

        int status = sub_4200f44c(NULL, 0, (const uint8_t *)0x3c046d40u);
        if (status == 0) {
            memw();
            if (*(volatile uint8_t *)0x3fcc37ddu >= 2) {
                int64_t elapsed = esp_timer_get_time() - started;
                *(uint32_t *)elapsed_ms = (uint32_t)(elapsed / 1000);
                return 1;
            }
        }
        if (status != 1)
            vTaskDelay(1);
    }
}
