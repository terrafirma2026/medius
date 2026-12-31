/* Receive a report from the other board. Route it through the configured
 * input, motion or key path before scheduling the endpoint transfer. */
#include <stdint.h>
#include <string.h>
#define BYTE(a) (*(volatile uint8_t *)(a))
#define HALF(a) (*(volatile uint16_t *)(a))
#define WORD(a) (*(volatile unsigned *)(a))
#define TIME(a) (*(volatile int64_t *)(a))
#define GUARD WORD(0x3fcc68c8)
#define LOCK ((void *)0x3fcb8490)
#define PRIMARY ((uint8_t *)0x3fcb7668)
#define ROW(n) (PRIMARY + 1136 * (n))
#define OPS(p) (*(uint8_t **)((p) + 8))
#define ADDRESS(i) (((uint8_t *)0x3fcd0cba)[i])
#define INTERFACE(i) (((uint8_t *)0x3fcd0cc0)[i])
#define OWNER ((uint8_t *)0x3fcc92f8)
#define RULES ((uint8_t *)0x3fccc660)
#define INTERVAL WORD(0x3fccad0c)
#define TICKS ((uint16_t *)0x3fccb7e4)
#define SAMPLES ((uint8_t *)0x3fccb8e4)
#define RATIOS ((uint8_t *)0x3fccb9e4)
#define HISTORY ((uint8_t *)0x3fccbae4)
#define TOTAL WORD(0x3fccbae8)
#define TRACE_ACTIVE (BYTE(0x3fccacf7) && !BYTE(0x3fccacf6))

extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int64_t esp_timer_get_time(void), __divdi3(int64_t, int64_t);
extern int xPortEnterCriticalTimeout(void *, unsigned), xPortInIsrContext(void);
extern void vPortExitCritical(void *);
extern unsigned report_resolve_endpoint(unsigned), usb_device_is_configured(unsigned);
extern uint8_t *report_slot_context(unsigned);
extern void take_clone_mutex(void), give_clone_mutex(void), input_state_lock(void), input_state_unlock(void);
extern void sub_4039a754(uint8_t *, int, int, int, int);
extern void sub_4037a154(uint8_t *, int64_t, unsigned), sub_4037c468(unsigned, unsigned);
extern int sub_40377444(int64_t);
extern void sub_4037ba34(uint8_t *, int, int64_t, unsigned, int);
extern void *xTaskGetCurrentTaskHandle(void);
extern int xTaskGenericNotifyFromISR(void *, unsigned, unsigned, unsigned, void *, int *);
extern int xTaskGenericNotify(void *, unsigned, unsigned, unsigned, void *);
extern void _frxt_setup_switch(void);
extern int sub_403794ec(void);
extern void sub_4037cd5c(void);
extern int sub_40379dc8(unsigned, unsigned, unsigned, const uint8_t *, unsigned);
extern uint8_t *sub_40379e88(unsigned, unsigned, unsigned, const uint8_t *, unsigned);
extern int sub_40379dec(const uint8_t *, uint8_t *, uint16_t *);
extern void sub_403a32b0(uint8_t *, uint8_t, unsigned, uint16_t, unsigned, unsigned, const void *, uint16_t);
extern void dispatch_pending(void *);
extern int sub_40399d8c(const uint8_t *, const uint8_t *, const uint8_t *, uint16_t);
extern int leaf_4204da58_read_signed_bits(const uint8_t *, unsigned, unsigned, unsigned);
extern void sub_4203ce9c(void), status_signal_change(void);
extern unsigned sub_4037c944(unsigned), sub_4037a2e8(unsigned);
extern int sub_40389e3c(unsigned, uint8_t *, unsigned, uint32_t);
extern void sub_4039a858(uint8_t *, const uint8_t *);
extern const uint8_t *sub_403801f8(unsigned, void *, const uint8_t *, unsigned, const uint8_t *,
                                    unsigned, void *, int *, unsigned, uint8_t *, int *);
