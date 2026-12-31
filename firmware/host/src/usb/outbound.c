/* Medius host 3.6.2. The OUT relay keeps packets across an alternate
 * setting change when their generation is newer than the control request.
 * The task mutex protects slot ownership. A shorter critical section also
 * excludes completion callbacks while the queue and URB state change. */
#include "medius_host_usb.h"

extern void *xTaskGetCurrentTaskHandle(void);                  /* 0x403894c4 */
#define OUT_LOCK ((void *)0x3fca60e0u)
#define OUT_MUTEX USB_VAR(void *, 0x3fcbe1a4u)
#define OUT_WAKE USB_VAR(void *, 0x3fcbe1a0u)
#define OUT_SLOTS ((OutRelay *)0x3fcbe1a8u)
#define OUT_INFLIGHT USB_VAR(u8, 0x3fcbdf2cu)
#define ACK_COUNT USB_VAR(u8, 0x3fcbe13bu)
#define ACK_HEAD USB_VAR(u8, 0x3fcbe13cu)
#define ACKS ((volatile OutAck *)0x3fcbe140u)
#define HOST_FRAME USB_VAR(u32, 0x60080408u)
typedef struct { u8 endpoint, sequence, status; } OutAck;
USB_SIZE(OutAck, 3);

/* Native entry: 0x42036318. */
/* Native body 30 bytes, ranges in spans.json, SHA-256 15f70565c5976987c09f8d4528ad1ccfe8d34ab6fc92c6df329d615b86a21f25 */
u32 host_get_control_generation(void)
{
    void *task = xTaskGetCurrentTaskHandle();
    if (task != USB_VAR(void *, 0x3fcb49a4u)) return UINT32_MAX;
    usb_fence();
    return USB_VAR(u32, 0x3fca60acu);
}

/* Native entry: 0x4037708c. */
/* Native body 24 bytes, ranges in spans.json, SHA-256 8988baab52b515042c8562ded07a0dc3d655532188c0bc7a69b6e845db3dcf14 */
u8 host_generation_is_applied(u32 requested)
{
    usb_fence();
    return USB_VAR(u32, 0x3fcb49a8u) >= requested;
}

static inline void push_ack(volatile OutRelay *s, u8 sequence, u8 status)
{
    u8 count = ACK_COUNT;
    s->last_ack = sequence;
    if (count == 32) return;
    u8 head = ACK_HEAD;
    u8 address = s->endpoint;
    volatile OutAck *ack = &ACKS[(head + count) & 31];
    ACK_COUNT = count + 1;
    ack->endpoint = address;
    ack->sequence = sequence;
    ack->status = status;
}

/* Native entry: 0x4200c87c. */
/* Native body 110 bytes, ranges in spans.json, SHA-256 55cf5bd34d1cceaa3700f2edfc310336a52aad7cb92bb08fe0e60b306e8dc4c8 */
/* Called with a queued packet. Ordinary ACK clears only the NAK counter. */
void out_ack_head(OutRelay *slot, u8 status)
{
    volatile OutRelay *s = slot;
    u32 head = s->head;
    u32 count = s->count;
    u8 sequence = s->packets[head].sequence;
    s->head_count = (u16)(((count - 1) << 8) | ((head + 1) % 9));
    s->nak_retry = 0;
    push_ack(s, sequence, status);
}

/* A prefix is retired with one cumulative ACK for its last sequence. */
static inline void drop_prefix(volatile OutRelay *s, u32 head, u32 count,
                               u32 n, u8 status, int reset)
{
    u8 sequence = s->packets[(head + n - 1) % 9].sequence;
    s->head_count = reset ? 0 : (u16)(((count - n) << 8) | ((head + n) % 9));
    s->retry_counts = 0;
    push_ack(s, sequence, status);
}

/* Native entry: 0x4200c8ec. */
/* Native body 211 bytes, ranges in spans.json, SHA-256 605fe42b1f7a9f567fa426be463e00df65a237295c5811f6df116752a49df675 */
/* A STALL retires at least the failed transfer, plus subsequent packets
 * already covered by the current generation. */
void out_drop_stalled(OutRelay *slot)
{
    volatile OutRelay *s = slot;
    u32 count = s->count, n = 0;
    while (n < count) {
        u32 generation = s->packets[(s->head + n) % 9].generation;
        u8 applied = host_generation_is_applied(generation);
        count = s->count;
        if (!applied) break;
        ++n;
    }
    drop_prefix(s, s->head, count, n ? n : 1, 1, 0);
}

/* Native entry: 0x4200cb0c. */
/* Native body 282 bytes, ranges in spans.json, SHA-256 a668fa83a76a1e2cc0ec7e2401266c6e55c94ae3487e839adb62fe475870fb66 */
void out_discard_through(OutRelay *slot, u32 generation)
{
    volatile OutRelay *s = slot;
    u32 count = s->count;
    if (!count) return;
    u32 head = s->head;
    if (generation == UINT32_MAX) {
        drop_prefix(s, head, count, count, 2, 1);
        return;
    }
    u32 n = 0;
    while (n < count && s->packets[(head + n) % 9].generation <= generation)
        ++n;
    if (n) drop_prefix(s, head, count, n, 2, 0);
}

