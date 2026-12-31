/* Medius v3.6.2 device application, SHA-256 9aee0d9c9a780e8a26314fe9fe2cae078b738b3428ac4423bfeedb1a463a3db3.
 * Recovered C for the link workers and their queue handoffs. Native body
 * hashes below concatenate the inclusive address ranges in evidence. */
#include "link_native.h"

/* Shared providers from command_map. */
extern int link_frame_encode(u8 *, u32, u8, u8, const void *, u16);
extern int link_send_wait100(u8, u8, const void *, u16);
extern int link_frame_enqueue(u8, u8, const void *, u16, u32);
extern int link_post_priority_frame(u8, u8, const u8 *, u16);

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

/* Native entry 0x420314c4 | 26 bytes | SHA-256 6ea40aacd1b021f36413876b2958879c57b1edfaeca01f0e325886fc8b2695be */
int link_send_now(u8 type, u8 flags, const void *payload, u16 size)
{
    return link_frame_enqueue(type, flags, payload, size, 0);
}

/* Native entry 0x40387090 | 179 bytes | SHA-256 d2f9c76f167e2b2371a45b6b04f1d5500048586fadb0b966e98589915fa1bddd */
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

/* Native entry 0x40386078 | 127 bytes | SHA-256 a04a14d518b2d47d4bfca407f4cfb2a942ffceffa19b63d419b26605e992fe68 */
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

/* Native entry 0x40386fd0 | 189 bytes | SHA-256 41f0d0ec159a6ce12010c93ef3f9ec54678104ade4040395bf367d0a7099d0fb */
int link_try_direct_frame(u8 type, const void *payload, u16 size)
{
    u8 bytes[88];
    if (size > 80 || lane_for(type) != NORMAL || !TX_QUEUE[NORMAL] ||
        !link_can_send_direct(NORMAL, 0)) return 0;
    int length = link_frame_encode(bytes, sizeof bytes, type, 0, payload, size);
    return try_inline(NORMAL, 0, bytes, length);
}

/* Native entry 0x40386eb8 | 277 bytes | SHA-256 f1001022f194b860cfe24a05b3777595b8ac6429b4b2ad42ce0cac6f53e2486a */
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

/* Native entry 0x40386ba8 | 696 bytes | SHA-256 122886f4590090977adecf60f25ea827d8ae9b4baed9e945cf4834100fecbdcb */
void link_transmit_task(void *unused)
{
    (void)unused;
    for (;;) transmit_one();
}

/* The direct path borrows the incoming payload. A successful call transfers
 * a complete copy to rptfast. Refusal allows ordinary link processing. */
/* Native entry 0x40379514 | 292 bytes | SHA-256 9fad463adc795056efd3ba4f2648be6fa7aec300e558ecd6a619f37a94204a0d */
int device_try_direct_report(u8 flags, u8 *payload, u16 length, bool pending)
{
    if (pending || !REPORT_TASK || length < 6 || length > 96 || !link_cache_ready()) return 0;
    int fast = report_can_use_fast_path(payload, length);
    if (fast != 1 && !report_can_use_deferred_path(payload, length)) return 0;
    lock(REPORT_LOCK);
    if (report_interface_is_busy(payload[0]) || REPORT_USED >= 16) {
        unlock(REPORT_LOCK);
        return 0;
    }
    record_direct_report(flags, payload, length, 0);
    ReportItem *item = &REPORT_RING[(REPORT_READ + REPORT_USED) & 15];
    item->flags = flags;
    item->length = (u8)length;
    item->deferred = (u8)(fast ^ 1);
    memcpy(item->payload, payload, length);
    REPORT_USED++;
    unlock(REPORT_LOCK);
    int wake = 0;
    notify_isr(REPORT_TASK, &wake);
    if (wake) vPortYieldFromISR();
    return 1;
}

/* Returns zero if the snapshot is unchanged and there is no forced update.
 * Each active endpoint contributes address, limit, current count and flags. */
