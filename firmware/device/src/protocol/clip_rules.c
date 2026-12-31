#include <stdint.h>
#include <string.h>
#include <stddef.h>

typedef struct {
    uint16_t key;
    uint8_t channel, direction, length, offset, action, flags;
    uint8_t value[16], mask[16];
    uint32_t hits;
    uint8_t matched, reserved[3];
} Trigger;
_Static_assert(sizeof(Trigger) == 48, "trigger stride");

#define RULES ((Trigger *)0x3fcca6a8)
#define RULE_COUNT (*(uint8_t *)0x3fcca828)
#define RING ((void *)0x3fccac6c)
extern void input_state_lock(void);
extern void input_state_unlock(void);
extern void sub_4203e800(unsigned);
extern void sub_4203e7a0(void);
extern unsigned clip_ring_free_bytes(void *);
extern unsigned clip_ring_retained_bytes(void *);
extern unsigned clip_ring_consumed_bytes(void *);
extern int clip_ring_is_finalized(void *);
extern void leaf_40387fd0_write_le32(void *, uint32_t);
extern uint16_t leaf_42037298_unmasked_bits(const void *);
extern unsigned leaf_420377f4_collect_keys(const void *, uint16_t *, unsigned);
extern unsigned sub_42037830(const void *, uint16_t *, unsigned);
extern unsigned sub_4204db28(uint8_t *, unsigned, unsigned, unsigned);
extern uint64_t app_42012b1c_state_time(unsigned);
extern void __stack_chk_fail(void) __attribute__((noreturn));

/* 0x4204b8bc. Match a trigger by its endpoint, direction
 * and complete value/mask pair. Removing an entry ignores action settings. */
void clip_packet_trigger_update(uint8_t channel, uint16_t key, uint8_t direction,
                                uint8_t action, uint8_t flags, uint8_t offset,
                                uint8_t length, const uint8_t *value, const uint8_t *mask)
{
    input_state_lock();
    if (channel < 4 || channel > 9 || direction > 2 || length > 16)
        goto done;
    if ((direction == 2 && (channel == 4 || channel == 9)) ||
        (direction == 1 && channel == 5))
        goto done;
    for (unsigned i = 0; i < length; ++i)
        if (value[i] & ~mask[i])
            goto done;
    unsigned count = RULE_COUNT;
    int index = -1;
    for (unsigned i = 0; i < count && i < 8; ++i) {
        Trigger *row = &RULES[i];
        if (row->channel == channel && row->key == key && row->direction == direction &&
            row->length == length && (!length || (!memcmp(row->value, value, length) &&
                                                  !memcmp(row->mask, mask, length)))) {
            index = i;
            break;
        }
    }
    if (!(flags & 1)) {
        if (index >= 0)
            sub_4203e800(index);
        goto done;
    }
    if (flags > 7 || action > 5)
        goto done;
    if ((flags & 2) && (*(uint8_t *)0x3fccff39 != 1 || channel == 8))
        goto done;
    if (flags & 4) {
        if (key == 0xffff || !direction || channel == 8)
            goto done;
        unsigned selected = 0;
        for (unsigned i = offset; i < length; ++i)
            selected |= mask[i];
        if (!selected)
            goto done;
    } else if (offset) {
        goto done;
    }
    Trigger *row;
    if (index >= 0) {
        row = &RULES[index];
        if (row->action == action && row->flags == (flags & 6) && row->offset == offset)
            goto done;
        row->hits = 0;
        row->matched = 0;
    } else {
        if (count >= 8 || *(uint16_t *)0x3fcca82a + length > 112)
            goto done;
        row = &RULES[count];
        memset(row, 0, sizeof *row);
        row->channel = channel;
        row->key = key;
        row->direction = direction;
        row->length = length;
        if (length) {
            memcpy(row->value, value, length);
            memcpy(row->mask, mask, length);
        }
        ++RULE_COUNT;
    }
    row->action = action;
    row->flags = flags & 6;
    row->offset = offset;
    sub_4203e7a0();
done:
    input_state_unlock();
}