static inline void store_time(volatile UsbTime *dest, uint64_t time)
{
    dest->low = (u32)time;
    dest->high = (int)(time >> 32);
}

static inline void arm_frame(volatile OutRelay *s, u8 interval, uint64_t now)
{
    u32 period = 1;
    while (period * 2 <= interval) period *= 2;
    uint64_t deadline = now + (period + 1) * 1000;
    usb_fence();
    s->next_frame = (u16)((HOST_FRAME + period) & 0x3fff);
    store_time(&s->frame_deadline, deadline);
    s->frame_pending = 1;
}

static inline void finish_urb(volatile OutRelay *s)
{
    USB_PUBLISH(s->completion_pending, 0);
    u8 inflight = usb_sample_byte(&OUT_INFLIGHT);
    s->active = 0;
    USB_PUBLISH(OUT_INFLIGHT, inflight - 1);
}

/* Native entry: 0x4200ce5c. */
/* Native body 387 bytes, ranges in spans.json, SHA-256 55fc17d7f68a8ed9cde38d945a8f37c9e1be7b44e7f8f2be52e46defcba85b7d */
/* Interrupt endpoints wait for a frame. Bulk NAKs instead get a 1 ms
 * delay starting with retry eight. Other failures get three attempts. */
void out_consume_completion(OutRelay *slot, int64_t now)
{
    volatile OutRelay *s = slot;
    usb_fence();
    int result = s->completion_result;
    finish_urb(s);
    if (!s->count) return;

    if (result >= 0) {
        u8 status = 3;
        u8 retried = s->nak_retry;
        s->error_retry = 0;
        if (!retried) {
            const volatile HostEndpoint *ep = s->descriptor;
            status = 0;
            if (!ep || (ep->attributes & 3) != 3) {
                usb_fence();
                u32 end = s->finished;
                if (end - s->started > 300) status = 3;
            }
        }
        out_ack_head(slot, status);
        const volatile HostEndpoint *ep = s->descriptor;
        if (ep && (ep->attributes & 3) == 3) arm_frame(s, ep->interval, now);
    } else if (result == -10) {
        const volatile HostEndpoint *ep = s->descriptor;
        u8 n = s->nak_retry;
        if (ep && (ep->attributes & 3) == 3) {
            if (n != 255) s->nak_retry = n + 1;
            arm_frame(s, ep->interval, now);
        } else {
            s->nak_retry = ++n;
            store_time(&s->retry_at, (uint64_t)now + (n >= 8 ? 1000 : 0));
        }
    } else if (result == -8) {
        s->halted = 1;
        out_drop_stalled(slot);
    } else {
        u8 errors = (u8)(s->error_retry + 1);
        s->error_retry = errors;
        if (errors < 3) {
            store_time(&s->retry_at, (uint64_t)now + 1000);
        } else {
            s->error_retry = 0;
            u32 head = s->head;
            u32 mps = usb_le16(s->descriptor->max_packet) & 0x7ff;
            out_ack_head(slot, s->packets[head].length > mps ? 4 : 2);
        }
    }
}

/* Native entry: 0x4200d190. */
/* Native body 197 bytes, ranges in spans.json, SHA-256 836a15b7b0e5f6d97cab3bf5bf44b263d68958d892ef8996e6f953602e621f7e */
/* Do not hold the callback lock while cancelling the transfer. A completed
 * transfer that raced cancellation wins unless it reports cancellation. */
void out_cancel(OutRelay *slot)
{
    volatile OutRelay *s = slot;
    xPortEnterCriticalTimeout(OUT_LOCK, -1);
    s->cancelling = 1;
    vPortExitCritical(OUT_LOCK);
    u32 transferred = 0;
    usbh_kill_urb_with_actual(&slot->urb, &transferred);
    xPortEnterCriticalTimeout(OUT_LOCK, -1);
    u8 active = s->active;
    s->cancelling = 0;
    if (active) {
        u8 pending = usb_sample_byte(&s->completion_pending);
        if (pending) usb_fence();
        if (pending && s->completion_result != -13) {
            out_consume_completion(slot, esp_timer_get_time());
        } else {
            finish_urb(s);
            if (transferred) {
                s->error_retry = 0;
                out_ack_head(slot, 0);
            }
        }
    }
    vPortExitCritical(OUT_LOCK);
}

