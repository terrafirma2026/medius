/* Medius v3.6.2 host application, SHA-256 b57a2c5327d1e38204698abc6fe215bbeaa640b45ef825dffe492c69b349f1ed.
 * Recovered C for the link workers and their queue handoffs. Native body
 * hashes below concatenate the inclusive address ranges in evidence. */
#include "link_native.h"

/* Shared providers from command_map. */
extern int link_frame_encode(u8 *, u32, u8, u8, const void *, u16);
extern int link_send_wait100(u8, u8, const void *, u16);

static void add_types(Bitmap *map, const u8 *types, u8 count)
{
    for (u32 i = 0; i < count; ++i) {
        u8 t = types[i];
        map->bits[t >> 5] |= 1u << (t & 31);
    }
}

static void ensure_copy_queue(void)
{
    if (!COPY_QUEUE) COPY_QUEUE = xQueueGenericCreate(20, sizeof(RxCopy), 0);
}

/* Native entry 0x420290bc | 130 bytes | SHA-256 61baab79bf5d2bb2796ebde381b49bdcaa866c691a934eb94ec75cff8f324263 */
void link_configure_receive(u8 type, DirectHandler callback, const u8 *exempt, u8 count)
{
    memset(DIRECT_EXEMPT, 0, sizeof(Bitmap));
    if (exempt) add_types(DIRECT_EXEMPT, exempt, count);
    ACCOUNTING = exempt != NULL;
    if (exempt) ensure_copy_queue();
    DIRECT_TYPE = type;
    DIRECT_HANDLER = callback;
}

/* Native entry 0x42029140 | 220 bytes | SHA-256 3386d3a0ae133623971a7e5ba7c1c09f36b0c244beef194d343a7996e2db2101 */
void link_configure_soft_receive(const u8 *types, u8 count, const u8 *exempt, u8 nexempt,
                                 SoftHandler callback)
{
    Bitmap publish = {0};
    memset(SOFT_TYPES, 0, sizeof(Bitmap));
    fence();
    ensure_copy_queue();
    memset(SOFT_EXEMPT, 0, sizeof(Bitmap));
    add_types(SOFT_EXEMPT, exempt, nexempt);
    add_types(&publish, types, count);
    fence();
    SOFT_HANDLER = callback;
    if (callback && COPY_QUEUE) memcpy(SOFT_TYPES, &publish, sizeof publish);
}

/* Three ordinary lanes have private scratch buffers and mutexes. The fourth
 * lane may be provisioned by the host for caller-supplied scratch only. */
enum { REPORT = 0, NORMAL = 1, BULK = 2, ISO = 3 };
static u32 lane_for(int type)
{
    switch (type) {
    case 0x10: return REPORT;
    case 0x1c: return BULK;
    case 0x57: return ISO;
    default: return NORMAL;
    }
}
static void count_in(u32 lane)
{
    (void)__atomic_fetch_add(&TX_PRODUCERS[lane], 1, __ATOMIC_ACQ_REL);
}
static void count_out(u32 lane)
{
    (void)__atomic_fetch_sub(&TX_PRODUCERS[lane], 1, __ATOMIC_ACQ_REL);
}
static void accepted(u32 lane)
{
    (void)__atomic_fetch_add(&TX_ADDED[lane], 1, __ATOMIC_RELEASE);
}
static int encode_item(TxItem *item, u8 type, u8 flags, const void *payload, u16 size)
{
    int length = link_frame_encode(item->bytes, sizeof item->bytes, type, flags, payload, size);
    if (length >= 0) item->length = (u16)length;
    return length;
}

/* Native entry 0x40380a7c | 225 bytes | SHA-256 4ec09ffb7b8ac05df93d45e2ae451fcd371b005e39c1c8dc943695af4b12160f */
int link_send_with_scratch(TxItem *scratch, u8 type, u8 flags, const void *payload, u16 size)
{
    u32 lane = lane_for(type);
    if (!TX_QUEUE[lane]) return 0;
    count_in(lane);
    int sent = encode_item(scratch, type, flags, payload, size) >= 0 &&
               xQueueGenericSend(TX_QUEUE[lane], scratch, 0, QUEUE_BACK) == 1;
    if (sent) accepted(lane);
    count_out(lane);
    if (sent) notify(TX_TASK);
    return sent;
}

