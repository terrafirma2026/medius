#include <stdint.h>
#include <limits.h>

#define READ_INDEX (*(volatile uint32_t *)(queue + 0x2ac))
#define WRITE_INDEX (*(volatile uint32_t *)(queue + 0x2a8))
#define U32(offset) (*(uint32_t *)(queue + (offset)))
#define TIME(offset) (*(int64_t *)(queue + (offset)))

/* 0x4037a154. Consume the next completion timestamp. The producer may
 * advance during sampling. A distance over four marks an overwritten entry. */
void sub_4037a154(uint8_t *queue, int64_t now, unsigned valid)
{
    if (WRITE_INDEX == READ_INDEX)
        return;
    unsigned distance = WRITE_INDEX - READ_INDEX;
    int64_t sent = 0;
    if (distance > 4)
        sent = INT64_MIN / 2;
    else if (distance)
        sent = TIME(0x2b0 + (READ_INDEX & 3) * 8);
    uint32_t index = READ_INDEX & 3;
    unsigned tag = queue[0x2f8] ? queue[0x2d0 + index] : 0;
    int64_t start = TIME(0x380);
    TIME(0x380) = 0;
    ++READ_INDEX;
    if (valid != 1 || sent == INT64_MIN / 2)
        return;

    if (start && now >= start) {
        uint32_t elapsed = (uint32_t)now - (uint32_t)start;
        uint8_t *tags = queue + 0x388;
        uint8_t *counts = queue + 0x38c;
        uint32_t *best = (uint32_t *)(queue + 0x390);
        int64_t *last = (int64_t *)(queue + 0x3a0);
        unsigned item = 0, victim = 0;
        for (; item < 4; ++item) {
            if (!counts[item])
                victim = item;
            else if (tags[item] == tag)
                break;
            else if (counts[victim] && last[item] < last[victim])
                victim = item;
        }
        if (item == 4) {
            item = victim;
            tags[item] = tag;
            counts[item] = 0;
            best[item] = UINT32_MAX;
        }
        if (elapsed < best[item])
            best[item] = elapsed ? elapsed : 1;
        if (counts[item] < 32)
            ++counts[item];
        last[item] = now;
    }
    TIME(0x2f0) = now;
    uint32_t delay = (uint32_t)now - (uint32_t)sent;
    if (delay < U32(0x2e4))
        U32(0x2e4) = delay;
    unsigned estimate = U32(0x2e4);
    if (queue[0x2e8] < 32 && ++queue[0x2e8] != 32 && estimate > 25)
        estimate = 25;
    U32(0x2e0) = estimate;
}
