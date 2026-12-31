#include "host_polling.h"

typedef int (*HostStatusCallback)(HostStream *, const void *, uint8_t, uint8_t,
                                  uint8_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef struct { void *report; HostStatusCallback status; } HostStatusOperations;

/* Native entry: 0x4202ef08. Native body 966 bytes; SHA-256 8e2840f658b809c07f5b6851a9b2ec246385663299462ff291118bc0864138b9.
 * Ranges: 0x4202ef08-0x4202f08b 0x4202f08d-0x4202f0a4 0x4202f0a6-0x4202f182 0x4202f184-0x4202f28e 0x4202f290-0x4202f2d1. Retry failed polling at 250 ms intervals and
 * repeat outstanding endpoint-error notifications at 100 ms intervals.
 * The two summary bytes retain the original last-sample/OR behavior. */
void host_resume_stream_polling(void)
{
    HOST_PUBLISH(HOST_VAR(uint8_t, 0x3fcbc1c9u), 1);
    if (host_recovery_gate() || host_get_forwarding_inhibit()) {
        HOST_PUBLISH(HOST_VAR(uint8_t, 0x3fcbc1c9u), 0);
        return;
    }
    uint32_t now = (uint32_t)esp_timer_get_time();
    uint8_t last_state = 0, retry_state = 0;
    for (unsigned i = 0; i < 6; ++i) {
        host_fence();
        HostStream *object = HOST_HID_STREAMS[i];
        volatile HostStream *stream = object;
        if (!stream) continue;
        uint8_t active = host_byte(&stream->active);
        if (!active) continue;
        uint32_t policy = get_403770c8();
        if (host_byte(&stream->flag61) && host_byte(&stream->flag47) &&
            (host_byte(&stream->flag48) || (uint32_t)(now - stream->tick52) > 99999u)) {
            uint32_t notified_at = (uint32_t)esp_timer_get_time();
            stream->tick52 = notified_at;
            xPortInIsrContext();
            xPortEnterCriticalTimeout(HOST_STREAM_LOCK, -1);
            uint8_t generation = stream->generation;
            uint8_t sequence = stream->sequence;
            xPortInIsrContext();
            vPortExitCritical(HOST_STREAM_LOCK);
            uint8_t length = stream->reserved35;
            const HostStatusOperations *operations = stream->buffer;
            const void *data = (const void *)(uintptr_t)(0x3fcabf94u + stream->pool_index * 128u);
            HOST_PUBLISH(stream->flag48, 0);
            if (!operations->status(object, data, length, sequence, generation,
                                    policy, notified_at, 1, 0)) HOST_PUBLISH(stream->flag48, 1);
        }
        if (!host_byte(&stream->flag61) && !host_byte(&stream->flag64)) {
            uint8_t retry = host_byte(&stream->retry);
            last_state = active;
            if (retry) {
                int allowed = !host_byte(&stream->halted);
                if (!allowed) {
                    last_state = host_byte(&HOST_EXACT);
                    allowed = !last_state;
                }
                if (allowed) {
                    last_state = retry;
                    retry_state = retry;
                    if (stream->port && HOST_VAR(uint8_t, (uintptr_t)stream->port) &&
                        (!host_byte(&stream->flag60) || (uint32_t)(now - stream->tick56) > 249999u)) {
                        HOST_PUBLISH(stream->flag60, 1);
                        HOST_PUBLISH(stream->tick56, now);
                        if (stream->poll_ms < 2) {
                            if (hid_rearm_with_credit_gate(object) >= 0) HOST_PUBLISH(stream->retry, 0);
                        } else {
                            HOST_PUBLISH(stream->armed, 0);
                            HOST_PUBLISH(stream->retry, 0);
                        }
                    }
                }
            }
        }
    }
    for (unsigned i = 0; i < 15; ++i) {
        HostStream *object = &HOST_STREAM_POOL[i];
        volatile HostStream *stream = object;
        if (stream->buffer) continue;
        uint8_t active = host_byte(&stream->active);
        if (!active || host_byte(&stream->flag61) || host_byte(&stream->flag64) ||
            host_byte(&stream->flag47)) continue;
        last_state = host_byte(&stream->halted);
        if (last_state) continue;
        last_state = host_byte(&stream->retry);
        retry_state |= last_state;
        if (!host_byte(&stream->armed) && !host_byte(&stream->waiting_credit) &&
            !host_byte(&stream->partial_pending) &&
            (host_half(&stream->poll_ms) < 2 || host_byte(&stream->retry)) &&
            (!host_byte(&stream->flag60) || (uint32_t)(now - stream->tick56) > 249999u)) {
            HOST_PUBLISH(stream->flag60, 1);
            uint16_t period = host_half(&stream->poll_ms);
            stream->tick56 = now;
            if (period < 2) {
                HOST_PUBLISH(stream->busy, 1);
                if (host_byte(&stream->active) && !host_byte(&stream->flag64) &&
                    !host_byte(&stream->flag61) && !host_byte(&stream->flag47) &&
                    !host_byte(&HOST_VAR(uint8_t, 0x3fcbcaacu)) &&
                    stream->port && HOST_VAR(uint8_t, (uintptr_t)stream->port) &&
                    vendor_claim_arm(object)) {
                    int result = vendor_rearm(object);
                    if (result >= 0) HOST_PUBLISH(stream->retry, 0);
                    else if (result != -6) {
                        HOST_PUBLISH(stream->armed, 0);
                        if (!host_byte(&stream->flag61)) {
                            HOST_PUBLISH(stream->retry, 1);
                            HOST_PUBLISH(HOST_RETRY, 1);
                        }
                    }
                }
                HOST_PUBLISH(stream->busy, 0);
            } else HOST_PUBLISH(stream->retry, 0);
        }
        last_state = active;
    }
    if (retry_state != 1 && last_state && host_byte(&HOST_RETRY)) {
        HOST_PUBLISH(HOST_RETRY, 0);
        host_usb_log("every stream is polling again");
    }
    HOST_PUBLISH(HOST_VAR(uint8_t, 0x3fcbc1c9u), 0);
}