extern void sub_4039cfd8(uint8_t *, unsigned), motion_reset_riding(void *), clear_record_pair(void);
extern void sub_403a2d38(void *, uint64_t), sub_40379168(void);
extern int64_t sub_4039a9b8(const uint8_t *);
extern void sub_4039ab38(uint8_t *, const uint8_t *, unsigned, uint8_t *, unsigned, int64_t, const int *);
extern void sub_40378860(uint64_t);
extern unsigned sub_40399fe4(uint8_t *), leaf_4039a070_load_byte_at_893(uint8_t *);
extern unsigned sub_40399cc8(uint8_t *), sub_40399c7c(uint8_t *), sub_4039c324(uint8_t *);
extern int sub_403a36e8(unsigned, const void *, unsigned, void *, const void **, uint16_t *);
extern uint8_t *sub_403a423c(unsigned, const uint8_t *, unsigned);
extern void sub_4039ab14(void *, const void *, unsigned, void *, unsigned, uint64_t);
extern int sub_42045c30(unsigned, unsigned, uint16_t, uint8_t);
extern void sub_403a4574(void *, const void *, const void *, unsigned, const void *, uint8_t);
extern void sub_403a43b0(unsigned, const void *, const void *, unsigned, uint8_t *, int *);
extern void sub_4039aaf4(void *, const void *, unsigned, void *), sub_420447e0(unsigned);
extern unsigned sub_4039a1dc(const uint8_t *, const uint8_t *, unsigned, uint16_t *, unsigned);
extern void sub_403a4524(uint8_t *, const uint8_t *, unsigned);
extern int sub_4037d96c(unsigned, const uint8_t *, unsigned, unsigned, unsigned, uint8_t,
                        void *, void *, uint8_t, uint8_t, uint8_t *, uint8_t, int);
extern int sub_403a4188(const uint8_t *, const void *, const void *, unsigned);
extern int sub_40377660(unsigned, unsigned);
extern void leaf_4039a060_set_pending(void *), sub_4038a514(void), sub_42044580(void);
extern int sub_403a3054(uint8_t, uint32_t, uint8_t, const void *, uint16_t);
extern unsigned sub_4037e3cc(int64_t, unsigned), sub_403788b0(void);
extern int leaf_4039a500_any_group_1(const void *), leaf_4039a520_any_group_5(const void *);
extern int sub_40379210(void);
extern void sub_403a3374(void), sub_4037a110(void);

typedef struct {
    unsigned slot, stamp, length;
    const uint8_t *input, *data;
    unsigned size;
    int used, changed, profile, repeated, reduced, explicit_axes;
    uint8_t *previous, *layout, *pending;
    int axes[4];
    uint8_t trace[88], incoming[122], held[122], events[272];
    uint8_t output[64], scratch[64], rewrite[64], send[64];
} Delivery;

static inline __attribute__((always_inline)) int find_slot(unsigned address)
{
    int count = *(int *)0x3fcd0ce4;
    for (int i = 0; i < count && i < 6; ++i)
        if (ADDRESS(i) == address) return i;
    return -1;
}

static inline __attribute__((always_inline)) int16_t signed_pair(const uint8_t *p)
{
    return (int16_t)(p[0] | (p[1] << 8));
}

static inline __attribute__((always_inline)) void restore_motion(const uint8_t *extra)
{
    sub_4039a754(PRIMARY + 8, signed_pair(extra + 16), signed_pair(extra + 18),
                 signed_pair(extra + 20), signed_pair(extra + 22));
}

static inline __attribute__((always_inline)) int has_motion(const uint8_t *layout, const uint8_t *data, unsigned size)
{
    if (layout)
        for (unsigned i = 152; i <= 164; i += 12)
            if (layout[i + 3] && leaf_4204da58_read_signed_bits(data, size, HALF(layout + i), layout[i + 2]))
                return 1;
    return 0;
}

static inline __attribute__((always_inline)) void count_motion(void)
{
    ++HALF(0x3fccacf4);
    sub_4203ce9c();
}