/* Native entry 0x403793c4 | 183 bytes | SHA-256 3769908b9731d492e3a7149ab01c7e2e8e256be65b609639c5926257a872b852 */
u16 device_build_credit_frame(u8 *type, u8 *out, u16 capacity)
{
    *type = 0x40;
    bool changed = __atomic_exchange_n(&CREDIT_FORCE, 0, __ATOMIC_ACQ_REL) != 0;
    lock(REPORT_LOCK);
    u64 now = esp_timer_get_time();
    u16 n = 1;
    for (unsigned ep = 1; ep < 16 && n + 3 < capacity; ++ep) {
        if (!(CREDIT_ACTIVE & (1u << ep))) continue;
        u8 addr = 0x80 | ep;
        u8 count = report_count_in_use(addr, now);
        u8 credit = (u8)(CREDIT_LIMIT[ep] - count);
        if (LAST_CREDIT[ep] != credit) {
            LAST_CREDIT[ep] = credit;
            changed = true;
        }
        out[n++] = addr;
        out[n++] = CREDIT_LIMIT[ep];
        out[n++] = count;
        out[n++] = CREDIT_EDGE[ep];
        if (CREDIT_EDGE[ep]) {
            CREDIT_EDGE[ep] = 0;
            changed = true;
        }
    }
    unlock(REPORT_LOCK);
    out[0] = (u8)((n - 1) >> 2);
    return changed ? n : 0;
}

/* Native entry 0x4037fde8 | 50 bytes | SHA-256 e257a907c3bc24393f409fb8734c0b476e2a3a79952e7b7d86be4f20a2a393f9 */
int device_soft_control_dispatch(u8 type, u8 *payload, u16 length)
{
    switch (type) {
    case 0x49: control_reply_49(payload, length); break;
    case 0x4a: control_reply_4a(payload, length); break;
    case 0x4b: control_reply_4b(payload, length); break;
    default: return 0;
    }
    return 1;
}

/* Native entry 0x40388204 | 34 bytes | SHA-256 bc40a3f644de191a7a1d26a04eebb1809be13ebac3454275862f764bf8f86a75 */
int device_relay_counts_pending(u32 kind, u32 flags)
{
    if (!kind) return !(flags & 1);
    if (kind == 1) return !(flags & 2);
    return 1;
}

/* The queue takes the event by value. Kinds 3 and 4 use zero wait even
 * outside an ISR. A failed counted submission rolls its reservation back.
 * Only task context can post the second, recovery event. */
/* Native entry 0x4037a4b8 | 299 bytes | SHA-256 fe61e85b985c2e2b0564d533da08049ced716c2cf366316139c0b3fdbca4cc2c */
int device_queue_slot_event(const u8 *bytes, int from_isr)
{
    const RelayItem *item=(const RelayItem *)bytes;
    if (!RELAY_QUEUE) return 0;
    bool immediate = item->kind == 3 || item->kind == 4;
    bool counted = device_relay_counts_pending(item->kind, item->flags);
    if (counted) (void)__atomic_fetch_add(&RELAY_PENDING, 1, __ATOMIC_ACQ_REL);
    int ok;
    if (from_isr) {
        int wake = 0;
        ok = xQueueGenericSendFromISR(RELAY_QUEUE, item, &wake, QUEUE_BACK) == 1;
        if (wake) vPortYieldFromISR();
    } else {
        ok = xQueueGenericSend(RELAY_QUEUE, item, immediate ? 0 : 50, QUEUE_BACK) == 1;
    }
    if (ok || !counted) return ok;
    (void)__atomic_fetch_sub(&RELAY_PENDING, 1, __ATOMIC_ACQ_REL);
    if (immediate) return 0;
    RELAY_DROPS++;
    if ((item->kind < 9 || item->kind > 12) && item->endpoint < 7) {
        RelayItem recovery;
        RelayState *state = &RELAY_STATE[item->endpoint];
        lock(CONTROL_LOCK);
        int prepared = item->generation == state->generation &&
                       prepare_relay_recovery(state, &recovery, 1);
        unlock(CONTROL_LOCK);
        if (!from_isr && prepared)
            (void)xQueueGenericSend(RELAY_QUEUE, &recovery, 0, QUEUE_BACK);
    }
    return 0;
}

