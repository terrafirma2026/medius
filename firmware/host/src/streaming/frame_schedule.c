#include "host_polling.h"

typedef struct {
    uint32_t generation, epoch;
    uint8_t interface_id, valid, reserved[2];
} PendingInterface;
_Static_assert(sizeof(PendingInterface) == 12, "native pending stride");
#define PENDING_INTERFACES ((volatile PendingInterface *)(uintptr_t)0x3fcbc1ecu)

extern int link_remote_to_local_us(uint32_t, int64_t *); /* 0x42029308 */
extern int sub_40391870(int64_t *, int64_t *, uint16_t *); /* 0x40391870 */
extern int64_t host_frame_phase_threshold_ns(void); /* 0x403918c4 */

static const uint8_t *phase_record(const uint8_t *message, uint16_t length, uint8_t address)
{
    for (uint32_t offset = 7; offset + 7 < length; offset += 8)
        if (message[offset] == address) return message + offset;
    return NULL;
}

static int defer_update(volatile HostStream *stream, uint32_t generation)
{
    for (unsigned i = 0; i < 16; ++i) {
        volatile PendingInterface *pending = &PENDING_INTERFACES[i];
        if (pending->valid && pending->interface_id == stream->interface_id)
            return stream->deferred_halt && (int32_t)(pending->generation - generation) >= 0;
    }
    return 0;
}

/* Native entry: 0x4202e430. Native body 319 bytes; SHA-256 60b235f1f47073e5dc17a4517ddcf52a0672511bf47fb0793fb07661c1bb5ddb.
 * Ranges: 0x4202e430-0x4202e4c3 0x4202e4c5-0x4202e56f. Remote time has a microsecond word and a
 * nanosecond remainder. The negative quotient rounds toward minus infinity.
 * Native precondition: the frame clock provider supplies a nonzero period. */
void sub_4202e430(HostStream *object, const uint8_t *record)
{
    volatile HostStream *stream = object;
    uint16_t period = host_half(&stream->poll_ms);
    if (period <= 1) return;
    uint32_t remote = (uint32_t)record[2] | ((uint32_t)record[3] << 8) |
                      ((uint32_t)record[4] << 16) | ((uint32_t)record[5] << 24);
    uint16_t remainder = (uint16_t)((uint16_t)record[6] | ((uint16_t)record[7] << 8));
    if (!remote && !remainder) return;
    int64_t local_us, frame_ns, period_ns;
    uint16_t frame;
    if (!link_remote_to_local_us(remote, &local_us) ||
        !sub_40391870(&frame_ns, &period_ns, &frame)) return;
    int64_t lead_ns = host_frame_phase_threshold_ns() - 100000;
    int32_t extra_packets = 0;
    uint32_t packet = stream->max_packet;
    if (packet) extra_packets = (int32_t)(uint16_t)((stream->transfer_length + packet - 1) / packet) - 1;
    int64_t delta_ns = local_us * 1000 + remainder -
                       (lead_ns + period_ns * extra_packets) - frame_ns;
    int64_t offset = delta_ns >= 0 ? delta_ns / period_ns :
                     -((period_ns - 1 - delta_ns) / period_ns);
    HOST_PUBLISH(stream->frame, (uint16_t)((frame + offset) & (period - 1u)));
}

/* Native entry: 0x4202f7f0. Native body 947 bytes; SHA-256 908ce5d4c0126a1d067f25e718e25bb5084269313d35440a7e221c99526cffde.
 * Ranges: 0x4202f7f0-0x4202f84a 0x4202f84c-0x4202f87a 0x4202f87d-0x4202f952 0x4202f956-0x4202f97f 0x4202f981-0x4202f996 0x4202f998-0x4202f9aa 0x4202f9ac-0x4202f9be 0x4202f9c0-0x4202fa48 0x4202fa4a-0x4202faae 0x4202fab0-0x4202fb46 0x4202fb48-0x4202fb5e 0x4202fb60-0x4202fb6e 0x4202fb70-0x4202fb89 0x4202fb8c-0x4202fb9a 0x4202fb9d-0x4202fbb5. Message bytes 7 onward are eight-byte endpoint
 * phase records. Bit 1 enables the endpoint admission mask. */
