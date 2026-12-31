#include <stdint.h>
#include <string.h>

typedef struct {
    uint8_t status, failed, empty, flags;
    void *pending;
    uint32_t extra;
} QueueResult;

#define REG8(p) (*(volatile uint8_t *)(p))
#define REG32(p) (*(volatile uint32_t *)(p))
#define STACK_GUARD REG32(0x3fcc68c8)
#define PRIMARY ((uint8_t *)0x3fcb7668)
#define INTERVAL(i) (((uint16_t *)0x3fcd0cae)[i])
#define REPORT_LOCK ((void *)0x3fcb8490)

extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void sub_403773c0(uint32_t);
extern unsigned app_403772c8_sub_403772c8(unsigned);
extern int sub_403784a8(void *, const void *, unsigned, int, uint8_t *);
extern int xPortInIsrContext(void);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int64_t esp_timer_get_time(void);
extern uint8_t *report_slot_context(unsigned);
extern int leaf_4039a500_any_group_1(const void *);
extern int leaf_4039a520_any_group_5(const void *);
extern int usb_device_set_stall(unsigned, unsigned);
extern unsigned app_40377498_sub_40377498(unsigned);
extern int32_t sub_40377444(int64_t);
extern QueueResult sub_4037bac0(void *, const void *, unsigned, unsigned, unsigned, void *,
                               unsigned, unsigned, uint32_t, unsigned, unsigned, int,
                               int64_t, unsigned, unsigned, int);
extern int sub_40377660(unsigned, unsigned);
extern void sub_403a6c64(const uint8_t *, void *, unsigned);
extern void sub_4037a154(uint8_t *, int64_t, unsigned);
extern void app_4037d948_complete_pending_slot(uint8_t);
extern void sub_4037c5f0(unsigned, uint8_t *, int64_t);
extern void leaf_4039a060_set_pending(void *);
extern int64_t sub_4037b82c(int, uint8_t *, int64_t);
extern void sub_40378d98(int64_t);
extern void sub_403a3374(void);
int sub_403a3054(uint8_t, uint32_t, uint8_t, const void *, uint16_t);
void sub_4037c468(unsigned, unsigned);

/* 0x403a3054. Wrap a report in the four-byte queue header. Only the
 * first queue overwrites its oldest record when space runs out. */
int sub_403a3054(uint8_t kind, uint32_t mask, uint8_t code, const void *data, uint16_t length)
{
    volatile uint32_t saved = STACK_GUARD;
    int sent = 0;
    if (*(void **)0x3fcc9a70) {
        unsigned index = app_403772c8_sub_403772c8(kind);
        unsigned limit = !index ? 128 : index == 2 ? 192 : 76;
        unsigned size = length < limit ? length : limit;
        uint8_t lost = 0;
        struct { uint8_t code, flags; uint16_t size; uint8_t bytes[192]; } packet;
        packet.code = code;
        packet.flags = 0;
        packet.size = size;
        memcpy(packet.bytes, data, size);
        void *lock = (void *)0x3fcb7638;
        xPortInIsrContext();
        xPortEnterCriticalTimeout(lock, UINT32_MAX);
        sent = sub_403784a8((uint8_t *)0x3fcb7608 + 12 * (uint16_t)index, &packet,
                            size + 4, !index, index ? NULL : &lost);
        xPortInIsrContext();
        vPortExitCritical(lock);
        if (lost)
            sub_403773c0(mask);
    }
    if (!sent)
        sub_403773c0(mask);
    if (saved != STACK_GUARD)
        __stack_chk_fail();
    return sent;
}

/* 0x4037c468. Stall a drained endpoint only when all its reports permit it. */
void sub_4037c468(unsigned index, unsigned force)
{
    if (index >= 6)
        return;
    uint8_t *slot = report_slot_context(index);
    uint8_t *address = (uint8_t *)0x3fcd0cba + index;
    if (!slot || !REG8(slot + 79) || !*address || REG8(slot + 80) ||
        (slot[0x2fc] == 1 && !force) || REG32(slot + 0x300) != REG32(slot + 0x304))
        return;
    for (unsigned i = 0; i < slot[0x2f8]; ++i)
        if (slot[153 + 84 * i] != 1)
            return;
    if (PRIMARY[4] && *(uint32_t *)PRIMARY == index) {
        uint64_t last = ((uint64_t *)0x3fcd0908)[index];
        if ((int64_t)((uint64_t)esp_timer_get_time() - last) < 200000) {
            if (leaf_4039a500_any_group_1(PRIMARY + 8) || leaf_4039a520_any_group_5(PRIMARY + 8))
                return;
            for (unsigned i = 0; i < slot[0x2f8]; ++i)
                if (slot[153 + 84 * i] == 1)
                    return;
        }
    }
    uint8_t *length = (uint8_t *)0x3fcd0938 + index;
    if (*length) {
        int64_t now = esp_timer_get_time();
        unsigned bytes = *length;
        unsigned id = app_40377498_sub_40377498(index);
        int recent = sub_40377444(now);
        QueueResult result = sub_4037bac0(slot + 88, (uint8_t *)0x3fcd093e + 64 * index,
                                         bytes, 2, 0, NULL, id, 0, 0, 0, index, recent,
                                         now, INTERVAL(index), index, -1);
        *length = 0;
        if (!result.failed)
            return;
        ++REG32(0x3fccff30);
    }
    REG8(slot + 79) = 0;
    REG8(slot + 78) = 1;
    usb_device_set_stall(0, *address);
}