/* Native entry 0x4037894c | 38 bytes | SHA-256 ced5befe33f12727fd5749528871ed9698fbc5263bc7caffb76ed544111c49c0 */
int device_enqueue_outbound(const u8 event[84], u32 wait)
{
    if (xQueueGenericSend(OUT_QUEUE, event, wait, QUEUE_BACK) != 1) return 0;
    (void)__atomic_fetch_add(&OUT_ADDED, 1, __ATOMIC_RELEASE);
    return 1;
}

/* Native entry 0x40378974 | 98 bytes | SHA-256 db028cd7bd10ce062af6a8e713eaab2d6094d1897e47b9e0be87240a8c325617 */
void device_notify_txwd(void)
{
    if (!TXWD_TASK) return;
    if (!xPortInIsrContext()) {
        (void)xTaskGenericNotify(TXWD_TASK, 0, 0x20, SET_BITS, NULL);
    } else {
        int wake = 0;
        (void)xTaskGenericNotifyFromISR(TXWD_TASK, 0, 0x20, SET_BITS, NULL, &wake);
        if (wake) vPortYieldFromISR();
    }
}

/* Native entry 0x4203be34 | 26 bytes | SHA-256 3bdb37d8cdce4e2e3a5ce61d56ce6eed9cb66d9c77f117e99e1638a264c1c4c1 */
void device_txwd_tick(void *unused)
{
    (void)unused;
    if (TXWD_TASK) (void)xTaskGenericNotify(TXWD_TASK, 0, 1, SET_BITS, NULL);
}

/* Native entry 0x4037848c | 26 bytes | SHA-256 cdf2dfae739a38c7cd6c63897ea12c557983f027d169fddc04425ac2c0b4d349 */
void device_service_reset_generation(u32 generation)
{
    if (RESET_HANDLED < generation) reset_relay_issue(generation, 0);
}

/* Native entry 0x4203ca4c | 32 bytes | SHA-256 386593d9a0fafdbee2bad60b603d819717e972d9cf961e5061edccd4d3ce2679 */
void reset_relay_task(void *unused)
{
    (void)unused;
    for (;;) {
        (void)ulTaskGenericNotifyTake(0, 1, UINT32_MAX);
        device_service_reset_generation(RESET_GENERATION);
    }
}

/* Try the normal inline path first. The two state tests gate retries only. */
/* Native entry 0x4203c7a0 | 69 bytes | SHA-256 e9e85eada87917ad35dca6e7713d6ac28af0ae5a61a0a1afa3e485454bf93402 */
void device_forward_out_frame(u8 type, const void *payload, u16 length)
{
    if (link_try_direct_frame(type,payload,length)) return;
    do {
        if (link_send_wait100(type,0,payload,length)) break;
    } while (!OUT_STOP && OUT_ENABLED);
}

/* The deferred path and a full fast path both transfer ownership out of the
 * 16-element ring. Successful RX_copy submission defers the release to link_rx. */
extern int report_uses_alternate_sink(u8,int);
extern void report_alternate_submit(u8,u8 *,u16,u8,u32,u8,u8);
extern void report_after_submit(u8,u8 *,u32,u32);
extern void report_begin_capture(u8 *,u8,u8,u32,u8,u32,u8 *,u16);
extern int report_try_submit(u32,u8 *,u32,int,int,u8,u8 *,int,u8,u8,u8 *,u8,u32);
extern void report_finish_capture(u8 *);
extern void link_report_decode(u8 *,u16);
extern void report_mark_retry(u8 *,u64,int);
extern void report_reset_slot(u32,int);
extern u8 report_recent_transition(u64);
extern void report_update_timing(u8 *,u8,u64,u16,u32);
extern void endpoint_decrement_pending(u8);
extern int endpoint_updates_pending(u64);
#ifndef LINK_TEST
extern void link_kick_fast_tx(void);
#else
#define link_kick_fast_tx link_request_fast_transmit
#endif

