/* Medius host 3.6.2. Isochronous interface selection and relay lifetime.
 * There are six simultaneous bindings. Controller-side packet memory and
 * per-endpoint heap allocations are accounted for separately. */
#include "medius_host_usb.h"

extern void *heap_caps_malloc(u32, u32);                        /* 0x40376134 */
extern void heap_caps_free(void *);                             /* 0x40376284 */
extern int link_try_send_isr(void *, u8, u8, const void *, u16, int *); /* 0x40380874 */
extern void *xQueueGenericCreate(u32, u32, u8);                 /* 0x40387998 */
extern void _frxt_setup_switch(void);                           /* 0x4038a4c0 */
#define ISO_SLOTS ((HostIso *)0x3fcaca14u)
#define ISO_LOCK ((void *)0x3fca60e8u)
#define ISO_ALLOWED USB_VAR(u8, 0x3fca60f0u)
#define ISO_PAUSE USB_VAR(u8, 0x3fcc07f0u)
#define ISO_IN_LOST USB_VAR(u32, 0x3fcc07ecu)
#define ISO_OUT_LOST USB_VAR(u32, 0x3fcc07e8u)
#define ISO_LINK_QUEUE USB_VAR(void *, 0x3fcd594cu)

static inline u32 words(u32 length)
{
    return (length + 3u) >> 2;
}

/* Native entry: 0x42031988. */
/* Native body 249 bytes, ranges in spans.json, SHA-256 c860c97987eb61a5831679b759289cda2f9521b8619a2d9732e32ec8d57a86c9 */
/* Sum the maximum demand of each interface across its alternate settings.
 * Mask 1 counts control and non-isochronous IN, 2 counts ISO IN, 4 ISO OUT. */
u8 host_count_endpoint_channels(const u8 *buffer, u32 length, u32 mask)
{
    u8 peak[256] = {0};
    int number = -1;
    u8 count = 0;
    for (u32 offset = 0; offset + 2 <= length; ) {
        const u8 *d = buffer + offset;
        u32 n = d[0];
        if (n < 2 || offset + n > length) break;
        if (d[1] == 4 && n >= 9) {
            if (number >= 0 && count > peak[number]) peak[number] = count;
            number = d[2];
            count = 0;
        } else if (d[1] == 5 && n >= 7 && number >= 0 && (d[2] & 127) < 7) {
            u32 type = d[3] & 3;
            u32 in = d[2] & 128;
            u32 bit = type == 1 ? (in ? 2 : 4) : (!type || in ? 1 : 0);
            if (mask & bit) ++count;
        }
        offset = (u16)(offset + n);
    }
    if (number >= 0 && count > peak[number]) peak[number] = count;
    u32 total = 0;
    for (u32 i = 0; i < 256; ++i) total += peak[i];
    return total > 255 ? 255 : (u8)total;
}

typedef struct {
    u16 input[7];
    u16 max_out, last_in, last_out;
    u8 any_iso, out_iso, normal_peak, allowed;
    u16 rx, nonperiodic, periodic;
} IsoPlan;

static void size_configuration(IsoPlan *plan, const u8 *data, u16 length,
                               u16 max_in, u16 max_out, int final)
{
    u8 normal = host_count_endpoint_channels(data, length, 1);
    if (normal > plan->normal_peak) plan->normal_peak = normal;
    if (!plan->allowed) return;
    plan->last_in = max_in;
    plan->last_out = max_out;
    u8 iso = host_count_endpoint_channels(data, length, 6);
    if (iso && iso + normal + 2 > 8) plan->allowed = 0;
    u32 rx = words(max_in) + 3, tx = words(max_out);
    if (rx <= 80 && tx <= 60) return;
    if (rx < 35) rx = 35;
    if (max_in > 511 || rx + tx + 32 > 200) {
        plan->allowed = 0;
        return;
    }
    if (final) {
        plan->rx = (u16)(200 - tx - 32);
        plan->nonperiodic = 16;
        plan->periodic = (u16)(tx + 16);
    }
}

