/* Medius host 3.6.2. HID shares a 15-element, 200-byte stream pool with
 * other USB drivers. The HID slot map has only six entries. */
#include "medius_host_usb.h"

#define GENERATIONS ((volatile u8 *)0x3fcbca8cu)
#define STREAM_RETRY USB_VAR(u8, 0x3fcbca8bu)
#define POLL_OVERRIDE USB_VAR(u8, 0x3fcbc1e8u)
#define CREDIT_GATE USB_VAR(u8, 0x3fca60d6u)
#define SOF_LOCK ((void *)0x3fca6128u)
#define FRAME_LOCK ((void *)0x3fca60ccu)

typedef struct {
    u32 generation, epoch;
    u8 interface_id, valid, reserved[2];
} PendingInterface;
USB_SIZE(PendingInterface, 12);

/* Native entry: 0x403770b4. */
/* Native body 17 bytes, ranges in spans.json, SHA-256 db2540d54e5d24bae024263c2a07a866ba88a16b6debc21e6998c7019bfade58 */
u8 host_get_forwarding_inhibit(void)
{
    return usb_sample_byte(&USB_VAR(u8, 0x3fcbb8eau));
}

/* Native entry: 0x4202f50c. */
/* Native body 17 bytes, ranges in spans.json, SHA-256 da986abcf739762a187e848e0bba927f540f73a7b054ddff3622f91c73e00349 */
u8 host_get_stream_retry(void)
{
    return usb_sample_byte(&STREAM_RETRY);
}

/* Native entry: 0x42036338. */
/* Native body 13 bytes, ranges in spans.json, SHA-256 51549b766a8389379e0017b9f97f2059f459257d2d26b2c1927e7bd6d58032f5 */
u32 host_get_current_generation(void)
{
    usb_fence();
    return USB_VAR(u32, 0x3fcb49a8u);
}

/* Native entry: 0x420345cc. */
/* Native body 68 bytes, ranges in spans.json, SHA-256 b88e5117162b767eb2593d587439d46cafa69eaf69c8501a551c665db6319a15 */
/* Update bit 3 of GINTMSK under the controller lock unless updates are held. */
void host_set_sof_interrupt(int enabled)
{
    xPortEnterCriticalTimeout(SOF_LOCK, -1);
    if (!USB_VAR(u32, 0x3fca6124u)) {
        usb_fence();
        u32 bits = USB_VAR(u32, 0x60080018u);
        if (((bits >> 3) & 1) != (u8)enabled)
            USB_PUBLISH(USB_VAR(u32, 0x60080018u), (bits & ~8u) | (((u32)enabled & 1) << 3));
    }
    vPortExitCritical(SOF_LOCK);
}

/* Native entry: 0x4202e5d0. */
/* Native body 279 bytes, ranges in spans.json, SHA-256 d23e0a7342fedc752769f019ae8b18c55348961090bea155995c24744c344d97 */
/* Preserve the two samples of the endpoint-mask enable byte. The first
 * uses an inverted mask bit only during the first 100000 us. A newer
 * interface generation sets a separate deferred flag. */
u8 host_stream_initial_halt(HostStream *stream, u8 address, int fresh)
{
    volatile HostStream *s = stream;
    u8 number = s->interface_id;
    volatile PendingInterface *table = (volatile PendingInterface *)0x3fcbc1ecu;
    volatile PendingInterface *pending = NULL;
    for (u32 i = 0; i < 16; ++i) {
        if (table[i].valid && table[i].interface_id == number) {
            pending = &table[i];
            break;
        }
    }
    u32 generation = host_get_current_generation();
    usb_fence();
    u32 epoch = USB_VAR(u32, 0x3fcbca80u);
    u8 previous = usb_sample_byte(&s->halted);
    u32 now = (u32)esp_timer_get_time();
    usb_fence();
    u32 started = USB_VAR(u32, 0x3fcbca84u);
    u8 sample = usb_sample_byte(&USB_VAR(u8, 0x3fcbca8au));
    if (sample && now - started < 100000u) {
        usb_fence();
        u32 mask = USB_VAR(u16, 0x3fcbca88u);
        sample = (u8)(1u ^ ((mask >> (address & 15)) & 1u));
    }
    u8 live = usb_sample_byte(&USB_VAR(u8, 0x3fcbca8au));
    u8 inhibit = host_get_forwarding_inhibit();
    int preserve = fresh != 1 && previous;
    u8 result = preserve ? (u8)(live != 0) : (u8)(sample & fresh);
    u8 deferred = 0;
    u8 valid = pending ? pending->valid : 0;
    if (valid) {
        if (preserve && live) live = valid;
        u32 delta = pending->generation - generation;
        if ((int)delta >= 0) {
            result = preserve ? live : (u8)(live & fresh);
            if (delta) deferred = 1;
            else if (epoch != pending->epoch) result = sample;
        } else if (preserve) result = live;
    }
    s->deferred_halt = deferred;
    return inhibit ? 1 : result;
}

