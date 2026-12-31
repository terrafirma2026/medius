/* Select the best matching trace route and build bounded event messages. */
#include <stdint.h>
#define GUARD (*(volatile unsigned *)0x3fcc68c8)
#define HALF(p, n) (*(uint16_t *)((p) + (n)))
#define WORD(p, n) (*(uint32_t *)((p) + (n)))
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int sub_4037ac10(unsigned);
extern int sub_403a318c(unsigned, unsigned);
extern void leaf_40387fd0_write_le32(void *, unsigned);
#include <string.h>
extern int64_t esp_timer_get_time(void);
extern void transfer_4037cc38(unsigned, unsigned, unsigned, void *, unsigned);

/* 0x403772f8. Exact keys outrank channel matches, then wildcard channels. First tie wins. */
int sub_403772f8(unsigned channel, unsigned key, unsigned direction, uint8_t *limit)
{
    unsigned bank = *(volatile uint8_t *)0x3fcc9abc;
    unsigned enabled = *(volatile unsigned *)0x3fcc9a78;
    if (channel > 17 || !(enabled & (1u << channel)))
        return -1;
    const uint8_t *rules = (const uint8_t *)0x3fcc9ac0 + bank * 264;
    int best = -1, rank = -1;
    unsigned count = rules[260];
    for (unsigned i = 0; i < count && i < 32; ++i) {
        const uint8_t *rule = rules + i * 6;
        if (direction && rule[3] && rule[3] != direction)
            continue;
        int score;
        if (rule[2] == channel) {
            unsigned id = *(const uint16_t *)rule;
            if (id == key)
                score = 4;
            else if (id == 0xffff)
                score = 2;
            else
                continue;
        } else if (rule[2] == 255) {
            score = 0;
        } else {
            continue;
        }
        score += rule[3] != 0;
        if (score > rank) {
            rank = score;
            best = i;
        }
    }
    if (best != -1 && limit)
        *limit = rules[6 * best + 4];
    return best;
}

/* 0x403a31b8. Add each distinct key once and accumulate the destination mask. */
int sub_403a31b8(uint8_t *out, unsigned channel, const uint8_t *list, unsigned direction,
                  unsigned kind, unsigned stamp)
{
    int route = sub_4037ac10(channel);
    if (route == -1)
        return 0;
    WORD(out, 4) = 1u << (route & 31);
    out[1] = 15;
    out[0] = channel;
    uint8_t *payload = out + 8;
    leaf_40387fd0_write_le32(payload, stamp);
    payload[4] = kind;
    payload[5] = channel;
    payload[6] = direction;
    payload[7] = 0;
    HALF(out, 2) = 8;
    const uint16_t *keys = (const uint16_t *)(list + 42);
    for (unsigned i = 0; i < list[0] && i < 40; ++i) {
        unsigned key = keys[i], j = 0;
        while (j < i && keys[j] != key)
            ++j;
        if (j < i)
            continue;
        int index = sub_403772f8(channel, key, direction, 0);
        if (index == -1)
            continue;
        WORD(out, 4) |= 1u << (index & 31);
        if (payload[7] < 40) {
            unsigned pos = HALF(out, 2);
            payload[pos] = channel;
            payload[pos + 1] = key;
            payload[pos + 2] = key >> 8;
            ++payload[7];
            HALF(out, 2) = pos + 3;
        }
    }
    return 1;
}

/* 0x403a32b0. Preserve the advertised length even if only a prefix is retained. */
void sub_403a32b0(uint8_t *out, uint8_t channel, unsigned kind, uint16_t key,
                   unsigned status, unsigned stamp, const void *data, uint16_t size)
{
    struct { uint8_t pad[3], limit; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    frame.limit = 0;
    out[0] = 0;
    int route = sub_403772f8(channel, key, 1, &frame.limit);
    if (route != -1 && sub_403a318c(channel, 1u << (route & 31))) {
        WORD(out, 4) = 1u << (route & 31);
        unsigned count = frame.limit;
        leaf_40387fd0_write_le32(out + 10, stamp);
        out[14] = kind;
        out[15] = channel;
        out[16] = key;
        out[17] = key >> 8;
        out[18] = 1;
        out[19] = status;
        out[20] = size;
        out[21] = size >> 8;
        if (!count || size < count)
            count = size;
        if (count > 64)
            count = 64;
        if (count && data)
            memcpy(out + 22, data, count);
        HALF(out, 8) = count + 12;
        out[0] = 1;
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}

/* 0x403a2f54. Trace a setup header and at most 172 subsequent bytes. */
void sub_403a2f54(unsigned channel, unsigned key, const void *setup, unsigned direction,
                   unsigned status, const void *data, unsigned size, uint8_t *temp, uint8_t *out)
{
    struct { uint8_t pad[3], limit; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    frame.limit = 0;
    unsigned mode = (uint8_t)(direction + 1);
    int route = sub_403772f8(channel, key, mode, &frame.limit);
    if (route != -1) {
        memcpy(temp, setup, 8);
        unsigned length = 8;
        if (data) {
            if (size)
                memcpy(temp + 8, data, size < 172 ? size : 172);
            length += size;
        }
        if (length > 65535)
            length = 65535;
        unsigned stamp = esp_timer_get_time();
        unsigned count = frame.limit;
        leaf_40387fd0_write_le32(out, stamp);
        out[4] = 1;
        out[5] = channel;
        out[6] = key;
        out[7] = 0;
        out[8] = mode;
        out[9] = status;
        out[10] = length;
        out[11] = length >> 8;
        if (!count || length < count)
            count = length;
        if (count > 180)
            count = 180;
        if (count)
            memcpy(out + 12, temp, count);
        transfer_4037cc38(channel, 1u << (route & 31), 22, out, count + 12);
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}
