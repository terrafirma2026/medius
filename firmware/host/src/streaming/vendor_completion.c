#include "host_polling.h"
#include <string.h>

extern int xQueueGenericSendFromISR(void *, const void *, int32_t *, int); /* 0x40387c50 */
extern uint32_t uxQueueMessagesWaitingFromISR(void *);                    /* 0x40388184 */
extern void _frxt_setup_switch(void);                                    /* 0x4038a4c0 */
extern uint16_t vendor_history_append(HostStream *);                      /* 0x4038df74 */
extern void vendor_history_drop(HostStream *, uint32_t, int);             /* 0x4038e08c */
extern int link_send_from_isr(void *, uint8_t, uint8_t, const void *, uint16_t, int32_t *); /* 0x40380874 */
extern int sub_40377928(uint8_t, uint32_t, uint8_t, uint8_t, const void *, uint32_t, int32_t *); /* 0x40377928 */

typedef struct {
    uint8_t address, type, flags, reserved3;
    uint16_t sequence, reserved6;
    uint32_t time_us;
    uint16_t length;
    uint8_t data[66];
} VendorPacket;
_Static_assert(sizeof(VendorPacket) == 80, "native vendor packet size");
_Static_assert(offsetof(VendorPacket, data) == 14, "native vendor packet data");

static void put_timestamp(volatile HostTime *target, int64_t value)
{
    target->low = (uint32_t)value;
    target->high = (int32_t)((uint64_t)value >> 32);
}
static void mark_interrupt_time(int64_t now)
{
    HOST_VAR(uint32_t, 0x3fcbc1d0u) = (uint32_t)now;
    HOST_VAR(int32_t, 0x3fcbc1d4u) = (int32_t)((uint64_t)now >> 32);
    HOST_VAR(uint32_t, 0x3fcbc1d8u) = (uint32_t)now;
    HOST_VAR(int32_t, 0x3fcbc1dcu) = (int32_t)((uint64_t)now >> 32);
}
static void *packet_queue(uint8_t type)
{
    return type == 2 ? HOST_VAR(void *, 0x3fcbcf70u) : HOST_VAR(void *, 0x3fcbcabcu);
}
static int direct_packet(HostStream *object, const VendorPacket *packet, int32_t *woken)
{
    volatile HostStream *stream = object;
    if (packet->type != 2)
        return sub_40377928(packet->address, packet->time_us, packet->flags,
                            (uint8_t)packet->sequence, packet->data, packet->length, woken);
    uint8_t *wire = (uint8_t *)(uintptr_t)0x3fcabf4cu;
    wire[0] = packet->address;
    wire[1] = (uint8_t)packet->time_us;
    wire[2] = (uint8_t)(packet->time_us >> 8);
    wire[3] = (uint8_t)(packet->time_us >> 16);
    wire[4] = (uint8_t)(packet->time_us >> 24);
    wire[5] = (uint8_t)packet->sequence;
    wire[6] = (uint8_t)(packet->sequence >> 8);
    wire[7] = packet->flags;
    memcpy(wire + 8, packet->data, packet->length);
    if (!link_send_from_isr((void *)(uintptr_t)0x3fcabd40u, 0x1c, 0,
                           wire, packet->length + 8u, woken)) return 0;
    xPortInIsrContext();
    xPortEnterCriticalTimeout(HOST_STREAM_LOCK, -1);
    uint16_t sequence = packet->sequence;
    int64_t now = esp_timer_get_time();
    volatile HostTime *history = &stream->history[sequence & 7u];
    if ((uint8_t)(stream->sequence - sequence) < 8 && (history->low || history->high)) {
        put_timestamp(history, now ? now : 1);
        stream->protection_base = (uint8_t)sequence;
    }
    xPortInIsrContext();
    vPortExitCritical(HOST_STREAM_LOCK);
    return 1;
}

/* Native entry: 0x4038e450. Native body 1191 bytes; SHA-256 6c5e243a9e2de2ae74d2d65ee9e530dac0e6973552af4b6c60f2dae8c81da26d.
 * Ranges: 0x4038e450-0x4038e47a 0x4038e47c-0x4038e4aa 0x4038e4ac-0x4038e4da 0x4038e4dc-0x4038e50a 0x4038e50c-0x4038e5b5 0x4038e5b8-0x4038e7e9 0x4038e7ec-0x4038e826 0x4038e828-0x4038e86b 0x4038e86e-0x4038e891 0x4038e894-0x4038e8cd 0x4038e8d0-0x4038e8ed 0x4038e8f0-0x4038e907. Vendor URB completion. Queue records have the
 * native 80-byte layout. Unused normal-report padding retains unspecified
 * native scratch values; error records explicitly clear the remaining bytes.
 * Bulk queue overflow saves one record and marks it for later retry. */
