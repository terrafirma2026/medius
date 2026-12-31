/* Map the output axes, adaptive triggers and indicators. Fields 4 and 5
 * feed the mapping engine as bipolar inputs and have no direct output. */
#include "gamepad.h"
#define U16(p,off) (*(uint16_t *)((p)+(off)))
#define DEFAULTS ((const uint8_t *)0x3c057118)
extern void sub_42017074(uint8_t *, const uint8_t *, uint16_t);
extern int sub_4038b2b8(const uint8_t *, unsigned, int, uint64_t);
extern void sub_4201cd08(uint8_t *, int16_t);
extern void sub_4201cc34(const uint8_t *, void *);
extern void sub_4201ce2c(uint8_t *, uint8_t);
extern unsigned sub_42018808(const uint8_t *, uint8_t);
extern void app_4039ccb0_publish_record_4(void *, const int32_t *);
extern void sub_4039d614(const uint8_t *, uint8_t, int64_t, int32_t *, uint8_t *);
extern unsigned sub_4038bb24(const void *, const void *, unsigned);

static int amplitude(int weight, int value)
{
    int n = weight * value;
    n = (n + (n < 0 ? -50 : 50)) / 100;
    if (n < -32768) n = -32768;
    if (n > 32767) n = 32767;
    return n < 0 ? -n : n;
}

static void scale_feedback(uint8_t *ctx, uint8_t *out)
{
    unsigned active = U16(ctx,0x28a) & ~48u;
    while (active) {
        unsigned i = __builtin_ctz(active);
        active &= active - 1;
        int factor = (int16_t)U16(ctx,0x228 + i * 8);
        if (factor == 100)
            continue;
        if (i == 9 || i == 10) {
            if (factor < 100)
                sub_42017074(out, DEFAULTS, 1u << i);
            continue;
        }
        U16(out,40) &= ~(1u << i);
        if (i < 4) {
            U16(out,2+i*2) = sub_4038b2b8(ctx, 16+i, U16(out,2+i*2), 0);
        } else if (i == 11) {
            out[39] = sub_4038b2b8(ctx, 27, out[39], 0);
        } else if (i == 8) {
            for (unsigned j = 34; j < 37; ++j)
                out[j] = sub_4038b2b8(ctx, 24, out[j], 0);
        } else {
            sub_4201cd08(out + 12 + 11*(i-6), factor);
        }
    }
}

static unsigned run_mapping(uint8_t *ctx, int64_t now, uint8_t *out)
{
    int32_t inputs[12], delta[12];
    uint8_t modes[12];
    for (unsigned i = 0; i < 12; ++i)
        inputs[i] = sub_42018808(out, i);
    for (unsigned i = 0; i < 2; ++i) {
        int a = 0, b = 0;
        if (!(U16(ctx,0x390) & (16u << i))) {
            const int16_t *w = (const int16_t *)(ctx + 0x248 + i*8);
            a = amplitude(w[0], U16(ctx,0x28c + i*4));
            b = amplitude(w[1], -(int)U16(ctx,0x28e + i*4));
        }
        inputs[4+i] = a > b ? a : b;
    }
    uint8_t *engine = *(uint8_t **)(ctx + 4);
    app_4039ccb0_publish_record_4(engine, inputs);
    sub_4039d614(*(uint8_t **)(ctx+4), 4, now, delta, modes);
    unsigned pending = U16(ctx,10) & ~48u;
    unsigned requested = 0;
    while (pending) {
        unsigned i = __builtin_ctz(pending);
        pending &= pending - 1;
        int old = inputs[i];
        unsigned replace = modes[i] & 1;
        int64_t sum = delta[i];
        if (!(modes[i] & (old > 0 ? 1 : 2)))
            sum += old;
        int max = i < 4 ? 65535 : i < 8 ? 8 : i == 10 ? 2 : 255;
        int value = sum < 0 ? 0 : sum > max ? max : (int)sum;
        if (replace)
            U16(out,40) &= ~(1u << i);
        if (i < 4) {
            U16(out,2+i*2) = value;
            if (delta[i])
                requested |= 1u << i;
        } else if (i < 8) {
            uint8_t info[5];
            uint8_t *trigger = out + 12 + (i-6)*11;
            sub_4201cc34(trigger, info);
            if (info[0] ? (value != old || replace) : value != 0)
                sub_4201ce2c(trigger, value);
        } else if (i == 8) {
            for (unsigned j = 34; j < 37; ++j)
                out[j] = old ? (out[j]*(int64_t)value + old/2) / old : value;
        } else if (i < 12) {
            out[28+i] = value;
        } else {
            U16(out,2+i*2) = value;
        }
    }
    return requested;
}

/* 0x42017e78. */
unsigned sub_42017e78(uint8_t *ctx, uint8_t *source, int64_t now, uint8_t *out)
{
    uint8_t requested = U16(ctx,0x39e) & 15;
    rom_memcpy(out, source, 44);
    sub_42017074(out, DEFAULTS, U16(ctx,0x390));
    scale_feedback(ctx, out);
    if (U16(ctx,10))
        requested |= run_mapping(ctx, now, out);
    uint16_t mask = U16(out,40);
    U16(out,40) = mask & ~sub_4038bb24(out, source, mask);
    sub_42017074(out, ctx + 0x39e, U16(ctx,0x39e));
    return requested;
}