static u8 iso_packet_budget(const IsoPlan *plan)
{
    if (!plan->any_iso) return 1;
    u32 entries = 0, reserved = 16;
    for (u32 i = 1; i <= 6; ++i) {
        if (!plan->input[i]) continue;
        u32 packet = words(plan->input[i]);
        reserved += packet < 16 ? 16 : packet;
        ++entries;
    }
    u32 avail = entries >= 4 ? 0 : 4 - entries;
    reserved += 16 * (avail < plan->normal_peak ? avail : plan->normal_peak);
    u32 total = reserved + 46 + (plan->max_out >> 2);
    if (!plan->out_iso && total < 256) {
        u32 room = 256 - reserved;
        total = reserved + (room < 88 ? room : 88);
    }
    return entries <= 2 && total <= 256 && plan->allowed;
}

static inline void clear_iso(volatile HostIso *s)
{
    typedef u32 __attribute__((may_alias)) Word;
    volatile Word *p = (volatile Word *)s;
    for (u32 i = 0; i < 17; ++i) p[i] = 0;
}

static void reap_old_iso_channels(void)
{
    for (u32 i = 0; i < 6; ++i) {
        volatile HostIso *s = &ISO_SLOTS[i];
        xPortEnterCriticalTimeout(ISO_LOCK, -1);
        void *block = s->port ? NULL : s->allocation;
        vPortExitCritical(ISO_LOCK);
        if (!block || dwc2_host_halt_periodic(s->bus, s->channel)) continue;
        dwc2_host_close_periodic(s->bus, s->channel);
        xPortEnterCriticalTimeout(ISO_LOCK, -1);
        clear_iso(s);
        vPortExitCritical(ISO_LOCK);
        heap_caps_free(block);
    }
}

/* Native entry: 0x42031adc. */
/* Native body 1174 bytes, ranges in spans.json, SHA-256 b5f9f0bc231e9ab3dd93b2383d7b67f6a332ea5ad84a6152793dfa7103f3ef91 */
/* Keep peak IN sizes by endpoint number across all configuration blocks.
 * The last block selects the controller split, with a default of 80/60/60.
 * The stricter 256-word relay budget is checked only if ISO was present. */
void host_allocate_iso_packet_memory(HostHubPort *owner)
{
    volatile HostHubPort *port = owner;
    const u8 *data = port->raw_configuration;
    u32 length = data ? port->raw_length : 0;
    IsoPlan plan = {.max_out = 64, .allowed = 1, .rx = 80,
                    .nonperiodic = 60, .periodic = 60};
    u16 in = 0, out = 0;
    u32 start = 0, offset = 0;
    while (offset + 2 <= length) {
        const u8 *d = data + offset;
        u32 size = d[0];
        if (size < 2 || offset + size > length) break;
        if (d[1] == 2) {
            size_configuration(&plan, data + start, (u16)(offset - start), in, out, 0);
            in = out = 0;
            start = offset;
        } else if (d[1] == 5 && size >= 7 && (d[2] & 127) < 7) {
            u32 number = d[2] & 127;
            u16 packet = usb_le16(d + 4) & 0x7ff;
            if (!(d[2] & 128) && packet > plan.max_out) plan.max_out = packet;
            if ((d[3] & 3) == 1) {
                plan.any_iso = 1;
                if (d[2] & 128) {
                    if (packet > plan.input[number]) plan.input[number] = packet;
                    if (packet > in) in = packet;
                } else {
                    plan.out_iso = 1;
                    if (packet > out) out = packet;
                }
            }
        }
        offset = (u16)(offset + size);
    }
    size_configuration(&plan, data ? data + start : NULL, (u16)(offset - start), in, out, 1);
    u8 allowed = iso_packet_budget(&plan);
    int64_t deadline = (int64_t)((uint64_t)esp_timer_get_time() + 50000);
    u8 split;
    for (;;) {
        split = dwc2_host_split_fifos(port->bus->id, plan.rx, plan.nonperiodic, plan.periodic);
        if (split || esp_timer_get_time() >= deadline) break;
        vTaskDelay(1);
    }
    reap_old_iso_channels();
    if (split) ISO_ALLOWED = allowed;
    else {
        ISO_ALLOWED = 0;
        host_usb_log("packet memory not split for isochronous packets of %u bytes in, %u out: a channel stayed busy",
                     plan.last_in, plan.last_out);
    }
}

