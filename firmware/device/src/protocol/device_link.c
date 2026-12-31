/* Medius v3.6.2 device. UART1 application dispatch and its direct helpers.
 * Static helpers only split branches inside the one recovered function. */
#include "control.h"
#include "snapshot.h"

/* Keep the original DRAM strings accessible from internal RAM. */
#define REMOTE_TAG ((const char *)0x3fcc626eu) /* "hostlog" */
#define REMOTE_MESSAGE ((const char *)0x3fcc6276u) /* "I (%lu) %s: %.*s\n" */
#define PANIC_PREFIX ((const char *)0x3fcc6288u) /* "PANIC " */
#define DEVICE_TAG ((const char *)0x3fcc622eu) /* "device" */
#define SNAPSHOT_ERROR ((const char *)0x3fcc6235u) /* "E (%lu) %s: no RAM for the snapshot (%u B in one block)\n" */

extern uint32_t esp_log_timestamp(void);
extern void esp_log_write(int, const char *, const char *, ...);
extern uint8_t control_pc_has_sent_frame(void);
extern void capture_record_bus_event(uint8_t, uint8_t, uint8_t);
extern void link_kick_fast_tx(void);
extern int link_report_try_consume(uint8_t, uint32_t, uint8_t *, uint16_t, uint8_t);
extern void link_report_deliver_flag4(uint8_t, uint8_t *, uint16_t);
extern void link_report_deliver(uint8_t, uint32_t, uint8_t *, uint16_t, const int16_t *, uint8_t);
extern void input_apply_four_deltas(int, int, int, int);
extern uint8_t endpoint_outstanding_count(uint8_t, uint64_t);
extern int device_queue_slot_event(const uint8_t *, int);
extern uint32_t snapshot_estimate_base_bytes(uint8_t *, uint16_t, uint8_t *, uint16_t,
                                              uint8_t *, uint16_t, uint8_t *, uint16_t);
extern int link_51_process_records(uint8_t *, uint16_t, uint8_t *);
extern void device_receive_in_report(uint8_t *, uint16_t);
extern void device_receive_get_report_reply(uint8_t, uint8_t *, uint16_t);
extern void clone_accept_report_fragment(uint8_t *, uint16_t);
extern void update_receive_link_reply(uint8_t, uint8_t *, uint16_t);
extern void control_transfer_receive_reply(uint8_t, uint8_t *, uint16_t);
extern void device_receive_clone_limit(uint8_t *, uint16_t);
extern void device_receive_out_completion(uint8_t *, uint16_t);
extern void device_receive_hid_reply(uint8_t *, uint16_t);
extern void device_receive_slot_49(uint8_t *, uint16_t);
extern void device_receive_slot_4a(uint8_t *, uint16_t);
extern void device_receive_slot_4b(uint8_t *, uint16_t);
extern void device_receive_tagged_57(uint8_t, uint8_t *, uint16_t);
extern int xTaskGenericNotify(void *, uint32_t, uint32_t, int, uint32_t *);
extern int xTaskGenericNotifyFromISR(void *, uint32_t, uint32_t, int, uint32_t *, int *);
extern int xPortInIsrContext(void);

#define STATUS_TASK CELL(void *, 0x3fcc92b0)
#define SNAP_STATE ((Snapshot *)0x3fcd3e98)
#define SNAP_BUSY CELL(uint8_t, 0x3fcd3e97)
#define SNAP_TIME CELL(uint32_t, 0x3fcd3e90)
#define SNAP_PENDING CELL(uint8_t, 0x3fcd3e8c)
#define SNAP_BUFFER CELL(uint8_t *, 0x3fcd3c00)
#define SNAP_QUEUE CELL(void *, 0x3fcd3e68)

/* Native entry: 0x4204c3fc. Body: 20 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 85037c0278b9780e22ddcc4cf9a4ef1f9e37e35b672fa3b4a05951044c4d1d61.
 * Forwards event 6 on newly queued snapshot, 7 on disconnect from 0x4039e030. */
void capture_forward_usb_bus_event(uint8_t event, uint8_t a, uint8_t b)
{
    capture_record_bus_event(event, a, b);
}

/* Native entry: 0x4204cac0. Body: 31 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 31a030222d2ba61bf050e86474b96c402070fc0cc7e006fe4b2ccfa64364234a.
 * Checks link type 1 first word for decreases and counts these at 0x3fcc8790. */
