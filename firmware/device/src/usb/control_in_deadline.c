#include <stdint.h>

extern int xPortInIsrContext(void);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern uint8_t app_4037eccc_is_control_stage_available(void);
extern uint64_t ep0_sample_time(void);
extern int sub_4037ea18(void);
extern void sub_403807b4(int64_t);
extern void sub_40380eb8(int64_t, int);
#define LOCK ((void *)0x3fcb84dc)
#define U16(a) (*(uint16_t *)(a))
#define U32(a) (*(uint32_t *)(a))
#define TICK(a) (*(int64_t *)(a))
#define COUNTER(a) (*(volatile uint32_t *)(a))

typedef struct {
    uint32_t generation;
    uint16_t length;
    uint8_t capacity, flags;
    uint8_t *data;
} CachedReply;

/* 0x40382e00. Check cached EP0 data, or defer an IN transfer until its
 * scheduled time. Short waits finish outside the critical section. */
int sub_40382e00(unsigned bus, uint8_t address, const uint8_t *bytes, unsigned size)
{
    uint8_t *stage = (uint8_t *)0x3fcd1bd8;
    if (address != 128 || (!stage[0] && !stage[119]))
        return 0;
    xPortInIsrContext();
    xPortEnterCriticalTimeout(LOCK, ~0u);
    int handled = 0;
    unsigned packet = U16(stage + 6);
    unsigned copied = size < packet ? size : packet;
    int index = *(int16_t *)(stage + 116);
    if (stage[119] && !stage[120]) {
        stage[120] = 1;
        handled = 1;
        if (size == U16(0x3fcd1b1e) && copied == *(uint8_t *)0x3fcd1b1c &&
            (!copied || bytes)) {
            unsigned i = 0;
            while (i < copied && bytes[i] == ((uint8_t *)0x3fcd1b20)[i])
                ++i;
            if (i == copied)
                goto unlock;
        }
        if (index >= 0 && index < U16(0x3fcd1b80))
            (*(CachedReply **)0x3fcd1b84)[index].flags = 0;
        ++COUNTER(0x3fcd1b88);
        goto unlock;
    }
    unsigned active = stage[0];
    if (!active || app_4037eccc_is_control_stage_available() || stage[56] || stage[113])
        goto unlock;
    int64_t now = ep0_sample_time(), deadline;
    unsigned final;
    if (!stage[1]) {
        if (stage[4] && index >= 0 && index < U16(0x3fcd1b80) &&
            U32(stage + 124) == COUNTER(0x3fcd1b60) && sub_4037ea18()) {
            CachedReply *entry = *(CachedReply **)0x3fcd1b84 + *(int16_t *)(stage + 116);
            if (entry->capacity && entry->capacity >= copied && (!copied || bytes)) {
                for (unsigned i = 0; i < copied; ++i)
                    entry->data[i] = bytes[i];
                entry->length = size;
                entry->generation = U32(stage + 124);
                entry->flags = stage[118] ? 3 : 1;
            }
        }
        deadline = TICK(stage + 24) + U32(stage + 40) - 1;
        stage[1] = 1;
        stage[16] = stage[4] && size < U16(stage + 8) && !(size % packet);
        final = !size || size < packet ? active : size == packet ? stage[16] ^ 1 : 0;
    } else {
        unsigned more = size > packet || (size == packet && size && stage[16]);
        deadline = TICK(stage + 32) + U32(stage + (more ? 44 : 48)) - 1;
        final = size > packet ? 0 : size && size == packet ? stage[16] ^ 1 : stage[1];
    }
    if (now < deadline) {
        if ((uint64_t)deadline - now > 60) {
            stage[60] = bus;
            stage[56] = 1;
            *(const uint8_t **)(stage + 64) = bytes;
            U32(stage + 68) = size;
            TICK(stage + 80) = deadline;
            stage[112] = final;
            sub_403807b4(now);
            handled = 1;
        } else {
            stage[112] = final;
            xPortInIsrContext();
            vPortExitCritical(LOCK);
            sub_40380eb8(deadline, 0);
            return 0;
        }
    } else {
        stage[112] = final;
        if (now > deadline + 3)
            ++COUNTER(0x3fcd1bcc);
    }
unlock:
    xPortInIsrContext();
    vPortExitCritical(LOCK);
    return handled;
}
