#include "host_polling.h"

static int64_t time_value(const volatile HostTime *value)
{
    uint32_t low = value->low;
    int32_t high = value->high;
    return (int64_t)(((uint64_t)(uint32_t)high << 32) | low);
}

/* Called with the stream lock held, matching the native history scan. */
static uint32_t credit_count(volatile HostStream *stream)
{
    uint8_t sequence = stream->sequence;
    uint32_t used;
    unsigned count;
    if (!stream->retained_valid) { count = 8; used = 0; }
    else {
        used = stream->retained_count;
        if (sequence == stream->base) return used;
        count = (uint8_t)(sequence - stream->base);
        if (count > 8) count = 8;
    }
    uint8_t stop = (uint8_t)(sequence - count);
    do {
        int64_t time = time_value(&stream->history[sequence & 7]);
        if (stream->protect) {
            while (sequence != stream->protection_base &&
                   (uint8_t)(sequence - stream->protection_base) < 9) {
                --sequence;
                if (time) ++used;
                if (sequence == stop) return used;
                time = time_value(&stream->history[sequence & 7]);
            }
        }
        if (time && time + stream->window_us > time_value(&stream->reference)) ++used;
        --sequence;
    } while (sequence != stop);
    return used;
}

static void failed_submit(volatile HostStream *stream)
{
    HOST_PUBLISH(stream->armed, 0);
    if (!host_byte(&stream->flag61)) {
        HOST_PUBLISH(stream->retry, 1);
        HOST_PUBLISH(HOST_RETRY, 1);
    }
}

/* Native entry: 0x403771ac. Native body 969 bytes; SHA-256 1c5b8c13ad4269cb49398b0ace76a7064e9ec989fa84385ec81bc131e9e0a29c.
 * Ranges: 0x403771ac-0x403772b6 0x403772b8-0x4037733a 0x4037733c-0x403773e0 0x403773e2-0x4037742a 0x4037742c-0x4037747a 0x4037747c-0x40377579. Dispatch sorted vendor periodic streams selected
 * by the pool-index mask. The native credit limit uses the same eight-entry
 * history window as HID. A return of -6 leaves the URB armed. */
void sub_403771ac(uint32_t mask, int late)
{
    uint8_t indices[15];
    int count = vendor_sorted_indices(indices);
    for (int i = 0; i < count; ++i) {
        unsigned index = indices[i];
        if (!(mask & (1u << (index & 31u)))) continue;
        HostStream *object = &HOST_STREAM_POOL[index];
        volatile HostStream *stream = object;
        HOST_PUBLISH(stream->busy, 1);
        if (!host_byte(&stream->active) || host_half(&stream->poll_ms) < 2 ||
            host_byte(&stream->retry) || host_byte(&stream->flag64) ||
            host_byte(&stream->flag61) || host_byte(&stream->flag47) ||
            host_byte(&stream->halted) || get_403770dc()) goto done;
        int64_t now = esp_timer_get_time();
        xPortInIsrContext();
        xPortEnterCriticalTimeout(HOST_STREAM_LOCK, -1);
        if (host_byte(&stream->armed)) {
            xPortInIsrContext();
            vPortExitCritical(HOST_STREAM_LOCK);
            goto done;
        }
        uint32_t used = credit_count(stream);
        uint32_t limit = stream->limit;
        if (now < time_value(&stream->boost_until)) ++limit;
        else {
            int64_t start = time_value(&stream->boost_start);
            if (start && now - start < time_value(&stream->boost_duration)) ++limit;
        }
        if (used > 255) used = 255;
        if (used >= limit) {
            xPortInIsrContext();
            vPortExitCritical(HOST_STREAM_LOCK);
            goto done;
        }
        HOST_PUBLISH(stream->armed, 1);
        xPortInIsrContext();
        vPortExitCritical(HOST_STREAM_LOCK);
        uint32_t next_frame = 0;
        if (late) {
            host_fence();
            uint32_t frame = HOST_VAR(uint32_t, 0x60080408u);
            host_fence();
            uint32_t interval = HOST_VAR(uint32_t, 0x60080404u);
            next_frame = (uint8_t)((frame >> 16) >= ((interval >> 1) & 0x7fffu));
        }
        HostHubPort *port = stream->port;
        HostEndpoint *endpoint = stream->endpoint;
        if (!port || !endpoint || host_byte(&stream->flag61)) failed_submit(stream);
        else {
            HostUrb *urb = stream->urb;
            urb->port = port;
            urb->endpoint = endpoint;
            urb->setup = NULL;
            urb->buffer = (uint8_t *)(uintptr_t)(0x3fcabf94u + stream->pool_index * 128u);
            urb->timeout = 0;
            urb->remaining = stream->max_packet;
            urb->complete = sub_4038e450;
            urb->context = object;
            if (stream->type != 2) {
                uint8_t speed = *(const uint8_t *)((uintptr_t)port + 3);
                uint8_t interval = endpoint->interval;
                urb->interval_us = speed < 3 ? interval * 1000u : 125u << ((interval - 1u) & 31u);
            }
            urb->flags = next_frame;
            int result = usbh_submit_urb(urb);
            if (!result) HOST_PUBLISH(stream->flag60, 0);
            else if (result < 0 && result != -6) failed_submit(stream);
        }
done:
        HOST_PUBLISH(stream->busy, 0);
    }
}

/* Native entry: 0x4037757c. Native body 284 bytes; SHA-256 67113a80b2a22552f8961213e38a4788f43345cc711802cf84a417cc1b4a8dfc.
 * Ranges: 0x4037757c-0x40377626 0x40377628-0x40377698. Select vendor periodic streams matching this
 * frame phase; frame_markers[2] suppresses duplicate scheduling. */
uint32_t sub_4037757c(uint32_t frame, uint32_t next_frame, int force_next, int use_current)
{
    uint32_t candidates = host_half(&HOST_VAR(uint16_t, 0x3fcbc1beu));
    uint32_t selected = 0;
    while (candidates) {
        unsigned index = (unsigned)__builtin_ctz(candidates);
        volatile HostStream *stream = &HOST_STREAM_POOL[index];
        uint16_t period = host_half(&stream->poll_ms);
        if (period > 1 && host_byte(&stream->active)) {
            uint16_t phase = host_half(&stream->frame);
            if (phase & 0x8000u) phase = 0;
            uint32_t target = !force_next && use_current ? frame : next_frame;
            uint32_t phase_frame = !force_next && use_current ? frame : (uint16_t)(frame + 1);
            if (((period - 1u) & phase_frame) == phase &&
                host_half(&stream->frame_markers[2]) != target) {
                HOST_PUBLISH(stream->frame_markers[2], (uint16_t)target);
                selected |= (1u << (index & 31u)) & 0xffffu;
            }
        }
        candidates &= candidates - 1;
    }
    return selected;
}
