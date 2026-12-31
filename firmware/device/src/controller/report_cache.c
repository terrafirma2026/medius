#include <stdint.h>
extern unsigned sub_40388de8(int64_t, const uint8_t *, const uint8_t *);
extern void sub_42017074(uint8_t *, const uint8_t *, unsigned);
extern void rom_memcpy(void *, const void *, unsigned);
extern void rom_memset(void *, int, unsigned);
extern int64_t esp_timer_get_time(void);
extern unsigned get_403801ec(void);
extern void sub_40389d04(void *, const void *, void *);
extern unsigned sub_42018808(const void *, unsigned);
extern void sub_42011038(unsigned, unsigned);
extern void sub_4201cb7c(const uint8_t *, void *);
extern unsigned app_42046a64_interval_us(unsigned);
extern void app_42010da4_sub_42010da4(void);
extern void invoke_4204b714(unsigned);
#define ACTIVE (*(uint8_t *volatile *)0x3fcd3bcc)
#define HALF(p, off) (*(uint16_t *)((p) + (off)))
typedef unsigned (*Encode)(uint8_t *, uint16_t *, const uint8_t *, void *, unsigned);

/* 0x420117c0. Cache accepted fields and retire their pending flags. */
unsigned sub_420117c0(int64_t now, const uint8_t *previous, const uint8_t *report,
                      void *out, uint16_t limit)
{
    uint8_t *original = ACTIVE;
    unsigned mask = sub_40388de8(now, previous, report);
    uint16_t remaining = mask;
    if (!mask)
        return 0;
    uint8_t *ctx = ACTIVE;
    Encode encode = *(Encode *)(*(uint8_t **)ctx + 68);
    unsigned result = encode(ctx, &remaining, report, out, limit);
    if (result)
        mask &= (uint16_t)~remaining;
    if ((HALF(original, 0xa4a) & mask) != mask)
        original[0xa46] = 0;
    sub_42017074(ACTIVE + 0x9bc, report, mask);
    ctx = ACTIVE;
    HALF(ctx, 0x9bc) |= mask;
    HALF(ctx, 0xa4a) &= ~mask;
    *(int64_t *)(original + 0xa38) = now;
    HALF(original, 0xa48) = result ? mask : 0;
    return result;
}

/* 0x4201188c. Exclude expired feedback values from the twelve-field update. */
void sub_4201188c(void)
{
    uint16_t snapshot[22];
    rom_memcpy(snapshot, ACTIVE + 0x990, sizeof snapshot);
    int64_t now = esp_timer_get_time();
    uint8_t *ctx = ACTIVE;
    *(unsigned *)(ctx + 0xc14) = get_403801ec();
    ctx = ACTIVE;
    if (ctx[0xbc0] || ctx[0xbc1] || (!**(uint8_t **)ctx && !ctx[0x989]))
        sub_40389d04(ctx + 0xa58, (const void *)0x3c056ff0, ctx + 0xa58);
    const int64_t *deadline = (const int64_t *)(ACTIVE + 0x9e8);
    for (unsigned i = 0; i < 4; ++i)
        if (now >= deadline[i])
            snapshot[1 + i] = 0;
    for (unsigned i = 0; i < 12; ++i) {
        unsigned value = (i == 4 || i == 5) ? HALF(ACTIVE, 0xa4c + 2 * (i - 4))
                                            : sub_42018808(snapshot, i);
        sub_42011038(i, value);
    }
}

/* 0x42011980. Reset the two effect records and initialize the polling interval. */
void sub_42011980(void)
{
    rom_memset(ACTIVE + 0x990, 0, 200);
    uint8_t empty[5] = {0};
    sub_4201cb7c(empty, ACTIVE + 0x99c);
    sub_4201cb7c(empty, ACTIVE + 0x9a7);
    rom_memset(ACTIVE + 0xa58, 0, 72);
    rom_memset(ACTIVE + 0xbc0, 0, 2);
    uint8_t *ctx = ACTIVE;
    unsigned interval = app_42046a64_interval_us(ctx[4]);
    for (unsigned i = 0; i < 12; ++i)
        ((unsigned *)(ctx + 0x960))[i] = 0;
    ctx[0x988] = 1;
    *(unsigned *)(ctx + 0x96c) = interval;
    app_42010da4_sub_42010da4();
    invoke_4204b714(0x1f000);
    sub_4201188c();
}
