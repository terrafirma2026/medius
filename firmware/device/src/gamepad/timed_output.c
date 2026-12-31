#include <stdint.h>
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern unsigned sub_403883dc(int64_t, const uint16_t *, unsigned);
extern void sub_42010dd8(const uint16_t *, unsigned, unsigned, unsigned, unsigned, uint64_t);
typedef int (*Encode)(void *, const uint16_t *, unsigned, void *, uint16_t, uint8_t *);

/* 0x42010ea4. Encode a four-channel output report, allowing the driver
 * to narrow the affected channel mask. 65535 denotes indefinite duration. */
int sub_42010ea4(uint64_t now, void *before, void *after, uint8_t changed,
                 void *packet, uint16_t capacity)
{
    volatile unsigned saved = *(volatile unsigned *)0x3fcc68c8;
    uint8_t *state = *(uint8_t **)0x3fcd3bcc;
    unsigned refresh = sub_403883dc(now, after, changed);
    uint8_t options[] = {changed, changed | state[0xa44] | refresh, 15, 0};
    unsigned duration = UINT16_MAX;
    if (!changed) {
        const uint16_t *old = before;
        const int64_t *deadlines = (const int64_t *)(state + 0x9e8);
        int64_t latest = 0;
        for (unsigned i = 0; i < 4; ++i)
            if (old[i+1] && deadlines[i] > latest)
                latest = deadlines[i];
        if (latest && latest != INT64_MAX) {
            int64_t left = (uint64_t)latest - now;
            duration = left > 65534000 ? 65534 : left <= 0 ? 1 : (left + 999) / 1000;
        }
    }
    Encode encode = (*(Encode **)state)[15];
    int size = encode(state, (uint16_t *)after + 1, changed ? 0 : duration,
                      packet, capacity, options);
    unsigned mask = options[2];
    if (refresh)
        state[0xa45] = 0;
    sub_42010dd8(after, mask, duration, changed != 0, changed, now);
    state[0xa43] = mask;
    state[0xa44] = 0;
    *(uint16_t *)(state + 0xa48) = 0;
    if (saved != *(volatile unsigned *)0x3fcc68c8)
        __stack_chk_fail();
    return size;
}
