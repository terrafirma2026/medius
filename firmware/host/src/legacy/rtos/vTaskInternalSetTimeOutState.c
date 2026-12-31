/* Medius v3.6.2 host | vTaskInternalSetTimeOutState
 * Native entry: 0x40389404. Function-byte SHA-256:
 * 99e32276215d21f11eee418f19640dc9cf36f0140269ee22c987da81d7c5611b
 * Reviewed source: v3.4.7 host/rtos/tasks.c, 0x403835e8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x403835e8.
 *
 * Snapshot tick overflow and tick count for an internal timeout.
 *
 * Called by: prvSendAcquireGeneric, prvReceiveGeneric, xQueueGenericSend, xQueuePeek, xQueueReceive,
 * xQueueSemaphoreTake.
 *
 * Original function-byte SHA-256:
 * 46d1c0dfc0cbcfcf4282c08328a86800f90a28a62f81d7558de7d832a2e885bc.
 */

/*
 * Snapshot tick overflow and tick count for an internal timeout.
 *
 * Store xNumOfOverflows (0x3fca7430) in timeout[0] and xTickCount
 * (0x3fca7448) in timeout[1], with MEMW before each read. This internal
 * helper does not acquire the kernel lock or validate its output pointer;
 * the caller must protect the two-field snapshot from concurrent updates.
 *
 * Evidence: ESP-IDF v5.4.4 components/freertos/FreeRTOS-Kernel/tasks.c;
 * matched scheduler globals, event/timeout layout and queue callers.
 */

/* Snapshots tick-overflow count and current tick for the caller-owned timeout state.
   SDK match: ESP-IDF v5.4.4 components/freertos/FreeRTOS-Kernel/tasks.c.
   Recovered types/control flow retain the original function bytes and non-returning assertion paths. */

/*
 * timeout: Writable timeout record receiving overflow count and tick count.
 * Returns: Nothing.
 * Requirements/effects: Reads the two scheduler globals with memory barriers but takes no lock.
 *   Its caller must provide the scheduler/critical context needed for a coherent snapshot.
 */

void vTaskInternalSetTimeOutState(RtosTimeout *timeout)
{
    memw();
    unsigned int overflow_count = RTOS_TICK_OVERFLOWS;
    timeout->overflow_count = (int)overflow_count;
    memw();
    unsigned int tick = *CLOCK_TICK_COUNT;
    timeout->entered_at_tick = tick;
}