/* Native entry 0x4037fa8c | 128 bytes | SHA-256 6fe3dc1732353a8f4fdacbed524266e6ae76e87f8e0b569f22dda8d817030815 */
int link_can_send_direct(u32 lane, u32 expected)
{
    if (UART_REMAINING || TX_BUSY || FAST_PENDING || TX_PRODUCERS[lane] != expected ||
        uxQueueMessagesWaitingFromISR(TX_QUEUE[lane])) return 0;
    return lane == REPORT ||
           (!TX_PRODUCERS[REPORT] && !uxQueueMessagesWaitingFromISR(TX_QUEUE[REPORT]));
}

/* Both direct paths recheck under the port lock. The UART helper owns its
 * partial-frame tail and accounts for a successful inline send itself. */
static int try_inline(u32 lane, u32 expected, u8 *bytes, int length)
{
    (void)xPortInIsrContext();
    lock(TX_LOCK);
    int ok = link_can_send_direct(lane, expected) && link_uart_try_inline(lane, bytes, length);
    (void)xPortInIsrContext();
    unlock(TX_LOCK);
    return ok;
}

/* Native entry 0x403809c4 | 183 bytes | SHA-256 776c7cfde6920bf0ac5e56f02c0497e683df145911f38149348ffd709849d17b */
int link_try_direct_frame(u8 type, const void *payload, u16 size)
{
    u8 bytes[88];
    if (size > 80 || lane_for(type) != NORMAL || !TX_QUEUE[NORMAL] ||
        !link_can_send_direct(NORMAL, 0)) return 0;
    int length = link_frame_encode(bytes, sizeof bytes, type, 0, payload, size);
    return try_inline(NORMAL, 0, bytes, length);
}

/* Native entry 0x40380874 | 326 bytes | SHA-256 44a9b531cb6c92fd182a9952b77e101b721aaea58ab2d5d760f0e7651a092df5 */
int link_send_from_isr(TxItem *scratch, u8 type, u8 flags, const void *payload, u16 size, int *wake)
{
    u32 lane = lane_for(type);
    if (!TX_QUEUE[lane]) return 0;
    count_in(lane);
    int length = encode_item(scratch, type, flags, payload, size);
    if (length >= 0) {
        if ((lane == REPORT || (lane == NORMAL && length <= 200)) &&
            try_inline(lane, 1, scratch->bytes, length)) {
            count_out(lane);
            return 1;
        }
        if (xQueueGenericSendFromISR(TX_QUEUE[lane], scratch, wake, QUEUE_BACK) == 1) {
            accepted(lane);
            count_out(lane);
            notify_isr(TX_TASK, wake);
            return 1;
        }
    }
    count_out(lane);
    return 0;
}

/* Native entry 0x42035054 | 227 bytes | SHA-256 8195efc77fd0eab2339a4c30329a84793451ce6de07d621108cc4b1fac830c2f */
int host_admit_link_frame(u8 type, u16 bytes, Context unused)
{
    (void)unused;
    u32 elapsed = (u32)esp_timer_get_time() - HID_LAST_US;
    u32 cost = bytes / 2u;
    u32 period = HID_PERIOD_US;
    if (elapsed > 20000) return 1;
    if (!period || period > 20000) return cost <= 300;
    if (type == 0x57) {
        u32 phase = elapsed % period;
        if (elapsed >= period && phase < 100) return 0;
        return cost + 100 < period - phase;
    }
    return elapsed < period && cost + 100 < period - elapsed;
}

static void set_busy(bool state)
{
    lock(TX_LOCK);
    TX_BUSY = state;
    unlock(TX_LOCK);
}
static void send_fast_frame(u8 type, u8 flags, const u8 *payload, u16 length)
{
    int n = link_frame_encode(FAST_FRAME->bytes, sizeof FAST_FRAME->bytes, type, flags,
                              payload, length);
    if (n > 0) {
        FAST_FRAME->length = (u16)n;
        link_uart_transmit_wait(FAST_FRAME->bytes, (u16)n);
    } else set_busy(false);
}
static void transmit_selected(u32 lane)
{
    if (lane != ISO) (void)__atomic_fetch_add(&TX_REMOVED[lane], 1, __ATOMIC_RELEASE);
    link_uart_transmit_wait(TX_CURRENT->bytes, TX_CURRENT->length);
}

/* A rejected ISO head permits a lower lane to run. A rejected normal or
 * bulk head pauses this iteration. Only the three ordinary lanes are marked
 * removed. The UART drain routine clears TX_BUSY after taking ownership. */
