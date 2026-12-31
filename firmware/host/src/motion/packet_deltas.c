/* Convert queued movement to the four signed 16-bit deltas in a link packet. */
#include <stdint.h>
#include <string.h>
#define LOCK ((void *)0x3fca6110)
#define GUARD (*(volatile unsigned *)0x3fcb3174)
#define END (*(int64_t *)0x3fcc3410)
#define START (*(int64_t *)0x3fcc3418)
#define WAITING (*(int64_t *)0x3fcc3240)
#define TIME(s,n) (*(int64_t *)((s) + (n)))
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int64_t __divdi3(int64_t, int64_t);

static inline __attribute__((always_inline)) int32_t bound(int64_t n)
{
    if (n < -0x40000000) return -0x40000000;
    if (n > 0x40000000) return 0x40000000;
    return n;
}

static inline __attribute__((always_inline)) int partial_delta(int amount, int64_t now, int64_t start, int64_t end)
{
    if (!amount || now <= 0 || now >= end) return amount;
    int64_t elapsed = (uint64_t)now - start, period = (uint64_t)end - start;
    if (elapsed <= 0 || period <= 0) return 0;
    int64_t product = (uint64_t)elapsed * amount;
    int64_t rounded = (uint64_t)product + (product < 0 ? -(period / 2) : period / 2);
    int64_t part = __divdi3(rounded, period);
    if (amount > 0 ? part > amount : part < amount) return amount;
    return part;
}


/* 0x4038fba0. Retain unconsumed motion and any excess beyond the wire range. */
int sub_4038fba0(int64_t now, unsigned drain, uint8_t *packet)
{
    struct { int32_t amount[4]; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    int32_t *carry = (int32_t *)0x3fcc3420, *pending = (int32_t *)0x3fcc3430;
    xPortEnterCriticalTimeout(LOCK, -1);
    for (unsigned i = 0; i < 4; ++i) {
        frame.amount[i] = carry[i];
        carry[i] = 0;
    }

    if (drain || !*(uint16_t *)0x3fcc3526) {
        int x = END ? partial_delta(pending[0], now, START, END) : pending[0];
        int y = END ? partial_delta(pending[1], now, START, END) : pending[1];
        uint8_t *history = (uint8_t *)0x3fcc3380;
        unsigned count = history[128];
        if (count) {
            unsigned take = count;
            if (now > 0) {
                unsigned keep = history[129];
                int due = (int64_t)((uint64_t)now - TIME(history, 136)) >=
                          (*(uint32_t *)(history + 132) >> 1);
                take = due ? (keep < count ? keep : count) : 0;
                while (take < count && TIME(history, 8 + 16 * take) <= now) ++take;
                if (count - take > keep) take = count - keep;
                if (take && due) TIME(history, 136) = now;
            }
            if (take) {
                int dx = 0, dy = 0;
                for (unsigned j = 0; j < take; ++j) {
                    int16_t *pair = (int16_t *)(history + j * 16);
                    dx += pair[0];
                    dy += pair[1];
                }
                memmove(history, history + take * 16, (count - take) * 16);
                history[128] -= take;
                pending[0] = bound((int64_t)pending[0] + dx);
                pending[1] = bound((int64_t)pending[1] + dy);
                x = (unsigned)x + dx;
                y = (unsigned)y + dy;
            }
        }
        frame.amount[0] += (unsigned)x;
        frame.amount[1] += (unsigned)y;
        frame.amount[2] += (unsigned)pending[2];
        frame.amount[3] += (unsigned)pending[3];
        pending[0] -= (unsigned)x;
        pending[1] -= (unsigned)y;
        pending[2] = pending[3] = 0;
        if (!pending[0] && !pending[1]) END = START = 0;
        else if (END && START < now) START = now;
        WAITING = 0;
    } else if (!WAITING && (pending[0] || pending[1])) WAITING = now;

    int changed = 0;
    for (unsigned i = 0; i < 4; ++i) {
        int delta = frame.amount[i];
        int value = delta > 32767 ? 32767 : delta < -32768 ? -32768 : delta;
        changed |= value != 0;
        packet[16 + 2 * i] = value;
        packet[17 + 2 * i] = (unsigned)value >> 8;
        carry[i] = bound((int64_t)carry[i] + (delta - value));
    }
    vPortExitCritical(LOCK);
    if (frame.cookie != GUARD) __stack_chk_fail();
    return changed;
}
