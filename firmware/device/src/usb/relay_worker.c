/* Control relay worker. Each queue event carries the generation of its endpoint slot. */
#include <stdint.h>
#include <string.h>
#define BYTE(a) (*(volatile uint8_t *)(a))
#define WORD(a) (*(volatile unsigned *)(a))
#define HALF(p) (*(uint16_t *)(p))
#define SLOT(n) ((uint8_t *)0x3fcc8c58 + (n) * 152)
#define LOCK ((void *)0x3fcb7590)
#define EVENT_LOCK ((void *)0x3fcb84c4)
#define ATTACHED BYTE(0x3fcc9a58)
#define STOPPING BYTE(0x3fcd01f4)
#define PENDING BYTE(0x3fcc8892)
#define ITEM(i) ((uint8_t *)0x3fcc8893 + (i) * 6)
#define RETRY BYTE(0x3fcc8881)
#define REFCOUNT ((void *)0x3fcd01f0)

extern int xQueueReceive(void *, void *, unsigned);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int64_t esp_timer_get_time(void);
extern int device_relay_counts_pending(unsigned, unsigned), device_enqueue_outbound(const uint8_t *, unsigned);
extern uint8_t record_power_event(uint8_t);
extern unsigned usb_fetch_add32(void *, unsigned, unsigned), usb_fetch_sub32(void *, unsigned, unsigned);
extern void sub_403a2f54(unsigned, unsigned, const void *, unsigned, unsigned, const void *,
                          unsigned, uint8_t *, uint8_t *);
extern void sub_40379c70(unsigned), sub_4203bb3c(volatile uint8_t *);
extern void sub_42041fb0(uint8_t *, unsigned, unsigned), sub_4203f240(void *, unsigned);
extern void sub_4203f11c(const void *, unsigned, unsigned);
extern void sub_4203f04c(const void *, unsigned, unsigned, uint8_t, uint8_t);
extern void sub_4203f168(void *, unsigned, const uint8_t *, unsigned, unsigned);
extern unsigned sub_40378ad8(uint8_t *);
extern void sub_4037a5e4(unsigned, unsigned, unsigned, int);
extern int sub_42040ee8(const uint8_t *);
extern void sub_403785c0(uint8_t *, const void *, unsigned), sub_40378d58(uint8_t *);
extern void sub_420420e4(uint8_t *, unsigned, const uint8_t *, unsigned);
extern void sub_420448fc(const uint8_t *, void *, unsigned, unsigned);
extern void sub_4204a69c(const uint8_t *, unsigned, unsigned, unsigned, unsigned);
extern void input_state_lock(void), input_state_unlock(void), sub_4037cd5c(void);
extern void sub_42011ecc(uint8_t, void *, uint16_t);
extern int link_send_wait100(uint8_t, uint8_t, const void *, uint16_t);
extern int ep0_cached_alternate_slot(unsigned);
extern unsigned usb_device_is_configured(uint8_t), sub_40377890(unsigned, uint8_t *);

static unsigned le16(const uint8_t *p)
{
    return p[0] | (p[1] << 8);
}

static unsigned token(const uint8_t *event)
{
    unsigned id;
    memcpy(&id, event + 14, 4);
    return id;
}

static void power_event(const uint8_t *e)
{
    uint8_t temp[188], out[192];
    unsigned id = token(e), notify = e[4] & 1;
    sub_403a2f54(8, 0, e + 6, 1, !notify, 0, 0, temp, out);
    if (!notify) return;
    if (ATTACHED && !STOPPING) {
        uint8_t sequence = record_power_event(0);
        uint8_t data[4] = { e[10], e[7], e[8], e[9] };
        xPortEnterCriticalTimeout(EVENT_LOCK, -1);
        unsigned pos = BYTE(0x3fcc95aa) & 3;
        BYTE(0x3fcc95ab + pos) = sequence;
        BYTE(0x3fcc95aa) = (pos + 1) & 3;
        BYTE(0x3fcc95a6 + pos) = 1;
        vPortExitCritical(EVENT_LOCK);
        int sent = 0;
        if (!STOPPING && WORD(0x3fcd0ad8)) {
            uint8_t message[84] = {0};
            unsigned now = esp_timer_get_time();
            memcpy(message, &now, 4);
            memcpy(message + 4, &id, 4);
            message[15] = 77;
            memcpy(message + 17, data, 4);
            message[21] = sequence;
            message[10] = 5;
            usb_fetch_add32(REFCOUNT, 1, 3);
            sent = device_enqueue_outbound(message, 20);
            if (!sent) {
                usb_fetch_sub32(REFCOUNT, 1, 3);
                ++WORD(0x3fcd0760);
            }
        }
        if (!sent) sub_40379c70(sequence);
    }
    usb_fetch_sub32(REFCOUNT, 1, 3);
}