/* Detect a persistent second peak without treating isolated gaps as a rate change. */
static inline __attribute__((always_inline)) unsigned secondary_period(unsigned first, unsigned period, unsigned valid)
{
    unsigned bin = first + 3 * first / 10 + 1;
    while (bin < 128 && TICKS[bin] < 8) ++bin;
    if (bin >= 128) return 0;
    unsigned end = bin + 3 * bin / 10;
    for (unsigned i = bin; i <= end && i < 128; ++i)
        if (TICKS[i] > TICKS[bin]) bin = i;
    unsigned ratio = (period / 2 + sub_4037c944(bin)) / period;
    if (ratio < 2 || ratio > 63) return 0;
    int known = HALF(HISTORY + 12) == bin;
    unsigned above = 0, below = sub_4037a2e8(2 * ratio);
    for (unsigned i = 1; i < ratio; ++i) {
        above += sub_4037a2e8(ratio + i);
        below += sub_4037a2e8(ratio - i);
    }
    unsigned count = HALF(HISTORY + 2);
    if (TICKS[bin] < TICKS[first] * (known ? 2 : 3) ||
        TICKS[bin] * (known ? 8 : 6) < count || 32 * below + count < 32 * above)
        return 0;
    if (HISTORY[16] != ratio || ++HISTORY[17] >= 8) {
        int debt = 0;
        unsigned repeated = 0, accepted = valid;
        unsigned pos = (HALF(HISTORY) - count) & 255;
        for (unsigned i = 0; i < count; ++i) {
            unsigned value = RATIOS[(pos + i) & 255];
            if (value & 128) debt = 0;
            debt += (int)ratio - (int)(value & 127);
            if (debt < 0) debt = 0;
            if (debt > (int)ratio || (debt == (int)ratio && repeated)) {
                accepted = 0;
                break;
            }
            if (debt == (int)ratio) {
                repeated = valid;
                debt = ratio - 1;
            }
        }
        HISTORY[16] = ratio;
        HISTORY[15] = accepted;
        HISTORY[17] = 0;
    }
    return HISTORY[15] ? bin : 0;
}

static inline __attribute__((always_inline)) void record_gap(unsigned gap, unsigned valid)
{
    unsigned base = HALF(HISTORY + 8), period = base ? base * 250 : 1000;
    unsigned minimum = base * 250;
    if (base) {
        int multiples = __divdi3((int64_t)gap + period / 2, period);
        int64_t error = (int64_t)gap - (int64_t)multiples * period;
        if (multiples && error >= -(int)(period / 4) && error <= period / 4) {
            uint64_t aligned = (uint64_t)(unsigned)multiples * period;
            gap = aligned > UINT32_MAX ? UINT32_MAX : (unsigned)aligned;
        }
    }
    if (gap >= 32000) {
        HISTORY[14] = 1;
        return;
    }
    if (gap < minimum || gap < 200) return;
    unsigned bin = gap / 250, pos = HALF(HISTORY);
    if (HALF(HISTORY + 2) == 256) {
        unsigned old = SAMPLES[pos];
        if (old < 128 && TICKS[old]) --TICKS[old];
    } else ++HALF(HISTORY + 2);
    SAMPLES[pos] = bin;
    unsigned ratio = __divdi3((int64_t)gap + period / 2, period);
    if (!ratio) ratio = 1;
    if (ratio > 127) ratio = 127;
    RATIOS[pos] = ratio | (HISTORY[14] << 7);
    HALF(HISTORY) = (pos + 1) & 255;
    HISTORY[14] = 0;
    if (TICKS[bin] < 65535) ++TICKS[bin];
    if (TOTAL != UINT32_MAX) ++TOTAL;
    unsigned first = HALF(HISTORY + 10);
    if (bin >= base && bin < first && TICKS[bin] >= 8) first = bin;
    else if (first >= 128 || TICKS[first] < 8) {
        first = base;
        while (first < 128 && TICKS[first] < 8) ++first;
        if (first > 128) first = 128;
    }
    HALF(HISTORY + 10) = first;
    HALF(HISTORY + 12) = TOTAL > 15 && first != 128 ? secondary_period(first, period, valid) : 0;
}