/* Native entry: 0x4200d764. */
/* Native body 345 bytes, ranges in spans.json, SHA-256 3928fb55f98395e22692f532f49e6870b9fe177cbacc2d98759768d8b1ce24a3 */
void out_register(HostHubPort *port, HostEndpoint *descriptor)
{
    void *mutex = OUT_MUTEX;
    volatile HostEndpoint *ep = descriptor;
    if (!mutex || !port || !ep || (ep->address & 0x80) ||
        !(usb_le16(ep->max_packet) & 0x7ff)) return;
    xQueueSemaphoreTake(mutex, UINT32_MAX);
    u8 address = ep->address;
    volatile OutRelay *chosen = NULL;
    if (address) {
        for (u32 i = 0; i < 12; ++i) {
            volatile OutRelay *s = &OUT_SLOTS[i];
            if (s->endpoint == address) { chosen = s; break; }
        }
    }
    xPortEnterCriticalTimeout(OUT_LOCK, -1);
    if (!chosen) {
        for (u32 i = 0; i < 12; ++i) {
            volatile OutRelay *s = &OUT_SLOTS[i];
            if (!s->endpoint) {
                chosen = s;
                memset(&OUT_SLOTS[i], 0, sizeof(OutRelay));
                break;
            }
        }
    }
    if (chosen) {
        chosen->endpoint = ep->address;
        chosen->port = port;
        chosen->descriptor = descriptor;
        u8 active = chosen->active;
        chosen->halted = 0;
        if (!active) chosen->urb.toggle = 0;
    }
    vPortExitCritical(OUT_LOCK);
    xQueueGenericSend(OUT_MUTEX, NULL, 0, 0);
    if (!chosen) host_usb_log("OUT %02x: no relay slot", ep->address);
}

/* Native entry: 0x4200d8c0. */
/* Native body 191 bytes, ranges in spans.json, SHA-256 2b1726988952882ebda163e0f5c4237ed804f9861120c8f972de647441f4574c */
void out_unregister(HostHubPort *port, u32 endpoint)
{
    void *mutex = OUT_MUTEX;
    if (!mutex) return;
    u8 address = (u8)endpoint;
    u32 generation = UINT32_MAX;
    if (address) {
        generation = host_get_control_generation();
        mutex = OUT_MUTEX;
    }
    xQueueSemaphoreTake(mutex, UINT32_MAX);
    for (u32 i = 0; i < 12; ++i) {
        OutRelay *slot = &OUT_SLOTS[i];
        volatile OutRelay *s = slot;
        u8 number = s->endpoint;
        if (!number || s->port != port || (address && address != number)) continue;
        if (s->active) out_cancel(slot);
        xPortEnterCriticalTimeout(OUT_LOCK, -1);
        out_discard_through(slot, generation);
        if (s->count) {
            s->port = NULL;
            s->descriptor = NULL;
        } else {
            memset(slot, 0, sizeof(*slot));
        }
        vPortExitCritical(OUT_LOCK);
    }
    xQueueGenericSend(OUT_MUTEX, NULL, 0, 0);
    xQueueGenericSend(OUT_WAKE, NULL, 0, 0);
}


#define OUT_PAUSED USB_VAR(u8, 0x3fcbdf2du)
#define OUT_SERIAL USB_VAR(u32, 0x3fcbdf28u)
#define ACK_DRAINING USB_VAR(u8, 0x3fcbe13au)
#define MODE_NOTIFY USB_VAR(u8, 0x3fcc0a89u)
#define MODE_TASK USB_VAR(void *, 0x3fcc0aa4u)
extern int xTaskGenericNotify(void *, u32, u32, int, u32 *);   /* 0x4038997c */
extern int xTaskGenericNotifyFromISR(void *, u32, u32, int, u32 *, int *); /* 0x40389ad8 */
extern int link_try_send_isr(void *, u8, u8, const void *, u16, int *);   /* 0x40380874 */
extern int xQueueGiveFromISR(void *, int *);                   /* 0x40387d14 */
extern void _frxt_setup_switch(void);                          /* 0x4038a4c0 */
extern void *xQueueCreateMutex(u8);                            /* 0x40387b74 */
extern void *xQueueGenericCreate(u32, u32, u8);                /* 0x40387998 */
extern int xTaskCreatePinnedToCore(void (*)(HostBus *), const char *, u32,
                                   HostBus *, u32, void **, int); /* 0x40389eac */

/* Native entry: 0x4037707c. */
/* Native body 13 bytes, ranges in spans.json, SHA-256 c6a683ca1e21cc1da4f26aa16f727522c5c8881486b96d01b0f1432fd5652ca9 */
u32 host_get_queued_generation(void)
{
    usb_fence();
    return USB_VAR(u32, 0x3fcb49acu);
}

/* Native entry: 0x4037a0ac. */
/* Native body 26 bytes, ranges in spans.json, SHA-256 a537bb58e95805f630b7e720efdde92a8c32bb882a6bc1ada157d724e0b909e5 */
void host_mark_activity(void)
{
    uint64_t now = (uint64_t)esp_timer_get_time();
    USB_PUBLISH(USB_VAR(u32, 0x3fcc2ac0u), (u32)now);
    USB_PUBLISH(USB_VAR(u32, 0x3fcc2ac4u), (u32)(now >> 32));
}

/* Native entry: 0x420318d0. */
/* Native body 167 bytes, ranges in spans.json, SHA-256 82e3f4377a8da2ab25b87d9ca3c0e59f94bba965fb7b9794ea977954229cda03 */
/* The OUT budget is seven minus reservations. HID streams count separately
 * from active vendor streams with no dedicated buffer. */
