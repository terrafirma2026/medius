#include "host_polling.h"

static void mark_retry(volatile HostStream *stream)
{
    HOST_PUBLISH(stream->retry, 1);
    HOST_PUBLISH(HOST_RETRY, 1);
}

/* Native entry: 0x4202f2d4. Native body 556 bytes; SHA-256 895c410e737896dcf4708804d425e8e2ce843f8e0c4f41a0d9ba5b5d5620d9a0.
 * Ranges: 0x4202f2d4-0x4202f356 0x4202f359-0x4202f37b 0x4202f37d-0x4202f3a6 0x4202f3a9-0x4202f43b 0x4202f43d-0x4202f46e 0x4202f470-0x4202f49d 0x4202f4a1-0x4202f509. Toggle the credit halt independently of pause,
 * endpoint errors, and global forwarding inhibition. */
void sub_4202f2d4(HostStream *object, int halted)
{
    volatile HostStream *stream = object;
    if (halted) {
        xPortEnterCriticalTimeout(HOST_STREAM_LOCK, -1);
        uint8_t previous = host_byte(&stream->halted);
        HOST_PUBLISH(stream->halted, 1);
        uint8_t waiting = host_byte(&stream->waiting_credit);
        HOST_PUBLISH(stream->waiting_credit, 0);
        vPortExitCritical(HOST_STREAM_LOCK);
        if (waiting) sub_4038ebe0(object);
        if (host_byte(&HOST_EXACT) || previous) return;
        if (host_byte(&stream->armed) || !host_byte(&stream->active)) return;
        if (host_half(&stream->poll_ms) > 1 || host_byte(&stream->flag64)) return;
        if (host_byte(&stream->flag61) || host_byte(&stream->retry)) return;
        if (get_403770dc() || host_get_forwarding_inhibit()) return;
        if (hid_rearm_with_credit_gate(object) < 0) mark_retry(stream);
        return;
    }
    if (host_half(&stream->poll_ms) <= 1 && host_byte(&stream->active) &&
        !host_byte(&stream->flag64) && !host_byte(&stream->flag61) &&
        !host_byte(&stream->retry) && !get_403770dc()) {
        xPortEnterCriticalTimeout(HOST_STREAM_LOCK, -1);
        uint8_t previous = host_byte(&stream->halted);
        HOST_PUBLISH(stream->halted, 0);
        if (previous) {
            if (host_byte(&stream->armed)) {
                vPortExitCritical(HOST_STREAM_LOCK);
                host_fence();
                return;
            }
            HOST_PUBLISH(stream->armed, 1);
            vPortExitCritical(HOST_STREAM_LOCK);
            host_fence();
            if (hid_rearm_with_credit_gate(object) < 0) mark_retry(stream);
            return;
        }
        vPortExitCritical(HOST_STREAM_LOCK);
        host_fence();
        return;
    }
    xPortEnterCriticalTimeout(HOST_STREAM_LOCK, -1);
    host_fence();
    HOST_PUBLISH(stream->halted, 0);
    vPortExitCritical(HOST_STREAM_LOCK);
    host_fence();
}

/* Native entry: 0x4202f6e4. Native body 268 bytes; SHA-256 42d5da23501177c1ac8c52c713c41f16f6baae2be669bfd7aba6a051de888483.
 * Ranges: 0x4202f6e4-0x4202f7ef. */
void hid_set_exact_polling(uint8_t enabled)
{
    if (host_byte(&HOST_EXACT) == enabled) return;
    HOST_PUBLISH(HOST_EXACT, enabled);
    if (enabled) {
        host_usb_log("exact polling %s", "on");
        return;
    }
    host_usb_log("exact polling %s", "off");
    if (host_get_forwarding_inhibit()) return;
    HOST_PUBLISH(HOST_UPDATING, 1);
    for (unsigned i = 0; i < 6; ++i) {
        host_fence();
        HostStream *object = HOST_HID_STREAMS[i];
        volatile HostStream *stream = object;
        if (!stream || !host_byte(&stream->active) || host_byte(&stream->armed)) continue;
        if (host_half(&stream->poll_ms) >= 2 || host_byte(&stream->flag64)) continue;
        if (host_byte(&stream->flag61) || host_byte(&stream->retry) || get_403770dc()) continue;
        uint8_t waiting = host_byte(&stream->waiting_credit);
        if (hid_rearm_with_credit_gate(object) < 0) mark_retry(stream);
        if (waiting) sub_4038ebe0(object);
    }
    HOST_PUBLISH(HOST_UPDATING, 0);
}

static uint8_t polling_limit(volatile HostStream *stream)
{
    uint32_t packet = stream->max_packet;
    uint16_t packets = packet ? (uint16_t)((stream->transfer_length + packet - 1) / packet) : 1;
    if (host_half(&stream->poll_ms) > 1) return (uint8_t)(1 + (packets >= host_half(&stream->poll_ms)));
    return (uint8_t)(1 + (packets > 1));
}

/* Native entry: 0x420316c8. Native body 514 bytes; SHA-256 51dd107599da32bc600bc56e493a3d8f0f6c384ac5f483904627b9e208a64dc5.
 * Ranges: 0x420316c8-0x42031721 0x42031724-0x420317ad 0x420317b0-0x420318cd. Periods round down to a power of two; the
 * per-stream override eligibility byte is tested before using the override. */
void hid_set_poll_override(uint8_t interval)
{
    uint8_t previous = HOST_VAR(uint8_t, 0x3fcbc1e8u);
    host_fence();
    host_fence();
    HOST_PUBLISH(HOST_UPDATING, 1);
    HOST_VAR(uint8_t, 0x3fcbc1e8u) = interval;
    for (unsigned i = 0; i < 6; ++i) {
        host_fence();
        HostStream *object = HOST_HID_STREAMS[i];
        volatile HostStream *stream = object;
        if (!stream || !host_byte(&stream->active)) continue;
        uint8_t requested;
        if (!host_byte(&HOST_VAR(uint8_t, 0x3fcbc1e8u)) || !stream->use_override) requested = stream->interval;
        else requested = host_byte(&HOST_VAR(uint8_t, 0x3fcbc1e8u));
        uint16_t period = 1;
        while (2u * period <= requested) period *= 2;
        if (!host_byte(&stream->active) || host_byte(&stream->retry) ||
            host_half(&stream->poll_ms) == period) continue;
        HOST_PUBLISH(stream->frame, UINT16_MAX);
        if (period < 2) {
            HOST_PUBLISH(stream->poll_ms, 1);
            HOST_PUBLISH(stream->limit, polling_limit(stream));
            if (host_byte(&stream->active) && !host_byte(&stream->retry) &&
                !host_byte(&stream->armed) && !get_403770dc() &&
                hid_rearm_with_credit_gate(object) < 0) mark_retry(stream);
        } else {
            host_set_sof_interrupt(1);
            HOST_PUBLISH(stream->poll_ms, period);
            stream->limit = polling_limit(stream);
        }
    }
    HOST_PUBLISH(HOST_UPDATING, 0);
    if (previous != interval) host_usb_log("poll force=%ums", (unsigned)interval);
}