static inline __attribute__((always_inline)) void sample_motion(unsigned stamp)
{
    unsigned valid = BYTE(0x3fccad05);
    if (valid) {
        unsigned gap = stamp - WORD(0x3fccad08);
        if (gap) record_gap(gap, valid);
        if (TOTAL >= 16 && HALF(HISTORY + 10) < 128) {
            unsigned bin = HALF(HISTORY + 12);
            if (!bin) bin = HALF(HISTORY + 10);
            unsigned estimate = sub_4037c944(bin);
            if (estimate) {
                unsigned ms = (estimate + 500) / 1000;
                unsigned interval = (ms ? ms : 1) * 1000;
                if (INTERVAL != interval) {
                    INTERVAL = interval;
                    status_signal_change();
                }
                if (HALF(HISTORY + 2) >= 256) {
                    unsigned delay = interval + 500;
                    if (WORD(0x3fccad00) == delay) HALF(0x3fccacf8) = 0;
                    else if (WORD(0x3fccacfc) == delay) {
                        if (HALF(0x3fccacf8) != 65535) ++HALF(0x3fccacf8);
                        if (HALF(0x3fccacf8) >= 64) BYTE(0x3fccad04) = 1;
                    } else {
                        WORD(0x3fccacfc) = delay;
                        HALF(0x3fccacf8) = 1;
                    }
                }
            }
        }
    }
    WORD(0x3fccad08) = stamp;
    BYTE(0x3fccad05) = 1;
}

static inline __attribute__((always_inline)) void remember(Delivery *d, uint8_t *row, unsigned auxiliary)
{
    uint8_t *stored = row + (auxiliary ? 0x3c8 : 0x388);
    uint8_t *stats = row + (auxiliary ? 0x409 : 0x468);
    volatile uint8_t *valid = row + (auxiliary ? 0x408 : 0x3c8);
    if (*valid && !sub_40399d8c(OPS(row), d->data, stored, auxiliary ? HALF(row + 4) : d->size)) {
        if (*stats < 8 && ++*stats == 8) stats[1] = 1;
    } else *stats = 0;
    memcpy(stored, d->data, d->size);
    *valid = 1;
    if (!auxiliary) valid[1] = 1;
}

static inline __attribute__((always_inline)) void primary_report(Delivery *d, int replace, int forced)
{
    uint8_t *row = PRIMARY, *state = row + 8;
    remember(d, row, 0);
    int64_t now = esp_timer_get_time();
    unsigned run = HALF(row + 0x3d8);
    int64_t last = TIME(row + 0x3d0);
    unsigned period = INTERVAL ? INTERVAL : 1000;
    if (last && period && now >= last && (uint64_t)now - last < (uint64_t)period + period / 4) {
        if (run < 65535) ++run;
    } else run = 0;
    HALF(row + 0x3d8) = run;
    TIME(row + 0x3d0) = now;
    int motion = has_motion(OPS(row), d->data, d->size);
    if (motion) {
        if (TRACE_ACTIVE) count_motion();
        sample_motion(d->stamp);
        if (BYTE(row + 0x3da) != 1) {
            BYTE(row + 0x3da) = 1;
            BYTE(0x3fccdc8c) = 1;
        }
    }
    unsigned buttons = WORD(row + 208);
    sub_4039a858(state, d->data);
    if ((uint16_t)(buttons ^ WORD(row + 208))) BYTE(0x3fccdc84) = 1;
    int *axes = d->explicit_axes ? d->axes : 0;
    const uint8_t *filtered = sub_403801f8(0, state, d->input, d->length, d->data,
                               d->size, d->scratch, axes, d->stamp, d->events, &d->used);
    if (RULES[0x604]) sub_4039cfd8(RULES, INTERVAL);
    unsigned hold = WORD(0x3fccbafc);
    if (hold && motion) {
        if (TIME(row + 0x3f0) &&
            (int64_t)((uint64_t)TIME(row + 0x3d0) - TIME(row + 0x3f0)) > WORD(0x3fccbafc)) {
            motion_reset_riding(state);
            clear_record_pair();
        }
        TIME(row + 0x3f0) = 0;
    }
    sub_403a2d38(state, TIME(row + 0x3d0));
    sub_40379168();
    int64_t prior = sub_4039a9b8(state);
    unsigned flags = (hold && motion ? 1 : 3) | (replace << 2);
    sub_4039ab38(state, filtered, d->size, d->output, flags, TIME(row + 0x3d0), axes);
    d->reduced = sub_4039a9b8(state) < prior;
    if (forced) TIME(row + 0x3e8) = esp_timer_get_time();
    if (hold) sub_40378860(TIME(row + 0x3d0));
    sub_40399fe4(state);
    d->pending = leaf_4039a070_load_byte_at_893(state) ? state : 0;
    TIME(row + 0x3e0) = esp_timer_get_time();
    d->layout = OPS(row);
    d->changed = filtered == d->scratch || forced || sub_40399cc8(state) ||
                  sub_40399c7c(state) || sub_4039c324(state) || (RULES[0x603] & 1);
    d->repeated = row[0x469];
    d->previous = row + 0x428;
    d->data = d->output;
}

