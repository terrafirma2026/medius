/* Process queued reports and retain only the unexpired output levels. */
#include <stdint.h>
#include <string.h>
#define GUARD (*(volatile unsigned *)0x3fcc68c8)
#define CTX (*(uint8_t **)0x3fcd3bcc)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int64_t esp_timer_get_time(void);
extern void sub_4201170c(const void *, unsigned, int64_t, unsigned);
extern unsigned sub_4038c090(void *);
extern unsigned sub_42017e78(void *, void *, int64_t, void *);
extern int invoke_4037e5a4(unsigned);
extern int submit_default_request(unsigned, unsigned, unsigned);
extern void relay_transfer(unsigned, unsigned, unsigned, void *, unsigned);

/* 0x40389954. Copy under the queue lock and release it before processing each record. */
void sub_40389954(void)
{
    struct { uint8_t data[64]; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    volatile uint8_t *order = (volatile uint8_t *)0x3fcd3b34;
    void *lock = (void *)0x3fcb8544;
    while (*order) {
        xPortEnterCriticalTimeout(lock, ~0u);
        unsigned first = *order & 15;
        if (!first) {
            *order >>= 4;
            vPortExitCritical(lock);
            continue;
        }
        uint8_t *record = (uint8_t *)0x3fcd3b38 + 72 * (first - 1);
        unsigned bytes = record[64];
        if (bytes > 64)
            bytes = 64;
        memcpy(frame.data, record, bytes);
        *order >>= 4;
        unsigned stamp = *(unsigned *)(record + 68);
        vPortExitCritical(lock);
        if (CTX && bytes)
            sub_4201170c(frame.data, bytes, esp_timer_get_time(), stamp);
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}

/* 0x40388804. A pending hold clears all four levels without applying the profile. */
unsigned sub_40388804(int64_t now, uint8_t *source, uint8_t *out, uint8_t *mask)
{
    uint8_t *ctx = CTX;
    memcpy(source, ctx + 0x990, 44);
    for (unsigned i = 0; i < 4; ++i)
        if (now >= *(int64_t *)(ctx + 0x9e8 + i * 8))
            ((uint16_t *)source)[i + 1] = 0;
    memcpy(out, source, 44);
    *mask = 0;
    if (now < *(int64_t *)(ctx + 0xc20)) {
        memset(out + 2, 0, 8);
        return 15;
    }
    unsigned result = sub_4038c090(ctx + 0x370);
    if (result)
        *mask = sub_42017e78(CTX + 0x370, source, now, out);
    for (unsigned i = 0; i < 4; ++i)
        if (!((uint16_t *)out)[i + 1])
            *mask &= ~(1u << i);
    return result;
}

/* 0x40388624. Accumulate trace routes and serialize up to forty selected keys. */
void sub_40388624(unsigned channel, unsigned unused, uint64_t candidates, uint64_t selected,
                   uint8_t direction, uint8_t type, unsigned stamp)
{
    (void)unused;
    struct { unsigned stamp, header; uint8_t entries[120]; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    int route = invoke_4037e5a4(channel);
    if (route >= 0) {
        unsigned destinations = 1u << (route & 31);
        frame.stamp = stamp;
        frame.header = type | (channel << 8) | ((unsigned)direction << 16);
        uint8_t *count = (uint8_t *)&frame.header + 3;
        unsigned bytes = 8;
        for (unsigned i = 0; i < 64; ++i) {
            unsigned bit = 1u << (i & 31);
            unsigned active = i < 32 ? (unsigned)candidates : (unsigned)(candidates >> 32);
            if (!(active & bit))
                continue;
            int index = submit_default_request(channel, i, direction);
            if (index < 0)
                continue;
            destinations |= 1u << (index & 31);
            unsigned keep = i < 32 ? (unsigned)selected : (unsigned)(selected >> 32);
            if ((keep & bit) && *count < 40) {
                frame.entries[bytes - 8] = channel;
                frame.entries[bytes - 7] = i;
                frame.entries[bytes - 6] = 0;
                ++*count;
                bytes += 3;
            }
        }
        relay_transfer(channel, destinations, 15, &frame, bytes);
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}
