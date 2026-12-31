/* Convert key bitmaps into the 122-byte lists used by the input event queue. */
#include <stdint.h>
#define GUARD (*(volatile unsigned *)0x3fcc68c8)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int sub_403a31b8(uint8_t *, unsigned, const void *, unsigned, unsigned, unsigned);
extern void transfer_4037cc38(unsigned, unsigned, unsigned, void *, unsigned);
extern void sub_4203d494(unsigned, unsigned, unsigned);
extern int64_t esp_timer_get_time(void);
extern void rom_memset(void *, int, unsigned);
extern void sub_42037b64(uint8_t *, uint8_t);
extern void sub_403a43b0(unsigned, const void *, const void *, unsigned, void *, int *);
extern unsigned sub_4039a07c(void *, const void *, unsigned, uint8_t *, uint8_t *, unsigned);
extern int sub_4039a538(void *, const void *, unsigned);
extern void sub_403a4524(void *, const void *, unsigned);

typedef struct {
    uint8_t count, source[41];
    uint16_t keys[40];
} KeyList;
_Static_assert(sizeof(KeyList) == 122, "key list layout");

static void send_keys(unsigned channel, const void *list, unsigned direction, unsigned stamp)
{
    struct { uint8_t packet[136]; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    uint8_t *p = frame.packet;
    if (sub_403a31b8(p, channel, list, direction, 1, stamp))
        transfer_4037cc38(p[0], *(unsigned *)(p + 4), p[1], p + 8, *(uint16_t *)(p + 2));
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}

/* 0x420425f4. Publish up to forty active bits in ascending order. */
void sub_420425f4(unsigned direction, unsigned stamp)
{
    struct { KeyList list; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    uint64_t bits = *(uint64_t *)0x3fccc5d8;
    frame.list.count = 0;
    while (bits && frame.list.count < 40) {
        frame.list.keys[frame.list.count++] = __builtin_ctzll(bits);
        bits &= bits - 1;
    }
    send_keys(17, &frame.list, direction, stamp);
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}

extern void sub_42012370(unsigned);

/* 0x42041d7c. Request a snapshot of a single channel or all channels. */
void sub_42041d7c(unsigned channel)
{
    unsigned mask = channel == 255 ? UINT32_MAX : channel < 18 ? 1u << channel : 0;
    unsigned stamp = esp_timer_get_time();
    for (unsigned i = 0; i < 3; ++i) {
        if ((mask & (1u << i)) && ((uint8_t *)0x3fcb7668)[4 + 0x470 * i])
            send_keys(i, (KeyList *)0x3fcca350 + i, 0, stamp);
    }
    if ((mask & (1u << 17)) && *(uint64_t *)0x3fccc5d0)
        sub_420425f4(0, stamp);
    sub_42012370(mask);
}

/* 0x420426f0. Release recorded keys before discarding the channel state. */
void sub_420426f0(unsigned channel)
{
    volatile unsigned cookie = GUARD;
    KeyList *list = (KeyList *)0x3fcca350 + channel;
    for (unsigned i = 0; i < list[3].count && i < 40; ++i)
        sub_4203d494(channel, list[3].keys[i], 0);
    if (list[0].count)
        send_keys(channel, (const void *)0x3c058b74, 2, esp_timer_get_time());
    list[3].count = 0;
    list[0].count = 0;
    if (!channel)
        rom_memset((void *)0x3fcc9e48, 0, 36);
    sub_42037b64((uint8_t *)0x3fccc660, channel);
    if (cookie != GUARD)
        __stack_chk_fail();
}

/* 0x4204b548. Combine nine sources independently for each of the two lists. */
void sub_4204b548(unsigned stamp, void *events, int *used)
{
    struct { KeyList lists[2]; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    const uint16_t *masks = (const uint16_t *)0x3fcc9e48;
    for (unsigned side = 0; side < 2; ++side) {
        KeyList *list = frame.lists + side;
        list->count = 0;
        unsigned bits = 0;
        for (unsigned i = 0; i < 9; ++i)
            bits |= masks[side * 9 + i];
        while (bits) {
            list->keys[list->count++] = __builtin_ctz(bits);
            bits &= bits - 1;
        }
    }
    sub_403a43b0(0, frame.lists, frame.lists + 1, stamp, events, used);
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}

/* 0x403a4574. Prepend keyboard modifiers and retain keys from the same report ID on rollover. */
void sub_403a4574(KeyList *out, void *ctx, const void *data, unsigned size,
                   const KeyList *prior, uint8_t id)
{
    struct { uint8_t pad[3], modifiers, keys[32]; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    unsigned count = sub_4039a07c(ctx, data, size, &frame.modifiers, frame.keys, 32);
    out->count = 0;
    for (unsigned i = 0; i < 8; ++i)
        if (frame.modifiers & (1u << i))
            out->keys[out->count++] = 224 + i;
    for (unsigned i = 0; i < count && i < 32; ++i)
        out->keys[out->count++] = frame.keys[i];
    if (sub_4039a538(ctx, data, size)) {
        for (unsigned i = 0; i < prior->count && i < 40 && out->count < 40; ++i)
            if (prior->keys[i] < 224 && prior->source[i] == id)
                out->keys[out->count++] = prior->keys[i];
    }
    sub_403a4524(out, prior, id);
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}