static inline __attribute__((always_inline)) void auxiliary_report(Delivery *d, uint8_t *row)
{
    remember(d, row, 1);
    if (TRACE_ACTIVE && has_motion(OPS(row), d->data, d->size)) count_motion();
    uint8_t *state = row + 8;
    unsigned index = ((uintptr_t)row - 0x3fccdca0) / 1040;
    d->data = sub_403801f8(index + 1, state, d->input, d->length, d->data, d->size,
                           d->scratch, 0, d->stamp, d->events, &d->used);
    if (sub_40399cc8(state) || (RULES[0x603] & 1)) {
        int64_t now = esp_timer_get_time();
        sub_403a2d38(state, now);
        sub_4039ab14(state, d->data, d->size, d->output, 0, now);
        d->data = d->output;
        d->changed = 1;
    } else d->changed = d->data == d->scratch;
    d->layout = OPS(row);
    d->previous = row + 0x388;
    d->repeated = row[0x40a];
}

static inline __attribute__((always_inline)) void key_report(Delivery *d, unsigned channel, const uint8_t *layout)
{
    uint8_t *row = ROW(channel), *state = row + 8;
    if (WORD(row) != d->slot)
        d->profile = sub_42045c30(channel, d->slot, d->size, layout[1]);
    if (channel == 1) {
        sub_403a4574(d->incoming, layout, d->input, d->length, (void *)0x3fcca3ca, d->slot);
        sub_403a4574(d->held, layout, d->data, d->size, (void *)0x3fcca538, d->slot);
    } else {
        unsigned n = sub_4039a1dc(layout, d->input, d->length, (uint16_t *)(d->incoming + 42), 8);
        d->incoming[0] = n > 8 ? 8 : n;
        sub_403a4524(d->incoming, (void *)0x3fcca444, d->slot);
        n = sub_4039a1dc(layout, d->data, d->size, (uint16_t *)(d->held + 42), 8);
        d->held[0] = n > 8 ? 8 : n;
        sub_403a4524(d->held, (void *)0x3fcca5b2, d->slot);
    }
    sub_403a43b0(channel, d->incoming, d->held, d->stamp, d->events, &d->used);
    if (channel == 1 && TRACE_ACTIVE) {
        unsigned n = d->incoming[0];
        unsigned pressed = n && HALF(d->incoming + 40 + 2 * n) < 224 ? BYTE(0x3fccacf7) : 0;
        if (pressed && !BYTE(0x3fccacf0)) {
            ++HALF(0x3fccacf2);
            sub_4203ce9c();
        }
        BYTE(0x3fccacf0) = pressed;
    }
    remember(d, row, 0);
    if (sub_40399c7c(state) || sub_40399cc8(state) || sub_4039c324(state) ||
        (RULES[0x603] & (1u << channel))) {
        sub_4039aaf4(state, d->data, d->size, d->output);
        TIME(row + 0x3e8) = esp_timer_get_time();
        d->changed = layout[0];
        d->data = d->output;
    }
    if (sub_40399fe4(state)) sub_420447e0(channel);
    d->pending = leaf_4039a070_load_byte_at_893(state) ? state : 0;
    d->layout = OPS(row);
    d->repeated = row[0x469];
    d->previous = row + 0x428;
}