void status_observe_host_counter(uint32_t value)
{
    if (CELL(uint8_t, 0x3fcc8788) && value < CELL(uint32_t, 0x3fcc878c))
        ++CELL(uint32_t, 0x3fcc8790);
    CELL(uint8_t, 0x3fcc8788) = 1;
    CELL(uint32_t, 0x3fcc878c) = value;
}

static inline void signal_status(uint32_t mask)
{
    if (!STATUS_TASK)
        return;
    if (!xPortInIsrContext()) {
        xTaskGenericNotify(STATUS_TASK, 0, mask, 1, NULL);
    } else {
        int woken = 0;
        xTaskGenericNotifyFromISR(STATUS_TASK, 0, mask, 1, NULL, &woken);
        if (woken)
            _frxt_setup_switch();
    }
}

/* Native entry: 0x403a3c24. Body: 107 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 58fcd31e48d92c4f97645afd4be8dc6cda405e0d8ff35cd18183ddd7e1258ac3.
 * Increments 0x3fcc92c4 and signals bit 2 to the task at 0x3fcc92b0. */
void status_signal_change(void)
{
    __atomic_fetch_add((uint32_t *)0x3fcc92c4, 1, __ATOMIC_RELEASE);
    signal_status(2);
}

/* Native entry: 0x420498fc. Body: 110 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 4bb443cf80a91f808e8d08861847f9eb0975737e052c38d3eef97be5935088fa.
 * Type 0x43 signals bit 8 to the same task from either task or ISR context. */
void status_signal_bit8(void)
{
    signal_status(8);
}

/* Native entry: 0x420499a0. Body: 236 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 37c2fced95a23a764e5a053b6100743726f7592f52fb3b97db4225e93fefa55d.
 * Type 0x37 copies 28 bytes, distributes six 32-bit counters and compares byte one with 0x3fcb75c8. */
void status_receive_host(const uint8_t *p, uint16_t n)
{
    if (n < 28)
        return;
    uint8_t m[28];
    memcpy(m, p, sizeof m);
    wire_fence();
    CELL(uint8_t, 0x3fccf500) = m[0];
    for (unsigned i = 0; i < 6; ++i) {
        CELL(uint32_t, 0x3fcc92e0 - i * 4) = wire_u32(m + 2 + i * 4);
        wire_fence();
    }
    CELL(uint8_t, 0x3fcc92c8) = m[1];
    wire_fence();
    CELL(uint32_t, 0x3fcc92b4) = m[0] | ((uint32_t)wire_u16(m + 26) << 8);
    wire_fence();
    if (m[1] != CELL(uint8_t, 0x3fcb75c8))
        status_signal_change();
}

/* Native entry: 0x40380054. Body: 71 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 7814120bdfadd04d44caa9e0c744b1c64926b47540801fe8d878f65f1fb7c97c.
 * Forwards signed 16-bit fields at offsets 16 through 22 of the 26-byte message to 0x4037df38. */
void input_apply_link_36(const int16_t *record)
{
    if (record)
        input_apply_four_deltas(record[8], record[9], record[10], record[11]);
}

/* Native entry: 0x403a536c. Body: 185 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * a64417b3293bf9f17efc6a02c8fcabb81af7b582f65e8dbb432679e88c294714.
 * Link type 0x10 requires a six-byte report header and invokes this routine before endpoint notification. */
void link_report_decode(uint8_t *p, uint16_t n)
{
    if (n < 6)
        return;
    uint32_t stamp = wire_u32(p + 1);
    uint16_t size = n - 6;
    uint8_t *report = p + 6;
    int16_t record[13], *extra = NULL;
    if ((p[5] & 1) && size >= sizeof record) {
        memcpy(record, report, sizeof record);
        extra = record;
        report += sizeof record;
        size -= sizeof record;
    }
    if (link_report_try_consume(p[0], stamp, report, size, p[5]))
        return;
    if (p[5] & 4)
        link_report_deliver_flag4(p[0], report, size);
    else
        link_report_deliver(p[0], stamp, report, size, extra, (p[5] >> 1) & 1);
}

/* Native entry: 0x403776d4. Body: 37 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 54ea362df89bf822ce52824a789b317d8a3a17028440f77b0cbcca4dc8f0249b.
 * Uses endpoint low nibble to decrement first nonzero byte in one of two arrays. */
void endpoint_decrement_pending(uint8_t endpoint)
{
    unsigned i = endpoint & 15;
    volatile uint8_t *slot = (volatile uint8_t *)0x3fcc9488 + i;
    if (!*slot)
        slot = (volatile uint8_t *)0x3fcc9518 + i;
    uint8_t count = *slot;
    if (count)
        *slot = count - 1;
}