void hid_apply_poll_phases(const uint8_t *message, uint32_t supplied_length)
{
    uint16_t length = (uint16_t)supplied_length;
    if (length <= 6 || host_get_forwarding_inhibit()) return;
    uint8_t mask_mode = (message[0] & 2u) >> 1;
    uint16_t mask = 0;
    if (mask_mode) {
        for (uint32_t offset = 7; offset + 7 < length; offset += 8)
            if (message[offset + 1]) mask |= (uint16_t)(1u << (message[offset] & 15u));
    }
    uint32_t generation = host_get_current_generation();
    xPortEnterCriticalTimeout(HOST_STREAM_LOCK, -1);
    if (mask_mode) {
        HOST_PUBLISH(HOST_VAR(uint16_t, 0x3fcbca88u), mask);
        HOST_VAR(uint32_t, 0x3fcbca84u) = (uint32_t)esp_timer_get_time();
        host_fence();
        HOST_PUBLISH(HOST_VAR(uint32_t, 0x3fcbca80u), HOST_VAR(uint32_t, 0x3fcbca80u) + 1);
    }
    HOST_PUBLISH(HOST_VAR(uint8_t, 0x3fcbca8au), mask_mode);
    vPortExitCritical(HOST_STREAM_LOCK);
    HOST_PUBLISH(HOST_UPDATING, 1);
    for (unsigned i = 0; i < 6; ++i) {
        host_fence();
        HostStream *object = HOST_HID_STREAMS[i];
        volatile HostStream *stream = object;
        if (!stream) continue;
        xPortEnterCriticalTimeout(HOST_STREAM_LOCK, -1);
        if (defer_update(stream, generation)) {
            vPortExitCritical(HOST_STREAM_LOCK);
            continue;
        }
        stream->deferred_halt = 0;
        const uint8_t *record = phase_record(message, length, stream->address);
        int halted = mask_mode && (!record || !record[1]);
        if (host_byte(&stream->active)) {
            vPortExitCritical(HOST_STREAM_LOCK);
            if (record) sub_4202e430(object, record);
            sub_4202f2d4(object, halted);
        } else {
            HOST_PUBLISH(stream->halted, (uint8_t)halted);
            vPortExitCritical(HOST_STREAM_LOCK);
        }
    }
    HOST_PUBLISH(HOST_UPDATING, 0);
    uint8_t indices[15];
    int count = vendor_sorted_indices(indices);
    for (int i = 0; i < count; ++i) {
        HostStream *object = &HOST_STREAM_POOL[indices[i]];
        volatile HostStream *stream = object;
        xPortEnterCriticalTimeout(HOST_STREAM_LOCK, -1);
        if (!stream->allocated || stream->buffer || defer_update(stream, generation)) {
            vPortExitCritical(HOST_STREAM_LOCK);
            continue;
        }
        stream->deferred_halt = 0;
        const uint8_t *record = phase_record(message, length, stream->address);
        int halted = mask_mode && (!record || !record[1]);
        if (!host_byte(&stream->active)) {
            uint8_t pending = (uint8_t)halted;
            if (mask_mode && !record && length >= 15) pending = stream->allocated;
            HOST_PUBLISH(stream->halted, pending);
        }
        vPortExitCritical(HOST_STREAM_LOCK);
        HOST_PUBLISH(stream->busy, 1);
        if (!host_byte(&stream->active)) HOST_PUBLISH(stream->busy, 0);
        else sub_4202ebdc(object, record, halted);
    }
}

/* Native entry: 0x4202fbb8. Native body 296 bytes; SHA-256 2bdda88fa13a123d90683d0d9f038a62eac97e84f993e9e81759229572730d78.
 * Ranges: 0x4202fbb8-0x4202fcb2 0x4202fcb5-0x4202fce1. Reset the phase epoch and halt existing streams. */
void sub_4202fbb8(void)
{
    xPortEnterCriticalTimeout(HOST_STREAM_LOCK, -1);
    HOST_PUBLISH(HOST_VAR(uint16_t, 0x3fcbca88u), 0);
    HOST_VAR(uint32_t, 0x3fcbca84u) = (uint32_t)esp_timer_get_time();
    host_fence();
    HOST_PUBLISH(HOST_VAR(uint32_t, 0x3fcbca80u), HOST_VAR(uint32_t, 0x3fcbca80u) + 1);
    for (unsigned i = 0; i < 15; ++i)
        if (HOST_STREAM_POOL[i].allocated) HOST_PUBLISH(HOST_STREAM_POOL[i].halted, 1);
    for (unsigned i = 0; i < 15; ++i)
        HOST_VAR(uint8_t, 0x3fcbc379u + i * 128u) = 1;
    vPortExitCritical(HOST_STREAM_LOCK);
    HOST_PUBLISH(HOST_UPDATING, 1);
    for (unsigned i = 0; i < 6; ++i) {
        host_fence();
        HostStream *stream = HOST_HID_STREAMS[i];
        if (stream && host_byte(&stream->active)) sub_4202f2d4(stream, 1);
    }
    HOST_PUBLISH(HOST_UPDATING, 0);
    uint8_t indices[15];
    int count = vendor_sorted_indices(indices);
    for (int i = 0; i < count; ++i) {
        HostStream *stream = &HOST_STREAM_POOL[indices[i]];
        HOST_PUBLISH(stream->busy, 1);
        if (!host_byte(&stream->active)) HOST_PUBLISH(stream->busy, 0);
        else sub_4202ebdc(stream, NULL, 1);
    }
}
