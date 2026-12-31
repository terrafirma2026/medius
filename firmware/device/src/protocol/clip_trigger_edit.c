#include <stdbool.h>
#include <stdint.h>

typedef struct {
    uint32_t flags;
    uint16_t index;
    uint8_t kind, mode, action, options, reserved[2];
} Trigger;
typedef struct {
    Trigger entries[32];
    uint8_t count, reserved[3];
    uint32_t kinds, masks[3];
} TriggerTable;

extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void sub_4200f7b8(TriggerTable *);
enum Shape { INVALID, BASIC, EXTENDED, AXIS, FIXED_MODE };

static enum Shape classify(uint8_t kind, uint16_t index)
{
    switch (kind) {
    case 0: return index < 16 || index == 65535 ? BASIC : INVALID;
    case 1: return index < 256 || index == 65535 ? BASIC : INVALID;
    case 2: return BASIC;
    case 3: return index < 4 ? AXIS : INVALID;
    case 10: return index < 10 ? FIXED_MODE : INVALID;
    case 12: return index < 26 || (index >= 32 && index < 64) || index == 65535 ? BASIC : INVALID;
    case 13:
    case 14: return index < 6 ? EXTENDED : INVALID;
    case 15:
        if (index < 2 || index == 65535)
            return BASIC;
        return index < 6 ? EXTENDED : INVALID;
    case 16: return index < 12 ? EXTENDED : INVALID;
    case 17: return (index && index < 64) || index == 65535 ? BASIC : INVALID;
    case 255: return BASIC;
    default: return INVALID;
    }
}

static bool matches(const Trigger *item, const Trigger *key)
{
    return item->kind == key->kind && item->index == key->index &&
           item->mode == key->mode &&
           (!key->flags || !((key->flags ^ item->flags) & 0x80000000u));
}

static bool remove_triggers(TriggerTable *table, const Trigger *key)
{
    bool changed = false;
    for (unsigned i = 0; i < 32 && i < table->count; ) {
        if (!matches(&table->entries[i], key)) {
            i++;
            continue;
        }
        /* Drop the same position from all three parallel bit sets. */
        uint32_t below = (1u << i) - 1;
        for (unsigned m = 0; m < 3; m++) {
            uint32_t bits = table->masks[m];
            table->masks[m] = (bits & below) | ((bits >> 1) & ~below);
        }
        for (unsigned j = i; j < 31 && j + 1 < table->count; j++)
            table->entries[j] = table->entries[j + 1];
        table->count--;
        changed = true;
    }
    return changed;
}

static bool edit(TriggerTable *table, const uint8_t *packet, uint16_t length)
{
    if (length != 6 && length != 10)
        return false;
    Trigger key = {0};
    key.kind = packet[0];
    key.index = key.kind == 255 ? 65535 : packet[1] | (packet[2] << 8);
    key.mode = packet[3];
    enum Shape shape = classify(key.kind, key.index);
    if (!shape || key.mode > 2)
        return false;
    bool extended = shape == EXTENDED || shape == AXIS;
    if (length == 10) {
        key.flags = (uint32_t)packet[6] | ((uint32_t)packet[7] << 8) |
                    ((uint32_t)packet[8] << 16) | ((uint32_t)packet[9] << 24);
        if (!key.flags || !extended)
            return false;
    }
    if (shape == AXIS || shape == FIXED_MODE)
        key.mode = 1;
    if (!(packet[5] & 1))
        return remove_triggers(table, &key);

    key.action = packet[4];
    key.options = packet[5] & 6;
    if (key.action > 5 || packet[5] > 7 || extended != (length == 10))
        return false;
    if (shape != AXIS && ((key.options & 4) || (shape == FIXED_MODE && key.options)))
        return false;
    unsigned pos = 0;
    while (pos < 32 && pos != table->count && !matches(&table->entries[pos], &key))
        pos++;
    if (pos == 32)
        return false;
    Trigger *entry = &table->entries[pos];
    if (pos == table->count)
        table->count++;
    else if (entry->flags == key.flags && entry->action == key.action && entry->options == key.options)
        return false;
    uint32_t keep = ~(1u << pos);
    if (entry->flags != key.flags) {
        table->masks[0] &= keep;
        table->masks[1] &= keep;
    }
    if (entry->flags != key.flags || !(key.options & 2))
        table->masks[2] &= keep;
    *entry = key;
    return true;
}

/* 0x4200f810. Apply a six- or ten-byte clip trigger edit. */
int sub_4200f810(TriggerTable *table, const uint8_t *packet, uint16_t length)
{
    volatile uint32_t *guard = (volatile uint32_t *)0x3fcc68c8;
    volatile uint32_t saved = *guard;
    bool changed = edit(table, packet, length);
    if (changed)
        sub_4200f7b8(table);
    if (saved != *guard)
        __stack_chk_fail();
    return changed;
}