static void send_queries(void)
{
    for (;;) {
        uint8_t data[4], *pick = 0;
        xPortEnterCriticalTimeout(LOCK, -1);
        for (unsigned i = 0; i < PENDING; ++i) {
            uint8_t *p = ITEM(i);
            if (p[3] & 1) continue;
            if (!pick || !*p) pick = p;
            if (!*p) break;
        }
        if (pick) {
            pick[3] |= 1;
            data[0] = pick[0];
            data[1] = pick[1];
            data[2] = pick[4];
            data[3] = pick[5];
        }
        vPortExitCritical(LOCK);
        if (!pick) return;
        if (link_send_wait100(78, 0, data, 4)) continue;

        xPortEnterCriticalTimeout(LOCK, -1);
        for (unsigned i = 0; i < PENDING; ++i) {
            uint8_t *p = ITEM(i);
            if (p[0] == data[0] && p[1] == data[1] && le16(p + 4) == le16(data + 2))
                p[3] &= ~1;
        }
        RETRY = 1;
        vPortExitCritical(LOCK);
        return;
    }
}

static void query_result(const uint8_t *reply)
{
    unsigned kind = reply[0], index = reply[1], status = reply[4], value = reply[5];
    int found = 0, forced = 0;
    unsigned expected = 0;
    xPortEnterCriticalTimeout(LOCK, -1);
    for (unsigned i = 0; i < PENDING; ++i) {
        uint8_t *p = ITEM(i);
        if (p[0] != kind || p[1] != index || le16(p + 4) != le16(reply + 2) || !(p[3] & 1))
            continue;
        if (status == 255) {
            p[3] &= ~1;
            RETRY = 1;
        } else {
            found = 1;
            expected = p[2];
            forced = p[3] & 2;
            unsigned last = --PENDING;
            if (i != last) memcpy(p, ITEM(last), 6);
        }
        break;
    }
    unsigned id = WORD(0x3fcd0294);
    vPortExitCritical(LOCK);
    if (!found || status || !ATTACHED || STOPPING) return;
    uint8_t setup[8] = {0};
    int change = forced && expected == value;
    if (!kind) {
        unsigned current = 0;
        if (usb_device_is_configured(0) && HALF(0x3fcd1966) >= 6)
            current = (*(uint8_t **)0x3fcb84cc)[5];
        change |= current != value;
        setup[1] = 9;
        setup[2] = value;
    } else if (kind == 1) {
        if (!usb_device_is_configured(0)) return;
        change |= ep0_cached_alternate_slot(index) != -1 || BYTE(0x3fcd00e6 + index) != value;
        setup[0] = 1;
        setup[1] = 11;
        setup[2] = value;
        setup[4] = index;
    } else if (kind == 2) {
        change = BYTE(0x3fcc9a59) != ((value >> 1) & 1);
        setup[1] = value & 2 ? 3 : 1;
        setup[2] = 1;
    } else {
        uint8_t stalled = 0;
        if (!usb_device_is_configured(0) || !sub_40377890(index, &stalled)) return;
        value &= 1;
        change = (forced && expected == value) || stalled != value;
        setup[0] = 2;
        setup[1] = value ? 3 : 1;
        setup[4] = index;
    }
    if (change) sub_4203f11c(setup, id, 1);
}