/* Native entry: 0x420293a4. */
/* Native body 32 bytes, ranges in spans.json, SHA-256 9c9c69f6972f7febd3318321515120bcd64dcc10023b23402364e8a439bf9ccc */
u8 host_create_iso_link_queue(void)
{
    void *queue = ISO_LINK_QUEUE;
    if (!queue) {
        queue = xQueueGenericCreate(3, 522, 0);
        ISO_LINK_QUEUE = queue;
    }
    return queue != NULL;
}

/* Native entry: 0x42031f80. */
/* Native body 435 bytes, ranges in spans.json, SHA-256 02bbf0f15c68b07a6aa17d6c883eba154258d2eb27611a455feeaa5afabf1bbe */
/* IN has a four-byte prefix and space for a framed link message. OUT uses
 * a transfer buffer, a fragment assembly buffer and three queued packets. */
void host_iso_endpoint_setup(HostHubPort *port, u8 number, HostEndpoint *ep)
{
    u16 packet = usb_le16(ep->max_packet) & 0x7ff;
    u8 address = ep->address;
    u32 i = 0;
    for (; i < 6; ++i) {
        volatile HostIso *slot = &ISO_SLOTS[i];
        if (!slot->port && !slot->allocation) break;
    }
    if (i == 6 || !packet || !ISO_ALLOWED || (address & 127) >= 7) {
        host_usb_log("intf %u ep 0x%02X: isochronous, %u bytes, not relayed", number, address, packet);
        return;
    }
    HostIso *slot = &ISO_SLOTS[i];
    u32 stride = words(packet) * 4;
    int in = address & 128;
    u8 *block = NULL;
    if (!in || host_create_iso_link_queue())
        block = heap_caps_malloc(in ? stride + 526 : 5 * stride + 12, 0x808);
    int channel = -1;
    if (block) channel = dwc2_host_open_periodic(port->bus->id, host_iso_complete, slot);
    if (channel < 0) {
        host_usb_log("intf %u ep 0x%02X: no %s for its packets, not relayed",
                     number, address, block ? "channel" : "RAM");
        heap_caps_free(block);
        return;
    }
    HostIso initial = { .port = port, .bus = port->bus->id, .endpoint = address,
                        .interface_id = number, .max_packet = packet,
                        .channel = channel, .allocation = block };
    if (in) {
        block[3] = address;
        initial.transfer = block + 4;
        initial.frame = block + 4 + stride;
    } else {
        initial.transfer = block;
        initial.assembly = block + stride;
        initial.queue = block + 2 * stride;
        initial.packet_limit = initial.assembly_limit = packet;
        initial.capacity = 3;
        initial.next_fragment = 128;
    }
    xPortEnterCriticalTimeout(ISO_LOCK, -1);
    memcpy(slot, &initial, sizeof(*slot));
    if (in) host_iso_rearm(slot);
    vPortExitCritical(ISO_LOCK);
}

/* Native entry: 0x42031a84. */
/* Native body 87 bytes, ranges in spans.json, SHA-256 530e2105b1a105210c5f0404f67e851cb3eb5ccf8e1c4393a2da6e9011ceb0f9 */
u8 host_iso_wait_idle(HostIso *slot)
{
    int64_t deadline = (int64_t)((uint64_t)esp_timer_get_time() + 3000);
    for (;;) {
        u8 busy = usb_sample_byte(&slot->busy);
        usb_fence();
        if (!busy || esp_timer_get_time() >= deadline) break;
        vTaskDelay(1);
    }
    u8 busy = usb_sample_byte(&slot->busy);
    usb_fence();
    return !busy;
}

