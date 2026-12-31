/* Packet rule selection. These routines run in IRAM. */
#include <stdint.h>
#include <stddef.h>
#include <string.h>

#define CELL(type, a) (*(volatile type *)(uintptr_t)(a))
typedef struct {
    uint16_t id;
    uint8_t input_class, direction, size, pattern[16], mask[16], action;
    uint16_t offset, replacement_size, replacement_start;
    uint32_t hits;
} RewriteRule;
typedef struct {
    uint8_t kind, index, subindex, unused;
    uint16_t offset, size, start;
} Patch;
_Static_assert(sizeof(RewriteRule) == 48 && offsetof(RewriteRule, hits) == 44,
               "rewrite table");
_Static_assert(sizeof(Patch) == 10, "patch table");
#define RULES           ((const RewriteRule *)0x3fccce50)
#define RULE_COUNT      CELL(uint8_t, 0x3fccdc52)
#define REPLACEMENTS    ((const uint8_t *)0x3fccd450)

typedef struct {
    uint16_t id;
    uint8_t input_class, direction, size, reset_size, action, flags;
    uint8_t pattern[16], mask[16];
    uint32_t hits;
    uint8_t matched, reserved[3];
} TriggerRule;
_Static_assert(sizeof(TriggerRule) == 48, "trigger layout");

#define EVENTS ((TriggerRule *)0x3fcca6a8)
#define EVENT_COUNT CELL(uint8_t, 0x3fcca828)
#define EDGE_COUNT CELL(uint8_t, 0x3fcca829)

extern void sub_4203c808(int);

/* 0x403880dc. The stored pattern is already masked. */
int sub_403880dc(const uint8_t *pattern, const uint8_t *mask, unsigned size,
                  const uint8_t *packet, unsigned length)
{
    if (!size)
        return 1;
    if (!packet || size > 16 || length < size)
        return 0;
    for (unsigned i = 0; i < size; ++i)
        if ((packet[i] & mask[i]) != pattern[i])
            return 0;
    return 1;
}

/* 0x403790e0. Exact class and id outrank a wildcard id or class.
 * Break ties by mask population, then by a specified direction. */
int sub_403790e0(unsigned kind, unsigned id, unsigned direction, unsigned size,
                  const uint8_t *pattern, const uint8_t *mask, uint8_t input,
                  uint16_t key, uint8_t side, const uint8_t *packet, uint16_t length)
{
    int rank;
    if (kind == input && id == key)
        rank = 2;
    else if (kind == input && id == 0xffff)
        rank = 1;
    else if (kind == 255)
        rank = 0;
    else
        return -1;
    if ((direction && direction != side) || size > 16 ||
        !sub_403880dc(pattern, mask, size, packet, length))
        return -1;
    unsigned bits = 0;
    for (unsigned i = 0; i < size; ++i)
        for (unsigned value = mask[i]; value; value &= value - 1)
            ++bits;
    return rank * 100000 + bits * 10 + (direction != 0);
}

/* 0x40379e88. Equal scores retain the earliest matching rule. */
RewriteRule *sub_40379e88(unsigned kind, unsigned id, unsigned direction,
                          const uint8_t *packet, unsigned length)
{
    unsigned count = RULE_COUNT;
    int best = -1;
    RewriteRule *winner = NULL;
    for (unsigned i = 0; i < count && i < 32; ++i) {
        RewriteRule *r = (RewriteRule *)RULES + i;
        int score = sub_403790e0(r->input_class, r->id, r->direction, r->size,
                                 r->pattern, r->mask, kind, id, direction, packet, length);
        if (score > best) {
            best = score;
            winner = r;
        }
    }
    if (winner && winner->hits != UINT32_MAX)
        ++winner->hits;
    return winner;
}

/* 0x40379dec. Refuse payloads extending beyond the 2048-byte store. */
int sub_40379dec(const RewriteRule *rule, uint8_t *out, uint16_t *length)
{
    unsigned n = rule->replacement_size;
    unsigned start = rule->replacement_start;
    unsigned action = rule->action;
    if (action == 1) return 1;
    if (action == 5) return 2;
    if (action == 6) return 3;
    if (n + start > 2048)
        return 0;
    if (action == 2 || action == 7) {
        if (rule->offset + n <= *length && rule->offset + n <= 64)
            memcpy(out + rule->offset, REPLACEMENTS + start, n);
    } else if (action == 3 || action == 4 || action == 8) {
        if (n > 64)
            n = 64;
        if (n)
            memcpy(out, REPLACEMENTS + start, n);
        *length = n;
        if (action == 4)
            return 4;
    }
    return 0;
}

/* 0x403a34dc. Snapshot the previous match before updating edge-sensitive rules. */
int sub_403a34dc(unsigned kind, unsigned id, unsigned direction,
                  const uint8_t *packet, unsigned length)
{
    unsigned count = EVENT_COUNT;
    if (CELL(uint8_t, 0x3fcca6a6)) {
        CELL(uint8_t, 0x3fcca6a6) = 0;
        for (unsigned i = 0; i < count && i < 8; ++i)
            EVENTS[i].matched = 0;
    }
    int best = -1;
    TriggerRule *winner = NULL;
    for (unsigned i = 0; i < count && i < 8; ++i) {
        TriggerRule *rule = &EVENTS[i];
        int score = sub_403790e0(rule->input_class, rule->id, rule->direction, rule->size,
                                 rule->pattern, rule->mask, kind, id, direction, packet, length);
        if (score > best) {
            best = score;
            winner = rule;
        }
    }
    int previous = winner && winner->matched;
    if (EDGE_COUNT) {
        for (unsigned i = 0; i < count && i < 8; ++i) {
            TriggerRule *rule = &EVENTS[i];
            if ((rule->flags & 4) && rule->input_class == kind && rule->id == id &&
                rule->direction == direction &&
                sub_403880dc(rule->pattern, rule->mask, rule->reset_size, packet, length))
                rule->matched = sub_403880dc(rule->pattern, rule->mask, rule->size, packet, length);
        }
    }
    if (!winner) {
        sub_4203c808(-1);
        return 0;
    }
    if (winner->hits != UINT32_MAX)
        ++winner->hits;
    int result = (winner->flags >> 1) & 1;
    sub_4203c808((winner->flags & 4) && previous ? -1 : winner->action);
    return result;
}

/* 0x40379dc8. */
int sub_40379dc8(unsigned kind, unsigned id, unsigned direction,
                  const uint8_t *packet, unsigned length)
{
    return EVENT_COUNT ? sub_403a34dc(kind, id, direction, packet, length) : 0;
}