static void transmit_one(void)
{
    u8 payload[64];
    if (FAST_PENDING) {
        set_busy(true);
        FAST_PENDING = 0;
        u8 type = 0;
        u16 length = FAST_HANDLER ? FAST_HANDLER(&type, payload, sizeof payload) : 0;
        if (length) send_fast_frame(type, 0, payload, length);
        else set_busy(false);
        return;
    }

    set_busy(true);
    if (xQueueReceive(TX_QUEUE[REPORT], TX_CURRENT, 0) == 1) {
        transmit_selected(REPORT);
        return;
    }
    set_busy(false);
    if (SYNC_PENDING) {
        set_busy(true);
        lock(SYNC_LOCK);
        memcpy(payload, SYNC_PAYLOAD, 16);
        u8 flags = SYNC_FLAGS;
        SYNC_PENDING = 0;
        unlock(SYNC_LOCK);
        send_fast_frame(2, flags, payload, 16);
        return;
    }

    /* Keep the service order in IRAM. No indexed read from flash. */
    u32 wait = UINT32_MAX;
    for (unsigned i = 0; i < 3; ++i) {
        u32 lane = i == 0 ? ISO : i == 1 ? NORMAL : BULK;
        if (lane == ISO && !TX_QUEUE[lane]) continue;
        if (xQueuePeek(TX_QUEUE[lane], TX_CURRENT, 0) != 1) continue;
        if ((lane != NORMAL || TX_CURRENT->length > 200) && ADMIT &&
            !ADMIT(TX_CURRENT->bytes[1], TX_CURRENT->length, ADMIT_CONTEXT)) {
            wait = 1;
            if (lane == ISO) continue;
            break;
        }
        set_busy(true);
        (void)xQueueReceive(TX_QUEUE[lane], TX_CURRENT, 0);
        transmit_selected(lane);
        return;
    }
    (void)ulTaskGenericNotifyTake(0, 1, wait);
}

/* Native entry 0x4038058c | 735 bytes | SHA-256 a01586366fb87817a4d3b07f8ff9eb5ac46a834cf0c27d0233d341c7ba030269 */
void link_transmit_task(void *unused)
{
    (void)unused;
    for (;;) transmit_one();
}

/* A single latest-value mailbox retains bit zero of prior per-endpoint flags
 * while the worker is asleep. Entries are four bytes after a count byte. */
/* Native entry 0x4037769c | 267 bytes | SHA-256 88396d6a897bfd3db9cd62887f866a8ec9fd85299679b50e820c879be9d9e1c2 */
int credit_receive(u8 flags, u8 *data, u16 length, bool pending)
{
    (void)flags;
    (void)pending;
    u8 sticky[16];
    for (unsigned i = 0; i < sizeof sticky; ++i) ((volatile u8 *)sticky)[i] = 0;
    u16 n = length < 64 ? length : 64;
    lock(CREDIT_LOCK);
    u16 old = CREDIT_LENGTH;
    if (old && old <= 64) {
        for (u32 i = 0; i < CREDIT_BYTES[0] && 4*i + 4 < old; ++i) {
            u8 *entry = CREDIT_BYTES + 1 + 4*i;
            sticky[entry[0] & 15] |= entry[3] & 1;
        }
    }
    memcpy(CREDIT_BYTES, data, n);
    for (u32 i = 0; i < CREDIT_BYTES[0] && 4*i + 4 < n; ++i) {
        u8 *entry = CREDIT_BYTES + 1 + 4*i;
        entry[3] |= sticky[entry[0] & 15];
    }
    CREDIT_LENGTH = n;
    unlock(CREDIT_LOCK);
    int wake = 0;
    notify_isr(CREDIT_TASK, &wake);
    if (wake) vPortYieldFromISR();
    return 1;
}

/* 0x16 supplies interface, report ID and a little-endian length. The worker
 * sees the generation from enqueue time. Failed admission replies with ff. */
/* Native entry 0x4203d3f0 | 216 bytes | SHA-256 f6eefc294f866c4e28ad86ea0ad5ca8a6c628274c905adeab0f58d6b5e28e83c */
void hid_get_report_enqueue(u8 sequence, u8 interface_no, u8 id, u16 length)
{
    if (length >= 1 && length <= 504) {
        ControlRequest event = {
            .sequence = sequence, .request_type = 0xa1, .request = 1,
            .report_id = id, .report_type = 1, .interface_no = interface_no,
            .length_low = (u8)length, .length_high = (u8)(length >> 8),
            .generation = CONTROL_EPOCH
        };
        if (CONTROL_QUEUE && xQueueGenericSend(CONTROL_QUEUE, &event, 0, QUEUE_BACK) == 1) {
            notify(CONTROL_WORKER);
            return;
        }
    }
    u8 error = 0xff;
    (void)link_send_wait100(0x17, sequence, &error, 1);
}