static inline __attribute__((always_inline)) int deliver_packet(Delivery *d, unsigned endpoint, unsigned mode)
{
    unsigned mask = 1u << (endpoint & 15);
    const void *packet = 0;
    uint16_t size = 0;
    int suppress = 0, filtered = 0, channel = -1, controller = 0;
    if (HALF(0x3fcb854c) & mask) {
        memcpy(d->scratch, d->data, d->size);
        controller = sub_40389e3c(endpoint, d->scratch, d->size, d->stamp);
        if (controller) d->data = d->scratch;
    }
    if (!controller) {
        uint8_t *layout = OPS(PRIMARY);
        int matching = layout && (!layout[4] || (d->size && d->data[0] == layout[4]));
        if (WORD(PRIMARY) == d->slot && PRIMARY[4] && HALF(PRIMARY + 6) == d->size && matching) {
            primary_report(d, d->changed, d->profile);
            d->profile = 0;
        } else {
            uint8_t *row = sub_403a423c(d->slot, d->data, d->size);
            d->changed = d->profile = 0;
            if (row) auxiliary_report(d, row);
            else {
                const uint8_t *record = (const uint8_t *)0x3fccf808 + 304 * d->slot;
                const uint8_t *keys = record + 218, *list = record + 286;
                if (*keys && HALF(keys + 2) == d->size && (!keys[1] || keys[1] == d->data[0]))
                    key_report(d, 1, keys);
                else if (*list && HALF(list + 2) == d->size && (!list[1] || list[1] == d->data[0]))
                    key_report(d, 2, list);
            }
        }
    } else d->changed = d->profile = 0;

    if (controller == 2) suppress = 1;
    else {
        filtered = sub_403a36e8(d->slot, d->data, d->size, d->send, &packet, &size) == 1 ||
                   size > 64;
        suppress = filtered;
        if (!filtered && d->layout && (d->changed || packet != d->data) &&
            !(d->repeated || d->profile))
            suppress = !sub_40399d8c(d->layout, packet, d->previous, size);
        if (d->previous == ROW(0) + 0x428) channel = (int)ROW(0)[0x46a] - 1;
        else if (d->previous == ROW(1) + 0x428 && ROW(1)[0x46a]) channel = 1;
        else if (d->previous == ROW(2) + 0x428 && ROW(2)[0x46a]) channel = 2;
        if (!filtered && suppress && channel != -1) {
            if (!channel) suppress = !sub_403a4188(PRIMARY + 8, packet, d->previous, size);
            else suppress = !memcmp(packet, d->previous, size);
        }
    }
    if (!suppress) {
        if (size != d->length) mode = sub_40377660(d->slot, size);
        sub_4037d96c(d->slot, packet, size, 0, 0, packet == d->data ? 0 : 128,
                      d->trace, d->pending, d->reduced, mode, OWNER, 0, -1);
        if (d->previous) memcpy(d->previous, packet, size);
        if (channel != -1) ROW(channel)[0x46a] = 0;
    }
    dispatch_pending(d->trace);
    if (d->pending && suppress) leaf_4039a060_set_pending(d->pending);
    int notify = 0;
    for (int i = 0; i < d->used && i < 2; ++i) {
        uint8_t *e = d->events + 136 * i;
        notify |= sub_403a3054(e[0], WORD(e + 4), e[1], e + 8, HALF(e + 2));
    }
    if (HALF(0x3fcb854c) & mask) sub_4038a514();
    if (controller) sub_42044580();
    int64_t now = esp_timer_get_time();
    unsigned due = sub_4037e3cc(now, (HALF(0x3fcb854c) & mask) ? 24 : 0);
    int wake = 0;
    if (BYTE(0x3fcc9a61) && !BYTE(0x3fcc9a60)) {
        if (sub_403788b0() || leaf_4039a500_any_group_1(PRIMARY + 8) ||
            leaf_4039a520_any_group_5(PRIMARY + 8) || PRIMARY[0x378] ||
            (ROW(1)[4] && ROW(1)[0x378]) || (ROW(2)[4] && ROW(2)[0x378]) ||
            (!suppress && size)) {
            BYTE(0x3fcc9a60) = 1;
            wake = 1;
        }
    }
    due |= sub_40379210() ? 1 : controller ? BYTE(0x3fccac69) : 0;
    input_state_unlock();
    if (notify) sub_403a3374();
    if (due || BYTE(0x3fcc9398)) sub_4037a110();
    return wake;
}

static inline __attribute__((always_inline)) void notify_worker(void)
{
    if (xTaskGetCurrentTaskHandle() != *(void **)0x3fcc908c) {
        if (!sub_403794ec()) BYTE(0x3fcc9a60) = 0;
        return;
    }
    BYTE(0x3fcc9a60) = 0;
    void *task = *(void **)0x3fcc92b0;
    if (!task) return;
    if (xPortInIsrContext()) {
        int yield = 0;
        xTaskGenericNotifyFromISR(task, 0, 8, 1, 0, &yield);
        if (yield) _frxt_setup_switch();
    } else xTaskGenericNotify(task, 0, 8, 1, 0);
}

