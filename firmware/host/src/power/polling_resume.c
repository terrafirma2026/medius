/* Medius host v3.6.2 application stream-polling recovery.
 * Only the buffer object's offset-4 delivery callback is known here. Its exact
 * wider type remains opaque. The byte-sized final status is the native last
 * examined gate value; it is deliberately not replaced with an aggregate bool. */
#include "power_native.h"
typedef int (*PowerDeliver)(PowerStream *, void *, uint8_t, uint8_t, uint8_t,
                            uint32_t, uint32_t, uint32_t, uint32_t);
typedef struct { void *opaque; PowerDeliver deliver; } PowerDeliveryTable;
#define RETRY_NEEDED SHARED(uint8_t, 0x3fcbca8b)

/* Native entry: 0x4202ef08. host_resume_stream_polling; 966 native bytes.
 * SHA-256: 8e2840f658b809c07f5b6851a9b2ec246385663299462ff291118bc0864138b9. */
void host_resume_stream_polling(void)
{
    SHARED(uint8_t, 0x3fcbc1c9) = 1;
    if (!host_recovery_gate() && !host_get_forwarding_inhibit()) {
        uint32_t now = (uint32_t)esp_timer_get_time();
        uint8_t last_state = 0, pending = 0;
        for (uint32_t i = 0; i < 6; ++i) {
            PowerStream *stream = POWER_HID_STREAMS[i];
            if (!stream) continue;
            uint8_t active = stream->active;
            if (!active) continue;
            uint32_t clock = get_403770c8();
            if (stream->flag61 && stream->flag47 &&
                (stream->flag48 || now - stream->last_delivery_us >= 100000)) {
                uint32_t stamp = (uint32_t)esp_timer_get_time();
                stream->last_delivery_us = stamp;
                xPortInIsrContext();
                xPortEnterCriticalTimeout((void *)0x3fca60d8, -1);
                uint8_t generation = stream->generation;
                uint8_t sequence = stream->sequence;
                xPortInIsrContext();
                vPortExitCritical((void *)0x3fca60d8);
                uint8_t extra = stream->opaque35;
                PowerDeliveryTable *table = stream->buffer;
                void *data = (uint8_t *)0x3fcabf94 + stream->pool_index * 128u;
                stream->flag48 = 0;
                if (!table->deliver(stream, data, extra, sequence, generation,
                                    clock, stamp, 1, 0)) stream->flag48 = 1;
            }
            if (!stream->flag61 && !stream->flag64) {
                uint8_t retry = stream->retry;
                last_state = active;
                if (retry) {
                    if (stream->halted) {
                        last_state = SHARED(uint8_t, 0x3fca60d6);
                        if (last_state) continue;
                    }
                    last_state = retry;
                    pending = retry;
                    if (stream->port && stream->port->connected &&
                        (!stream->flag60 || now - stream->last_poll_us >= 250000)) {
                        stream->flag60 = 1;
                        stream->last_poll_us = now;
                        if (stream->poll_ms < 2) {
                            if (hid_rearm_with_credit_gate(stream) >= 0) stream->retry = 0;
                        } else {
                            stream->armed = 0;
                            stream->retry = 0;
                        }
                    }
                }
            }
        }
        for (uint32_t i = 0; i < 15; ++i) {
            PowerStream *stream = &POWER_STREAM_POOL[i];
            if (stream->buffer) continue;
            uint8_t active = stream->active;
            if (!active || stream->flag61 || stream->flag64 || stream->flag47) continue;
            last_state = stream->halted;
            if (last_state) continue;
            last_state = stream->retry;
            pending |= last_state;
            if (!stream->armed && !stream->waiting_credit && !stream->partial_pending &&
                (stream->poll_ms < 2 || stream->retry) &&
                (!stream->flag60 || now - stream->last_poll_us >= 250000)) {
                stream->flag60 = 1;
                uint16_t poll_ms = stream->poll_ms;
                stream->last_poll_us = now;
                if (poll_ms < 2) {
                    stream->busy = 1;
                    if (stream->active && !stream->flag64 && !stream->flag61 &&
                        !stream->flag47 && !SHARED(uint8_t, 0x3fcbcaac) &&
                        stream->port && stream->port->connected && vendor_claim_arm(stream)) {
                        int result = vendor_rearm(stream);
                        if (result >= 0) {
                            stream->retry = 0;
                        } else if (result != -6) {
                            stream->armed = 0;
                            if (!stream->flag61) {
                                stream->retry = 1;
                                RETRY_NEEDED = 1;
                            }
                        }
                    }
                    stream->busy = 0;
                } else {
                    stream->retry = 0;
                }
            }
            last_state = active;
        }
        if (pending != 1 && last_state && RETRY_NEEDED) {
            RETRY_NEEDED = 0;
            sub_42036398((const char *)0x3c0431b8);
        }
    }
    SHARED(uint8_t, 0x3fcbc1c9) = 0;
}