/* The actual queue copy is 92 bytes. The accepted payload limit is 67. */
/* Native entry 0x4038c1a0 | 208 bytes | SHA-256 4556eb7a4a6edc3848268429e6f85823c397b8b16268d24e9ddd2cf7124898d2 */
void host_enqueue_link_work(u8 type, u8 *data, u16 length, u32 stamp)
{
    PIPE_TIME = esp_timer_get_time();
    PipeEvent item;
    /* Clear padding as well. The queue copies the complete object. */
    for (unsigned i = 0; i < sizeof item; ++i) ((volatile u8 *)&item)[i] = 0;
    item.stamp = stamp;
    item.type = type;
    item.epoch = control_pipe_current_epoch();
    if (!PIPE_TASK || length > 67) return;
    if (type == 0x45 && length && data[0] < 7)
        (void)__atomic_fetch_or(&PIPE_PENDING, 1u << data[0], __ATOMIC_ACQ_REL);
    item.length = length;
    memcpy(item.data, data, length);
    (void)xQueueGenericSend(PIPE_QUEUE, &item, UINT32_MAX, QUEUE_BACK);
    (void)xTaskGenericNotify(PIPE_TASK, 0, 0x100, SET_BITS, NULL);
}

static void enqueue_pipe_event(PipeEvent *event)
{
    (void)xQueueGenericSend(PIPE_QUEUE, event, UINT32_MAX, QUEUE_BACK);
    (void)xTaskGenericNotify(PIPE_TASK, 0, 0x100, SET_BITS, NULL);
}

/* Native entry 0x4202dd6c | 112 bytes | SHA-256 37b6c5fefaf973adf53287851b3231546b2802d50f890d6dc01d2abe41bb3fae */
void host_pipe_submit_event1(u32 cookie)
{
    PipeEvent event = {.kind = 1, .cookie = cookie};
    if (PIPE_TASK) enqueue_pipe_event(&event);
}

/* Native entry 0x4202e240 | 128 bytes | SHA-256 a6507f9ab9446f7ecabef9cb02e1115a693b835237672d1c6f1e67f1514039bd */
void host_pipe_submit_event4(void)
{
    PIPE_EVENT_TIME = esp_timer_get_time();
    PipeEvent event = {.kind = 4};
    if (PIPE_TASK) enqueue_pipe_event(&event);
}

/* Both workers consume an all-zero sentinel. Even if the first wait fails,
 * the second sentinel is still attempted. The timeout applies per operation. */
/* Native entry 0x4202fdec | 182 bytes | SHA-256 9382db3430e73dfbf0cd8b80771ad81e9b8e4a9de85161a58dd216fc4bbf4512 */
int host_drain_vendor_workers(u32 timeout)
{
    u8 marker[80] = {0};
    u32 wait = (timeout * 1000u) / 1000u;
    Queue work[] = {VENDOR_INTR_QUEUE, VENDOR_FORWARD_QUEUE};
    Queue ack[] = {VENDOR_INTR_ACK, VENDOR_FORWARD_ACK};
    int result = 1;
    for (unsigned i = 0; i < 2; ++i) {
        (void)xQueueSemaphoreTake(ack[i], 0);
        if (xQueueGenericSend(work[i], marker, wait, QUEUE_BACK) != 1 ||
            xQueueSemaphoreTake(ack[i], wait) != 1) result = 0;
    }
    return result;
}

/* The two forwarding queues have equal strides and distinct body offsets. */
typedef struct {
    u8 endpoint, index, sequence, generation;
    u32 time;
    u16 length;
    u8 flags, special, extension, data[64], pad[3];
} HidWork;
typedef struct {
    u8 endpoint, kind, flags, reserved;
    u16 sequence, reserved2;
    u32 time;
    u16 length;
    u8 data[64], pad[2];
} VendorWork;
_Static_assert(sizeof(HidWork)==80 && offsetof(HidWork,data)==13, "HID work");
_Static_assert(sizeof(VendorWork)==80 && offsetof(VendorWork,data)==14, "vendor work");

