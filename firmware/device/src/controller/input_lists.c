/* Compare, enumerate and invalidate active input fields. */
#include <stdint.h>

/* 0x4038817c. */
int sub_4038817c(const uint8_t *state, unsigned value)
{
    const uint16_t *ids = (const uint16_t *)(state + 42);
    for (unsigned i = 0; i < state[0] && i < 40; ++i)
        if (ids[i] == value)
            return 1;
    return 0;
}

/* 0x40377408. */
int sub_40377408(const uint8_t *left, const uint8_t *right)
{
    const uint16_t *ids = (const uint16_t *)(left + 42);
    for (unsigned i = 0; i < left[0] && i < 40; ++i)
        if (!sub_4038817c(right, ids[i]))
            return 1;
    return 0;
}

static int contains(const uint16_t *list, uint16_t id)
{
    for (unsigned i = 0; i < 8; ++i)
        if (list[i] == id)
            return 1;
    return 0;
}

/* 0x4203771c. Merge two 256-bit sets into an ordered list with source flags. */
unsigned sub_4203771c(const uint8_t *state, uint16_t *ids, uint8_t *sources, uint8_t limit)
{
    const uint32_t *first = (const uint32_t *)(state + 0x2a4);
    const uint32_t *second = (const uint32_t *)(state + 0x2c4);
    unsigned count = 0;
    for (unsigned id = 0; id < 256 && count < limit; ++id) {
        uint32_t bit = 1U << (id & 31);
        unsigned mask = (first[id >> 5] & bit ? 1 : 0) | (second[id >> 5] & bit ? 2 : 0);
        if (mask) {
            ids[count] = id;
            sources[count++] = mask;
        }
    }
    return count;
}

/* 0x42037770. Keep the order within each list, skipping second-list
 * entries that already occurred in the first. */
unsigned sub_42037770(const uint8_t *state, uint16_t *ids, uint8_t *sources, uint8_t limit)
{
    const uint16_t *list = (const uint16_t *)(state + 0x306);
    unsigned count = 0;
    for (unsigned i = 0; i < 16 && count < limit; ++i) {
        uint16_t id = list[i];
        if (!id || (i >= 8 && contains(list, id)))
            continue;
        ids[count] = id;
        sources[count++] = (i < 8 ? 1 : 0) | (contains(list + 8, id) ? 2 : 0);
    }
    return count;
}

/* 0x42037830. */
unsigned sub_42037830(const uint8_t *state, uint16_t *ids, uint8_t limit)
{
    const uint16_t *active = (const uint16_t *)(state + 0x110);
    const uint16_t *excluded = (const uint16_t *)(state + 0x174);
    unsigned count = 0;
    for (unsigned i = 0; i < 8 && count < limit; ++i)
        if (active[i] && !contains(excluded, active[i]))
            ids[count++] = active[i];
    return count;
}

/* 0x42037d08. */
void sub_42037d08(uint8_t *table, uint8_t kind)
{
    unsigned n = table[0x600];
    table[0x602] = 1;
    for (unsigned i = 0; i < n; ++i) {
        uint8_t *row = table + 48 * i;
        if (row[24] == kind)
            row[30] = 0;
        if (row[20] == kind)
            row[31] = 0;
    }
}

/* 0x42028560. The highest priority match wins, with earlier entries
 * taking precedence over later entries of the same specificity. */
int sub_42028560(const uint8_t *table, uint8_t kind, uint16_t index,
                  uint8_t event, uint8_t *consume)
{
    *consume = 0;
    unsigned mode = (uint8_t)(2 - event);
    const uint8_t *best = 0;
    int score = -1;
    for (unsigned i = 0; i < table[0x180] && i < 32; ++i) {
        const uint8_t *row = table + 12 * i;
        unsigned field = *(const uint16_t *)(row + 4);
        if ((row[6] != 255 && row[6] != kind) || (field != 65535 && field != index) ||
            (row[7] && row[7] != mode))
            continue;
        int rank = (row[6] == kind ? 4 : 0) + (row[6] == kind && field == index ? 2 : 0)
                   + (row[7] == mode);
        if (rank > score) {
            score = rank;
            best = row;
        }
    }
    if (!best)
        return -1;
    if (event)
        *consume = (best[9] >> 1) & 1;
    return best[8];
}
