#include "link_remaining.h"
extern void sub_420287a0(void);
#define CLOCK_STATE ((LinkClockState *)0x3fcd4e7cu)
#define CLOCK_STATUS ((LinkClockStatus *)0x3fcd4e64u)
#define CLOCK_LOCK ((void *)0x3fca6154u)

/* Native entry: 0x42028e10. Clock exchange collection, outlier reset and publication.
 * Native bytes: 681; ranges: 0x42028e10-0x42029056 0x42029059-0x420290ae 0x420290b0-0x420290bb.
 * SHA-256: e5cb48b3b07c13e6429b1e71a276241053dacb5219f9ba8603c8caeef65fab2b.
 */
void link_sync_task(void *startup_role)
{
    LinkClockState *state = CLOCK_STATE;
    uint32_t deadline = xTaskGetTickCount();
    uint32_t exchanges_sent = 0;
    for (;;) {
        /* The multiply/divide is retained: the original uses 32-bit wrap. */
        uint32_t period = exchanges_sent < 16 && startup_role != NULL
                        ? 20 : (CELL(uint32_t, 0x3fca6150u) * 1000u) / 1000u;
        deadline += period;
        uint32_t now = xTaskGetTickCount();
        if ((int32_t)(now - deadline) > (int32_t)period)
            deadline = xTaskGetTickCount() + period;
        LinkClockExchange sample;
        for (;;) {
            now = xTaskGetTickCount();
            int32_t remaining = (int32_t)(deadline - now);
            if (xQueueReceive(CELL(void *, 0x3fcd4e78u), &sample,
                              remaining >= 0 ? (uint32_t)remaining : 0) != 1)
                break;
            uint32_t remote_elapsed = sample.remote_send - sample.remote_receive;
            uint32_t local_elapsed = sample.local_receive - sample.local_send;
            uint32_t roundtrip = local_elapsed - remote_elapsed;
            if ((int32_t)(local_elapsed | remote_elapsed) >= 0 &&
                (int32_t)roundtrip >= 0 && (int32_t)remote_elapsed <= 10000) {
                int32_t offset = (int32_t)(sample.remote_receive - sample.local_send
                                          - (roundtrip >> 1));
                if (state->valid) {
                    int32_t age = (int32_t)(sample.local_send - state->anchor);
                    int32_t predicted_drift = (int32_t)((int64_t)age * state->drift_ppb / 1000000000);
                    int32_t residual = (int32_t)((uint32_t)offset - (uint32_t)predicted_drift
                                                - (uint32_t)state->offset);
                    uint32_t absolute_age = age < 0 ? 0u - (uint32_t)age : (uint32_t)age;
                    int64_t tolerance = ((uint64_t)state->roundtrip + roundtrip) / 2
                                        + 50 + absolute_age / 5000;
                    if ((int64_t)residual > tolerance || (int64_t)residual < -tolerance)
                        memset(state, 0, sizeof *state);
                }
                unsigned slot = state->next;
                state->next = (slot + 1) & 15;
                state->offsets[slot] = offset;
                state->roundtrips[slot] = roundtrip;
                state->timestamps[slot] = sample.local_send;
                if (state->count < 16)
                    ++state->count;
                state->valid = 1;
                if (!state->bucket_valid ||
                    (int32_t)(sample.local_send - state->bucket_start) > 999999) {
                    if (state->bucket_valid) {
                        state->history[state->history_next] = state->bucket;
                        state->history_next = (state->history_next + 1) & 31;
                        if (state->history_count < 32)
                            ++state->history_count;
                    }
                    state->bucket.timestamp = sample.local_send;
                    state->bucket.roundtrip = roundtrip;
                    state->bucket.offset = offset;
                    state->bucket_start = sample.local_send;
                    state->bucket_valid = 1;
                } else if (roundtrip <= state->bucket.roundtrip) {
                    state->bucket.timestamp = sample.local_send;
                    state->bucket.roundtrip = roundtrip;
                    state->bucket.offset = offset;
                }
                sub_420287a0();
            }
            xPortEnterCriticalTimeout(CLOCK_LOCK, UINT32_MAX);
            CLOCK_STATUS->valid = state->valid;
            CLOCK_STATUS->drift_valid = state->drift_valid;
            CLOCK_STATUS->offset = state->offset;
            CLOCK_STATUS->drift = state->drift_ppb;
            CLOCK_STATUS->roundtrip = state->roundtrip;
            CLOCK_STATUS->anchor = state->anchor;
            vPortExitCritical(CLOCK_LOCK);
        }
        uint32_t request[4] = { CELL(uint32_t, 0x3fcd4e60u), 0, 0, 0 };
        CELL(uint32_t, 0x3fcd4e60u) = request[0] + 1;
        link_frame_enqueue(0x25, 0, request, sizeof request, 0);
        ++exchanges_sent;
    }
}

/* Native entry: 0x420286a4. Baud retry after a silent-link probe.
 * Native bytes: 251; ranges: 0x420286a4-0x4202879e.
 * SHA-256: b86e58ff66284ebb18c4cd229c3cc558299493db0eb6ea7a37fb5b5a93ed2a17.
 */
void link_retry_baud(void)
{
    unsigned baud_index = 1;
    for (;;) {
        do {
            vTaskDelay(400);
        } while (CELL(uint8_t, 0x3fcd5bb0u));
        uint32_t now = (uint32_t)esp_timer_get_time();
        if ((int32_t)(now - CELL(uint32_t, 0x3fcd5bb4u)) <= 1500000)
            continue;
        uint32_t probe[4] = { 0, 0, 0, 0 };
        link_frame_enqueue(0x25, 0, probe, sizeof probe, 0);
        vTaskDelay(300);
        if (CELL(uint8_t, 0x3fcd5bb0u))
            continue;
        now = (uint32_t)esp_timer_get_time();
        if ((int32_t)(now - CELL(uint32_t, 0x3fcd5bb4u)) <= 300000)
            continue;
        baud_index = (baud_index + 1) % 3;
        uint32_t baud = ((const uint32_t *)0x3c053400u)[baud_index];
        uart_set_baudrate(1, baud);
        CELL(uint32_t, 0x60010020u) |= 0x20000;
        CELL(uint32_t, 0x60010020u) &= ~0x20000u;
        link_parser_reset((void *)0x3fcd5980u);
        esp_log(2, (const char *)0x3fcb2b04u, "W (%lu) %s: link silent; trying %u baud\n",
                (unsigned long)esp_log_timestamp(), (const char *)0x3fcb2b04u, (unsigned)baud);
    }
}
