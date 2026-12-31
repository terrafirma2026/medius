#include "link_remaining.h"

/* A fit uses the newest eligible point as its reference so timestamp wrap is
 * handled by signed 32-bit differences, as in the native SUB instructions.
 * The sums and covariance are accumulated modulo 2^64. The native guard
 * bounds covariance before scaling it by one million.
 */
static int fit_drift(const LinkClockPoint *points, unsigned count,
                     uint32_t slack, uint32_t minimum_span, int32_t *drift)
{
    uint32_t minimum = points[0].roundtrip;
    for (unsigned i = 1; i < count; ++i)
        if (points[i].roundtrip < minimum)
            minimum = points[i].roundtrip;
    uint32_t limit = minimum + slack;
    unsigned newest = UINT32_MAX;
    for (unsigned i = 0; i < count; ++i) {
        if (points[i].roundtrip <= limit &&
            (newest == UINT32_MAX ||
             (int32_t)(points[i].timestamp - points[newest].timestamp) > 0))
            newest = i;
    }
    uint64_t sum_x = 0, sum_y = 0, sum_xx = 0, sum_xy = 0;
    unsigned used = 0;
    int32_t oldest_delta = 0;
    for (unsigned i = 0; i < count; ++i) {
        if (points[i].roundtrip > limit)
            continue;
        int32_t delta = (int32_t)(points[i].timestamp - points[newest].timestamp);
        int32_t x = delta / 1000;
        int32_t y = (int32_t)((uint32_t)points[i].offset - (uint32_t)points[newest].offset);
        if (delta < oldest_delta)
            oldest_delta = delta;
        sum_x += (uint64_t)(int64_t)x;
        sum_y += (uint64_t)(int64_t)y;
        sum_xx += (uint64_t)((int64_t)x * x);
        sum_xy += (uint64_t)((int64_t)x * y);
        ++used;
    }
    if (used < 4 || 0u - (uint32_t)oldest_delta < minimum_span)
        return 0;
    int64_t covariance = (int64_t)(used * sum_xy - sum_x * sum_y);
    int64_t variance = (int64_t)(used * sum_xx - sum_x * sum_x);
    if (covariance < -INT64_C(9223372036853) ||
        covariance > INT64_C(9223372036853) || variance <= 0)
        return 0;
    int64_t result = covariance * 1000000 / variance;
    if (result < -1000000)
        result = -1000000;
    if (result > 1000000)
        result = 1000000;
    *drift = (int32_t)result;
    return 1;
}

/* Native entry: 0x420287a0. Two-window least-squares clock drift estimate and offset averaging.
 * Native bytes: 1628; ranges: 0x420287a0-0x42028832 0x42028835-0x4202883d 0x42028840-0x42028891 0x42028895-0x42028a9d 0x42028aa1-0x42028b66 0x42028b68-0x42028c34 0x42028c36-0x42028cfb 0x42028cfd-0x42028d35 0x42028d38-0x42028db9 0x42028dbc-0x42028e04 0x42028e06-0x42028e0d.
 * SHA-256: 1503eb3091b4ac6d720994e7f3753d725c7e42cbfd936cfa06ab25e94d94d5e8.
 */
void sub_420287a0(void)
{
    /* Precondition enforced by link_sync_task: count is in 1..16;
     * history_count is in 0..32 and the bucket flag is zero or one.
     * The original function is not an API for caller-supplied state.
     */
    LinkClockState *state = (LinkClockState *)0x3fcd4e7cu;
    unsigned best = 0;
    for (unsigned i = 1; i < state->count; ++i)
        if (state->roundtrips[i] <= state->roundtrips[best])
            best = i;
    state->anchor = state->timestamps[best];
    state->roundtrip = state->roundtrips[best];
    LinkClockPoint points[33];
    unsigned count = state->history_count;
    if (count)
        memcpy(points, state->history, count * sizeof *points);
    if (state->bucket_valid)
        points[count++] = state->bucket;
    int32_t drift = 0;
    int fitted = count && fit_drift(points, count, 8, 3000000, &drift);
    if (!fitted) {
        count = state->count;
        for (unsigned i = 0; i < count; ++i) {
            points[i].timestamp = state->timestamps[i];
            points[i].roundtrip = state->roundtrips[i];
            points[i].offset = state->offsets[i];
        }
        fitted = count && fit_drift(points, count, 4, 0, &drift);
    }
    if (!fitted) {
        state->offset = state->offsets[best];
        state->drift_ppb = 0;
        state->drift_valid = 0;
        return;
    }
    state->drift_ppb = drift;
    state->drift_valid = 1;
    int32_t base = state->offsets[best];
    uint64_t accumulated = 0;
    unsigned used = 0;
    for (unsigned i = 0; i < state->count; ++i) {
        if (state->roundtrips[i] > state->roundtrip + 4u)
            continue;
        int32_t elapsed = (int32_t)(state->timestamps[i] - state->anchor);
        int64_t correction = (int64_t)elapsed * drift / -INT64_C(1000000000);
        int32_t difference = (int32_t)((uint32_t)state->offsets[i] - (uint32_t)base);
        accumulated += (uint64_t)correction + (uint64_t)(int64_t)difference;
        ++used;
    }
    int64_t total = (int64_t)accumulated;
    total += total < 0 ? -(int64_t)(used / 2) : (int64_t)(used / 2);
    state->offset = (int32_t)((uint32_t)base + (uint32_t)(total / used));
}