u8 host_reserved_input_slots(void)
{
    u8 count = 0;
    for (u32 i = 0; i < 6; ++i) {
        usb_fence();
        volatile HostStream *s = HID_STREAMS[i];
        if (s) count += usb_sample_byte(&s->active);
    }
    for (u32 i = 0; i < 15; ++i) {
        volatile HostStream *s = &STREAM_POOL[i];
        if (s->buffer || !usb_sample_byte(&s->active)) continue;
        if (usb_sample_byte(&s->armed) || usb_sample_byte(&s->waiting_credit) ||
            usb_sample_byte(&s->halted)) ++count;
        else {
            usb_fence();
            count += s->poll_ms > 1;
        }
    }
    return count;
}

/* Native entry: 0x4202e330. */
/* Native body 42 bytes, ranges in spans.json, SHA-256 33bea8b3e9cb7f41f3505ed4cbfdd65825a9053d89a5430ae948a92f1201fbe4 */
void out_notify_mode_task(void)
{
    if (!usb_sample_byte(&MODE_NOTIFY)) return;
    void *task = MODE_TASK;
    if (task) xTaskGenericNotify(task, 0, 0x80, 1, NULL);
}

/* Native entry: 0x4202e35c. */
/* Native body 43 bytes, ranges in spans.json, SHA-256 97f4277680ba1abe3f2db72fbaf70a2446b21d773d65e7644145213804aaef92 */
void out_notify_mode_isr(int *woken)
{
    if (!usb_sample_byte(&MODE_NOTIFY)) return;
    void *task = MODE_TASK;
    if (task) xTaskGenericNotifyFromISR(task, 0, 0x80, 1, NULL, woken);
}

static inline OutRelay *find_out_slot(u8 address)
{
    if (address) {
        for (u32 i = 0; i < 12; ++i) {
            volatile OutRelay *s = &OUT_SLOTS[i];
            if (s->endpoint == address) return &OUT_SLOTS[i];
        }
    }
    return NULL;
}

static inline void release_out(int wake)
{
    xQueueGenericSend(OUT_MUTEX, NULL, 0, 0);
    if (wake) xQueueGenericSend(OUT_WAKE, NULL, 0, 0);
}

static inline u8 out_budget(void)
{
    u8 reserved = host_reserved_input_slots();
    return reserved >= 7 ? 0 : (u8)(7 - reserved);
}

static inline int before_time(uint64_t time, const volatile UsbTime *deadline)
{
    int high = (int)(time >> 32);
    int cutoff = deadline->high;
    return high < cutoff || (high == cutoff && (u32)time < deadline->low);
}

static inline int frame_early(u16 target)
{
    usb_fence();
    return (HOST_FRAME + 1 - target) & 0x2000;
}

/* Native entry: 0x4200c740. */
/* Native body 313 bytes, ranges in spans.json, SHA-256 9387e313073d25739c1475b704af89927973e801ac42977e4429437d39bf5dbe */
/* Submit through a private endpoint descriptor. The lower eleven MPS bits
 * are increased to 64 on non-low-speed links for small endpoints. */
u8 out_submit(OutRelay *slot)
{
    volatile OutRelay *s = slot;
    u8 head = s->head;
    u32 length = s->packets[head].length;
    u8 *buffer = (u8 *)0x3fcac714u + 64 * (slot - OUT_SLOTS);
    if (length > 64) length = 64;
    memcpy(buffer, slot->packets[head].bytes, length);
    HostEndpoint *descriptor = s->descriptor;
    memcpy(&slot->descriptor_copy, descriptor, sizeof(*descriptor));
    const volatile HostEndpoint *ep = descriptor;
    u16 size = usb_le16(ep->max_packet);
    HostHubPort *port = s->port;
    if (!(size & 0x7c0) && port->speed != 1) {
        u16 enlarged = (size & 0xf800) | 64;
        memcpy(slot->descriptor_copy.max_packet, &enlarged, sizeof(enlarged));
    }
    u8 type = ep->attributes & 3;
    volatile HostUrb *urb = &s->urb;
    urb->setup = NULL;
    urb->timeout = 0;
    urb->port = port;
    urb->endpoint = &slot->descriptor_copy;
    urb->buffer = buffer;
    urb->remaining = length;
    urb->complete = out_complete;
    urb->context = slot;
    if (type != 2) {
        u8 speed = ((volatile HostHubPort *)port)->speed;
        u8 interval = s->descriptor_copy.interval;
        urb->interval_us = speed < 3 ? 1000u * interval : 125u << ((interval - 1) & 31);
    }
    USB_PUBLISH(s->completion_pending, 0);
    u8 inflight = usb_sample_byte(&OUT_INFLIGHT);
    USB_PUBLISH(OUT_INFLIGHT, inflight + 1);
    s->active = 1;
    s->frame_pending = 0;
    s->started = (u32)esp_timer_get_time();
    if (usbh_submit_urb(&slot->urb) >= 0) return 1;
    inflight = usb_sample_byte(&OUT_INFLIGHT);
    s->active = 0;
    USB_PUBLISH(OUT_INFLIGHT, inflight - 1);
    store_time(&s->retry_at, (uint64_t)esp_timer_get_time() + 1000);
    return 0;
}

