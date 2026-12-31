#include "host_polling.h"

static void dispatch_hid(uint32_t mask, int late)
{
    for (unsigned i = 0; i < 6; ++i) {
        if (!(mask & (1u << i))) continue;
        host_fence();
        HostStream *stream = HOST_HID_STREAMS[i];
        if (stream) sub_4038ecd8(stream, late);
    }
}

/* Native entry: 0x4038f088. Native body 936 bytes; SHA-256 9099f9a465913e9dcd8bb90cee42667d97860b310461ec9349bf04d2ed5a4187.
 * Ranges: 0x4038f088-0x4038f09d 0x4038f0a1-0x4038f302 0x4038f304-0x4038f352 0x4038f354-0x4038f378 0x4038f37a-0x4038f38e 0x4038f391-0x4038f3de 0x4038f3e0-0x4038f436 0x4038f438-0x4038f439. SOF scheduling coordinates current one-ms HID
 * transfers with the slower periodic streams. A completion barrier defers
 * next-frame submissions until every marked current-frame participant ends. */
void sub_4038f088(void)
{
    void *lock = (void *)(uintptr_t)0x3fca60ccu;
    sub_4037b644();
    host_fence();
    uint32_t stale_hid = HOST_VAR(uint32_t, 0x3fcbc1c4u);
    if (stale_hid || host_half(&HOST_VAR(uint16_t, 0x3fcbc1c0u))) {
        xPortInIsrContext();
        xPortEnterCriticalTimeout(lock, -1);
        stale_hid = HOST_VAR(uint32_t, 0x3fcbc1c4u);
        uint16_t stale_vendor = HOST_VAR(uint16_t, 0x3fcbc1c0u);
        HOST_PUBLISH(HOST_VAR(uint32_t, 0x3fcbc1c4u), 0);
        HOST_PUBLISH(HOST_VAR(uint16_t, 0x3fcbc1c0u), 0);
        HOST_PUBLISH(HOST_VAR(uint8_t, 0x3fcbc1bcu), 0);
        xPortInIsrContext();
        vPortExitCritical(lock);
        dispatch_hid(stale_hid, 1);
        if (stale_vendor) sub_403771ac(stale_vendor, 1);
    }
    host_fence();
    uint16_t frame = (uint16_t)HOST_VAR(uint32_t, 0x60080408u);
    uint16_t next_frame = (frame + 1u) & 0x3fffu;
    int use_current = 0;
    for (unsigned i = 0; i < 6; ++i) {
        host_fence();
        HostStream *stream = HOST_HID_STREAMS[i];
        if (stream && host_byte(&stream->active) && host_half(&stream->poll_ms) < 2 &&
            !host_byte(&stream->flag64) && !host_byte(&stream->flag61) &&
            !host_byte(&stream->halted)) { use_current = 1; break; }
    }
    if (!use_current) {
        for (unsigned i = 0; i < 15; ++i) {
            HostStream *stream = &HOST_STREAM_POOL[i];
            if (host_byte(&stream->active) && stream->type == 3 && !stream->buffer &&
                host_half(&stream->poll_ms) < 2 && !host_byte(&stream->halted)) {
                use_current = 1;
                break;
            }
        }
    }
    xPortInIsrContext();
    xPortEnterCriticalTimeout(lock, -1);
    uint8_t participants = 0;
    if (use_current) {
        for (unsigned i = 0; i < 6; ++i) {
            host_fence();
            volatile HostStream *stream = HOST_HID_STREAMS[i];
            if (!stream) continue;
            uint16_t marker = UINT16_MAX;
            if (host_byte(&stream->active) && host_half(&stream->poll_ms) < 2 &&
                host_byte(&stream->armed) && !host_byte(&stream->retry) &&
                !host_byte(&stream->flag64) && !host_byte(&stream->flag61)) {
                uint32_t packet = stream->max_packet;
                if ((!packet || (uint16_t)((stream->transfer_length + packet - 1) / packet) == 1) &&
                    host_half(&stream->frame_markers[1]) == frame &&
                    host_half(&stream->frame_markers[0]) != frame) {
                    ++participants;
                    marker = frame;
                }
            }
            HOST_PUBLISH(stream->frame_markers[3], marker);
        }
    }
    HOST_PUBLISH(HOST_VAR(uint16_t, 0x3fca60d4u), frame);
    uint32_t hid_mask = 0;
    for (unsigned i = 0; i < 6; ++i) {
        host_fence();
        volatile HostStream *stream = HOST_HID_STREAMS[i];
        if (!stream) continue;
        uint16_t period = host_half(&stream->poll_ms);
        if (period <= 1 || !host_byte(&stream->active)) continue;
        uint16_t phase = host_half(&stream->frame);
        if (phase & 0x8000u) phase = 0;
        uint32_t phase_frame = !participants && use_current ? frame : (uint16_t)(frame + 1u);
        uint16_t target = !participants && use_current ? frame : next_frame;
        if ((phase_frame & (period - 1u)) == phase &&
            host_half(&stream->frame_markers[2]) != target) {
            HOST_PUBLISH(stream->frame_markers[2], target);
            hid_mask |= 1u << i;
        }
    }
    if (!participants) {
        HOST_PUBLISH(HOST_VAR(uint16_t, 0x3fcbc1c0u), 0);
        HOST_PUBLISH(HOST_VAR(uint32_t, 0x3fcbc1c4u), 0);
        HOST_PUBLISH(HOST_VAR(uint8_t, 0x3fcbc1bcu), 0);
        xPortInIsrContext();
        vPortExitCritical(lock);
        dispatch_hid(hid_mask, use_current);
        if (host_half(&HOST_VAR(uint16_t, 0x3fcbc1beu))) {
            uint32_t vendor_mask = sub_4037757c(frame, next_frame, 0, use_current);
            if (vendor_mask) sub_403771ac(vendor_mask, use_current);
        }
    } else {
        uint32_t vendor_mask = 0;
        if (host_half(&HOST_VAR(uint16_t, 0x3fcbc1beu)))
            vendor_mask = sub_4037757c(frame, next_frame, participants, use_current);
        HOST_PUBLISH(HOST_VAR(uint16_t, 0x3fcbc1c0u), (uint16_t)vendor_mask);
        HOST_PUBLISH(HOST_VAR(uint32_t, 0x3fcbc1c4u), hid_mask);
        HOST_PUBLISH(HOST_VAR(uint8_t, 0x3fcbc1bcu), hid_mask || vendor_mask ? participants : 0);
        xPortInIsrContext();
        vPortExitCritical(lock);
    }
}
