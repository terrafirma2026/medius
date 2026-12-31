/* Medius v3.6.2 device | esp_task_wdt_impl_timer_feed
 * Native entry: 0x420228b4. Function-byte SHA-256:
 * c0cdabe96195b9dee71deea877d03e8a8d10229e4aa01fae1bc77d71d95fab77
 * Reviewed source: v3.4.7 device/platform/watchdog.c, 0x42011140.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 480813410e95c788f85a213bc222abc9531eef7e02b9290469ba571ab8ab5ebe. */
/*
 * context: Opaque timer-group backend context. Its first member is the HAL; a non-NULL pointer
 *   must remain valid for all three ROM calls.
 * Returns: 0x103 for NULL; otherwise 0 after all three HAL calls return.
 * Requirements/effects: Checks context for NULL before any ROM operation. Passes the unchanged
 *   HAL-at-offset-zero pointer to wdt_hal_write_protect_disable, wdt_hal_feed and
 *   wdt_hal_write_protect_enable, in order. Does not enable the timer, acknowledge its interrupt,
 *   reconfigure a stage, validate a task subscription, or add a lock. HAL functions return void;
 *   this wrapper does not infer success from a hardware status read. Required synchronization and
 *   physical register effects belong to the caller and ROM HAL; no cleanup runs if a dependency
 *   does not return.
 */
int esp_task_wdt_impl_timer_feed(TaskWatchdogTimerContext context)
{
    if (context == NULL) {
        return 0x103;
    }

    WatchdogHalContext *hal = (WatchdogHalContext *)context;
    wdt_hal_write_protect_disable(hal);
    wdt_hal_feed(hal);
    wdt_hal_write_protect_enable(hal);
    return 0;
}
