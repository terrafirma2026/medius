/* Medius host 3.6.2. Shared-pool streams for bulk and interrupt inputs. */
#include "medius_host_usb.h"

#define VENDOR_RELAY USB_VAR(void *, 0x3fcbcab0u)
#define VENDOR_URBS ((HostUrb *)0x3fcbcf74u)
#define RETRY_FLAG USB_VAR(u8, 0x3fcbca8bu)
#define BULK_QUEUE USB_VAR(void *, 0x3fcbcf70u)
#define INTERRUPT_QUEUE USB_VAR(void *, 0x3fcbcabcu)
#define CREDIT_VERSION USB_VAR(u32, 0x3fcbc2acu)
#define FRAME_LOCK ((void *)0x3fca60ccu)
#define CREDIT_CACHE ((volatile SavedCredits *)0x3fcbc300u)
#define PARTIAL ((VendorPacket *)0x3fcbcac0u)

typedef struct {
    u32 words[28];
    u32 version;
    u16 max_packet;
    u8 interface_id, type, ordinal, halted, valid;
    u8 reserved123[5];
} SavedCredits;

typedef struct {
    u8 address, type, short_packet, reserved3;
    u16 sequence, reserved6;
    u32 timestamp;
    u16 length;
    u8 payload[64], reserved78[2];
} VendorPacket;
USB_SIZE(SavedCredits, 128);
USB_OFFSET(SavedCredits, valid, 122);
USB_SIZE(VendorPacket, 80);
USB_OFFSET(VendorPacket, payload, 14);

/* Native entry: 0x420282d8. */
/* Native body 21 bytes, ranges in spans.json, SHA-256 38284b14ac92b48589bf4d03e76b382c31ccc68e2e1e6e0ca29067630bfeddcf */
int usbh_kill_urb_with_actual(HostUrb *urb, u32 *actual)
{
    *actual = 0;
    return usbh_cancel_urb(urb, actual);
}

/* Native entry: 0x4202fea4. */
/* Native body 51 bytes, ranges in spans.json, SHA-256 fc8f3962d1a5391a8d0b95adf375eb5bfa0bb87461841eefc2f3218bc88b11e6 */
int vendor_take_relay(u32 ms)
{
    void *semaphore = VENDOR_RELAY;
    return semaphore && xQueueSemaphoreTake(semaphore, (ms * 1000u) / 1000u) == 1;
}

/* Native entry: 0x4202fed8. */
/* Native body 22 bytes, ranges in spans.json, SHA-256 9960c8dc82443a12e8c96787e9e4937d85338aba484b4fdeca0816ca847efcd0 */
void vendor_give_relay(void)
{
    xQueueGenericSend(VENDOR_RELAY, NULL, 0, 0);
}

/* Native entry: 0x4202e388. */
/* Native body 101 bytes, ranges in spans.json, SHA-256 4ece6aa72c9770b6ec99724e095740ab6d0546f226a9110bfae4b6dccb723ae5 */
/* Maintain the frame-scheduled mask separately from the pending mask. */
void vendor_update_frame_participation(HostStream *stream)
{
    volatile HostStream *s = stream;
    u32 bit = 1u << (s->pool_index & 31);
    xPortInIsrContext();
    xPortEnterCriticalTimeout(FRAME_LOCK, -1);
    usb_fence();
    u16 poll = s->poll_ms;
    usb_fence();
    u32 mask = USB_VAR(u16, 0x3fcbc1beu);
    USB_PUBLISH(USB_VAR(u16, 0x3fcbc1beu), (u16)(poll >= 2 ? mask | bit : mask & ~bit));
    xPortInIsrContext();
    vPortExitCritical(FRAME_LOCK);
}

/* Native entry: 0x4202e3f0. */
/* Native body 62 bytes, ranges in spans.json, SHA-256 7a7a3240718c6089e1d76083d0a6b2e2638e5cb9fb4fe8d3e048140abd6b2bc3 */
u8 vendor_claim_arm(HostStream *stream)
{
    xPortInIsrContext();
    xPortEnterCriticalTimeout(STREAM_LOCK, -1);
    u8 claim = usb_sample_byte(&stream->armed) ^ 1u;
    if (claim) USB_PUBLISH(((volatile HostStream *)stream)->armed, 1);
    xPortInIsrContext();
    vPortExitCritical(STREAM_LOCK);
    return claim;
}