/* Native entry: 0x420304ec. */
/* Native body 499 bytes, ranges in spans.json, SHA-256 f3772b1fa551035b9e8c30847851f05d5ac707221b2043d9cbb10f1f6bcff4ab */
/* A first assignment initializes history, the three-second boost and a
 * five-millisecond credit window. Polling is rounded down to a power of
 * two. The override is sampled twice. Publish active only after setup. */
void host_configure_stream(HostStream *stream, HostEndpoint *ep, u16 report_size)
{
    volatile HostStream *s = stream;
    s->endpoint = ep;
    uint64_t now = (uint64_t)esp_timer_get_time();
    xPortEnterCriticalTimeout(STREAM_LOCK, -1);
    int fresh = !s->address;
    if (fresh) {
        if (!now) now = 1;
        for (u32 i = 0; i < 28; ++i) s->credit_words[i] = 0;
        u8 slot = s->slot;
        s->limit = 1;
        u8 generation = GENERATIONS[slot] + 1;
        s->boost_duration.low = 3000000;
        s->boost_duration.high = 0;
        GENERATIONS[slot] = generation;
        s->generation = generation;
        s->boost_start.low = (u32)now;
        s->boost_start.high = (int)(now >> 32);
        s->window_us = 5000;
        USB_PUBLISH(s->waiting_credit, 0);
    }
    const volatile HostEndpoint *endpoint = ep;
    u8 halted = host_stream_initial_halt(stream, endpoint->address, fresh);
    USB_PUBLISH(s->halted, halted);
    s->address = endpoint->address;
    vPortExitCritical(STREAM_LOCK);

    u16 size = usb_le16(endpoint->max_packet) & 0x7ffu;
    s->max_packet = size;
    if (report_size <= 64) {
        if (size < report_size) size = report_size;
    } else host_usb_log("intf %u report %uB > buf, fragmenting", s->interface_id, report_size);
    s->transfer_length = size;
    u8 interval = endpoint->interval;
    u8 forced = usb_sample_byte(&POLL_OVERRIDE);
    s->interval = interval;
    if (forced && s->use_override) interval = usb_sample_byte(&POLL_OVERRIDE);
    u16 poll = 1;
    while (2u * poll <= interval) poll *= 2;
    USB_PUBLISH(s->poll_ms, poll);
    USB_PUBLISH(s->retry, 0);
    USB_PUBLISH(s->flag47, 0);
    USB_PUBLISH(s->flag61, 0);
    USB_PUBLISH(s->flag48, 0);
    USB_PUBLISH(s->flag60, 0);
    USB_PUBLISH(s->frame, UINT16_MAX);
    for (u32 i = 4; i; --i) USB_PUBLISH(s->frame_markers[i - 1], UINT16_MAX);

    xPortInIsrContext();
    xPortEnterCriticalTimeout(FRAME_LOCK, -1);
    u32 bit = 1u << (s->slot & 31);
    usb_fence();
    u32 active = USB_VAR(u32, 0x3fcbc1c4u);
    USB_PUBLISH(USB_VAR(u32, 0x3fcbc1c4u), active & ~bit);
    xPortInIsrContext();
    vPortExitCritical(FRAME_LOCK);

    u16 packet = s->max_packet;
    u16 packets = packet ? (u16)((s->transfer_length + packet - 1) / packet) : 1;
    usb_fence();
    u16 period = s->poll_ms;
    u8 limit;
    if (period < 2) limit = (u8)(1 + (packets > 1));
    else {
        usb_fence();
        limit = (u8)(1 + (packets >= s->poll_ms));
    }
    usb_fence();
    period = s->poll_ms;
    s->limit = limit;
    if (period >= 2) host_set_sof_interrupt(1);
    USB_PUBLISH(s->armed, 1);
    USB_PUBLISH(s->flag64, 0);
    USB_PUBLISH(s->active, 1);
}