/* Native entry: 0x42032138. */
/* Native body 314 bytes, ranges in spans.json, SHA-256 5167d58d79689a9fda3f58fc793990d340f0e6666990f715f2e09df6f5d66d3f */
/* A negative selector releases every interface. A channel that fails to
 * halt keeps its allocation until a later packet-memory planning pass. */
void host_release_periodic_channels(int number)
{
    for (u32 i = 0; i < 6; ++i) {
        HostIso *slot = &ISO_SLOTS[i];
        volatile HostIso *s = slot;
        xPortEnterCriticalTimeout(ISO_LOCK, -1);
        if (!s->port || (number >= 0 && s->interface_id != number)) {
            vPortExitCritical(ISO_LOCK);
            continue;
        }
        u8 stopping = s->stopping;
        s->stopping = 1;
        vPortExitCritical(ISO_LOCK);
        if (stopping) {
            for (u32 wait = 0; ; ++wait) {
                usb_fence();
                HostHubPort *port = s->port;
                usb_fence();
                if (wait == 20 || !port) break;
                vTaskDelay(1);
            }
            continue;
        }
        int idle = host_iso_wait_idle(slot) ||
                   (dwc2_host_halt_periodic(s->bus, s->channel) && host_iso_wait_idle(slot));
        if (idle) dwc2_host_close_periodic(s->bus, s->channel);
        u32 missed = s->missed;
        u32 failed = s->failed;
        if (!idle || missed || failed)
            host_usb_log("intf %u ep 0x%02X: %u packets, %u missed their frame, %u failed%s",
                         s->interface_id, s->endpoint, s->completed, missed, failed,
                         idle ? "" : ", its channel never halted");
        xPortEnterCriticalTimeout(ISO_LOCK, -1);
        void *block = NULL;
        if (idle) {
            block = s->allocation;
            clear_iso(s);
        } else s->port = NULL;
        vPortExitCritical(ISO_LOCK);
        heap_caps_free(block);
    }
}

/* Native entry: 0x4203227c. */
/* Native body 131 bytes, ranges in spans.json, SHA-256 cd45ba1394bd8815c67984f0c695f806458265200c707ebee92632fe0df0a1b9 */
void host_pause_iso(u8 paused)
{
    xPortEnterCriticalTimeout(ISO_LOCK, -1);
    ISO_PAUSE = paused;
    for (u32 i = 0; i < 6; ++i) {
        volatile HostIso *s = &ISO_SLOTS[i];
        if (!s->port) continue;
        if (paused) {
            s->state42 = 0;
            s->count = 0;
            s->head = 0;
            s->state41 = 2;
            s->next_fragment = 128;
            s->started = 0;
        } else host_iso_rearm(&ISO_SLOTS[i]);
    }
    vPortExitCritical(ISO_LOCK);
    if (paused) for (u32 i = 0; i < 6; ++i) host_iso_wait_idle(&ISO_SLOTS[i]);
}


static inline void count_iso_loss(volatile HostIso *s)
{
    if (s->endpoint & 128) ++ISO_IN_LOST;
    else ++ISO_OUT_LOST;
}

/* Native entry: 0x40377a80. */
/* Native body 213 bytes, ranges in spans.json, SHA-256 609f29f068c08f1b0161b6433cfaad62b995ff242d7ceea494dab495680e6993 */
/* The first OUT transfer waits for two packets. After the stream has
 * started, one is enough. IN always requests a full-size packet. */
void host_iso_rearm(HostIso *slot)
{
    volatile HostIso *s = slot;
    volatile HostHubPort *port = s->port;
    if (!port || s->busy || s->stopping || ISO_PAUSE) return;
    u8 address = s->endpoint;
    u32 length;
    u16 maximum;
    if (address & 128) {
        length = maximum = s->max_packet;
    } else {
        u8 count = s->count;
        if (!count || (count == 1 && !s->started)) return;
        u32 stride = words(s->packet_limit) * 4 + 4;
        u8 *item = s->queue + s->head * stride;
        u8 *transfer = s->transfer;
        s->started = 1;
        length = usb_le16(item);
        memcpy(transfer, item + 4, length);
        u8 head = s->head;
        count = s->count;
        u8 capacity = s->capacity;
        port = s->port;
        address = s->endpoint;
        maximum = s->max_packet;
        s->head = (u8)((head + 1) % capacity);
        s->count = count - 1;
    }
    int rc = dwc2_host_submit_iso(port->bus->id, s->channel, port->address,
                                  address, maximum, port->speed, s->transfer, length);
    s->busy = rc == 0;
    if (rc) count_iso_loss(s);
}

