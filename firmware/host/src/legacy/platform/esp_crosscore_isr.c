/* Medius v3.6.2 host | esp_crosscore_isr
 * Native entry: 0x4038191c. Function-byte SHA-256:
 * f0fbcd3c4c19829b6c4a7a9b2148ffbad89f59e46cd940dff1a5d418086d93a7
 * Reviewed source: v3.4.7 host/platform/interrupts.c, 0x4037d2b0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4037d2b0.
 *
 * Acknowledges a cross-core interrupt, consumes its saved reason mask, and dispatches enabled actions.
 *
 * Calls: esp_backtrace_print, _frxt_setup_switch, task_wdt_timeout_abort, vPortExitCritical, xPortEnterCriticalTimeout.
 *
 * Original function-byte SHA-256:
 * 17cad56c6c30a13ddba7092a071bd54dd3c0ed4b808bcefb095862d3e67e1f6a.
 */

/*
 * reason_word: Borrowed writable, aligned 32-bit reason-mask address passed by interrupt
 *   allocation. No NULL or association check is performed.
 * Returns: No value. A delegated timeout-abort helper may transfer control without returning.
 * Requirements/effects: Snapshots PRID bit 13 and clears that core's interrupt register at
 *   0x600c0030+4*core before entering the shared reason mux with timeout 0xffffffff cycles; the
 *   entry result is ignored. Reads the caller-supplied reason word once, clears it, then exits the
 *   same mux. Dispatches the saved value in order: bit0 requests the FreeRTOS switch, bit2 calls
 *   esp_backtrace_print(100) and ignores its status, bit4 calls task_wdt_timeout_abort(false).
 *   Frequency-switch bit1, GDB bit3 and other bits cause no C action in this build, but are
 *   consumed by the clear. Later changes to the reason word do not alter this dispatch. PRID
 *   selects the interrupt acknowledgement independently of the passed pointer. This body does not
 *   supply its own bounds, lifetime or concurrency guarantee.
 */

void esp_crosscore_isr(void *reason_word)
{
    PortMuxWords *reason_lock = CROSSCORE_REASON_LOCK;
    volatile CrosscoreReasonMask *reason = reason_word;
    uint core = (xtensa_read_prid() >> 13) & 1U;
    /* Acknowledge this CPU's interrupt before taking the shared reason mux. */
    memw();
    CPU_INTERRUPT_FROM_CPU[core] = 0;

    (void)xPortEnterCriticalTimeout(reason_lock, -1);
    memw();
    CrosscoreReasonMask pending = *reason;
    memw();
    *reason = 0;
    vPortExitCritical(reason_lock);

    /* Dispatch the saved snapshot; later writers cannot change this dispatch. */
    if ((pending & 1U) != 0)
        _frxt_setup_switch();
    if ((pending & 4U) != 0)
        (void)esp_backtrace_print(100);
    if ((pending & 16U) != 0)
        task_wdt_timeout_abort(false);
}