/* Native entry: 0x4203c9d8. Body: 80 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 4173d38b34190d6cb83dfa187637741a6ea47bccc16660142d6d238ea6215086.
 * Scans endpoints 1 through 15 in enabled mask 0x3fcc9538 and detects changed counts. */
int endpoint_updates_pending(uint64_t now)
{
    for (unsigned i = 1; i < 16; ++i) {
        if (CELL(uint16_t, 0x3fcc9538) & (1u << i)) {
            uint8_t count = CELL(uint8_t, 0x3fcc953a + i);
            count -= endpoint_outstanding_count(i | 0x80, now);
            if (CELL(uint8_t, 0x3fcc9528 + i) != count)
                return 1;
        }
    }
    return 0;
}

/* Native entry: 0x42045f70. Body: 76 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * ff06fca6870947d7c4d1e7bd668722f8d3e99071acf0b7def8a5c05ee12533c7.
 * Called on byte zero after either type 0x10 or 0x1c. Can kick fast TX. */
void device_note_report_endpoint(uint8_t endpoint)
{
    xPortEnterCriticalTimeout((void *)0x3fcb8490, UINT32_MAX);
    endpoint_decrement_pending(endpoint);
    volatile uint8_t *slot = (volatile uint8_t *)0x3fcc92fa + (endpoint & 15);
    uint8_t count = *slot;
    if (count)
        *slot = count - 1;
    int update = endpoint_updates_pending(esp_timer_get_time());
    vPortExitCritical((void *)0x3fcb8490);
    if (update)
        link_kick_fast_tx();
}

/* Native entry: 0x42047568. Body: 88 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 444b4c5334f2f86f8f0b6e7db02025f66e3069db019279d5e37836fe72d7bdb6.
 * Type 0x4f constructs a work item for 0x4037a4b8, also used by 0x49 and 0x4b. */
void device_receive_slot_4f(const uint8_t *p, uint16_t n)
{
    if (n >= 6) {
        uint8_t event[70] = {12};
        memcpy(event + 6, p, 6);
        device_queue_slot_event(event, 0);
    }
}

/* Native entry: 0x4200d950. Body: 10 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 433f7e4253e29d3e62737e4921abf04cca779557fd7ba82502423c5868f432f7.
 * Stores cost returned by 0x42048288 into 0x3fcd1b04 for the following heap checks. */
void snapshot_set_reserve(uint32_t bytes)
{
    CELL(uint32_t, 0x3fcd1b04) = bytes;
}

/* Native entry: 0x4200d95c. Body: 57 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 9b0213a47797491ac7a823f04c43a85b9a3e2282780c00fad38a1443570ba5ca.
 * Checks free heap masks 0x800 and 0x808 against cost with reserves 8192 and 2048. */
int snapshot_budget_allows(uint32_t extra)
{
    size_t free_bytes = heap_caps_get_free_size(0x800);
    if (CELL(uint32_t, 0x3fcd1b04) + 8192 + extra >= free_bytes)
        return 0;
    free_bytes = heap_caps_get_free_size(0x808);
    return CELL(uint32_t, 0x3fcd1b04) + 2048 + extra < free_bytes;
}

/* Native entry: 0x4200dc08. Body: 101 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * caba79ca5300805f9dcc8725ec1eeeada42f92bbea38f12da7395d000919e9d4.
 * Computes incoming field 17 memory requirement from length, record count and existing allocations. */
uint32_t snapshot_extra_bytes(uint16_t size, uint16_t count)
{
    uint32_t cost = size;
    if (count > CELL(uint16_t, 0x3fcd1bb8))
        cost += count * 20u;
    if (!CELL(uint32_t, 0x3fcd1b94))
        cost += 256;
    if (!CELL(uint32_t, 0x3fcd1b90))
        cost += 520;
    if (!CELL(uint32_t, 0x3fcd1ba0))
        cost += 512;
    uint32_t credit = CELL(uint8_t, 0x3fcd1bc0) ? CELL(uint16_t, 0x3fcd1bc2) : 0;
    return cost > credit ? cost - credit : 0;
}

/* Native entry: 0x4200dc70. Body: 37 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 684dba66ee278160ef07720db33763f87daa1133a5e58162eebc1db295030472.
 * Reads 0x3fcd1ba8 while holding 0x3fcb84dc, used in type 0x51 handler selection. */
