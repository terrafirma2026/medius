#include <stdint.h>
extern int xPortInIsrContext(void);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int64_t esp_timer_get_time(void);
extern void sub_403a2f0c(unsigned, const void *, unsigned, unsigned, void *, unsigned);
extern int leaf_4038813c_check_pair_fields(const uint8_t *);
extern uint8_t *sub_4203ddb4(const uint8_t *);
extern void link_read_sync_status(unsigned *, unsigned *, uint16_t *, uint16_t *,
                                  uint8_t *, uint8_t *);
extern void leaf_40387fd0_write_le32(uint8_t *, unsigned);
#define WORD(p, n) (*(uint32_t *)((p) + (n)))
#define BUFFERS ((uint8_t **)0x3fcb7598)

/* 0x42041fb0. Consume a matching sequence once, and ignore stale generations. */
void sub_42041fb0(uint8_t *ctx, unsigned seq, unsigned status)
{
    if (!ctx[122] || ctx[124] != seq)
        return;
    ctx[122] = 0;
    if (WORD(ctx, 136) != *(volatile unsigned *)0x3fcd0294)
        return;
    uint8_t *pair = ctx + 125;
    unsigned code = status & 3;
    int outbound = (pair[0] & 128) != 0;
    int copy = !code && !outbound;
    sub_403a2f0c(ctx[0], pair, !outbound, status | ctx[120],
                  copy ? BUFFERS[ctx[0]] + 0x380 : 0, copy ? WORD(ctx, 116) : 0);
    if (ctx[0] || !ctx[123])
        return;
    if (!(status & 2) && outbound && !ctx[120] && (code == 1 || WORD(ctx, 116) == 1) &&
        WORD(ctx, 136) == *(unsigned *)0x3fcc95c0 &&
        *(volatile unsigned *)0x3fcc95bc == *(unsigned *)0x3fcc95b8) {
        void *lock = (void *)0x3fcb75f8;
        xPortEnterCriticalTimeout(lock, UINT32_MAX);
        if (leaf_4038813c_check_pair_fields(pair)) {
            unsigned value = code == 1 ? 0 : BUFFERS[0][0x380];
            uint8_t *entry = sub_4203ddb4(pair);
            entry[8] = value;
            entry[10] = code == 1;
        }
        vPortExitCritical(lock);
    }
    ++*(volatile unsigned *)0x3fcc99dc;
    uint64_t now = esp_timer_get_time();
    *(volatile uint64_t *)0x3fcc99e0 = now - *(uint64_t *)(ctx + 144);
}

static void write16(uint8_t *out, unsigned value)
{
    out[0] = value;
    out[1] = value >> 8;
}

/* 0x4204c410. Serialize the sync state and up to 32 counters in wire order. */
unsigned catch_encode(uint8_t *out)
{
    unsigned generation = 0, offset = 0;
    uint16_t first = 0, last = 65535;
    uint8_t active = 0, ready = 0;
    link_read_sync_status(&generation, &offset, &first, &last, &active, &ready);
    if (!ready)
        offset = 0x80000000u;
    void *lock = (void *)0x3fcb7640;
    xPortInIsrContext();
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    unsigned lost = *(volatile unsigned *)0x3fcc9a68;
    const uint8_t *state = (const uint8_t *)0x3fcc9cd0;
    out[1] = state[0x105];
    out[0] = 7;
    leaf_40387fd0_write_le32(out + 2, lost);
    leaf_40387fd0_write_le32(out + 6, generation);
    leaf_40387fd0_write_le32(out + 10, offset);
    write16(out + 14, first);
    write16(out + 16, last);
    out[18] = 0;
    unsigned size = 19;
    for (unsigned i = 0; i < state[0x104] && i < 32; ++i) {
        const uint8_t *entry = state + i * 6;
        unsigned count = ((volatile uint16_t *)0x3fcc9a7c)[i];
        uint8_t *p = out + size;
        p[0] = entry[2];
        p[1] = entry[0];
        p[2] = entry[1];
        p[3] = entry[3];
        p[4] = entry[4];
        write16(p + 5, count);
        size += 7;
        ++out[18];
    }
    xPortInIsrContext();
    vPortExitCritical(lock);
    return size;
}