/* Native entry 0x40377248 | 39 bytes | SHA-256 2e54cda89cef5ec95f54c7c2e5496a9a15f0b7131f74e204b79be94ebac0a012 */
u8 *report_slot_context(u32 slot)
{
    if (slot >= 6) return NULL;
    u8 mapped = REPORT_CONTEXT_MAP[slot];
    return mapped < 6 ? REPORT_CONTEXTS + mapped * 1056u : NULL;
}

/* Native entry 0x403774cc | 176 bytes | SHA-256 f9e90f36c95ccc9cd142db074d5323a0334c540acf6db102a11961dc76e90436 */
u32 report_resolve_endpoint(u32 endpoint)
{
    unsigned ep = endpoint & 15;
    if ((endpoint & 128) && (REPORT_REMAP & (1u << ep))) {
        u8 i = REPORT_REMAP_SLOT[ep];
        return i < 6 && i < REPORT_SLOT_COUNT && REPORT_ENDPOINT[i] ? REPORT_ENDPOINT[i] : 0x80;
    }
    for (int i=0;i<6 && i<REPORT_SLOT_COUNT;++i)
        if (REPORT_ENDPOINT[i] == endpoint) return endpoint;
    int count = *(int *)(REPORT_OTHER+120);
    for (int i=0;i<12 && i<count;++i)
        if (REPORT_OTHER[10*i] == endpoint) return endpoint;
    if (endpoint & 128) {
        u8 i = REPORT_ALIAS[ep];
        if (i < 6 && i < REPORT_SLOT_COUNT && REPORT_ENDPOINT[i]) return REPORT_ENDPOINT[i];
    }
    return endpoint;
}

static int report_find_slot(u8 ep)
{
    u32 target = report_resolve_endpoint(ep);
    for (int i=0; i<6 && i<REPORT_SLOT_COUNT; ++i)
        if (REPORT_ENDPOINT[i] == target) return i;
    return -1;
}

/* Native entry 0x403778e0 | 169 bytes | SHA-256 15d82d0a454c74332c1f20a6c2dbc4b93b7cc21aec7f6fdcd53e67aabc950335 */
int report_find_idle_slot(u8 endpoint)
{
    int slot = report_find_slot(endpoint);
    if (slot < 0) return -1;
    u8 *ctx = report_slot_context(slot);
    if (!ctx || *(volatile u8 *)(ctx+80)) return -1;
    if (REPORT_OWNERS[4] && *(int *)REPORT_OWNERS == slot) return -1;
    u8 *state = REPORT_FLAGS + slot * 304;
    if (state[218] || state[286]) return -1;
    if (*(int *)(REPORT_OWNERS+1136)==slot || *(int *)(REPORT_OWNERS+2272)==slot) return -1;
    for (int i=0; i<6 && i<REPORT_BUSY_COUNT; ++i)
        if (*(int *)(REPORT_BUSY_LIST+1040*i)==slot) return -1;
    return slot;
}

/* Overtaking stops if it would change the order for this endpoint. */
static ReportItem *report_at(unsigned off)
{
    return &REPORT_RING[(REPORT_READ + off) & 15];
}

static bool take_report(void)
{
    lock(REPORT_LOCK);
    if (!REPORT_USED) { unlock(REPORT_LOCK); return false; }
    unsigned next=0;
    while (next<REPORT_USED && report_at(next)->deferred) ++next;
    if (next==REPORT_USED) next=0;
    for (unsigned i=0;i<next;++i)
        if (report_at(i)->payload[0]==report_at(next)->payload[0]) { next=0; break; }
    memcpy(REPORT_STAGE,report_at(next),sizeof(ReportItem));
    while (next) {
        memcpy(report_at(next),report_at(next-1),sizeof(ReportItem));
        --next;
    }
    REPORT_READ = (REPORT_READ+1) & 15;
    --REPORT_USED;
    unlock(REPORT_LOCK);
    return true;
}

