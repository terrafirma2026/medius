#include "host_polling.h"

typedef int (*HostReportCallback)(HostStream *, const void *, uint16_t, uint8_t,
                                  uint8_t, uint8_t, uint32_t, uint32_t);
typedef struct { HostReportCallback report; } HostStreamOperations;

static void store_time(volatile HostTime *value, int64_t time)
{
    value->low = (uint32_t)time;
    value->high = (int32_t)((uint64_t)time >> 32);
}

/* Native entry: 0x42030804. Native body 828 bytes; SHA-256 bbee21fac9e824161c6374ece559c5d5df29f789e7c0f838e02465ec7dca5f4e.
 * Ranges: 0x42030804-0x4203083e 0x42030840-0x420308d6 0x420308d8-0x42030951 0x42030954-0x42030afe 0x42030b00-0x42030b3c 0x42030b3e-0x42030b45. Stop one HID stream, drain an in-flight result,
 * and pass any completed partial transfer to the stream's report callback.
 * The callback table is reached through the native offset-zero pointer.
 * The native API assumes the stream owns a valid URB and callback table. */
void sub_42030804(HostStream *object)
{
    volatile HostStream *stream = object;
    HOST_PUBLISH(stream->flag64, 1);
    int64_t start = esp_timer_get_time();
    while ((host_byte(&HOST_VAR(uint8_t, 0x3fcbc1c9u)) ||
            host_byte(&HOST_UPDATING) || host_byte(&HOST_VAR(uint8_t, 0x3fcbc1c8u))) &&
           esp_timer_get_time() < start + 50000) vTaskDelay(1);
    start = esp_timer_get_time();
    uint32_t packet = stream->max_packet;
    uint32_t wait_us = packet ?
        ((uint16_t)((stream->transfer_length + packet - 1) / packet) + 2u) * 1000u : 3000u;
    while (host_byte(&stream->armed)) {
        if (esp_timer_get_time() >= start + wait_us) break;
        vTaskDelay(1);
    }
    uint32_t actual = 0;
    int result = usbh_kill_urb_with_actual(stream->urb, &actual);
    int unreported = result == 0 && actual == 0 &&
                     HOST_VAR(int32_t, (uintptr_t)stream->urb + 40) != 0;
    start = esp_timer_get_time();
    while (host_byte(&stream->busy)) {
        if (esp_timer_get_time() >= start + 50000) break;
        vTaskDelay(1);
    }
    if (actual) {
        uint8_t partial = (uint16_t)actual < stream->transfer_length &&
                          stream->max_packet && (int32_t)actual >= 0 &&
                          (uint16_t)actual % stream->max_packet == 0;
        int64_t now = esp_timer_get_time();
        packet = stream->max_packet;
        int phase_gate = 0;
        if (host_half(&stream->poll_ms) < 3 &&
            (!packet || (uint16_t)((stream->transfer_length + packet - 1) / packet) == 1))
            phase_gate = host_phase_gate_open();
        xPortInIsrContext();
        xPortEnterCriticalTimeout(HOST_STREAM_LOCK, -1);
        uint8_t sequence = (uint8_t)(stream->sequence + 1);
        stream->sequence = sequence;
        store_time(&stream->history[sequence & 7], now ? now : 1);
        if (phase_gate) {
            store_time(&stream->boost_until, now + 500000);
            store_time(&stream->boost_start, 0);
        }
        uint8_t generation = stream->generation;
        xPortInIsrContext();
        vPortExitCritical(HOST_STREAM_LOCK);
        uint8_t pool_index = stream->pool_index;
        HostReportCallback callback = ((const HostStreamOperations *)stream->buffer)->report;
        HOST_PUBLISH(stream->retry, 0);
        result = callback(object, (const void *)(uintptr_t)(0x3fcabf94u + pool_index * 128u),
                          (uint16_t)actual, partial, sequence, generation, (uint32_t)now, 0);
        if (!result) {
            HOST_VAR(uint32_t, 0x3fcbc1d0u) = (uint32_t)now;
            HOST_VAR(int32_t, 0x3fcbc1d4u) = (int32_t)((uint64_t)now >> 32);
            HOST_VAR(uint32_t, 0x3fcbc1d8u) = (uint32_t)now;
            HOST_VAR(int32_t, 0x3fcbc1dcu) = (int32_t)((uint64_t)now >> 32);
            xPortInIsrContext();
            xPortEnterCriticalTimeout(HOST_STREAM_LOCK, -1);
            if ((uint8_t)(stream->sequence - sequence) < 8)
                store_time(&stream->history[sequence & 7], 0);
            HOST_VAR(uint32_t, 0x3fcbc1e0u) += 1;
            xPortInIsrContext();
            vPortExitCritical(HOST_STREAM_LOCK);
        }
    }
    if (unreported) {
        xPortEnterCriticalTimeout(HOST_STREAM_LOCK, -1);
        HOST_VAR(uint32_t, 0x3fcbc1e0u) += 1;
        vPortExitCritical(HOST_STREAM_LOCK);
    }
    HOST_PUBLISH(stream->armed, 0);
}