/* Native entry: 0x4200c9c0. */
/* Native body 327 bytes, ranges in spans.json, SHA-256 d7f0817ce89c86e64b2c6005cb7e69be8f46a853c737cfdabc961c0c6c73f58e */
/* A nonzero result requests another pass after one RTOS tick. An unbound
 * slot survives only while its generation has not yet been applied. */
u8 out_try_submit(OutRelay *slot, int64_t now, u32 budget)
{
    volatile OutRelay *s = slot;
    if (!s->endpoint || s->active || !s->count || usb_sample_byte(&OUT_PAUSED)) return 0;
    if (!host_generation_is_applied(s->packets[s->head].generation)) return 1;
    volatile HostHubPort *port = s->port;
    if (!port || !s->descriptor) {
        out_discard_through(slot, UINT32_MAX);
        memset(slot, 0, sizeof(*slot));
        return 0;
    }
    if (s->halted) {
        out_drop_stalled(slot);
        return 0;
    }
    u8 hold = usb_sample_byte(&s->hold);
    if (hold) return hold;
    if (before_time(now, &s->retry_at)) return 1;
    u8 pending = s->frame_pending;
    if (pending && before_time(now, &s->frame_deadline) && frame_early(s->next_frame))
        return pending;
    if (usb_sample_byte(&OUT_INFLIGHT) >= budget || !port->connected) return 1;
    return (u8)(out_submit(slot) ^ 1);
}

static inline void queue_reply(u8 address, u8 sequence, u8 status)
{
    u8 count = ACK_COUNT;
    if (count == 32) return;
    volatile OutAck *ack = &ACKS[(ACK_HEAD + count) & 31];
    ACK_COUNT = count + 1;
    ack->endpoint = address;
    ack->sequence = sequence;
    ack->status = status;
}

/* Native entry: 0x4200cc28. */
/* Native body 558 bytes, ranges in spans.json, SHA-256 5c40ed667314475e0a89bd61113b4fc872f13590dbd332ac9e01b1de024289ce */
/* An early OUT for a future generation may allocate a placeholder, which
 * out_register fills when its alternate setting becomes active. */
void out_enqueue(u8 address, u8 sequence, const u8 *data, u32 length)
{
    host_mark_activity();
    xQueueSemaphoreTake(OUT_MUTEX, UINT32_MAX);
    OutRelay *slot = find_out_slot(address);
    u32 generation = host_get_queued_generation();
    u8 budget = out_budget();
    xPortEnterCriticalTimeout(OUT_LOCK, -1);
    if (!slot && address && !host_generation_is_applied(generation)) {
        for (u32 i = 0; i < 12; ++i) {
            volatile OutRelay *candidate = &OUT_SLOTS[i];
            if (!candidate->endpoint) {
                slot = &OUT_SLOTS[i];
                memset(slot, 0, sizeof(*slot));
                candidate->endpoint = address;
                break;
            }
        }
    }
    volatile OutRelay *s = slot;
    u8 count = s ? s->count : 0;
    if (!slot || count == 9) {
        if (s) s->last_ack = sequence;
        queue_reply(address, sequence, 2);
    } else {
        u32 index = (s->head + count) % 9;
        volatile OutPacket *p = &s->packets[index];
        u32 serial = OUT_SERIAL + 1;
        u8 size = length > 64 ? 64 : (u8)length;
        OUT_SERIAL = serial;
        p->serial = serial;
        p->generation = generation;
        p->marked = 0;
        p->sequence = sequence;
        p->length = size;
        if (length) {
            memcpy(slot->packets[index].bytes, data, size);
            count = s->count;
        }
        u8 active = s->active;
        s->count = count + 1;
        if (!active) out_try_submit(slot, esp_timer_get_time(), budget);
    }
    vPortExitCritical(OUT_LOCK);
    release_out(1);
}

/* Native entry: 0x4200d980. */
/* Native body 38 bytes, ranges in spans.json, SHA-256 754dcf954eaae3d06490a3ac96a184b04073b12701a8735c2956592777fc094f */
void out_handle_short(const u8 *data, u16 length)
{
    if (length >= 2 && OUT_MUTEX) out_enqueue(data[0], data[1], data + 2, length - 2);
}

/* Native entry: 0x4200d9a8. */
/* Native body 38 bytes, ranges in spans.json, SHA-256 68e2cf678e21dee70337c0f90ce89651d20524dd00aecadd04e02df0058807bc */
void out_handle_extended(const u8 *data, u16 length)
{
    if (length >= 8 && OUT_MUTEX) out_enqueue(data[0], data[5], data + 8, length - 8);
}

/* Native entry: 0x4200d9d0. */
/* Native body 279 bytes, ranges in spans.json, SHA-256 fbcf0fc9e11453c47bac3ac587be134d4202ba3ae0094a8aa55561b522f489e0 */
/* A repeated query for the last acknowledged sequence is answered with
 * success. Skip the reply while the endpoint still has outstanding work. */