/* Native entry: 0x4202e570. */
/* Native body 93 bytes, ranges in spans.json, SHA-256 931d7282b0cf8ed26139180a2d637c38162e320638a4322dc07c5739785cae2c */
/* A null buffer field identifies a non-HID stream. Wait for busy callbacks
 * up to a common deadline, scanning from the beginning on each iteration. */
void vendor_wait_activity(void)
{
    int64_t deadline = (int64_t)((uint64_t)esp_timer_get_time() + 50000u);
    for (;;) {
        u32 i;
        for (i = 0; i < 15; ++i) {
            volatile HostStream *s = &STREAM_POOL[i];
            if (!s->buffer && usb_sample_byte(&s->busy)) break;
        }
        if (i == 15 || esp_timer_get_time() >= deadline) return;
        vTaskDelay(1);
    }
}

/* Native entry: 0x4202e6e8. */
/* Native body 176 bytes, ranges in spans.json, SHA-256 7a3907c12286b30f41112c4eda397629934ebd1c4c2182355429fd8791479eb9 */
/* Submit up to 64 bytes already received at cancellation. The original
 * initializes the fields used by the consumer, leaving padding and tail. */
void vendor_queue_partial(HostStream *stream, u32 actual)
{
    volatile HostStream *s = stream;
    VendorPacket packet;
    packet.timestamp = (u32)esp_timer_get_time();
    packet.address = s->address;
    packet.type = s->type;
    packet.sequence = vendor_history_append(stream);
    packet.length = (u16)(actual < 64 ? actual : 64);
    packet.short_packet = s->type == 2 && packet.length != s->max_packet;
    memcpy(packet.payload, (u8 *)0x3fcabf94u + 128u * s->pool_index, packet.length);
    void *queue = s->type == 2 ? BULK_QUEUE : INTERRUPT_QUEUE;
    if (xQueueGenericSend(queue, &packet, 20, 0) != 1)
        vendor_history_drop(stream, packet.sequence, 1);
}

/* Native entry: 0x4038e08c. */
/* Native body 66 bytes, ranges in spans.json, SHA-256 0fbf626b8bc35f59d2a5a0c5f18d2bbb63d8d29b0770ee87011946defd3627ea */
void vendor_history_drop(HostStream *stream, u32 sequence, int dropped)
{
    xPortInIsrContext();
    xPortEnterCriticalTimeout(STREAM_LOCK, -1);
    volatile HostStream *s = stream;
    if ((u8)(s->sequence - sequence) < 8) {
        s->history[sequence & 7].low = 0;
        s->history[sequence & 7].high = 0;
    }
    if (dropped) ++USB_VAR(u32, 0x3fcbc1e4u);
    xPortInIsrContext();
    vPortExitCritical(STREAM_LOCK);
}

/* Native entry: 0x4038e908. */
/* Native body 159 bytes, ranges in spans.json, SHA-256 63584afb3beb2a7e799996126853f2d527b15e53e52947246bc1d60ec161e27c */
/* Stable insertion sort by logical relay ID. The output holds pool indices. */
u8 vendor_sorted_indices(u8 *indices)
{
    u16 keys[15];
    u8 count = 0;
    for (u8 i = 0; i < 15; ++i) {
        volatile HostStream *s = &STREAM_POOL[i];
        if (!s->allocated || s->buffer) continue;
        u16 id = s->logical_id;
        u32 pos = count;
        while (pos && keys[pos - 1] > id) {
            keys[pos] = keys[pos - 1];
            indices[pos] = indices[pos - 1];
            --pos;
        }
        keys[pos] = id;
        indices[pos] = i;
        ++count;
    }
    return count;
}