/* Native entry: 0x420306e4. */
/* Native body 190 bytes, ranges in spans.json, SHA-256 1814195a55b99dd1779d73cbc69be1066c2560b81148ef7a35a62b122acb655f */
/* Reserve a pool slot under the stream lock. Native publication of the
 * HID slot pointer precedes the port/URB fields and stream configuration. */
HostStream *hid_allocate_stream(HostHubPort *port, u8 number, u8 slot, HostUrb *urb,
                                HostEndpoint *endpoint, u16 report_size, void *buffer)
{
    if (slot >= 6) return NULL;
    xPortEnterCriticalTimeout(STREAM_LOCK, -1);
    u32 index;
    for (index = 0; index < 15; ++index)
        if (!((volatile HostStream *)STREAM_POOL)[index].allocated) break;
    if (index == 15) {
        vPortExitCritical(STREAM_LOCK);
        return NULL;
    }
    HostStream *stream = &STREAM_POOL[index];
    memset(stream, 0, sizeof *stream);
    volatile HostStream *s = stream;
    s->allocated = 1;
    s->pool_index = (u8)index;
    vPortExitCritical(STREAM_LOCK);
    s->slot = slot;
    s->logical_id = slot;
    s->buffer = buffer;
    s->use_override = 1;
    USB_PUBLISH(HID_STREAMS[slot], stream);
    s->port = port;
    s->urb = urb;
    s->interface_id = number;
    s->type = 3;
    host_configure_stream(stream, endpoint, report_size);
    return stream;
}

/* Native entry: 0x42039b38. */
/* Native body 98 bytes, ranges in spans.json, SHA-256 b2bc7f075673bb8082e585424718a672685f2f83ed8c4a22c58ef67594318758 */
HostStream *hid_initialize_endpoint(HostHidClass *owner, u16 report_size)
{
    volatile HostHidClass *hid = owner;
    int slot = HID_COUNT;
    if (slot < 6) {
        USB_PUBLISH(((volatile u16 *)0x3fcb9380u)[slot], 0);
        HostEndpoint *in = hid->in;
        u8 number = hid->interface_id;
        HostStream *s = hid_allocate_stream(hid->port, number, (u8)slot, &owner->in_urb,
                                            in, report_size, (void *)0x3fca90ecu);
        if (s) {
            int count = HID_COUNT;
            HID_BINDINGS[slot].hid = owner;
            HID_BINDINGS[slot].stream = s;
            HID_COUNT = count + 1;
            return s;
        }
    }
    host_usb_log("intf %u: no free stream (not polled)", hid->interface_id);
    return NULL;
}

/* Native entry: 0x403770f0. */
/* Native body 185 bytes, ranges in spans.json, SHA-256 afffbe09bf2e21fbd0e0a2218bea4c6b0f0bc34dc0ff94ab42fe0014d37022d0 */
/* Prepare an asynchronous input URB using the pool's 128-byte buffer stride.
 * Keep a predicted 14-bit frame only if both frame samples agree. */
