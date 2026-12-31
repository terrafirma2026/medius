#include "host_polling.h"

typedef int (*ReportCallback)(HostStream *, const void *, uint16_t, uint8_t,
                               uint8_t, uint8_t, uint32_t, uint32_t);
typedef int (*StatusCallback)(HostStream *, const void *, uint8_t, uint8_t,
                               uint8_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef struct { ReportCallback report; StatusCallback status; } StreamCallbacks;

static void put_time(volatile HostTime *target, int64_t value)
{
    target->low = (uint32_t)value;
    target->high = (int32_t)((uint64_t)value >> 32);
}
static void last_report_time(int64_t now)
{
    HOST_VAR(uint32_t, 0x3fcbc1d0u) = (uint32_t)now;
    HOST_VAR(int32_t, 0x3fcbc1d4u) = (int32_t)((uint64_t)now >> 32);
    HOST_VAR(uint32_t, 0x3fcbc1d8u) = (uint32_t)now;
    HOST_VAR(int32_t, 0x3fcbc1dcu) = (int32_t)((uint64_t)now >> 32);
}
static void deliver_report(HostStream *object, uint32_t length)
{
    volatile HostStream *stream = object;
    uint8_t partial = (uint16_t)length < stream->transfer_length && stream->max_packet &&
                      (uint16_t)length % stream->max_packet == 0;
    int64_t now = esp_timer_get_time();
    uint32_t packet = stream->max_packet;
    int gate = 0;
    if (host_half(&stream->poll_ms) < 3 &&
        (!packet || (uint16_t)((stream->transfer_length + packet - 1) / packet) == 1))
        gate = host_phase_gate_open();
    xPortInIsrContext();
    xPortEnterCriticalTimeout(HOST_STREAM_LOCK, -1);
    uint8_t sequence = (uint8_t)(stream->sequence + 1);
    stream->sequence = sequence;
    put_time(&stream->history[sequence & 7], now ? now : 1);
    if (gate) {
        put_time(&stream->boost_until, now + 500000);
        put_time(&stream->boost_start, 0);
    }
    uint8_t generation = stream->generation;
    xPortInIsrContext();
    vPortExitCritical(HOST_STREAM_LOCK);
    const StreamCallbacks *callbacks = stream->buffer;
    const void *data = (const void *)(uintptr_t)(0x3fcabf94u + stream->pool_index * 128u);
    HOST_PUBLISH(stream->retry, 0);
    if (!callbacks->report(object, data, (uint16_t)length, partial, sequence,
                           generation, (uint32_t)now, 1)) {
        last_report_time(now);
        xPortInIsrContext();
        xPortEnterCriticalTimeout(HOST_STREAM_LOCK, -1);
        if ((uint8_t)(stream->sequence - sequence) < 8) put_time(&stream->history[sequence & 7], 0);
        HOST_VAR(uint32_t, 0x3fcbc1e0u) += 1;
        xPortInIsrContext();
        vPortExitCritical(HOST_STREAM_LOCK);
    }
}

/* Native entry: 0x4038e0d0. Native body 879 bytes; SHA-256 1a10ae0563a3eb0771e0f3de9fc0b17a37e6dbda895479c00d71b325d45e3461.
 * Ranges: 0x4038e0d0-0x4038e112 0x4038e114-0x4038e122 0x4038e125-0x4038e162 0x4038e166-0x4038e190 0x4038e192-0x4038e22e 0x4038e230-0x4038e3fb 0x4038e3fe-0x4038e43d 0x4038e440-0x4038e448 0x4038e44c-0x4038e44d. HID URB completion. Negative native results -10,
 * -13 and -8 have separate timeout, removal and endpoint-error paths. Other
 * negative values reach the rearm path. Data reports use the stream vtable. */
void sub_4038e0d0(void *context, int32_t result)
{
    HostStream *object = context;
    volatile HostStream *stream = object;
    HOST_PUBLISH(stream->busy, 1);
    host_fence();
    uint32_t frame = HOST_VAR(uint32_t, 0x60080408u);
    HOST_PUBLISH(stream->frame_markers[0], (uint16_t)frame);
    if (result == -10) {
        int64_t now = esp_timer_get_time();
        HOST_VAR(uint32_t, 0x3fcbc1d8u) = (uint32_t)now;
        HOST_VAR(int32_t, 0x3fcbc1dcu) = (int32_t)((uint64_t)now >> 32);
    }
    if (!host_byte(&stream->active)) goto release_frame;
    if (result == -10) {
        if (host_byte(&stream->flag61) || host_byte(&stream->flag64) || get_403770dc()) goto stop;
        goto rearm;
    }
    if (!host_byte(&stream->flag61) && !host_byte(&stream->flag64)) {
        if (get_403770dc()) goto stop;
        if (result == -13) {
            HOST_PUBLISH(stream->armed, 0);
            HOST_PUBLISH(stream->active, 0);
            goto release_frame;
        }
        if (result == -8) {
            HOST_PUBLISH(stream->armed, 0);
            HOST_PUBLISH(stream->flag61, 1);
            HOST_PUBLISH(stream->flag47, 1);
            uint32_t actual = (uint32_t)stream->urb->actual;
            stream->reserved35 = (uint8_t)(actual > 64 ? 64 : actual);
            uint32_t policy = get_403770c8();
            uint32_t now = (uint32_t)esp_timer_get_time();
            stream->tick52 = now;
            xPortInIsrContext();
            xPortEnterCriticalTimeout(HOST_STREAM_LOCK, -1);
            uint8_t sequence = stream->sequence;
            uint8_t generation = stream->generation;
            xPortInIsrContext();
            vPortExitCritical(HOST_STREAM_LOCK);
            const StreamCallbacks *callbacks = stream->buffer;
            const void *data = (const void *)(uintptr_t)(0x3fcabf94u + stream->pool_index * 128u);
            HOST_PUBLISH(stream->flag48, 0);
            if (!callbacks->status(object, data, stream->reserved35, sequence,
                                   generation, policy, now, 0, 1)) HOST_PUBLISH(stream->flag48, 1);
            goto release_frame;
        }
        if (result < 0) goto rearm;
    } else {
        if (result < 0 || get_403770dc()) goto stop;
    }
    if (host_byte(&HOST_EXACT) || !host_byte(&stream->halted))
        deliver_report(object, (uint32_t)result);
rearm:
    if (!host_byte(&stream->flag61) && !host_byte(&stream->flag64) && host_half(&stream->poll_ms) < 2) {
        int status = hid_rearm_with_credit_gate(object);
        if (status != 1) {
            sub_4038ebe0(object);
            if (status < 0) {
                HOST_PUBLISH(stream->retry, 1);
                HOST_PUBLISH(HOST_RETRY, 1);
            }
        }
        HOST_PUBLISH(stream->busy, 0);
        return;
    }
stop:
    HOST_PUBLISH(stream->armed, 0);
release_frame:
    sub_4038ebe0(object);
    HOST_PUBLISH(stream->busy, 0);
}

/* Native entry: 0x4038e9bc. Native body 50 bytes; SHA-256 7ed3808e58594d43ac847639b113dd07cf943d6ee4c1aa9d41d0f23af962946f.
 * Ranges: 0x4038e9bc-0x4038e9ed. A generation-matched endpoint-error ack requests
 * a retry of the pending error notification. Native caller bounds slot < 6. */
void sub_4038e9bc(uint32_t slot, uint8_t generation)
{
    host_fence();
    volatile HostStream *stream = HOST_HID_STREAMS[(uint8_t)slot];
    if (stream && stream->generation == generation && host_byte(&stream->flag61))
        HOST_PUBLISH(stream->flag48, 1);
}

/* Native entry: 0x4038ea08. Native body 92 bytes; SHA-256 a0bfb78752bb968646f7a4d65b6074407465d24be81df32817f0bffe33607fbb.
 * Ranges: 0x4038ea08-0x4038ea63. Remove one generation-matched history entry.
 * Sequence arithmetic deliberately wraps at eight bits. */
void sub_4038ea08(uint32_t slot, uint8_t generation, uint32_t sequence, uint8_t counted)
{
    host_fence();
    volatile HostStream *stream = HOST_HID_STREAMS[(uint8_t)slot];
    xPortEnterCriticalTimeout(HOST_STREAM_LOCK, -1);
    if (counted) HOST_VAR(uint32_t, 0x3fcbc1e0u) += 1;
    if (stream && stream->generation == generation &&
        (uint8_t)(stream->sequence - sequence) < 8) put_time(&stream->history[sequence & 7u], 0);
    vPortExitCritical(HOST_STREAM_LOCK);
}