/* 0x4037d96c. Queue a device packet, account for any displaced owner, and
 * reschedule the earliest slot after releasing the report spinlock. */
int sub_4037d96c(unsigned index, const uint8_t *data, unsigned length, unsigned replace,
                 unsigned replay, uint8_t flags, uint8_t *completion, void *pending,
                 uint8_t track, uint8_t mode, uint8_t *owner, uint8_t defer, int token)
{
    volatile uint32_t saved = STACK_GUARD;
    unsigned kind = replace ? 2 : replay ? 1 : 0;
    if (kind)
        mode = sub_40377660(index, length);
    uint32_t hash = 0;
    if ((replay || track) && PRIMARY[4] && *(uint32_t *)PRIMARY == index) {
        uint8_t sample[64];
        unsigned size = length < 64 ? length : 64;
        memcpy(sample, data, size);
        const uint8_t *layout = *(const uint8_t **)(PRIMARY + 8);
        if (layout) {
            sub_403a6c64(layout, sample, size);
            for (unsigned i = 0; i < layout[216] && i < 2; ++i) {
                unsigned at = *(const uint16_t *)(layout + 204 + 6 * i);
                if (!(PRIMARY[208 + i] & 128) && at < size)
                    sample[at] = 0;
            }
        }
        hash = 0x811c9dc5u;
        for (unsigned i = 0; i < size; ++i)
            hash = (hash ^ sample[i]) * 0x01000193u;
    }
    int accepted = 0;
    xPortEnterCriticalTimeout(REPORT_LOCK, UINT32_MAX);
    if (defer && REG8(0x3fcc9a61)) {
        vPortExitCritical(REPORT_LOCK);
        goto done;
    }
    int64_t now = esp_timer_get_time();
    uint8_t *slot = index < 6 ? report_slot_context(index) : NULL;
    int dropped = 1;
    int empty = !kind && !length;
    if (slot) {
        if (completion) {
            sub_4037a154(slot + 88, now, length != 0);
            app_4037d948_complete_pending_slot(owner[0]);
            REG8(owner + 1) = 1;
        }
        sub_4037c5f0(index, slot, now);
        unsigned id = app_40377498_sub_40377498(index);
        int recent = sub_40377444(now);
        QueueResult result = sub_4037bac0(slot + 88, data, length, kind, flags, pending,
                                         id, track, hash, mode, index, recent, now,
                                         INTERVAL(index), index, kind ? token : -1);
        dropped = result.failed;
        empty = result.empty;
        pending = result.pending;
    }
    if (dropped) {
        if (empty)
            ++REG32(0x3fcd0760);
        else
            ++REG32(0x3fccff30);
        REG8(0x3fcc93b2) = 1;
        if (pending)
            leaf_4039a060_set_pending(pending);
        sub_4037c468(index, 0);
    }
    if (slot && REG32(0x3fccff2c) < slot[0x2f8])
        REG32(0x3fccff2c) = slot[0x2f8];

    int notify = 0;
    if (completion && completion[0]) {
        notify = sub_403a3054(4, *(uint32_t *)(completion + 4), 22, completion + 10,
                               *(uint16_t *)(completion + 8));
        completion[0] = 0;
    }
    int64_t earliest = 0;
    if (REG8(0x3fcc9a58) && !REG8(0x3fcc9a61)) {
        for (int i = 0; i < *(int *)0x3fcd0ce4; ++i) {
            uint8_t *state = report_slot_context(i);
            if (state) {
                int64_t due = sub_4037b82c(i, state, esp_timer_get_time());
                if (due && (!earliest || due < earliest))
                    earliest = due;
            }
        }
    }
    vPortExitCritical(REPORT_LOCK);
    if (earliest)
        sub_40378d98(earliest);
    if (notify)
        sub_403a3374();
    accepted = 1;
done:
    if (saved != STACK_GUARD)
        __stack_chk_fail();
    return accepted;
}