int hid_submit_read(HostStream *stream, u32 flags)
{
    volatile HostStream *s = stream;
    if (usb_sample_byte(&s->flag61) || usb_sample_byte(&s->flag64)) return 0;
    HostHubPort *port = s->port;
    if (!port) return -1;
    HostEndpoint *endpoint = s->endpoint;
    if (!endpoint) return -1;
    u8 index = s->pool_index;
    HostUrb *urb = s->urb;
    volatile HostUrb *u = urb;
    u16 length = s->transfer_length;
    u->setup = NULL;
    u->timeout = 0;
    u->port = port;
    u->endpoint = endpoint;
    u->buffer = (u8 *)0x3fcabf94u + 128u * index;
    u->remaining = length;
    u->complete = hid_transfer_complete;
    u->context = stream;
    u8 speed = port->speed;
    u8 interval = endpoint->interval;
    u->interval_us = speed < 3 ? 1000u * interval : 125u << ((interval - 1u) & 31);
    u->flags = flags;
    usb_fence();
    u16 before = (u16)USB_VAR(u32, 0x60080408u);
    int rc = usbh_submit_urb(urb);
    usb_fence();
    u16 after = (u16)USB_VAR(u32, 0x60080408u);
    u16 predicted = before == after ? (u16)((before + (flags ^ 1u)) & 0x3fffu) : UINT16_MAX;
    USB_PUBLISH(s->frame_markers[1], predicted);
    if (!rc) USB_PUBLISH(s->flag60, 0);
    return rc;
}

/* Split signed time comparison, with the low half read only on a tie. */
static int time_before(uint64_t time, const volatile UsbTime *end)
{
    int high = end->high;
    int current = (int)(time >> 32);
    return current < high || (current == high && (u32)time < end->low);
}

static int stream_has_credit(volatile HostStream *s, uint64_t now)
{
    u8 retained = s->retained_valid;
    u8 sequence = s->sequence;
    u32 count = 0, scan = 8;
    if (retained) {
        u8 base = s->base;
        count = s->retained_count;
        scan = (u8)(sequence - base);
        if (scan > 8) scan = 8;
    }
    if (scan) {
        u8 protect = s->protect;
        u8 base = 0;
        int protected_run = 0;
        for (u32 i = 0; i < scan; ++i, --sequence) {
            const volatile UsbTime *entry = &s->history[sequence & 7];
            u32 low = entry->low;
            u32 high = (u32)entry->high;
            if (protect && !protected_run) base = s->protection_base;
            protected_run = protect && base != sequence && (u8)(sequence - base) <= 8;
            if (!(low | high)) continue;
            if (protected_run) ++count;
            else {
                uint64_t timestamp = ((uint64_t)high << 32) | low;
                uint64_t until = timestamp + (uint64_t)(int64_t)s->window_us;
                int reference = s->reference.high;
                if (reference < (int)(until >> 32) ||
                    (reference == (int)(until >> 32) && s->reference.low < (u32)until)) ++count;
            }
        }
    }
    int deadline_high = s->boost_until.high;
    u32 limit = s->limit;
    if (count > 255) count = 255;
    int now_high = (int)(now >> 32);
    if (now_high < deadline_high ||
        (now_high == deadline_high && (u32)now < s->boost_until.low)) ++limit;
    else {
        u32 start_low = s->boost_start.low;
        u32 start_high = (u32)s->boost_start.high;
        uint64_t start = ((uint64_t)start_high << 32) | start_low;
        if (start && time_before(now - start, &s->boost_duration)) ++limit;
    }
    return count < limit;
}

/* Native entry: 0x4038eebc. */
/* Native body 448 bytes, ranges in spans.json, SHA-256 91c0cb9bb07921f2a1864ce0767ceca6a25e018d0ba30d64cd52b12e9812ee9f */
/* A disabled gate with no forwarding inhibit bypasses both halt and credit
 * tests. Return one for deferral. Treat an already submitted URB (-6) as
 * success, leaving the armed byte set. */
int hid_rearm_with_credit_gate(HostStream *stream)
{
    uint64_t now = (uint64_t)esp_timer_get_time();
    volatile HostStream *s = stream;
    xPortInIsrContext();
    xPortEnterCriticalTimeout(STREAM_LOCK, -1);
    int gate = usb_sample_byte(&CREDIT_GATE) || host_get_forwarding_inhibit();
    u8 halted = usb_sample_byte(&s->halted);
    if (gate && (halted || !stream_has_credit(s, now))) {
        USB_PUBLISH(s->armed, 0);
        USB_PUBLISH(s->waiting_credit, !halted);
        xPortInIsrContext();
        vPortExitCritical(STREAM_LOCK);
        return halted ? 0 : 1;
    }
    USB_PUBLISH(s->waiting_credit, 0);
    xPortInIsrContext();
    vPortExitCritical(STREAM_LOCK);
    USB_PUBLISH(s->armed, 1);
    int rc = hid_submit_read(stream, 0);
    if (rc == -6) return 0;
    if (rc < 0) USB_PUBLISH(s->armed, 0);
    return rc;
}