/* Native entry: 0x40377b58. */
/* Native body 251 bytes, ranges in spans.json, SHA-256 91286fb0b33ded08a81c25a0bedc66dc36a6502f9c913c7862ac9f5e8dd9980b */
/* Successful IN transfers use link message 87. The byte immediately before
 * the transfer buffer was initialized with the endpoint address at setup. */
void host_iso_complete(void *context, int result, u32 length)
{
    HostIso *slot = context;
    volatile HostIso *s = slot;
    int woken = 0;
    u8 address = s->endpoint;
    int attempted = 0, sent = 0;
    if (!result) {
        ++s->completed;
        if ((address & 128) && length <= s->max_packet && !host_get_forwarding_inhibit()) {
            attempted = 1;
            sent = link_try_send_isr(s->frame, 87, 0, s->transfer - 1,
                                     (u16)(length + 1), &woken);
        }
    } else if (result == -14) ++s->missed;
    else ++s->failed;
    xPortEnterCriticalTimeout(ISO_LOCK, -1);
    if (attempted ? !sent : (!s->stopping && (result == -14 || (result && !(address & 128)))))
        count_iso_loss(s);
    s->busy = 0;
    host_iso_rearm(slot);
    vPortExitCritical(ISO_LOCK);
    if (woken) _frxt_setup_switch();
}

/* Native entry: 0x40377c54. */
/* Native body 307 bytes, ranges in spans.json, SHA-256 e3175a5e673e4af31bdb70f899866a82e7e135bcbcbd78162442d45d5537ca83 */
/* Fragment byte bit seven marks the last chunk. A discontinuity requires
 * a new fragment zero. A full queue discards its oldest packet first. */
void host_iso_receive_out(const u8 *data, u16 length)
{
    if (length < 2) return;
    xPortEnterCriticalTimeout(ISO_LOCK, -1);
    u32 bytes = length - 2;
    for (u32 i = 0; i < 6 && !ISO_PAUSE; ++i) {
        volatile HostIso *s = &ISO_SLOTS[i];
        if (!s->port) continue;
        u8 address = s->endpoint;
        if (address != data[0] || (address & 128)) continue;
        u8 tag = data[1], fragment = tag & 127;
        u32 used;
        if (!fragment) {
            s->next_fragment = 0;
            s->assembled = 0;
            used = 0;
        } else if (fragment != s->next_fragment) {
            s->next_fragment = 128;
            continue;
        } else used = s->assembled;
        if ((int)s->assembly_limit - (int)used < (int)bytes) {
            s->next_fragment = 128;
            continue;
        }
        memcpy(s->assembly + used, data + 2, bytes);
        u16 total = (u16)(s->assembled + bytes);
        s->assembled = total;
        if (!(tag & 128)) {
            s->next_fragment = fragment + 1;
            continue;
        }
        u8 count = s->count, capacity = s->capacity;
        s->next_fragment = 128;
        u8 *assembled = s->assembly;
        if (count == capacity) {
            ++ISO_OUT_LOST;
            s->head = (u8)((s->head + 1) % capacity);
            s->count = --count;
        }
        u16 limit = s->packet_limit;
        u32 tail = (s->head + count) % capacity;
        u8 *item = s->queue + tail * (words(limit) * 4 + 4);
        if (total > limit) total = limit;
        item[1] = (u8)(total >> 8);
        item[0] = (u8)total;
        memcpy(item + 4, assembled, total);
        ++s->count;
        host_iso_rearm(&ISO_SLOTS[i]);
    }
    vPortExitCritical(ISO_LOCK);
}