static void start_transfer(uint8_t *s, const uint8_t *e)
{
    sub_4203bb3c(s);
    if (s[122]) sub_42041fb0(s, s[124], e[6] == s[124] ? e[7] : 2);
    xPortEnterCriticalTimeout(LOCK, -1);
    int current = BYTE(s + 6) == e[2];
    if (current) {
        memcpy(s + 125, s + 9, 8);
        memcpy(s + 136, s + 24, 4);
        memcpy(s + 144, s + 32, 8);
        memset(s + 116, 0, 5);
        s[60] = 0;
        HALF(s + 64) = HALF(s + 62) = 0;
    }
    vPortExitCritical(LOCK);
    if (!current) return;
    HALF(s + 122) = 1;
    s[124] = e[2];
    if (e[4] & 1) {
        if (!s[0]) sub_42040ee8(s);
        s[123] = 1;
    } else if (e[4] & 64) {
        ++WORD(0x3fcc95b4);
        if (!(e[4] & 32)) sub_403785c0(s, e + 8, 1);
    } else if (!s[20] && HALF(s + 18) && (BYTE(0x3fccdc52) | BYTE(0x3fcca828))) {
        s[45] = 1;
    } else {
        sub_420420e4(s, e[2], 0, 0);
    }
}

static void overlay(uint8_t *s, uint8_t *data, unsigned size, unsigned pos)
{
    unsigned start = HALF(s + 48), span = HALF(s + 50), offset = HALF(s + 52);
    unsigned end = start + span;
    if (s[46] == 3) {
        start = 0;
        end = HALF(s + 18) < span ? HALF(s + 18) : span;
    }
    if (pos >= end || start >= pos + size || offset + span > 2048) return;
    unsigned lo = start > pos ? start : pos;
    unsigned hi = end < pos + size ? end : pos + size;
    input_state_lock();
    const uint8_t *source = (uint8_t *)0x3fccd450 + HALF(s + 52) + (lo - start);
    uint8_t *target = data + (lo - pos);
    if (memcmp(target, source, hi - lo)) s[120] = 128;
    memcpy(target, source, hi - lo);
    input_state_unlock();
}

static void write_packet(uint8_t *s, const uint8_t *e)
{
    unsigned n = e[3];
    if (n > 64) return;
    sub_403785c0(s, e + 6, n);
    if (s[54]) {
        unsigned credit = 255;
        xPortEnterCriticalTimeout(LOCK, -1);
        if (BYTE(s + 6) == e[2] && BYTE(s + 5) == 1) {
            ++s[109];
            if (e[4] & 1) {
                s[102] = 1;
                credit = sub_40378ad8(s);
            } else if (s[110] && !s[111] && (uint8_t)(s[108] - s[109]) <= 11) {
                sub_40378d58(s);
            }
        }
        vPortExitCritical(LOCK);
        sub_4037a5e4(s[0], e[2], credit, 0);
        return;
    }
    uint8_t packet[67] = { s[0], e[2], e[5] }, *data = packet + 3;
    memcpy(data, e + 6, n);
    const uint8_t *setup = s + 125;
    int mapped = 0, masked = 0;
    if (!s[0] && n && setup[0] == 33 && setup[1] == 9 && !setup[5]) {
        unsigned index = setup[4];
        mapped = (setup[3] == 2 || setup[3] == 3) && index == BYTE(0x3fcb8556)
                 && le16(setup + 6) == n;
        masked = setup[3] == 2 && ((WORD(0x3fccc454 + 4 * (index >> 5)) >> (index & 31)) & 1);
    }
    unsigned readonly = (e[4] >> 1) & 1;
    if (!readonly && (s[46] == 2 || s[46] == 3))
        overlay(s, data, n, HALF(s + 64));
    if (mapped) sub_420448fc(setup, data, n, readonly);
    if (masked) sub_4204a69c(setup, HALF(s + 64), (uintptr_t)data, n, readonly);
    HALF(s + 64) += n;
    if (!readonly) link_send_wait100(70, 0, packet, n + 3);
}