/* Native entry: 0x420307a4. */
/* Native body 38 bytes, ranges in spans.json, SHA-256 b42839551016ba016b9243d38d8de784fb1f5cf4ec5414b1ce5066344fcc6ff7 */
int hid_start_stream(HostStream *stream)
{
    int rc = hid_rearm_with_credit_gate(stream);
    if (rc < 0) {
        USB_PUBLISH(((volatile HostStream *)stream)->retry, 1);
        USB_PUBLISH(STREAM_RETRY, 1);
    }
    return rc;
}

static int any_hid_busy(void)
{
    for (u32 i = 0; i < 6; ++i) {
        usb_fence();
        volatile HostStream *s = HID_STREAMS[i];
        if (s && usb_sample_byte(&s->busy)) return 1;
    }
    return 0;
}

/* Native entry: 0x42030b48. */
/* Native body 332 bytes, ranges in spans.json, SHA-256 7208e43bae5a18953d05ce388193ff5b6cc625c0cfc2bf066c3acc29a1e6780c */
/* Retire all six logical HID slots. Activity waits have independent
 * deadlines. Expiry still proceeds to clear the pool reservations. */
void hid_release_all_streams(void)
{
    for (u32 i = 0; i < 6; ++i) {
        usb_fence();
        volatile HostStream *s = HID_STREAMS[i];
        if (s) USB_PUBLISH(s->active, 0);
    }
    host_set_sof_interrupt(0);
    int64_t until = (int64_t)((uint64_t)esp_timer_get_time() + 600000u);
    while (usb_sample_byte(&USB_VAR(u8, 0x3fcbc1c9u)) && esp_timer_get_time() < until)
        vTaskDelay(1);
    until = (int64_t)((uint64_t)esp_timer_get_time() + 50000u);
    while ((usb_sample_byte(&USB_VAR(u8, 0x3fcbc1cau)) ||
            usb_sample_byte(&USB_VAR(u8, 0x3fcbc1c8u))) && esp_timer_get_time() < until)
        vTaskDelay(1);
    until = (int64_t)((uint64_t)esp_timer_get_time() + 50000u);
    while (any_hid_busy() && esp_timer_get_time() < until) vTaskDelay(1);
    xPortEnterCriticalTimeout(STREAM_LOCK, -1);
    for (u32 i = 0; i < 6; ++i) {
        usb_fence();
        volatile HostStream *s = HID_STREAMS[i];
        if (s) s->allocated = 0;
        USB_PUBLISH(HID_STREAMS[i], NULL);
    }
    vPortExitCritical(STREAM_LOCK);
}

/* Native entry: 0x403918e0. */
/* Native body 104 bytes, ranges in spans.json, SHA-256 02b917ce2f6e87d6305e9683daa636d4c79709ad99057bc93d776c089bb7f1aa */
/* Snapshot frame timing under the same critical section as the native
 * reader. The age comparison is signed. The error tolerance is +/-49999. */
u8 host_recent_phase_within_tolerance(void)
{
    xPortInIsrContext();
    xPortEnterCriticalTimeout((void *)0x3fca611cu, -1);
    u32 phase_lo = USB_VAR(u32, 0x3fcc3550u);
    u32 time_lo = USB_VAR(u32, 0x3fcc3548u);
    u32 time_hi = USB_VAR(u32, 0x3fcc354cu);
    u32 phase_hi = USB_VAR(u32, 0x3fcc3554u);
    xPortInIsrContext();
    vPortExitCritical((void *)0x3fca611cu);
    uint64_t time = ((uint64_t)time_hi << 32) | time_lo;
    uint64_t phase = ((uint64_t)phase_hi << 32) | phase_lo;
    if (!time || (int64_t)((uint64_t)esp_timer_get_time() - time) >= 200000) return 0;
    return phase + 49999u <= 99998u;
}