int link_51_has_pending(void)
{
    xPortEnterCriticalTimeout((void *)0x3fcb84dc, UINT32_MAX);
    int pending = CELL(uint16_t, 0x3fcd1ba8) != 0;
    vPortExitCritical((void *)0x3fcb84dc);
    return pending;
}

/* Branch starting at 0x4039e268. Keep the external buffer separate from
 * the 19 buffers owned by the reassembly object. */
static inline void receive_snapshot(uint8_t flags, uint8_t *p, uint16_t n)
{
    Snapshot *s = SNAP_STATE;
    xPortEnterCriticalTimeout((void *)0x3fcb8570, UINT32_MAX);
    wire_fence();
    uint8_t busy = SNAP_BUSY;
    if (busy) {
        wire_fence();
        CELL(uint8_t, 0x3fcd3e96) = 1;
    }
    vPortExitCritical((void *)0x3fcb8570);
    if (busy)
        return;

    if (!CELL(uint32_t, 0x3fcd3c04) && n >= 9 &&
        p[0] == SNAP_EXTERNAL && !wire_u16(p + 3)) {
        uint16_t total = wire_u16(p + 1);
        snapshot_set_buffer(s, NULL, 0);
        heap_caps_free(SNAP_BUFFER);
        SNAP_BUFFER = NULL;
        if (total && total <= 0x3000) {
            uint16_t n0, n1, n11, n2;
            uint8_t *a = snapshot_get_field(s, 0, &n0);
            uint8_t *b = snapshot_get_field(s, 1, &n1);
            uint8_t *c = snapshot_get_field(s, 11, &n11);
            uint8_t *d = snapshot_get_field(s, 2, &n2);
            if (a && b) {
                snapshot_set_reserve(snapshot_estimate_base_bytes(a, n0, b, n1, c, n11, d, n2));
                if (snapshot_budget_allows(snapshot_extra_bytes(total, p[8])) &&
                    total <= heap_caps_get_largest_free_block(0x800)) {
                    uint8_t *buffer = heap_caps_malloc(total, 0x804);
                    SNAP_BUFFER = buffer;
                    if (buffer)
                        snapshot_set_buffer(s, buffer, total);
                }
            }
        }
    }
    int done = snapshot_accept_fragment(s, flags, p, n);
    if (s->retry) {
        s->retry = 0;
        if (s->no_ram) {
            unsigned long timestamp = esp_log_timestamp();
            unsigned largest = heap_caps_get_largest_free_block(0x800);
            esp_log_write(1, DEVICE_TAG, SNAPSHOT_ERROR,
                          timestamp, DEVICE_TAG, largest);
        }
        wire_fence();
        CELL(uint8_t, 0x3fcd3e94) = 1;
    }
    uint32_t started = 0;
    if (s->active && !s->end && !s->failed)
        started = (uint32_t)esp_timer_get_time() | 1;
    wire_fence();
    SNAP_TIME = started;
    if (!done)
        return;
    wire_fence();
    SNAP_BUSY = 1;
    uint8_t old = __atomic_exchange_n(&SNAP_PENDING, 0, __ATOMIC_ACQ_REL);
    uint8_t event = 1;
    if (xQueueGenericSend(SNAP_QUEUE, &event, 0, 0) == 1) {
        if (!old)
            capture_forward_usb_bus_event(6, 0, 0);
    } else {
        if (old) {
            wire_fence();
            SNAP_PENDING = 1;
        }
        snapshot_reset(s);
        wire_fence();
        SNAP_BUSY = 0;
        wire_fence();
        CELL(uint8_t, 0x3fcd3e95) = 1;
    }
}

/* The two handlers for 0x51 share an identical type-0x52 send. */
static inline void receive_51(uint8_t *p, uint16_t n)
{
    uint8_t reply[12];
    uint16_t size;
    if (CELL(uint32_t, 0x3fcd3c08) || link_51_has_pending()) {
        size = link_51_process_records(p, n, reply);
        if (!size)
            return;
    } else {
        if (n < 13 || (p[10] | p[1]) > 1)
            return;
        uint8_t count = p[12], mode = p[10], mask = p[11];
        if (!count || count > 16 || (mask & (mode ? 0x78 : 0xf8)))
            return;
        unsigned stride = 2 + (mask & 1) + ((mask >> 1) & 1) + ((mask >> 2) & 1);
        if (n != 13 + count * stride)
            return;
        for (unsigned i = 0; i < count; ++i) {
            if ((p[13 + i * stride] == 0xff) != !mode)
                return;
        }
        memcpy(reply, p, 11);
        reply[11] = 1;
        size = 12;
    }
    link_send_wait100(0x52, 0, reply, size);
}