static void refresh_saved_credits(volatile HostStream *s, u8 address)
{
    u32 low = USB_VAR(u32, 0x3fcbc2b0u);
    u16 length = USB_VAR(u16, 0x3fcbc2b8u);
    int high = USB_VAR(int, 0x3fcbc2b4u);
    const volatile u8 *bytes = (const volatile u8 *)0x3fcbc2bcu;
    int matched = 0;
    if (length) {
        u8 count = bytes[0];
        for (u32 i = 0; i < count && 5 + i * 4 <= length; ++i) {
            const volatile u8 *record = bytes + 1 + 4 * i;
            if (record[0] != address) continue;
            u8 sequence = record[1];
            u8 retained = record[2];
            s->retained_start = (u8)(sequence - retained);
            s->retained_valid = 1;
            s->base = sequence;
            s->retained_count = retained;
            matched = 1;
            break;
        }
    }
    if (!matched) {
        s->retained_valid = 0;
        s->base = 0;
        s->retained_count = 0;
    }
    s->reference.low = low || high ? low : 1;
    s->reference.high = high;
}

/* Native entry: 0x4202fef0. */
/* Native body 970 bytes, ranges in spans.json, SHA-256 0de27115204311610aa519cffa574beefaa4bce507962e4bb89157e8368dd32a */
/* The restoration key is interface, transfer type, IN ordinal and capped
 * packet size. The endpoint address itself may change. A version mismatch
 * refreshes retained credits using that new address. */
HostStream *vendor_allocate_stream(HostHubPort *port, u8 number, HostEndpoint *ep,
                                    u16 logical_id, u8 ordinal, u8 use_override)
{
    u16 mps = usb_le16(ep->max_packet) & 0x7ffu;
    if (!mps) return NULL;
    u8 address = ep->address;
    u8 kind = ep->attributes & 3;
    xPortEnterCriticalTimeout(STREAM_LOCK, -1);
    u32 index = 0;
    while (index < 15 && ((volatile HostStream *)STREAM_POOL)[index].allocated) ++index;
    if (index == 15) {
        vPortExitCritical(STREAM_LOCK);
        return NULL;
    }
    if (mps > 64) mps = 64;
    HostStream *stream = &STREAM_POOL[index];
    memset(stream, 0, sizeof *stream);
    volatile HostStream *s = stream;
    s->allocated = 1;
    s->pool_index = (u8)index;
    s->interface_id = number;
    s->ordinal = ordinal;
    s->address = address;
    s->type = kind;
    s->max_packet = mps;
    int fresh = 1;
    for (u32 i = 0; i < 15; ++i) {
        volatile SavedCredits *saved = &CREDIT_CACHE[i];
        if (!saved->valid || saved->interface_id != number || saved->type != kind ||
            saved->ordinal != ordinal || saved->max_packet != mps) continue;
        memcpy(stream->credit_words, (const void *)saved->words, 112);
        u8 halt = saved->halted;
        u32 saved_version = saved->version;
        u32 version = CREDIT_VERSION;
        USB_PUBLISH(s->halted, halt);
        if (saved_version != version) refresh_saved_credits(s, address);
        saved->valid = 0;
        fresh = 0;
        break;
    }
    if (fresh) {
        uint64_t now = kind == 2 ? 0 : (uint64_t)esp_timer_get_time();
        for (u32 i = 0; i < 28; ++i) s->credit_words[i] = 0;
        if (kind == 2) {
            s->limit = 8;
            s->window_us = 200000;
            s->protect = 1;
        } else {
            if (!now) now = 1;
            s->limit = 1;
            s->boost_start.low = (u32)now;
            s->boost_duration.low = 3000000;
            s->boost_duration.high = 0;
            s->boost_start.high = (int)(now >> 32);
            s->window_us = 5000;
        }
    }
    u8 halted = host_stream_initial_halt(stream, address, fresh);
    USB_PUBLISH(s->halted, halted);
    vPortExitCritical(STREAM_LOCK);

    u8 pool_id = s->pool_index;
    s->port = port;
    s->urb = &VENDOR_URBS[pool_id];
    memcpy(&stream->descriptor_copy, ep, sizeof *ep);
    stream->descriptor_copy.max_packet[0] = (u8)mps;
    stream->descriptor_copy.max_packet[1] = (u8)(mps >> 8);
    s->transfer_length = mps;
    s->endpoint = &stream->descriptor_copy;
    s->logical_id = logical_id;
    u8 interval = ep->interval;
    USB_PUBLISH(s->frame, UINT16_MAX);
    USB_PUBLISH(s->frame_markers[3], UINT16_MAX);
    USB_PUBLISH(s->frame_markers[2], UINT16_MAX);
    USB_PUBLISH(s->frame_markers[1], UINT16_MAX);
    s->interval = interval;
    USB_PUBLISH(s->frame_markers[0], UINT16_MAX);
    s->use_override = use_override;
    xPortInIsrContext();
    xPortEnterCriticalTimeout(FRAME_LOCK, -1);
    u32 bit = 1u << (s->pool_index & 31);
    usb_fence();
    u16 mask = USB_VAR(u16, 0x3fcbc1c0u);
    USB_PUBLISH(USB_VAR(u16, 0x3fcbc1c0u), (u16)(mask & ~bit));
    xPortInIsrContext();
    vPortExitCritical(FRAME_LOCK);
    u16 period = 1;
    if (usb_sample_byte(&USB_VAR(u8, 0x3fcbca8au)) && s->type == 3) {
        u8 selected = usb_sample_byte(&USB_VAR(u8, 0x3fcbc1e8u)) && s->use_override
                    ? usb_sample_byte(&USB_VAR(u8, 0x3fcbc1e8u)) : s->interval;
        while (period * 2u <= selected) period *= 2;
    }
    USB_PUBLISH(s->poll_ms, period);
    vendor_update_frame_participation(stream);
    usb_fence();
    if (s->poll_ms >= 2) host_set_sof_interrupt(1);
    return stream;
}