void out_handle_query(const u8 *data, u16 length)
{
    if (length < 2) return;
    void *mutex = OUT_MUTEX;
    if (!mutex) return;
    xQueueSemaphoreTake(mutex, UINT32_MAX);
    volatile OutRelay *s = find_out_slot(data[0]);
    u8 sequence = data[1];
    xPortEnterCriticalTimeout(OUT_LOCK, -1);
    if (s && (s->count || s->active)) {
        vPortExitCritical(OUT_LOCK);
        release_out(0);
        return;
    }
    u8 status = 2;
    if (s) {
        if (s->last_ack == sequence) status = 0;
        else s->last_ack = sequence;
    }
    queue_reply(data[0], sequence, status);
    vPortExitCritical(OUT_LOCK);
    release_out(1);
}


static inline void publish_completion(volatile OutRelay *s, int result, u32 end)
{
    USB_PUBLISH(s->completion_result, result);
    USB_PUBLISH(s->finished, end);
    USB_PUBLISH(s->completion_pending, 1);
}

static inline int irq_can_rearm(volatile OutRelay *s)
{
    if (s->halted) return 0;
    volatile HostHubPort *port = s->port;
    return port && port->connected && host_generation_is_applied(s->packets[s->head].generation);
}

/* Native entry: 0x4200d380. */
/* Native body 917 bytes, ranges in spans.json, SHA-256 726139083cff4662b8bdb5121cc361090052f57b5838cfa2a875664164f26adf */
/* The callback handles success and interrupt NAKs locally when possible.
 * A cancelled URB only publishes its result. Other deferred cases also
 * signal the worker. A lone ACK can bypass the worker while it is idle. */
void out_complete(void *context, int result)
{
    OutRelay *slot = context;
    volatile OutRelay *s = slot;
    uint64_t now = (uint64_t)esp_timer_get_time();
    if (result == -13) {
        publish_completion(s, result, (u32)now);
        return;
    }
    host_mark_activity();
    int woken = 0;
    xPortEnterCriticalTimeout(OUT_LOCK, -1);
    if (!s->active || !s->count || usb_sample_byte(&s->hold) || s->cancelling ||
        usb_sample_byte(&OUT_PAUSED)) goto defer;

    if (result == -10) {
        const volatile HostEndpoint *ep = s->descriptor;
        if (!ep || (ep->attributes & 3) != 3) goto defer;
        u8 retries = s->nak_retry;
        u8 inflight = usb_sample_byte(&OUT_INFLIGHT);
        s->active = 0;
        USB_PUBLISH(OUT_INFLIGHT, inflight - 1);
        if (retries != 255) s->nak_retry = retries + 1;
        arm_frame(s, ep->interval, now);
        if (!frame_early(s->next_frame) && irq_can_rearm(s))
            out_submit(slot);
        u8 active = s->active;
        vPortExitCritical(OUT_LOCK);
        if (active) return;
        xQueueGiveFromISR(OUT_WAKE, &woken);
    } else if (result >= 0) {
        u8 retried = s->nak_retry;
        u8 inflight = usb_sample_byte(&OUT_INFLIGHT);
        s->active = 0;
        s->error_retry = 0;
        USB_PUBLISH(OUT_INFLIGHT, inflight - 1);
        u8 status = 3;
        if (!retried) {
            const volatile HostEndpoint *ep = s->descriptor;
            status = 0;
            if ((!ep || (ep->attributes & 3) != 3) && (u32)now - s->started > 300)
                status = 3;
        }
        out_ack_head(slot, status);
        const volatile HostEndpoint *ep = s->descriptor;
        int interrupt = ep && (ep->attributes & 3) == 3;
        if (interrupt) arm_frame(s, ep->interval, now);
        if (s->count && !((interrupt || (s->frame_pending && before_time(now, &s->frame_deadline)))
                          && frame_early(s->next_frame)) &&
            ep && irq_can_rearm(s)) out_submit(slot);

        u8 pending = ACK_COUNT;
        if (pending == 1 && !ACK_DRAINING) {
            const void *ack = (const void *)&ACKS[ACK_HEAD];
            if (link_try_send_isr((void *)0x3fcbdf30u, 61, 0, ack, 3, &woken)) {
                u8 head = ACK_HEAD;
                ACK_COUNT = 0;
                ACK_HEAD = (head + 1) & 31;
                pending = 0;
            } else pending = ACK_COUNT;
        }
        int wake = pending || (s->count && !s->active);
        vPortExitCritical(OUT_LOCK);
        if (wake) xQueueGiveFromISR(OUT_WAKE, &woken);
        out_notify_mode_isr(&woken);
    } else {
defer:
        publish_completion(s, result, (u32)now);
        vPortExitCritical(OUT_LOCK);
        xQueueGiveFromISR(OUT_WAKE, &woken);
    }
    if (woken) _frxt_setup_switch();
}

/* Native entry: 0x4200cfec. */
/* Native body 417 bytes, ranges in spans.json, SHA-256 633c0ed889a3b566c5ca8666731870600b109176a801016afc7cb61abefe9be9 */
/* The shared rings are protected only while taking a snapshot. Send all
 * three-byte records outside the critical section before sleeping. */