extern void worker_watch_start(void);
extern void worker_watch_feed(void);
extern void host_report_enter(void);
extern void host_report_leave(void);
extern int host_should_hold_special(u8);
extern int host_attach_report_metadata(u8,u32,u8 *,u16,u8 *);
extern void host_revert_report_metadata(u8 *);
extern int host_phase_gate_open(void);
extern void host_retire_regular(u8,u8,u8,int);
extern void host_retire_special(u8,u8);
extern u8 host_get_forwarding_inhibit(void);
extern u8 vendor_sorted_indices(u8 *);
extern void vendor_history_drop(VendorSlot *,u32,int);
extern void vendor_service_partial(VendorSlot *);
extern u8 host_vendor_status_byte(void);
extern int host_defer_vendor_poll(void);

static void report_header(u8 *dst, u8 endpoint, u32 stamp)
{
    dst[0] = endpoint;
    put16(dst+1, (u16)stamp);
    put16(dst+3, (u16)(stamp>>16));
}

static void forward_hid_item(HidWork *w)
{
    u8 *stage = HID_STAGE, meta[26];
    if (w->length > 64) w->length = 64;
    if (HID_PAUSED) {
        if (w->special) host_retire_special(w->index,w->generation);
        else host_retire_regular(w->index,w->generation,w->sequence,0);
        return;
    }
    report_header(stage,w->endpoint,w->time);
    if (w->special) {
        u32 now = (u32)esp_timer_get_time();
        u32 *start = &HID_TIMING[w->index*3+2];
        if (host_should_hold_special(w->endpoint)) {
            if (!*start) *start = now | 1u;
            if (now - *start < 450000u) {
                host_retire_special(w->index,w->generation);
                return;
            }
        } else *start = 0;
        stage[5] = 4;
        stage[6] = w->extension;
        memcpy(stage+7,w->data,w->length);
        if (!link_send_wait100(0x10,w->sequence,stage,w->length+7))
            host_retire_special(w->index,w->generation);
        return;
    }
    host_report_enter();
    u16 header = 6;
    if (w->length && host_attach_report_metadata(w->endpoint,w->time,w->data,w->length,meta)) {
        stage[5] = 1;
        memcpy(stage+6,meta,sizeof meta);
        header = 32;
    } else stage[5] = 0;
    if (w->flags) stage[5] |= 2;
    if (host_phase_gate_open()) stage[5] |= 8;
    memcpy(stage+header,w->data,w->length);
    if (!link_send_wait100(0x10,w->sequence,stage,header+w->length)) {
        host_retire_regular(w->index,w->generation,w->sequence,1);
        if (header != 6) host_revert_report_metadata(meta);
    }
    host_report_leave();
}

/* Native entry 0x4039196c | 467 bytes | SHA-256 e2cea00fe9ad4779eea39ba85bd5666e95e7039e05570da3a55c3bb0ae67b50d */
void hid_forward_task(void *unused)
{
    (void)unused;
    HidWork item;
    worker_watch_start();
    for (;;) {
        worker_watch_feed();
        if (!xQueuePeek(HID_QUEUE,&item,1000)) continue;
        bool marker = !item.endpoint;
        if (!marker) forward_hid_item(&item);
        (void)xQueueReceive(HID_QUEUE,&item,0);
        if (marker) (void)xQueueGenericSend(HID_ACK,NULL,0,QUEUE_BACK);
    }
}

/* Native entry 0x4038f43c | 76 bytes | SHA-256 0b8f8226c2f578f557b4854ee600fa4344941218edc1b6bc41806fc8b7a4fb4a */
VendorSlot *vendor_find_by_endpoint(u32 endpoint)
{
    VendorSlot *best = NULL;
    for (unsigned i=0; i<15; ++i) {
        VendorSlot *s = &VENDOR_SLOTS[i];
        if (s->active && !s->owner && s->endpoint==endpoint && (!best || s->rank<best->rank))
            best = s;
    }
    return best;
}