static void submit_stream(HostStream *stream, int log_failure)
{
    volatile HostStream *s = stream;
    usb_fence();
    if (s->poll_ms >= 2 || !vendor_claim_arm(stream)) return;
    int rc = vendor_rearm(stream);
    if (rc >= 0) return;
    if (rc != -6) {
        USB_PUBLISH(s->armed, 0);
        if (!usb_sample_byte(&s->flag61)) {
            USB_PUBLISH(s->retry, 1);
            USB_PUBLISH(RETRY_FLAG, 1);
        }
    }
    if (log_failure) host_usb_log("intf %u ep 0x%02X submit fail", s->interface_id, s->address);
}

/* Native entry: 0x420302c4. */
/* Native body 151 bytes, ranges in spans.json, SHA-256 ffe22a79cfaee569888d4b1d3788f6fbf5058239df1c6fc96fd87b75da8054a3 */
/* Publish the entire set before any submission. Longer periods wait for SOF. */
void vendor_start_streams(HostStream **list, u8 count)
{
    for (u32 i = 0; i < count; ++i) USB_PUBLISH(((volatile HostStream *)list[i])->active, 1);
    for (u32 i = 0; i < count; ++i) {
        if (!usb_sample_byte(&VENDOR_PAUSED)) submit_stream(list[i], 1);
    }
}

/* Native entry: 0x4203035c. */
/* Native body 400 bytes, ranges in spans.json, SHA-256 a9f7fd73347a72242fbebf495d445dbb888227d6496b53cf2a178516512419e8 */
/* Preserve mode drains partial completions and saves one credit record if
 * a slot is free. Both paths clear the 68-byte URB and 200-byte stream. */
