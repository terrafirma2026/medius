/* Medius v3.6.2 device | esp_task_wdt_impl_timeout_triggered
 * Native entry: 0x420228dc. Function-byte SHA-256:
 * 5f02c3900ad1a11310d9fb6cdcaaccee418c43fad4675b6b1ab4ae229ae69d2f
 * Reviewed source: v3.4.7 device/platform/watchdog.c, 0x42011168.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * b5010bbdefa95da1fb869572efe35c7370094e246d720fd3d6061543c77c109a. */
/*
 * context: Opaque timer-group backend context; NULL is a no-op. A non-NULL pointer must identify
 *   live HAL storage at offset zero.
 * Returns: No value.
 * Requirements/effects: For a non-NULL context, calls ROM wdt_hal_write_protect_disable,
 *   wdt_hal_handle_intr and wdt_hal_write_protect_enable with the unchanged context pointer. The
 *   middle ROM operation feeds the watchdog and acknowledges its interrupt, as identified by the
 *   pinned timer-group implementation and ROM map. This wrapper supplies no stage reconfiguration,
 *   task inspection, application callback, extra lock or error status. Earlier ROM effects remain
 *   if a later operation does not return. Actual hardware access and required synchronization are
 *   delegated to ROM and the caller.
 */
void esp_task_wdt_impl_timeout_triggered(TaskWatchdogTimerContext context)
{
    if (context != NULL) {
        WatchdogHalContext *hal = (WatchdogHalContext *)context;
        wdt_hal_write_protect_disable(hal);
        /* ROM feeds the watchdog and acknowledges its interrupt. */
        wdt_hal_handle_intr(hal);
        wdt_hal_write_protect_enable(hal);
    }
}