/* Native entry: 0x42031160. Native body 420 bytes; SHA-256 5f9bcc289785b31da5c54535b73bab911ccdf73f39dcd725cf3fffdb72220ee0.
 * Ranges: 0x42031160-0x420311a6 0x420311a9-0x420312ed 0x420312f0-0x42031307. Clear one endpoint's pause/error flags and,
 * optionally, its URB data toggle before restarting eligible polling. */
void sub_42031160(int8_t endpoint_address, uint8_t clear_toggle)
{
    uint8_t address = (uint8_t)endpoint_address;
    for (unsigned i = 0; i < 6; ++i) {
        host_fence();
        HostStream *object = HOST_HID_STREAMS[i];
        volatile HostStream *stream = object;
        if (!stream || !host_byte(&stream->active) || stream->address != address) continue;
        HOST_PUBLISH(stream->flag47, 0);
        HOST_PUBLISH(stream->flag61, 0);
        HOST_PUBLISH(stream->flag64, 0);
        HOST_PUBLISH(stream->retry, 0);
        HOST_PUBLISH(stream->flag48, 0);
        if (clear_toggle) HOST_VAR(uint8_t, (uintptr_t)stream->urb + 16) = 0;
        HOST_PUBLISH(stream->armed, 0);
        if (host_half(&stream->poll_ms) < 2 && !get_403770dc() &&
            hid_rearm_with_credit_gate(object) < 0) {
            HOST_PUBLISH(stream->armed, 0);
            HOST_PUBLISH(stream->retry, 1);
        }
        break;
    }
    void *mutex = HOST_VAR(void *, 0x3fcbcab0u);
    if (endpoint_address >= 0 || !mutex || xQueueSemaphoreTake(mutex, 100) != 1) return;
    uint8_t indices[15];
    int count = vendor_sorted_indices(indices);
    for (int i = 0; i < count; ++i) {
        HostStream *object = &HOST_STREAM_POOL[indices[i]];
        volatile HostStream *stream = object;
        if (!host_byte(&stream->active) || stream->address != address) continue;
        HOST_PUBLISH(stream->flag61, 0);
        HOST_PUBLISH(stream->flag64, 0);
        HOST_PUBLISH(stream->flag48, 0);
        HOST_PUBLISH(stream->flag47, 0);
        if (clear_toggle) HOST_VAR(uint8_t, (uintptr_t)stream->urb + 16) = 0;
        if (!host_byte(&stream->armed) && !host_byte(&HOST_VAR(uint8_t, 0x3fcbcaacu)))
            sub_4202e88c(object);
    }
    xQueueGenericSend(mutex, NULL, 0, 0);
}

/* Native entry: 0x42031308. Native body 379 bytes; SHA-256 4dd54afe3e60161f9d44e25786d3a2cac9f06f2c2565476483708a8d95c827b6.
 * Ranges: 0x42031308-0x4203133e 0x42031341-0x42031455 0x42031458-0x42031486. Stop vendor traffic, wait up to 50 ms for stream
 * workers, kill all active HID URBs, then clear every HID armed byte. */
void sub_42031308(void)
{
    HOST_PUBLISH(HOST_VAR(uint8_t, 0x3fcbcaacu), 1);
    void *mutex = HOST_VAR(void *, 0x3fcbcab0u);
    int locked = mutex && xQueueSemaphoreTake(mutex, 100) == 1;
    vendor_wait_activity();
    uint8_t indices[15];
    int count = vendor_sorted_indices(indices);
    for (int i = 0; i < count; ++i) {
        volatile HostStream *stream = &HOST_STREAM_POOL[indices[i]];
        if (host_byte(&stream->active) && stream->endpoint) {
            usbh_kill_urb(stream->urb);
            HOST_PUBLISH(stream->armed, 0);
        }
    }
    if (locked) xQueueGenericSend(mutex, NULL, 0, 0);
    int64_t start = esp_timer_get_time();
    for (;;) {
        int busy = host_byte(&HOST_VAR(uint8_t, 0x3fcbc1c9u)) ||
                   host_byte(&HOST_UPDATING) || host_byte(&HOST_VAR(uint8_t, 0x3fcbc1c8u));
        if (!busy) {
            for (unsigned i = 0; i < 6; ++i) {
                host_fence();
                HostStream *stream = HOST_HID_STREAMS[i];
                if (stream && host_byte(&stream->busy)) { busy = 1; break; }
            }
        }
        if (!busy || esp_timer_get_time() >= start + 50000) break;
        vTaskDelay(1);
    }
    for (unsigned i = 0; i < 6; ++i) {
        host_fence();
        HostStream *stream = HOST_HID_STREAMS[i];
        if (stream && host_byte(&stream->active)) usbh_kill_urb(stream->urb);
    }
    for (unsigned i = 0; i < 6; ++i) {
        host_fence();
        HostStream *stream = HOST_HID_STREAMS[i];
        if (stream) HOST_PUBLISH(stream->armed, 0);
    }
}
