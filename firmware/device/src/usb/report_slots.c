/* Six transmit slots. Each has an eight-item FIFO and a separate latest-report buffer. */
#include <stdint.h>
#include <string.h>
#define GUARD (*(volatile unsigned *)0x3fcc68c8)
#define LOCK ((void *)0x3fcb8490)
#define SLOT(i) ((uint8_t *)0x3fcd1c90 + 0x420 * (i))
#define LIVE(p, offset) (*(volatile uint8_t *)((p) + (offset)))
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void sub_40383810(unsigned);
extern void sub_403a16d4(unsigned);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int sub_4037ab00(unsigned, unsigned);
extern int sub_403a36e8(unsigned, const void *, unsigned, void *, const void **, uint16_t *);
extern int sub_4037d96c(unsigned, const void *, unsigned, unsigned, unsigned, unsigned,
                       unsigned, unsigned, unsigned, unsigned, void *, unsigned, int);
extern int64_t esp_timer_get_time(void);
extern int sub_40377444(int64_t);
extern int64_t sub_403840d4(unsigned, int64_t);
extern void sub_40378d98(int64_t);

/* 0x40383e74. Replace the latest interrupt report. Start it immediately if idle. */
int sub_40383e74(uint8_t address, const void *data, uint8_t bytes, uint8_t defer)
{
    if (!(address & 128))
        return 0;
    for (unsigned i = 0; i < 6; ++i) {
        uint8_t *slot = SLOT(i);
        if (slot[60] != address)
            continue;
        if (slot[66] || slot[61] != 3 || LIVE(slot, 78) || LIVE(slot, 79))
            return 0;
        if (bytes > 64)
            bytes = 64;
        memcpy(slot + 0x270, data, bytes);
        slot[0x2b0] = bytes;
        slot[0x2b1] = 1;
        if (!defer && !LIVE(slot, 76) && !LIVE(slot, 0x269) &&
            !LIVE(slot, 78) && !LIVE(slot, 79) && !LIVE(slot, 80))
            sub_40383810(i);
        return 1;
    }
    return 0;
}

/* 0x40383f64. Append in FIFO order, rejecting a full slot. */
int sub_40383f64(uint8_t address, const void *data, uint8_t bytes)
{
    if (!(address & 128))
        return 0;
    for (unsigned i = 0; i < 6; ++i) {
        uint8_t *slot = SLOT(i);
        if (slot[60] != address)
            continue;
        if (slot[66] || slot[61] != 3 || LIVE(slot, 78) || LIVE(slot, 79) ||
            LIVE(slot, 0x269) >= 8)
            return 0;
        unsigned head = LIVE(slot, 0x268);
        unsigned pos = (head + LIVE(slot, 0x269)) & 7;
        uint8_t *entry = slot + 88 + 66 * pos;
        if (bytes > 64)
            bytes = 64;
        memcpy(entry, data, bytes);
        unsigned count = LIVE(slot, 0x269);
        entry[65] = 0;
        entry[64] = bytes;
        LIVE(slot, 0x269) = count + 1;
        sub_403a16d4(i);
        return 1;
    }
    return 0;
}

/* 0x4037e834. Supply timing information for a matched slot even when it is busy. */
int sub_4037e834(uint8_t address, int64_t *last, unsigned *period)
{
    xPortEnterCriticalTimeout(LOCK, ~0u);
    int ready = 0;
    for (unsigned i = 0; i < 6; ++i) {
        uint8_t *slot = SLOT(i);
        if (slot[60] != address)
            continue;
        unsigned special = slot[66];
        if (special)
            ready = !slot[0x2fc] && !slot[0x2f8];
        else
            ready = !LIVE(slot, 76) && !LIVE(slot, 0x269) && !(slot[0x2b1] & 1);
        *last = *(int64_t *)(slot + 8);
        *period = 1000u * *(uint16_t *)(slot + (special ? 0x398 : 0x2b2));
        break;
    }
    vPortExitCritical(LOCK);
    return ready;
}

/* 0x4037e5cc. Route a preprocessed report or schedule a regular interrupt transfer. */
int sub_4037e5cc(const uint8_t *channel, const void *data, uint8_t bytes)
{
    struct {
        uint16_t pad, count;
        const void *packet;
        uint8_t temp[64];
        volatile unsigned cookie;
    } frame;
    frame.cookie = GUARD;
    int accepted;
    if (channel[8]) {
        int slot = sub_4037ab00(channel[4], 1);
        accepted = slot != -1;
        if (accepted && sub_403a36e8(slot, data, bytes, frame.temp, &frame.packet, &frame.count) != 1)
            sub_4037d96c(slot, frame.packet, frame.count, 0, 1, frame.packet == data ? 0 : 128,
                          0, 0, 0, 0, (void *)0x3fcc92f8, 0, -1);
    } else {
        xPortEnterCriticalTimeout(LOCK, ~0u);
        int64_t now = esp_timer_get_time();
        unsigned address = channel[4];
        accepted = sub_40383e74(address, data, bytes, sub_40377444(now));
        int64_t due = sub_403840d4(channel[4], now);
        vPortExitCritical(LOCK);
        if (due)
            sub_40378d98(due);
    }
    if (accepted)
        ++*(volatile unsigned *)0x3fccdc58;
    if (frame.cookie != GUARD)
        __stack_chk_fail();
    return accepted != 0;
}
