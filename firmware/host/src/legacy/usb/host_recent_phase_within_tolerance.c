/* Medius v3.6.2 host | host_recent_phase_within_tolerance
 * Native entry: 0x403918e0. Function-byte SHA-256:
 * 02b917ce2f6e87d6305e9683daa636d4c79709ad99057bc93d776c089bb7f1aa
 * Reviewed source: v3.4.7 host/usb/frame_timing.c, 0x4038947c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4038947c.
 *
 * Checks the age and magnitude of a cached frame-phase sample.
 *
 * Calls: esp_timer_get_time, vPortExitCritical, xPortEnterCriticalTimeout, xPortInIsrContext.
 *
 * Called by: host_phase_gate_open.
 *
 * Original function-byte SHA-256:
 * 365535cfab051e7a0894b4a2b3996f4e0fa3806d53d92c30c59c99636c7b9aa7.
 */

/*
 * Returns: 1 precisely when the cached timestamp is nonzero, signed wrapped age is less than
 *   200000 us and phase error is within inclusive [-49999,49999] ns; otherwise 0.
 * Requirements/effects: Queries ISR context, requests mux 0x3fc9de00 indefinitely and ignores
 *   entry status. Reads error-low, timestamp-low, timestamp-high, error-high in that native order,
 *   then queries context and unlocks. No extra MEMW is inserted in these four reads. Zero
 *   timestamp returns without a timer call; otherwise samples current time after unlock. Age
 *   subtraction wraps to 64 bits before signed comparison. Negative ages are admitted because
 *   there is no lower-bound test. This is a software validity heuristic, not a physical
 *   synchronization or freshness guarantee.
 */

int host_recent_phase_within_tolerance(void)
{
    xPortInIsrContext();
    xPortEnterCriticalTimeout(&HOST_PHASE_LOCK,-1);
    /* These four native word reads have this order, without extra MEMWs. */
    uint error_low = HOST_PHASE_ERROR_NS->low;
    uint sample_low = HOST_PHASE_SAMPLE_US->low;
    uint sample_high = HOST_PHASE_SAMPLE_US->high;
    uint error_high = HOST_PHASE_ERROR_NS->high;
    xPortInIsrContext();
    vPortExitCritical(&HOST_PHASE_LOCK);

    ulonglong sample_bits = ((ulonglong)sample_high << 32) | sample_low;
    if (sample_bits == 0)
        return 0;
    longlong now_us = esp_timer_get_time();
    longlong age_us = (longlong)((ulonglong)now_us - sample_bits);
    longlong error_ns = (longlong)(((ulonglong)error_high << 32) | error_low);
    /* Native code admits a negative age; there is no lower-bound test. */
    return age_us < 200000LL && error_ns >= -49999LL && error_ns <= 49999LL;
}
