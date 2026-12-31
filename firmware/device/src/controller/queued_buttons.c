#include <stdint.h>
#include <string.h>

extern int sub_42016f84(void *, uint8_t, const int32_t *, uint64_t);
extern void sub_4038af24(uint8_t *);
extern void sub_4038b9d8(uint8_t *);

static uint64_t changed_buttons(const uint64_t *next, const uint64_t *prior)
{
    return (next[0] ^ prior[0]) | (next[1] ^ prior[1]);
}

/* 0x42017288. Discard transient events, prepend changed keys and replay the pending ring. */
void sub_42017288(uint8_t *state, uint64_t now)
{
    const uint8_t (*groups)[2] = (const uint8_t (*)[2])0x3c05715c;
    const int32_t *values = (const int32_t *)(state + 0x3e0);
    for (unsigned i = 0; i < 6; ++i) {
        unsigned first = groups[i][0], count = groups[i][1];
        int changed = 0;
        for (unsigned j = first; j < first + count; ++j)
            changed |= values[j] != *(int32_t *)(state + 68 + j * 8);
        if (changed)
            sub_42016f84(state, i + 3, values + first, now);
    }
    memcpy(state + 0x39e, state + 0x41c, 44);
    state[0x448] = 3;
    sub_4038af24(state);

    uint16_t *queue = (uint16_t *)(state + 0x4b0);
    uint8_t *head = state + 0x4ad, *size = state + 0x4ae;
    unsigned kept = 0;
    for (unsigned i = 0; i < *size; ++i) {
        uint16_t event = queue[(*head + i) % 160];
        if (!(event & 0x100))
            queue[(*head + kept++) % 160] = event;
    }
    *size = kept;
    const uint64_t *next = (const uint64_t *)(state + 0x3d0);
    const uint64_t *prior = (const uint64_t *)(state + 0x298);
    for (unsigned key = 0; key < 64; ++key) {
        uint64_t mask = 1ULL << key;
        if (!(changed_buttons(next, prior) & mask))
            continue;
        if (*size == 160) {
            sub_4038b9d8(state);
            if (!(changed_buttons(next, prior) & mask))
                continue;
        }
        unsigned mode = (next[0] & mask) ? 1 : (next[1] & mask) ? 2 : 0;
        *head = (*head + 159) % 160;
        ++*size;
        queue[*head] = key | (mode << 6);
    }
    uint64_t *effective = (uint64_t *)(state + 0x2a8);
    effective[0] = next[0];
    effective[1] = next[1];
    for (unsigned i = 0; i < *size; ++i) {
        unsigned event = queue[(*head + i) % 160];
        if (event & 0x200)
            continue;
        uint64_t mask = 1ULL << (event & 63);
        unsigned mode = (event >> 6) & 3;
        effective[0] = (effective[0] & ~mask) | (mode == 1 ? mask : 0);
        effective[1] = (effective[1] & ~mask) | (mode == 2 ? mask : 0);
    }
}
