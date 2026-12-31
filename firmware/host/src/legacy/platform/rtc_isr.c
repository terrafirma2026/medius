/* Medius v3.6.2 host | rtc_isr
 * Native entry: 0x403767d0. Function-byte SHA-256:
 * 9052f72e2c9b62490142c6d4974cfd4489042fe844093566e44742be2d321e04
 * Reviewed source: v3.4.7 host/platform/interrupts.c, 0x403767fc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x403767fc.
 *
 * Snapshots masked RTC status once, walks the 20-byte callback list under its spinlock, and
 * releases/reacquires that lock around each matching callback. Writes the original snapshot to
 * RTC INT_CLR after the walk, including unclaimed bits. This dispatcher does not reread status
 * between callbacks.
 *
 * Calls: vPortExitCritical, xPortEnterCriticalTimeout.
 *
 * Callback: each matching node supplies handler(handler_arg).
 *
 * Original function-byte SHA-256:
 * 0f4f016309cfde4ec51caaf45eb23866dd4da4b316a4687f6182beddb30b694f.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/rtc_module.c. */

/*
 * unused_argument: Unused interrupt-registration context; this dispatcher reads the global
 *   callback list.
 * Returns: Nothing; acknowledges the original status snapshot after dispatch.
 * Requirements/effects: Runs in interrupt context. The list and callbacks must remain valid while
 *   the lock is released around each callback; no timeout or status resampling is added.
 */

void rtc_isr(void *unused_argument)
{
    (void)unused_argument;
    memw();
    unsigned int status = RTC_INT_ST;
    xPortEnterCriticalTimeout(&RTC_INTERRUPT_STATE->lock,0xffffffffU);
    volatile RtcIsrHandler *node = RTC_INTERRUPT_STATE->handlers;
    while (node != NULL) {
        unsigned int mask = node->mask;
        if ((status & mask) != 0) {
            vPortExitCritical(&RTC_INTERRUPT_STATE->lock);
            void *handler_argument = node->handler_arg;
            InterruptHandler handler = node->handler;
            handler(handler_argument);
            xPortEnterCriticalTimeout(&RTC_INTERRUPT_STATE->lock,0xffffffffU);
        }
        node = node->next;
    }
    vPortExitCritical(&RTC_INTERRUPT_STATE->lock);
    memw();
    RTC_INT_CLR = status;
}