void out_worker(HostBus *unused)
{
    (void)unused;
    OutAck batch[32];
    for (;;) {
        xQueueSemaphoreTake(OUT_MUTEX, UINT32_MAX);
        int64_t now = esp_timer_get_time();
        u8 budget = out_budget();
        u8 wait = 0;
        for (u32 i = 0; i < 12; ++i) {
            OutRelay *slot = &OUT_SLOTS[i];
            volatile OutRelay *s = slot;
            xPortEnterCriticalTimeout(OUT_LOCK, -1);
            if (s->endpoint && s->active && usb_sample_byte(&s->completion_pending))
                out_consume_completion(slot, now);
            wait |= out_try_submit(slot, now, budget);
            vPortExitCritical(OUT_LOCK);
        }
        release_out(0);
        xPortEnterCriticalTimeout(OUT_LOCK, -1);
        u8 count = ACK_COUNT;
        for (u32 i = 0; i < count; ++i)
            memcpy(&batch[i], (const void *)&ACKS[(ACK_HEAD + i) & 31], 3);
        ACK_HEAD = (ACK_HEAD + count) & 31;
        ACK_COUNT = 0;
        ACK_DRAINING = count != 0;
        vPortExitCritical(OUT_LOCK);
        if (count) {
            for (u32 i = 0; i < count; ++i) link_send_wait100(61, 0, &batch[i], 3);
            xPortEnterCriticalTimeout(OUT_LOCK, -1);
            ACK_DRAINING = 0;
            vPortExitCritical(OUT_LOCK);
        }
        out_notify_mode_task();
        xQueueSemaphoreTake(OUT_WAKE, wait ? 1 : UINT32_MAX);
    }
}

/* Native entry: 0x4200d724. */
/* Native body 64 bytes, ranges in spans.json, SHA-256 721f746f9d37c1faa151004f4a183c9d85721aadd9f16fbd0407fa49419d16bb */
void out_init(void)
{
    OUT_MUTEX = xQueueCreateMutex(1);
    OUT_WAKE = xQueueGenericCreate(1, 0, 3);
    xTaskCreatePinnedToCore(out_worker, "outrelay", 4096, NULL, 6, NULL, 0);
}

/* Native entry: 0x4200dfd4. */
/* Native body 24 bytes, ranges in spans.json, SHA-256 28aad30a866ae00daba7a58f7430ec041c8f1b085c6515fa19ff56a23605b92c */
void out_wake_worker(void)
{
    void *wake = OUT_WAKE;
    if (wake) xQueueGenericSend(wake, NULL, 0, 0);
}

/* Native entry: 0x4200dc9c. */
/* Native body 40 bytes, ranges in spans.json, SHA-256 b0b4fb552462d7190cb4ec0691be42444af4616f3501426a2d5ae9bb74918b49 */
void out_resume(void)
{
    if (!OUT_MUTEX) return;
    void *wake = OUT_WAKE;
    USB_PUBLISH(OUT_PAUSED, 0);
    xQueueGenericSend(wake, NULL, 0, 0);
}


/* Native entry: 0x4200d258. */
/* Native body 295 bytes, ranges in spans.json, SHA-256 b244fcbab8ae06bb88b828cbd0524db6539bb2d318b13c7fbec6383d9775039f */
/* Wait at most 60 ms for the normal completion path before cancelling
 * remaining active URBs. A configuration change can also retire old data. */
void out_quiesce(int discard)
{
    USB_PUBLISH(OUT_PAUSED, 1);
    int64_t deadline = (int64_t)((uint64_t)esp_timer_get_time() + 60000);
    while (usb_sample_byte(&OUT_INFLIGHT) && esp_timer_get_time() < deadline)
        vTaskDelay(1);
    u32 generation = host_get_control_generation();
    xQueueSemaphoreTake(OUT_MUTEX, UINT32_MAX);
    for (u32 i = 0; i < 12; ++i) {
        OutRelay *slot = &OUT_SLOTS[i];
        volatile OutRelay *s = slot;
        if (!s->endpoint) continue;
        xPortEnterCriticalTimeout(OUT_LOCK, -1);
        if (s->active && usb_sample_byte(&s->completion_pending))
            out_consume_completion(slot, esp_timer_get_time());
        vPortExitCritical(OUT_LOCK);
        if (s->active) out_cancel(slot);
        xPortEnterCriticalTimeout(OUT_LOCK, -1);
        if (discard) out_discard_through(slot, generation);
        vPortExitCritical(OUT_LOCK);
    }
    release_out(1);
}

/* Native entry: 0x4200dc74. */
/* Native body 20 bytes, ranges in spans.json, SHA-256 7260adcfe95d6989aef85d21334422bd8aea1b4d7bc106bba70ca5e1f00deda8 */
void out_pause_discard(void)
{
    if (OUT_MUTEX) out_quiesce(1);
}

/* Native entry: 0x4200dc88. */
/* Native body 20 bytes, ranges in spans.json, SHA-256 85aabe45bab8b05d90e0d5741bedc6663be8c307dd4ad05a98c308df8ef95f87 */
void out_pause_keep(void)
{
    if (OUT_MUTEX) out_quiesce(0);
}