static void put16(uint8_t *p, uint16_t value)
{
    p[0] = value;
    p[1] = value >> 8;
}

/* 0x4204bba8. Serialize the clip counters, held keys and trigger
 * table. Skip invalid or oversized trigger records without truncating them. */
unsigned clip_status_encode(uint8_t *out)
{
    volatile uint32_t guard = *(volatile uint32_t *)0x3fcc68c8;
    input_state_lock();
    unsigned mode = *(uint8_t *)0x3fccac68;
    unsigned free_bytes = clip_ring_free_bytes(RING);
    unsigned retained = clip_ring_retained_bytes(RING);
    unsigned consumed = clip_ring_consumed_bytes(RING);
    unsigned stamp = *(uint32_t *)0x3fccac50;
    out[0] = 10;
    out[1] = mode;
    leaf_40387fd0_write_le32(out + 2, free_bytes);
    leaf_40387fd0_write_le32(out + 6, retained);
    leaf_40387fd0_write_le32(out + 10, consumed);
    leaf_40387fd0_write_le32(out + 14, stamp);
    for (unsigned i = 0; i < 6; ++i)
        put16(out + 18 + 2*i, ((uint16_t *)0x3fccac42)[i]);
    out[30] = 0;
    unsigned pos = 31;
    if (*(uint8_t *)0x3fcb766c) {
        unsigned mask = leaf_42037298_unmasked_bits((const void *)0x3fcb7670);
        for (unsigned i = 0; i < 16; ++i)
            if (mask & (1u << i))
                pos = sub_4204db28(out, pos, 0, i);
    }
    uint16_t keys[40];
    for (unsigned group = 1; group <= 2; ++group) {
        const uint8_t *port = (uint8_t *)0x3fcb7668 + group * 0x470;
        if (!port[4])
            continue;
        unsigned count = group == 1 ? leaf_420377f4_collect_keys(port + 8, keys, 40) :
                                     sub_42037830(port + 8, keys, 40);
        for (unsigned i = 0; i < count && i < 40; ++i)
            pos = sub_4204db28(out, pos, group, keys[i]);
    }
    for (unsigned group = 12; group <= 15; group += 3) {
        uint64_t mask = app_42012b1c_state_time(group);
        for (unsigned i = 0; i < 64; ++i)
            if ((mask >> i) & 1)
                pos = sub_4204db28(out, pos, group, i);
    }
    uint8_t *status = (uint8_t *)0x3fcca9d4;
    unsigned flags = status[2] | (status[1] << 1);
    flags |= clip_ring_is_finalized(RING) << 2;
    put16(out + pos, *(uint16_t *)(status + 4));
    out[pos + 2] = flags | (status[0] << 3);
    uint8_t *written = out + (uint16_t)(pos + 3);
    *written = 0;
    pos = (uint16_t)(pos + 4);
    for (unsigned i = 0; i < RULE_COUNT && i < 8; ++i) {
        Trigger *rule = RULES + i;
        unsigned n = rule->length;
        if (n > 16 || *written >= 8 || pos + 10 + 2 * n > 459)
            continue;
        uint8_t *p = out + pos;
        p[0] = rule->channel;
        put16(p + 1, rule->key);
        p[3] = rule->direction;
        p[4] = rule->action;
        p[5] = rule->flags;
        p[6] = rule->offset;
        p[7] = n;
        put16(p + 8, rule->hits > 65535 ? 65535 : rule->hits);
        if (n) {
            memcpy(p + 10, rule->value, n);
            memcpy(p + 10 + n, rule->mask, n);
        }
        ++*written;
        pos += 10 + 2 * n;
    }
    input_state_unlock();
    if (guard != *(volatile uint32_t *)0x3fcc68c8)
        __stack_chk_fail();
    return pos;
}
