/* Medius v3.6.2 host | esp_task_wdt_impl_timeout_triggered
 * Native entry: 0x42021618. Function-byte SHA-256:
 * 294b472fc70cafe83e12684fa7ed57b85c51dd040a8fdef7c5ea5eb679d55024
 * Reviewed source: v3.4.7 host/platform/watchdog.c, 0x420134b8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x420134b8.
 *
 * Handles the watchdog interrupt through the ROM feed-and-acknowledge operation.
 *
 * Calls: wdt_hal_write_protect_disable, wdt_hal_write_protect_enable, wdt_hal_handle_intr.
 *
 * Called by: task_wdt_isr.
 *
 * Original function-byte SHA-256:
 * 119723752a5db11d39c6d2044a6554e216a8e572403d9f9d2d90ab08d82febea.
 */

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
