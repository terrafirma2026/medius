/* Steam input report edits. Keep untouched fields and any hardware flags that
 * were set before this edit. The two layouts share the motion conversion. */
#include "drivers.h"

static const uint8_t *const axes = (const uint8_t *)0x3c0575e4;
static const uint8_t *const touch_keys = (const uint8_t *)0x3c0575e8;
static const uint8_t *const stick_keys = (const uint8_t *)0x3c0575ec;
static const uint8_t *const stick_flags = (const uint8_t *)0x3c0575f0;
static const uint8_t *const touch_flags = (const uint8_t *)0x3c0575f4;
static const uint8_t *const trigger_flags = (const uint8_t *)0x3c0575f8;

static uint64_t key(unsigned n)
{
    return UINT64_C(1) << (n & 63);
}

static uint64_t buttons(const gamepad_extended_state *s)
{
    return (uint64_t)s->buttons_high << 32 | s->buttons_low;
}

static uint16_t clip(int32_t x)
{
    return x < -32768 ? 0x8000 : x > 32767 ? 32767 : (uint16_t)x;
}

static void update_buttons(uint8_t *p, int modern, uint64_t old, uint64_t now)
{
    const uint8_t *map = modern ? (const uint8_t *)0x3c057600 : (const uint8_t *)0x3c057648;
    for (unsigned n = modern ? 24 : 17; n; --n, map += 3) {
        uint64_t bit = key(map[0]);
        if ((old ^ now) & bit) {
            if (now & bit)
                p[map[1]] |= map[2];
            else
                p[map[1]] &= ~map[2];
        }
    }
}

static void update_trigger(uint8_t *p, unsigned side, int modern, int32_t old, int32_t now)
{
    if (now == old)
        return;
    int max = modern ? 32767 : 255;
    int value = now < 0 ? 0 : (int)(((int64_t)now * max + 32767) / 65535);
    const uint8_t *flag = trigger_flags + (modern ? 0 : 4) + 2 * side;
    if (value >= max) {
        value = max;
        p[flag[0]] |= flag[1];
    } else if (now < old) {
        p[flag[0]] &= ~flag[1];
    }
    if (modern)
        driver_put_u16(p + 6 + 2 * side, value);
    else
        p[11 + side] = value;
}

static uint32_t magnitude2(const int32_t *xy)
{
    uint32_t x = xy[0], y = xy[1];
    return x*x + y*y;
}

static void update_side(uint8_t *p, unsigned side,
                        const gamepad_extended_state *old, const gamepad_extended_state *now)
{
    const int32_t *a = old->sticks + 2 * side, *b = now->sticks + 2 * side;
    uint8_t *xy = p + 10 + 4 * side;
    if (a[0] != b[0])
        driver_put_u16(xy, clip(b[0]));
    if (a[1] != b[1])
        driver_put_u16(xy + 2, clip((int32_t)(0u - (uint32_t)b[1])));
    uint32_t radius = magnitude2(b);
    if ((radius > 0x400000 && radius > magnitude2(a)) ||
        ((buttons(now) & ~buttons(old)) & key(stick_keys[side]))) {
        const uint8_t *flag = stick_flags + 2 * side;
        p[flag[0]] |= flag[1];
    }
    const gamepad_touch *prev = old->touches + side, *next = now->touches + side;
    const uint8_t *flag = touch_flags + 2 * side;
    uint8_t *touch = p + (p[0] == 71 ? 20 : 18) + 6 * side;
    sub_4202c12c(touch, 6, p + flag[0], flag[1], (const uint8_t *)prev, (const uint8_t *)next);
    uint64_t bit = key(touch_keys[side]);
    if (prev->active != next->active || ((buttons(now) ^ buttons(old)) & bit)) {
        if (!(buttons(now) & bit))
            driver_put_u16(touch + 4, next->active ? 7000 : 0);
        else if (driver_u16(touch + 4) < 9500)
            driver_put_u16(touch + 4, 9500);
    }
}

/* In the legacy layout the left stick and pad share the same two words. */
static void legacy_left(uint8_t *driver, uint8_t *p,
                        const gamepad_extended_state *old, const gamepad_extended_state *now)
{
    const gamepad_touch *a = old->touches, *b = now->touches;
    int x = now->sticks[0], y = now->sticks[1];
    unsigned flags = p[10], had_touch = flags & 0x88;
    int changed = x != old->sticks[0] || y != old->sticks[1] ||
                  a->active != b->active || (b->active && (a->x != b->x || a->y != b->y));
    int mode_change = 0;
    if (changed) {
        int send_pad = b->active;
        if (send_pad && (x || y)) {
            driver[44] = (flags & 128) ? ((flags >> 3) & 1) : (driver[44] ^ 1);
            send_pad = driver[44];
            flags |= 128;
        } else {
            flags &= 127;
        }
        if (send_pad) {
            flags |= 8;
            driver_put_u16(p + 16, b->x - 32768);
            driver_put_u16(p + 18, 32767 - b->y);
        } else {
            flags &= ~8;
            driver_put_u16(p + 16, clip(x));
            driver_put_u16(p + 18, clip((int32_t)(0u - (uint32_t)y)));
        }
        mode_change = !!had_touch != b->active;
        p[10] = flags;
    }
    if (flags & 2) {
        if (mode_change)
            p[10] &= ~2;
        if (!had_touch && (mode_change || ((now->buttons_low ^ old->buttons_low) & 128)))
            p[10] = (flags & ~66u) | ((now->buttons_low & 128) ? 64 : 0);
    }
}

static void motion_word(uint8_t *p, int32_t old, int32_t now, int negate)
{
    if (old == now)
        return;
    int64_t n = (int64_t)now * 32768;
    int value = (n + (n < 0 ? -1000000 : 1000000)) / 2000000;
    driver_put_u16(p, clip(negate ? -value : value));
}

/* 0x4202c738. */
void sub_4202c738(gamepad_device *pad, int channel, uint8_t *p, uint16_t length,
                  const gamepad_extended_state *old, const gamepad_extended_state *now)
{
    uint8_t *driver = (uint8_t *)pad;
    if (channel || !sub_4202c0e8(driver[40], p, length))
        return;
    int modern = driver[40];
    for (unsigned i = 0; i < 2; ++i) {
        update_trigger(p, i, modern, old->triggers[i], now->triggers[i]);
        if (modern)
            update_side(p, i, old, now);
    }
    update_buttons(p, modern, buttons(old), buttons(now));
    if (!modern) {
        legacy_left(driver, p, old, now);
        sub_4202c12c(p + 20, 4, p + 10, 16, (const uint8_t *)&old->touches[1],
                      (const uint8_t *)&now->touches[1]);
    }
    if (driver[42]) {
        for (unsigned i = 0; i < 3; ++i) {
            uint8_t *axis = p + (driver[40] ? 34 : 28) + axes[i] * 2;
            motion_word(axis + 6, old->acceleration[i], now->acceleration[i], i == 2 && driver[40]);
            motion_word(axis, old->rotation[i], now->rotation[i], i == 2);
        }
    }
}