/* Native entry 0x403777b4 | 366 bytes | SHA-256 492121d53da2f551864cb01c550ffb8959e7a45ae1e555b19828c88c010812dd */
void vendor_forward_item(VendorWork *w, u8 *stage)
{
    bool bulk = w->kind == 2;
    VendorSlot *slot;
    if (host_get_forwarding_inhibit()) {
        if (!(w->flags & (bulk ? 2 : 4))) {
            slot = vendor_find_by_endpoint(w->endpoint);
            if (slot) vendor_history_drop(slot,w->sequence,0);
        }
        return;
    }
    u16 n = w->length < 64 ? w->length : 64;
    report_header(stage,w->endpoint,w->time);
    if (!bulk) {
        stage[5] = w->flags;
        memcpy(stage+6,w->data,n);
        if (!link_send_wait100(0x10,(u8)w->sequence,stage,n+6) && !(w->flags & 4)) {
            slot = vendor_find_by_endpoint(w->endpoint);
            if (slot) vendor_history_drop(slot,w->sequence,1);
        }
        return;
    }
    put16(stage+5,w->sequence);
    stage[7] = w->flags;
    memcpy(stage+8,w->data,n);
    int sent = link_send_wait100(0x1c,0,stage,n+8);
    if (w->flags & 2) return;
    slot = vendor_find_by_endpoint(w->endpoint);
    if (!slot) return;
    lock(VENDOR_HISTORY_LOCK);
    u64 *entry = &slot->history[w->sequence & 7];
    if (!sent) {
        if ((u8)(slot->sequence-w->sequence)<8) *entry=0;
        ++VENDOR_DROPS;
    } else {
        u64 now=esp_timer_get_time();
        if ((u8)(slot->sequence-w->sequence)<8 && *entry) {
            *entry = now ? now : 1;
            slot->last = (u8)w->sequence;
        }
    }
    unlock(VENDOR_HISTORY_LOCK);
}

static int forward_vendor_head(Queue q, Queue ack, u8 *stage, u32 wait)
{
    VendorWork w;
    if (!xQueuePeek(q,&w,wait)) return 0;
    if (w.endpoint) vendor_forward_item(&w,stage);
    (void)xQueueReceive(q,&w,0);
    if (w.endpoint) return 1;
    (void)xQueueGenericSend(ack,NULL,0,QUEUE_BACK);
    return 0;
}

/* Native entry 0x4202ead8 | 259 bytes | SHA-256 45511269df1ed0e39372b060ce1facf31f8a356886093077cb3a3e3b518b858b */
void vendor_forward_task(void *unused)
{
    (void)unused;
    u8 order[15];
    for (;;) {
        if (!forward_vendor_head(VENDOR_FORWARD_QUEUE,VENDOR_FORWARD_ACK,VENDOR_STAGE,UINT32_MAX))
            continue;
        if (!VENDOR_MUTEX || xQueueSemaphoreTake(VENDOR_MUTEX,50)!=1) continue;
        u8 count = vendor_sorted_indices(order);
        for (unsigned i=0;i<count;++i) {
            VendorSlot *s=&VENDOR_SLOTS[order[i]];
            if (s->active && s->port && *(u8 *)(uintptr_t)s->port && s->partial &&
                !VENDOR_PAUSED && !s->flag64 && !s->flag61) vendor_service_partial(s);
        }
        (void)xQueueGenericSend(VENDOR_MUTEX,NULL,0,QUEUE_BACK);
    }
}

/* Native entry 0x4038ea64 | 375 bytes | SHA-256 660a0df978ee80befac9007a9e69cc1a8c07b075d206a4ff081da5c768c65c3d */
void vendor_interrupt_task(void *unused)
{
    (void)unused;
    u8 order[15];
    for (;;) {
        (void)forward_vendor_head(VENDOR_INTR_QUEUE,VENDOR_INTR_ACK,VENDOR_INTR_STAGE,10);
        u32 now=(u32)esp_timer_get_time();
        u8 status=host_vendor_status_byte();
        u8 count=vendor_sorted_indices(order);
        for (unsigned i=0;i<count;++i) {
            if (host_defer_vendor_poll()) break;
            VendorSlot *s=&VENDOR_SLOTS[order[i]];
            if (!s->active || !s->poll || s->flag61) continue;
            if (!s->due && now-s->last_us < 100000u) continue;
            s->last_us=(u32)esp_timer_get_time();
            VendorWork w;
            for (unsigned j=0; j<sizeof w; ++j) ((volatile u8 *)&w)[j]=0;
            w.endpoint=s->endpoint;
            w.kind=s->kind;
            w.sequence=s->status_seq;
            w.time=s->last_us;
            w.length=1;
            w.data[0]=status;
            w.flags=w.kind==2 ? 3 : 4;
            Queue q=w.kind==2 ? VENDOR_FORWARD_QUEUE : VENDOR_INTR_QUEUE;
            if (xQueueGenericSend(q,&w,0,QUEUE_BACK)==1) s->due=0;
        }
    }
}