/* 0x403a5428. */
void link_report_deliver(uint8_t address, uint32_t stamp, uint8_t *input, uint16_t length,
                         const uint8_t *extra, uint8_t mode)
{
    struct { Delivery d; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    int slot = find_slot(report_resolve_endpoint(address));
    if (slot >= 0) {
        xPortEnterCriticalTimeout(LOCK, -1);
        uint8_t *s = report_slot_context(slot);
        if (s) {
            int64_t now = esp_timer_get_time();
            unsigned head = WORD(s + 0x300);
            if (head != WORD(s + 0x304) && !TIME(s + 0x3d8)) TIME(s + 0x3d8) = now;
        }
        vPortExitCritical(LOCK);
    }
    take_clone_mutex();
    OWNER[1] = 0;
    OWNER[0] = address;
    unsigned endpoint = report_resolve_endpoint(address);
    int restore = extra && PRIMARY[4] && WORD(PRIMARY) < 6 && ADDRESS(WORD(PRIMARY)) == endpoint;
    int wake = 0;
    if (BYTE(0x3fcc9a58) && usb_device_is_configured(0) && (slot = find_slot(endpoint)) >= 0) {
        Delivery *d = &frame.d;
        d->slot = slot;
        d->stamp = stamp;
        d->length = length > 64 ? 64 : length;
        d->size = d->length;
        d->input = d->data = input;
        d->layout = d->previous = d->pending = 0;
        d->used = d->repeated = d->reduced = d->profile = 0;
        d->explicit_axes = extra && extra[24] == BYTE(0x3fcb75c8);
        if (d->explicit_axes) {
            d->profile = extra[25] & 1;
            memcpy(d->axes, extra, 16);
            d->changed = 1;
        } else {
            d->changed = (BYTE(0x3fccf500) & 1) && BYTE(0x3fcc92c8) == BYTE(0x3fcb75c8);
        }
        input_state_lock();
        if (restore && WORD(PRIMARY) == d->slot) {
            restore_motion(extra);
            restore = 0;
        }
        sub_4037cd5c();
        int blocked = sub_40379dc8(4, INTERFACE(slot), 1, input, d->length);
        unsigned status = 0;
        if (!blocked && BYTE(0x3fccdc52)) {
            const uint8_t *rule = sub_40379e88(4, INTERFACE(slot), 1, input, d->length);
            if (rule && rule[37]) {
                uint16_t n = d->length;
                memcpy(d->rewrite, input, n);
                if (sub_40379dec(rule, d->rewrite, &n) == 1) {
                    status = 128;
                    blocked = 1;
                } else if (n != d->length || memcmp(d->rewrite, input, n)) {
                    d->data = d->rewrite;
                    d->size = n;
                    status = 128;
                }
            }
        }
        sub_403a32b0(d->trace, 4, 0, INTERFACE(slot), (uint8_t)(status | (mode << 1)),
                      stamp, input, d->length);
        if (blocked) {
            dispatch_pending(d->trace);
            input_state_unlock();
        } else wake = deliver_packet(d, endpoint, mode);
    }
    if (restore) {
        input_state_lock();
        restore_motion(extra);
        input_state_unlock();
    }
    if (!BYTE(OWNER + 1)) {
        int64_t now = esp_timer_get_time();
        xPortEnterCriticalTimeout(LOCK, -1);
        slot = find_slot(endpoint);
        if (slot >= 0) {
            uint8_t *s = report_slot_context(slot);
            if (s) {
                sub_4037a154(s + 88, now, 0);
                sub_4037c468(slot, 0);
                int recent = sub_40377444(now);
                sub_4037ba34(s + 88, recent, now, HALF(0x3fcd0cae + slot * 2), slot);
            }
        }
        vPortExitCritical(LOCK);
    }
    give_clone_mutex();
    if (wake) notify_worker();
    if (frame.cookie != GUARD) __stack_chk_fail();
}