static int submit_fast_report(u8 *p, u16 length)
{
    if (!report_can_use_fast_path(p,length)) return 0;
    u32 time = get16(p+1) | ((u32)get16(p+3)<<16);
    u16 n = length-6;
    if (report_uses_alternate_sink(p[0],0)) {
        report_alternate_submit(p[0],p+6,n,0,time,0,0);
    } else {
        int slot=report_find_idle_slot(p[0]);
        if (slot<0) return 0;
        if (n>64) n=64;
        u8 flag=(p[5]>>1)&1;
        lock(REPORT_LOCK);
        u8 *ctx=report_slot_context(slot);
        if (ctx) {
            u64 now=esp_timer_get_time();
            if (*(volatile u32 *)(ctx+768) != *(volatile u32 *)(ctx+772) && !*(u64 *)(ctx+984))
                *(u64 *)(ctx+984) = now;
        }
        unlock(REPORT_LOCK);
        u32 capture[22];
        report_begin_capture((u8 *)capture,4,0,REPORT_INTERFACE[slot],flag*2,time,p+6,n);
        u8 origin[2]={p[0],0};
        if (!report_try_submit(slot,p+6,n,0,0,0,(u8 *)capture,0,0,flag,origin,1,UINT32_MAX))
            return 0;
        report_finish_capture((u8 *)capture);
    }
    report_after_submit(p[0],p+6,n,time);
    return 1;
}

static bool transfer_to_receiver(ReportItem *w)
{
    u8 endpoint=w->payload[0];
    u8 *count=&REPORT_COPIED[endpoint&15];
    lock(REPORT_LOCK);
    if (*count!=255) ++*count;
    unlock(REPORT_LOCK);
    if (link_post_priority_frame(0x10,w->flags,w->payload,w->length)) return true;
    u64 now=esp_timer_get_time();
    int alt=report_uses_alternate_sink(endpoint,0);
    lock(REPORT_LOCK);
    if (*count) --*count;
    if (alt) ++RELAY_DROPS;
    else ++REPORT_COPY_DROPS;
    int slot=report_find_slot(endpoint);
    if (slot>=0) {
        u8 *ctx=report_slot_context(slot);
        if (ctx) {
            report_mark_retry(ctx+88,now,0);
            report_reset_slot(slot,0);
            report_update_timing(ctx+88,report_recent_transition(now),now,REPORT_PERIOD[slot],slot);
        }
    }
    unlock(REPORT_LOCK);
    return false;
}

static void route_staged_report(void)
{
    ReportItem *w=REPORT_STAGE;
    u8 *p=w->payload;
    lock(REPORT_LOCK);
    int busy=report_interface_is_busy(p[0]);
    unlock(REPORT_LOCK);
    int handled=0;
    if (!busy && report_can_use_fast_path(p,w->length)) {
        REPORT_FAST_ACTIVE=1;
        handled=submit_fast_report(p,w->length);
        REPORT_FAST_ACTIVE=0;
    }
    if (!handled) {
        if (!busy && report_can_use_deferred_path(p,w->length)) link_report_decode(p,w->length);
        else if (transfer_to_receiver(w)) return;
    }
    lock(REPORT_LOCK);
    endpoint_decrement_pending(p[0]);
    int update=endpoint_updates_pending(esp_timer_get_time());
    unlock(REPORT_LOCK);
    if (update) link_kick_fast_tx();
}

/* Native entry 0x403a382c | 1010 bytes | SHA-256 e5cc4a3560d618914581dde80dc39c34630128a7faaa71f94ac045d1c9906fb8 */
void report_fast_task(void *unused)
{
    (void)unused;
    for (;;) {
        (void)ulTaskGenericNotifyTake(0,1,UINT32_MAX);
        while (take_report()) route_staged_report();
    }
}