void vendor_release_streams(HostStream **list, u8 count, u8 preserve)
{
    for (u32 i = 0; i < count; ++i) USB_PUBLISH(((volatile HostStream *)list[i])->active, 0);
    vendor_wait_activity();
    for (u32 i = 0; i < count; ++i) {
        HostStream *stream = list[i];
        volatile HostStream *s = stream;
        if (preserve) {
            u32 actual = 0;
            usbh_kill_urb_with_actual(s->urb, &actual);
            if (actual) vendor_queue_partial(stream, actual);
            if (usb_sample_byte(&s->partial_pending)) {
                VendorPacket *packet = &PARTIAL[s->pool_index];
                if (xQueueGenericSend(BULK_QUEUE, packet, 20, 0) != 1)
                    vendor_history_drop(stream, PARTIAL[s->pool_index].sequence, 1);
            }
        } else usbh_kill_urb(s->urb);
        USB_PUBLISH(s->poll_ms, 0);
        vendor_update_frame_participation(stream);
        xPortEnterCriticalTimeout(STREAM_LOCK, -1);
        if (preserve) {
            for (u32 j = 0; j < 15; ++j) {
                volatile SavedCredits *saved = &CREDIT_CACHE[j];
                if (saved->valid) continue;
                memcpy((void *)saved->words, stream->credit_words, 112);
                saved->version = CREDIT_VERSION;
                saved->max_packet = s->max_packet;
                saved->type = s->type;
                saved->interface_id = s->interface_id;
                saved->ordinal = s->ordinal;
                u8 halted = usb_sample_byte(&s->halted);
                saved->valid = 1;
                saved->halted = halted;
                break;
            }
        }
        memset(s->urb, 0, sizeof(HostUrb));
        memset(stream, 0, sizeof *stream);
        vPortExitCritical(STREAM_LOCK);
    }
}

/* Native entry: 0x42030d3c. */
/* Native body 59 bytes, ranges in spans.json, SHA-256 8a979e3ad51e472a607108a69dd49ae92e88e961765f554ef4f90cec6125a255 */
void vendor_discard_saved_endpoint_state(u8 number)
{
    xPortEnterCriticalTimeout(STREAM_LOCK, -1);
    for (u32 i = 0; i < 15; ++i)
        if (CREDIT_CACHE[i].valid && CREDIT_CACHE[i].interface_id == number)
            CREDIT_CACHE[i].valid = 0;
    vPortExitCritical(STREAM_LOCK);
}

/* Native entry: 0x4203153c. */
/* Native body 16 bytes, ranges in spans.json, SHA-256 c3331aeabf960f20582a331523427d2dc47049949c4b897db0cd0cf44138b7c2 */
void vendor_clear_pause(void)
{
    USB_PUBLISH(VENDOR_PAUSED, 0);
}

/* Native entry: 0x4203154c. */
/* Native body 312 bytes, ranges in spans.json, SHA-256 dae6ef1feec5fa9344441551d2be43e1c1fe06b015c9b722a299096abe82d27b */
/* Resume in logical endpoint order. Pending data from before the reset no
 * longer has a valid association, so its report credit is released. */
void vendor_resume_port_streams(HostHubPort *port)
{
    u8 indices[15];
    u8 count = vendor_sorted_indices(indices);
    for (u32 i = 0; i < count; ++i) {
        HostStream *stream = &STREAM_POOL[indices[i]];
        volatile HostStream *s = stream;
        if (!usb_sample_byte(&s->active) || s->port != port || usb_sample_byte(&s->armed))
            continue;
        s->urb->toggle = 0;
        USB_PUBLISH(s->flag48, 0);
        USB_PUBLISH(s->flag47, 0);
        USB_PUBLISH(s->flag64, 0);
        USB_PUBLISH(s->flag61, 0);
        USB_PUBLISH(s->retry, 0);
        if (usb_sample_byte(&s->partial_pending))
            vendor_history_drop(stream, PARTIAL[s->pool_index].sequence, 1);
        u8 connected = ((volatile HostHubPort *)port)->connected;
        USB_PUBLISH(s->partial_pending, 0);
        if (connected) submit_stream(stream, 0);
    }
}

/* Native entry: 0x42031684. */
/* Native body 68 bytes, ranges in spans.json, SHA-256 0d06f1a3bbc74f5317202a3e6ab9107f718fdca5d057265d2125c8a31068d43f */
void vendor_reset_saved_state(void)
{
    USB_PUBLISH(VENDOR_PAUSED, 0);
    xPortEnterCriticalTimeout(STREAM_LOCK, -1);
    for (u32 i = 0; i < 15; ++i) CREDIT_CACHE[i].valid = 0;
    for (u32 i = 0; i < 16; ++i) USB_VAR(u8, 0x3fcbc1f5u + i * 12) = 0;
    vPortExitCritical(STREAM_LOCK);
}