static void read_packet(uint8_t *s, const uint8_t *e)
{
    if (s[46] == 8) {
        uint8_t reply[3] = { s[0], e[2], ++s[60] };
        link_send_wait100(71, 0, reply, 3);
        return;
    }
    uint8_t data[64];
    unsigned n = e[3];
    if (n > sizeof(data)) return;
    memcpy(data, e + 6, n);
    if (s[46] == 7) {
        overlay(s, data, n, HALF(s + 62));
    } else if (s[46] == 254 && !HALF(s + 62)) {
        input_state_lock();
        sub_4037cd5c();
        sub_42011ecc(s[129], data, n);
        input_state_unlock();
    }
    HALF(s + 62) += n;
    sub_4203f168(s, e[2], data, n, e[4] & 1);
}

static void relay(uint8_t *s, const uint8_t *e)
{
    unsigned generation = e[2];
    if (!ATTACHED || STOPPING) {
        s[122] = 0;
        return;
    }
    switch (e[0]) {
    case 0:
        start_transfer(s, e);
        return;
    case 3: case 4:
        sub_42041fb0(s, generation, e[0] == 3 ? e[3] : 2);
        return;
    case 7: {
        uint8_t setup[8];
        memcpy(setup, e + 6, 8);
        sub_4203f11c(setup, token(e), 0);
        xPortEnterCriticalTimeout(LOCK, -1);
        if (BYTE(0x3fcc8880)) --BYTE(0x3fcc8880);
        vPortExitCritical(LOCK);
        if (!ATTACHED || STOPPING) return;
        xPortEnterCriticalTimeout(LOCK, -1);
        unsigned credit = 255;
        if (BYTE(s + 5) == 1 && BYTE(s + 6) == generation && s[102])
            credit = sub_40378ad8(s);
        vPortExitCritical(LOCK);
        sub_4037a5e4(s[0], generation, credit, 0);
        return;
    }
    case 9:
        sub_4203f04c(e + 6, 0, token(e), 1, 0);
        return;
    case 11:
        send_queries();
        return;
    case 12:
        query_result(e + 6);
        return;
    }
    if (generation != BYTE(s + 6)) return;
    if ((e[0] == 1 || e[0] == 8) && s[45]) {
        s[45] = 0;
        int data = e[0] == 1;
        sub_420420e4(s, generation, data ? e + 6 : 0, data ? e[3] : 0);
        if (generation != BYTE(s + 6) || BYTE(s + 5) != 1) return;
    }
    if (e[0] == 1) write_packet(s, e);
    else if (e[0] == 5) read_packet(s, e);
    else if (e[0] == 6 || (e[0] == 2 && s[54])) sub_4203f240(s, generation);
    else if (e[0] == 2 || e[0] == 8) {
        uint8_t packet[3] = { s[0], generation, e[3] };
        link_send_wait100(e[0] == 2 ? 71 : 76, 0, packet, 3);
    }
}

/* 0x4204a730. Block on relay work, then service the slots marked during processing. */
void sub_4204a730(void *unused)
{
    uint8_t event[70];
    for (;;) {
        if (xQueueReceive(*(void **)0x3fcc8c54, event, -1) != 1) continue;
        int service = event[0] != 10 && event[1] < 7;
        if (event[0] == 10) power_event(event);
        if (service) {
            BYTE(0x3fcc9a49) = 1;
            relay(SLOT(event[1]), event);
        }
        if (device_relay_counts_pending(event[0], event[4]))
            usb_fetch_sub32((void *)0x3fcc9080, 1, 4);
        if (!service) continue;
        BYTE(0x3fcc9a49) = 0;
        xPortEnterCriticalTimeout(LOCK, -1);
        unsigned mask = BYTE(0x3fcc8c53) | (1u << event[1]);
        BYTE(0x3fcc8c53) = 0;
        vPortExitCritical(LOCK);
        for (unsigned i = 0; i < 7; ++i)
            if (mask & (1u << i)) sub_4203bb3c(SLOT(i));
    }
}