/* Native entry: 0x4039194c. */
/* Native body 31 bytes, ranges in spans.json, SHA-256 21226f60b53a99e702e8b5f62907b2f755371595266dfcd5b684b308bc156a77 */
u8 host_phase_gate_open(void)
{
    if (!usb_sample_byte(&USB_VAR(u8, 0x3fca6118u))) return 0;
    return host_recent_phase_within_tolerance() ^ 1u;
}

/* Native entry: 0x4038df74. */
/* Native body 272 bytes, ranges in spans.json, SHA-256 aa4d6a0a89e3f7538048aa1a63796f84fc33533fef8772fdaa3462288af7fafd */
/* Append a nonzero timestamp to the modulo-eight history. Fast interrupt
 * streams can switch from elapsed-time boost to an absolute deadline. */
u16 vendor_history_append(HostStream *stream)
{
    uint64_t now = (uint64_t)esp_timer_get_time();
    volatile HostStream *s = stream;
    int boost = 0;
    if (s->type == 3 && s->endpoint) {
        usb_fence();
        if (s->poll_ms >= 2) {
            usb_fence();
            if (s->poll_ms < 3) boost = host_phase_gate_open();
        } else {
            u8 interval = usb_sample_byte(&POLL_OVERRIDE) && s->use_override
                        ? usb_sample_byte(&POLL_OVERRIDE) : s->interval;
            if (interval < 2) boost = host_phase_gate_open();
        }
    }
    xPortInIsrContext();
    xPortEnterCriticalTimeout(STREAM_LOCK, -1);
    u8 sequence = (u8)(s->sequence + 1);
    s->sequence = sequence;
    s->history[sequence & 7].low = now ? (u32)now : 1;
    s->history[sequence & 7].high = (int)(now >> 32);
    if (boost) {
        uint64_t end = now + 500000u;
        s->boost_until.low = (u32)end;
        s->boost_until.high = (int)(end >> 32);
        s->boost_start.low = 0;
        s->boost_start.high = 0;
    }
    xPortInIsrContext();
    vPortExitCritical(STREAM_LOCK);
    return sequence;
}

/* Native entry: 0x4038dd90. */
/* Native body 478 bytes, ranges in spans.json, SHA-256 238e097261ff4a08f4add628e2eda6d1ae7f42fe3fba43411563b68fbb39c8d1 */
/* Vendor streams check credits unconditionally. A deferred submission
 * clears armed and returns zero. Bulk URBs retain their prior interval. */
int vendor_rearm(HostStream *stream)
{
    uint64_t now = (uint64_t)esp_timer_get_time();
    volatile HostStream *s = stream;
    xPortInIsrContext();
    xPortEnterCriticalTimeout(STREAM_LOCK, -1);
    u8 halted = usb_sample_byte(&s->halted);
    if (halted || !stream_has_credit(s, now)) {
        USB_PUBLISH(s->waiting_credit, halted ^ 1u);
        USB_PUBLISH(s->armed, 0);
        xPortInIsrContext();
        vPortExitCritical(STREAM_LOCK);
        return 0;
    }
    USB_PUBLISH(s->waiting_credit, 0);
    xPortInIsrContext();
    vPortExitCritical(STREAM_LOCK);
    HostHubPort *port = s->port;
    if (!port) return -1;
    HostEndpoint *ep = s->endpoint;
    if (!ep || usb_sample_byte(&s->flag61)) return -1;
    u8 index = s->pool_index;
    HostUrb *urb = s->urb;
    volatile HostUrb *u = urb;
    u8 type = s->type;
    u16 mps = s->max_packet;
    u->setup = NULL;
    u->timeout = 0;
    u->port = port;
    u->endpoint = ep;
    u->buffer = (u8 *)0x3fcabf94u + 128u * index;
    u->remaining = mps;
    u->complete = vendor_complete;
    u->context = stream;
    if (type != 2) {
        u8 speed = port->speed;
        u8 interval = ep->interval;
        u->interval_us = speed < 3 ? 1000u * interval : 125u << ((interval - 1u) & 31);
    }
    u->flags = 0;
    int rc = usbh_submit_urb(urb);
    if (!rc) USB_PUBLISH(s->flag60, 0);
    return rc;
}