void sub_4038e450(void *context, int32_t result)
{
    HostStream *object = context;
    volatile HostStream *stream = object;
    HOST_PUBLISH(stream->busy, 1);
    if (!host_byte(&stream->active)) goto done;
    if (stream->type == 3 && result == -10) {
        int64_t now = esp_timer_get_time();
        HOST_VAR(uint32_t, 0x3fcbc1d8u) = (uint32_t)now;
        HOST_VAR(int32_t, 0x3fcbc1dcu) = (int32_t)((uint64_t)now >> 32);
        if (host_byte(&stream->flag61) || host_byte(&stream->flag64) ||
            host_byte(&HOST_VAR(uint8_t, 0x3fcbcaacu))) goto stop;
        goto rearm;
    }
    int stopped = host_byte(&stream->flag61) || host_byte(&stream->flag64);
    if (!stopped) {
        if (host_byte(&HOST_VAR(uint8_t, 0x3fcbcaacu))) goto stop;
        if (result == -13) {
            HOST_PUBLISH(stream->armed, 0);
            if (!host_byte(&stream->halted)) HOST_PUBLISH(stream->active, 0);
            goto done;
        }
        if (result == -8) {
            HOST_PUBLISH(stream->armed, 0);
            HOST_PUBLISH(stream->flag47, 1);
            uint8_t policy = (uint8_t)get_403770c8();
            stream->notice_sequence = stream->sequence;
            uint32_t now = (uint32_t)esp_timer_get_time();
            stream->tick52 = now;
            VendorPacket packet;
            packet.address = stream->address;
            packet.type = stream->type;
            for (unsigned j = 3; j < 80; ++j) ((volatile uint8_t *)&packet)[j] = 0;
            packet.flags = packet.type == 2 ? 3 : 4;
            packet.sequence = stream->notice_sequence;
            packet.time_us = now;
            packet.length = 1;
            packet.data[0] = policy;
            int32_t woken = 0;
            if (xQueueGenericSendFromISR(packet_queue(packet.type), &packet, &woken, 0) != 1)
                HOST_PUBLISH(stream->flag48, 1);
            HOST_PUBLISH(stream->busy, 0);
            if (woken) _frxt_setup_switch();
            return;
        }
        if (result < 0) goto rearm;
    } else if (result < 0 || host_byte(&HOST_VAR(uint8_t, 0x3fcbcaacu))) goto stop;

    int64_t now = esp_timer_get_time();
    VendorPacket packet;
    packet.time_us = (uint32_t)now;
    packet.address = stream->address;
    packet.type = stream->type;
    packet.sequence = vendor_history_append(object);
    packet.length = (uint16_t)((uint32_t)result > 64 ? 64 : result);
    if (stream->type == 2) packet.flags = stream->max_packet != packet.length;
    else packet.flags = (uint8_t)((host_phase_gate_open() << 3) | (result == 0 ? 2 : 0));
    if (packet.length)
        memcpy(packet.data, (const void *)(uintptr_t)(0x3fcabf94u + stream->pool_index * 128u), packet.length);
    int32_t woken = 0;
    void *queue = packet_queue(stream->type);
    int direct = !(stream->type == 2 && HOST_VAR(uint32_t, 0x3fcc0a84u)) &&
                 !uxQueueMessagesWaitingFromISR(queue) && !host_get_forwarding_inhibit();
    if (!direct || !direct_packet(object, &packet, &woken)) {
        int sent = xQueueGenericSendFromISR(packet_queue(stream->type), &packet, &woken, 0);
        if (stream->type == 3) {
            mark_interrupt_time(now);
            if (sent != 1) vendor_history_drop(object, packet.sequence, 1);
        } else if (sent != 1) {
            if (stream->type == 2) {
                memcpy((void *)(uintptr_t)(0x3fcbcac0u + stream->pool_index * 80u), &packet, sizeof packet);
                HOST_PUBLISH(stream->armed, 0);
                HOST_PUBLISH(stream->partial_pending, 1);
                HOST_PUBLISH(stream->busy, 0);
                if (woken) _frxt_setup_switch();
                return;
            }
            vendor_history_drop(object, packet.sequence, 1);
        }
    } else if (stream->type == 3) mark_interrupt_time(now);
    if (woken) _frxt_setup_switch();
    if (stopped) goto stop;
rearm:
    if (host_half(&stream->poll_ms) < 2) {
        int status = vendor_rearm(object);
        if (status < 0 && status != -6) {
            HOST_PUBLISH(stream->armed, 0);
            if (!host_byte(&stream->flag61)) {
                HOST_PUBLISH(stream->retry, 1);
                HOST_PUBLISH(HOST_RETRY, 1);
            }
        }
        goto done;
    }
stop:
    HOST_PUBLISH(stream->armed, 0);
done:
    HOST_PUBLISH(stream->busy, 0);
}
