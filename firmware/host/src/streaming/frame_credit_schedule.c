#include "host_polling.h"

static int64_t read_time(const volatile HostTime *value)
{
    uint32_t low = value->low;
    int32_t high = value->high;
    return (int64_t)(((uint64_t)(uint32_t)high << 32) | low);
}

/* Native entry: 0x4038ebe0. Native body 246 bytes; SHA-256 9b977ce46142956dd755fd98a74dc2abf456c08b8015236cd4762624442ebc69.
 * Ranges: 0x4038ebe0-0x4038ecd5. Release one frame participant. The final
 * participant dispatches the saved six-slot HID mask and vendor mask. */
void sub_4038ebe0(HostStream *object)
{
    volatile HostStream *stream = object;
    void *lock = (void *)(uintptr_t)0x3fca60ccu;
    xPortInIsrContext();
    xPortEnterCriticalTimeout(lock, -1);
    uint16_t frame = host_half(&HOST_VAR(uint16_t, 0x3fca60d4u));
    if (host_half(&stream->frame_markers[3]) != UINT16_MAX &&
        host_half(&stream->frame_markers[3]) == frame) {
        HOST_PUBLISH(stream->frame_markers[3], UINT16_MAX);
        if (host_byte(&HOST_VAR(uint8_t, 0x3fcbc1bcu))) {
            HOST_PUBLISH(HOST_VAR(uint8_t, 0x3fcbc1bcu), HOST_VAR(uint8_t, 0x3fcbc1bcu) - 1);
            if (!host_byte(&HOST_VAR(uint8_t, 0x3fcbc1bcu))) {
                uint32_t mask = HOST_VAR(uint32_t, 0x3fcbc1c4u);
                uint16_t vendor_mask = HOST_VAR(uint16_t, 0x3fcbc1c0u);
                HOST_PUBLISH(HOST_VAR(uint32_t, 0x3fcbc1c4u), HOST_VAR(uint8_t, 0x3fcbc1bcu));
                HOST_PUBLISH(HOST_VAR(int16_t, 0x3fcbc1c0u), 0);
                xPortInIsrContext();
                vPortExitCritical(lock);
                host_fence();
                uint32_t current = HOST_VAR(uint32_t, 0x60080408u);
                if (mask) {
                    int late = (uint16_t)current != frame;
                    for (unsigned i = 0; i < 6; ++i) {
                        if (!(mask & (1u << i))) continue;
                        host_fence();
                        HostStream *next = HOST_HID_STREAMS[i];
                        if (next) sub_4038ecd8(next, late);
                    }
                }
                if (vendor_mask) {
                    host_fence();
                    current = HOST_VAR(uint32_t, 0x60080408u);
                    sub_403771ac(vendor_mask, (uint16_t)current != frame);
                }
                return;
            }
        }
    } else HOST_PUBLISH(stream->frame_markers[3], UINT16_MAX);
    xPortInIsrContext();
    vPortExitCritical(lock);
    host_fence();
    (void)HOST_VAR(uint32_t, 0x60080408u);
}

/* Native entry: 0x4038ecd8. Native body 479 bytes; SHA-256 0d58f5a8cf1e5a07d2b17749ea98b0b7f87bd8333c4eb90912c8f22960fc6566.
 * Ranges: 0x4038ecd8-0x4038ed6f 0x4038ed71-0x4038edd9 0x4038eddc-0x4038eeb9. Count pending report-history entries under the
 * credit lock, then submit an eligible periodic HID read. History comparison
 * deliberately uses the stream reference time, as in the native function. */
void sub_4038ecd8(HostStream *object, int late)
{
    volatile HostStream *stream = object;
    if (!host_byte(&stream->active) || host_half(&stream->poll_ms) < 2 ||
        host_byte(&stream->retry) || host_byte(&stream->armed) ||
        host_byte(&stream->flag64) || host_byte(&stream->flag61) ||
        host_byte(&stream->halted) || get_403770dc()) return;
    int64_t now = esp_timer_get_time();
    xPortInIsrContext();
    xPortEnterCriticalTimeout(HOST_STREAM_LOCK, -1);
    uint8_t sequence = stream->sequence;
    uint32_t used;
    unsigned count;
    if (!stream->retained_valid) {
        count = 8;
        used = 0;
    } else {
        used = stream->retained_count;
        if (sequence == stream->base) goto count_complete;
        count = (uint8_t)(sequence - stream->base);
        if (count > 8) count = 8;
    }
    uint8_t stop = (uint8_t)(sequence - count);
    do {
        int64_t time = read_time(&stream->history[sequence & 7]);
        if (stream->protect) {
            while (sequence != stream->protection_base &&
                   (uint8_t)(sequence - stream->protection_base) < 9) {
                --sequence;
                if (time) ++used;
                if (sequence == stop) goto count_complete;
                time = read_time(&stream->history[sequence & 7]);
            }
        }
        if (time && time + stream->window_us > read_time(&stream->reference)) ++used;
        --sequence;
    } while (sequence != stop);
count_complete:;
    uint32_t limit = stream->limit;
    if (now < read_time(&stream->boost_until)) ++limit;
    else {
        int64_t start = read_time(&stream->boost_start);
        if (start && now - start < read_time(&stream->boost_duration)) ++limit;
    }
    xPortInIsrContext();
    vPortExitCritical(HOST_STREAM_LOCK);
    if (used > 255) used = 255;
    if (used >= limit) return;
    uint32_t next_frame = 0;
    if (late) {
        host_fence();
        uint32_t frame = HOST_VAR(uint32_t, 0x60080408u);
        host_fence();
        uint32_t interval = HOST_VAR(uint32_t, 0x60080404u);
        next_frame = (frame >> 16) >= ((interval >> 1) & 0x7fffu);
    }
    HOST_PUBLISH(stream->armed, 1);
    int result = hid_submit_read(object, next_frame);
    if (result < 0 && result != -6) {
        HOST_PUBLISH(stream->armed, 0);
        HOST_PUBLISH(stream->retry, 1);
        HOST_PUBLISH(HOST_RETRY, 1);
    }
}
