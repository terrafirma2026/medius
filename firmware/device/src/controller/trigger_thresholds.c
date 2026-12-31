#include <stdint.h>
typedef struct {
    int32_t threshold;
    uint16_t index;
    uint8_t kind, mode, action, flags, reserved[2];
} Trigger;
typedef struct {
    Trigger entries[32];
    uint8_t count, reserved[3];
    uint32_t kinds, seen, active, captured;
} TriggerTable;
extern void leaf_420284b8_set_bit(uint32_t *, unsigned, unsigned);

/* 0x4200fbc0. Collect up to four actions. Continuous inputs release
 * at 15/16 of the press threshold. Type 3 supports repeated events. */
unsigned sub_4200fbc0(TriggerTable *table, uint8_t kind, uint16_t field,
                      uint32_t event, uint8_t *actions, uint32_t *result)
{
    unsigned count = 0;
    *result = 0;
    for (unsigned i = 0; i < table->count && i < 32; ++i) {
        const Trigger *rule = table->entries + i;
        if (rule->kind != kind || rule->index != field || !rule->threshold)
            continue;
        int64_t value = (int32_t)event, limit = rule->threshold;
        if (limit < 0) {
            value = -value;
            limit = -limit;
        }
        unsigned previous = (table->active >> i) & 1;
        unsigned active = value >= limit;
        unsigned emit;
        if (kind == 3) {
            emit = active && (!previous || !(rule->flags & 4));
            if (active && (rule->flags & 2))
                *result = rule->threshold;
        } else {
            if (previous)
                active = value * 16 >= limit * 15;
            emit = ((table->seen >> i) & 1) && active != previous;
            if (rule->mode && (rule->mode == 1) != active)
                emit = 0;
            unsigned capture = emit && active && (rule->flags & 2);
            if (capture)
                *result = rule->threshold;
            if (!active || capture)
                leaf_420284b8_set_bit(&table->captured, i, capture);
        }
        leaf_420284b8_set_bit(&table->active, i, active);
        leaf_420284b8_set_bit(&table->seen, i, 1);
        if (emit && count < 4)
            actions[count++] = rule->action;
    }
    return count;
}
