/* Medius v3.6.2 device | esp_task_wdt_impl_timer_restart
 * Native entry: 0x420228fc. Function-byte SHA-256:
 * d06ad6cc64e8457b612da00c6201600b9235a3585a6983bc423674316b2f7a96
 * Reviewed source: v3.4.7 device/platform/watchdog.c, 0x42011188.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * eaee52d6d900b5f8c06e17cfbc96df181b516aa861266140f893382512320bbd. */
/*
 * context: Opaque task-watchdog timer-group backend context. Its first member is the 8-byte
 *   WatchdogHalContext; a non-NULL context must remain valid across all four ROM calls.
 * Returns: 0x103 for NULL; otherwise 0 after all four HAL calls return.
 * Requirements/effects: Rejects NULL before any HAL call. Passes the unchanged context pointer, at
 *   HAL offset 0 in the 12-byte hardware context, to ROM wdt_hal_write_protect_disable,
 *   wdt_hal_enable, wdt_hal_feed and wdt_hal_write_protect_enable, in that order. Does not
 *   dereference the context or inspect a HAL return value in this wrapper. Adds no lock, timeout,
 *   interrupt acknowledge, stage reconfiguration, or cleanup if a delegated operation does not
 *   return. Register access, actual counter behavior and required synchronization belong to the
 *   ROM HAL and caller.
 */
int esp_task_wdt_impl_timer_restart(TaskWatchdogTimerContext context)
{
    if (context == NULL) {
        return 0x103;
    }

    /* The HAL is the first member of this backend's timer-group context. */
    WatchdogHalContext *hal = (WatchdogHalContext *)context;
    wdt_hal_write_protect_disable(hal);
    wdt_hal_enable(hal);
    wdt_hal_feed(hal);
    wdt_hal_write_protect_enable(hal);
    return 0;
}
