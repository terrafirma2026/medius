#include <stdint.h>
#include <limits.h>

#define SLOT(id) ((uint8_t *)0x3fcd1c90 + (id) * 0x420)
#define BYTE(p) (*(volatile uint8_t *)(p))
#define HALF(p) (*(uint16_t *)(p))
#define WORD(p) (*(uint32_t *)(p))
#define TIME(p) (*(int64_t *)(p))
#define LOCK ((void *)0x3fcb8490)
#define ENABLED (BYTE(0x3fcc9a58) && !BYTE(0x3fcc9a61))
extern int sub_403837bc(uint8_t *);
extern void sub_40383810(unsigned);
extern void sub_403a16d4(unsigned);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int64_t esp_timer_get_time(void);
extern void device_notify_txwd(void);
extern uint8_t *report_slot_context(unsigned);
extern int64_t sub_4037b82c(int, uint8_t *, int64_t);
extern void sub_40378d98(int64_t);

static inline __attribute__((always_inline)) int idle(uint8_t *slot)
{
    return slot[0x2b1] && !BYTE(slot + 76) && !BYTE(slot + 0x269) &&
           !BYTE(slot + 78) && !BYTE(slot + 79) && !BYTE(slot + 80);
}

/* 0x40384154. Compute the next service time for each active non-ISO slot. */
int64_t sub_40384154(const uint8_t *frame, uint8_t delayed)
{
    int64_t next = 0;
    for (unsigned i = 0; i < 6; ++i) {
        uint8_t *slot = SLOT(i);
        if (!slot[60] || slot[66])
            continue;
        if (TIME(slot + 24))
            sub_403a16d4(i);
        TIME(slot + 0x2b8) = 0;
        unsigned interval = HALF(slot + 0x2b2);
        unsigned last = HALF(slot + 84);
        if (interval > 1 && last != 0xffff &&
            ((HALF(frame) + 1 - last) & 2047u) % interval)
            continue;
        if (delayed && WORD(slot + 32))
            TIME(slot + 0x2b8) = TIME(frame + 16) / 1000 + WORD(slot + 32) - 40;
        if (idle(slot)) {
            int64_t due = TIME(slot + 0x2b8);
            if (!due)
                sub_40383810(i);
            else if (!next || due < next)
                next = due;
        }
    }
    return next;
}

/* 0x403842ac. Expire deadlines before checking queue occupancy. */
int64_t sub_403842ac(int64_t now)
{
    int64_t next = 0;
    for (unsigned i = 0; i < 6; ++i) {
        uint8_t *slot = SLOT(i);
        if (!slot[60] || slot[66])
            continue;
        int64_t due = TIME(slot + 0x2b8);
        if (due && now >= due) {
            TIME(slot + 0x2b8) = 0;
            if (idle(slot))
                sub_40383810(i);
        } else if (due && idle(slot) && (!next || due < next)) {
            next = due;
        }
    }
    return next;
}

/* 0x403843fc. Track endpoint activity in 250 microsecond ticks.
 * A smaller power-of-two interval must be seen twice before adoption. */
int sub_403843fc(uint16_t frame, uint8_t poll, uint16_t ticks)
{
    int changed = 0;
    unsigned active = 0;
    for (unsigned i = 0; i < 6; ++i) {
        uint8_t *slot = SLOT(i);
        if (!slot[60])
            continue;
        int seen = (poll && sub_403837bc(slot)) || slot[82];
        slot[82] = 0;
        if (seen) {
            if (!slot[66] && HALF(slot + 84) != 0xffff) {
                unsigned distance = (frame - HALF(slot + 84)) & 2047;
                uint16_t *interval = (uint16_t *)(slot + 0x2b2);
                uint16_t *candidate = (uint16_t *)(slot + 0x2b4);
                if (!distance || distance >= *interval || (distance & (distance - 1)))
                    *candidate = 0;
                else if (*candidate == distance)
                    *interval = distance;
                else
                    *candidate = distance;
            }
            WORD(slot + 84) = frame;
            if (!slot[83]) {
                slot[83] = 1;
                changed = 1;
            }
        } else {
            unsigned age = HALF(slot + 86) + ticks;
            if (age > 65535)
                age = 65535;
            HALF(slot + 86) = age;
            if (!slot[83])
                continue;
            if (age >= 32 && age * 250 >= WORD(slot + 44)) {
                slot[83] = 0;
                changed = 1;
                continue;
            }
        }
        active += slot[61] == 3;
    }
    BYTE(0x3fcd1c70) = active;
    return changed;
}

/* 0x4037d3bc. Record a USB endpoint event under the scheduler spinlock. */
void sub_4037d3bc(unsigned bus, unsigned address)
{
    int64_t now = esp_timer_get_time();
    unsigned ep = address & 15;
    if (ep < 7)
        BYTE(0x3fcc8c58u + 152 * ep + 44) = 1;
    xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
    int wake = 0;
    uint8_t *match = 0;
    if (ep) {
        for (unsigned i = 0; i < 6; ++i) {
            uint8_t *slot = SLOT(i);
            if (slot[60] == (ep | 128)) {
                match = slot;
                slot[82] = 1;
                if (!slot[83] && *(uint8_t *)0x3fcd0208 == 1 && ENABLED)
                    wake = sub_403843fc(HALF(0x3fcc9558), 0, 0);
                break;
            }
        }
    }
    int64_t *last = (int64_t *)0x3fcc9310 + ep;
    if (!ep || (int64_t)((uint64_t)now - (uint64_t)*last) < 1000) {
        *(volatile uint32_t *)0x60080810 &= ~0x2000u;
        BYTE(0x3fcd01f5) = 0;
    } else if (match) {
        TIME(match + 16) = now;
    }
    *last = now;
    vPortExitCritical(LOCK);
    if (wake)
        device_notify_txwd();
}

/* 0x4037b8e0. Service nearly due reports up to four times before rearming. */
int sub_4037b8e0(void)
{
    xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
    int64_t due = TIME(0x3fcc9390);
    vPortExitCritical(LOCK);
    for (unsigned pass = 0; pass < 4; ++pass) {
        int64_t now = esp_timer_get_time();
        while (due && now < due && (int64_t)((uint64_t)due - (uint64_t)now) <= 10)
            now = esp_timer_get_time();
        xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
        TIME(0x3fcc9390) = 0;
        due = INT64_MAX;
        for (int i = 0; ENABLED && i < *(int *)0x3fcd0ce4; ++i) {
            uint8_t *context = report_slot_context(i);
            if (context) {
                int64_t when = sub_4037b82c(i, context, esp_timer_get_time());
                if (when && when < due)
                    due = when;
            }
        }
        if (ENABLED) {
            int64_t when = sub_403842ac(esp_timer_get_time());
            if (when && when < due)
                due = when;
        }
        vPortExitCritical(LOCK);
        if (due == INT64_MAX)
            break;
        int64_t delay = (int64_t)((uint64_t)due - (uint64_t)esp_timer_get_time());
        if (delay > 10 || pass == 3) {
            sub_40378d98(due);
            break;
        }
    }
    return 0;
}