/* Native entry: 0x4039e030. Body: 1707 bytes in 5 range(s).
 * Original function-byte SHA-256:
 * f6799e91f8e538d89a6af65ca51c6656c0e8bde412c51dbf1affb8dc1fddc890.
 * Application handler installed during startup at 0x42038b18, with link opcode branches and update/session consumers. */
void device_link_message(uint8_t type, uint8_t flags, uint8_t *p,
                         uint16_t n, void *context)
{
    (void)context;
    uint8_t event;
    switch (type) {
    case 1:
        if (n >= 4)
            status_observe_host_counter(wire_u32(p));
        return;
    case 3:
        esp_log_write(3, REMOTE_TAG, REMOTE_MESSAGE,
                      (unsigned long)esp_log_timestamp(), REMOTE_TAG, (int)n, (char *)p);
        if (n >= 6 && !memcmp(p, PANIC_PREFIX, 6) && !control_pc_has_sent_frame()) {
            char *saved = (char *)0x3fcd3c1c;
            size_t count = n < 159 ? n : 159;
            memcpy(saved, p, count);
            saved[count] = 0;
        }
        return;
    case 0x10:
        if (n >= 6) {
            link_report_decode(p, n);
            device_note_report_endpoint(p[0]);
        }
        return;
    case 0x11: receive_snapshot(flags, p, n); return;
    case 0x12:
        wire_fence();
        if (!SNAP_BUSY) {
            snapshot_reset(SNAP_STATE);
            SNAP_STATE->failed = 1;
            wire_fence();
            SNAP_TIME = 0;
        }
        wire_fence();
        SNAP_PENDING = 0;
        capture_forward_usb_bus_event(7, 0, 0);
        event = 2;
        break;
    case 0x17:
        if (n) {
            device_receive_get_report_reply(p[0], p + 1, n - 1);
            if (p[0] == 0xff)
                CELL(uint32_t, 0x3fcd3cbc) = 0;
        }
        return;
    case 0x1c:
        if (n >= 8) {
            device_receive_in_report(p, n);
            device_note_report_endpoint(p[0]);
        }
        return;
    case 0x26: clone_accept_report_fragment(p, n); return;
    case 0x29: case 0x2e: update_receive_link_reply(type, p, n); return;
    case 0x32: control_transfer_receive_reply(flags, p, n); return;
    case 0x36:
        if (n >= 26) {
            int16_t record[13];
            memcpy(record, p, sizeof record);
            input_apply_link_36(record);
        }
        return;
    case 0x37: status_receive_host(p, n); return;
    case 0x3c: device_receive_clone_limit(p, n); return;
    case 0x3d: device_receive_out_completion(p, n); return;
    case 0x43: status_signal_bit8(); return;
    case 0x44: device_receive_hid_reply(p, n); return;
    case 0x49: device_receive_slot_49(p, n); return;
    case 0x4a: device_receive_slot_4a(p, n); return;
    case 0x4b: device_receive_slot_4b(p, n); return;
    case 0x4f: device_receive_slot_4f(p, n); return;
    case 0x51: receive_51(p, n); return;
    case 0x57:
        if (n)
            device_receive_tagged_57(p[0], p + 1, n - 1);
        return;
    case 0x53: case 0x59: {
        if (n < 4)
            return;
        uint32_t key = (uint32_t)wire_u16(p) << 16;
        key |= wire_u16(p + 2);
        xPortEnterCriticalTimeout((void *)0x3fcb8560, UINT32_MAX);
        if (type == 0x53) {
            CELL(uint32_t, 0x3fcd3bfc) = key;
            CELL(uint8_t, 0x3fcd3bf8) = 1;
        } else {
            uint8_t count = CELL(uint8_t, 0x3fcd3be4);
            volatile uint32_t *keys = (volatile uint32_t *)0x3fcd3be8;
            unsigned found = 0;
            for (unsigned i = 0; i < count; ++i)
                found |= keys[i] == key;
            if (!found && count != 4) {
                CELL(uint8_t, 0x3fcd3be4) = count + 1;
                keys[count] = key;
            }
        }
        vPortExitCritical((void *)0x3fcb8560);
        event = 4;
        break;
    }
    default:
        return;
    }
    xQueueGenericSend(SNAP_QUEUE, &event, 0, 0);
}

