#include <stdint.h>
#include <stdbool.h>

extern int xPortEnterCriticalTimeout(void *, int);
extern void vPortExitCritical(void *);

static inline __attribute__((always_inline)) int32_t take(int32_t amount, int32_t *pending)
{
    int32_t part = 0;
    if (amount > 0 && *pending > 0)
        part = amount < *pending ? amount : *pending;
    if (amount < 0 && *pending < 0)
        part = amount > *pending ? amount : *pending;
    *pending -= part;
    return amount - part;
}

static inline __attribute__((always_inline)) void consume(int32_t *axis, int32_t amount)
{
    /* Consume same-direction motion from the two buckets in order. Charge
     * any overshoot to the first bucket, then cancel opposing balances. */
    int32_t first = axis[0], second = axis[1];
    amount = take(amount, &first);
    amount = take(amount, &second);
    int64_t balance = (int64_t)first - amount;
    first = balance > 0x20000000 ? 0x20000000 :
            balance < -0x20000000 ? -0x20000000 : (int32_t)balance;
    if (first > 0 && second < 0) {
        int32_t opposite = (int32_t)(0u - (uint32_t)second);
        int32_t shift = first < opposite ? first : opposite;
        first = (int32_t)((uint32_t)first - shift);
        second = (int32_t)((uint32_t)second + shift);
    } else if (first < 0 && second > 0) {
        int32_t shift = -first < second ? -first : second;
        first += shift;
        second -= shift;
    }
    axis[0] = first;
    axis[1] = second;
}

/* 0x403920c4. A delayed completion may refer to an earlier motion program. */
int sub_403920c4(uint32_t generation, int16_t x, int16_t y)
{
    void *lock = (void *)0x3fca6140;
    xPortEnterCriticalTimeout(lock, -1);
    bool current = *(volatile uint32_t *)0x3fcc4274 == generation;
    if (current) {
        consume((int32_t *)0x3fcc4288, x);
        consume((int32_t *)0x3fcc4290, y);
    }
    vPortExitCritical(lock);
    return current;
}