/* Native entry: 0x4200dae8. */
/* Native body 193 bytes, ranges in spans.json, SHA-256 bf6d1ee50e107efa8ecf87e6c71b47a6f8b393424f21fbea28aabb46743475b5 */
u8 out_pending_through(u32 generation)
{
    void *mutex = OUT_MUTEX;
    if (!mutex) return 0;
    xQueueSemaphoreTake(mutex, UINT32_MAX);
    u8 found = 0;
    for (u32 i = 0; i < 12 && !found; ++i) {
        volatile OutRelay *s = &OUT_SLOTS[i];
        xPortEnterCriticalTimeout(OUT_LOCK, -1);
        u8 count = s->count;
        if (count) {
            u32 head = s->head;
            for (u32 k = 0; k < count; ++k) {
                if (s->packets[(head + k) % 9].generation <= generation) {
                    found = 1;
                    break;
                }
            }
        }
        vPortExitCritical(OUT_LOCK);
    }
    release_out(0);
    return found;
}

/* Native entry: 0x4200dbac. */
/* Native body 80 bytes, ranges in spans.json, SHA-256 b4e2744cb68cce8cc2f5347151884f3baa03a56c8a709a960f24b565d951ef20 */
u8 out_pending(void)
{
    xPortEnterCriticalTimeout(OUT_LOCK, -1);
    u8 pending = 0;
    for (u32 i = 0; i < 12; ++i) {
        volatile OutRelay *s = &OUT_SLOTS[i];
        pending = 0;
        if (!s->endpoint) continue;
        if (s->count) { pending = 1; break; }
        pending = s->active;
        if (pending == 1) break;
    }
    vPortExitCritical(OUT_LOCK);
    return pending;
}

/* Native entry: 0x4200dc00. */
/* Native body 116 bytes, ranges in spans.json, SHA-256 fad724be241a27c0975c6ba02fbeb72c66eee3e66461fba1df9b23f4545561f8 */
/* The packet serial number uses a signed difference, independent of the
 * unsigned comparison used for control generations. */
void out_mark_through_serial(u32 serial)
{
    for (u32 i = 0; i < 12; ++i) {
        volatile OutRelay *s = &OUT_SLOTS[i];
        xPortEnterCriticalTimeout(OUT_LOCK, -1);
        u8 count = s->count;
        if (count) {
            u32 head = s->head;
            for (u32 k = 0; k < count; ++k) {
                volatile OutPacket *packet = &s->packets[(head + k) % 9];
                if ((int)(packet->serial - serial) <= 0) packet->marked = 1;
            }
        }
        vPortExitCritical(OUT_LOCK);
    }
}

/* Native entry: 0x4200dd3c. */
/* Native body 193 bytes, ranges in spans.json, SHA-256 5fb7a8c9c1ea8e5859d8d4b1268e199bfc59a1c3018fc7ac8d61bb97cd58943d */
void out_set_halt(u8 address, u8 halted, u8 reset_toggle)
{
    void *mutex = OUT_MUTEX;
    if ((address & 0x80) || !mutex) return;
    xQueueSemaphoreTake(mutex, UINT32_MAX);
    volatile OutRelay *s = find_out_slot(address);
    xPortEnterCriticalTimeout(OUT_LOCK, -1);
    if (s) {
        s->halted = halted;
        if (halted != 1 && reset_toggle) s->urb.toggle = 0;
    }
    vPortExitCritical(OUT_LOCK);
    release_out(1);
}

/* Native entry: 0x4200de00. */
/* Native body 463 bytes, ranges in spans.json, SHA-256 b7848732c94308e7edca36497e8c3630715a74b14d82929109726b62fc0f1b23 */
/* Hold this endpoint for up to 3 ms. Reacquire the mutex and look up
 * the address again because registration may have changed while waiting. */
void out_flush_endpoint(u8 address, u32 generation)
{
    void *mutex = OUT_MUTEX;
    if (!mutex || (int8_t)address <= 0) return;
    xQueueSemaphoreTake(mutex, UINT32_MAX);
    volatile OutRelay *s = find_out_slot(address);
    xPortEnterCriticalTimeout(OUT_LOCK, -1);
    if (s) USB_PUBLISH(s->hold, 1);
    vPortExitCritical(OUT_LOCK);
    release_out(0);
    if (!s) return;
    int64_t deadline = (int64_t)((uint64_t)esp_timer_get_time() + 3000);
    while (s->active && !usb_sample_byte(&s->completion_pending) &&
           esp_timer_get_time() < deadline) vTaskDelay(1);
    xQueueSemaphoreTake(OUT_MUTEX, UINT32_MAX);
    OutRelay *slot = find_out_slot(address);
    s = slot;
    if (slot) {
        if (s->active) out_cancel(slot);
        xPortEnterCriticalTimeout(OUT_LOCK, -1);
        out_discard_through(slot, generation);
        USB_PUBLISH(s->hold, 0);
        vPortExitCritical(OUT_LOCK);
    }
    release_out(1);
}
