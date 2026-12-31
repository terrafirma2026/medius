#include <stdint.h>
#include <stddef.h>

typedef struct {
    void (*emit)(void *, int, int);
    void *context;
    uint32_t end;
    int32_t x, y;
    uint8_t started, reserved;
    uint16_t empty;
    uint8_t deferred, rebase;
    int16_t next_x, next_y;
    uint32_t stamp;
} Buckets;
typedef struct { uint32_t time; int16_t x, y; } Sample;
_Static_assert(offsetof(Buckets, stamp) == 32, "bucket timestamp");


static inline __attribute__((always_inline)) int clip(int value)
{
    return value < -32768 ? -32768 : value > 32767 ? 32767 : value;
}

static inline __attribute__((always_inline)) void drain(unsigned limit)
{
    Buckets *b = (Buckets *)0x3fcc43d8;
    volatile unsigned *head = (volatile unsigned *)0x3fcc3a6c;
    volatile unsigned *tail = (volatile unsigned *)0x3fcc3a70;
    unsigned *produced = (unsigned *)0x3fcc3a20;
    unsigned budget = limit == 1 ? 4 : 256;
    *produced = 0;
    do {
        if (b->empty) {
            unsigned allowance = limit - *produced;
            do {
                b->emit(b->context, 0, 0);
                b->end += 1000;
                --b->empty;
            } while (b->empty && --allowance);
            if (!b->empty && b->deferred) {
                b->end = (b->rebase ? b->stamp : b->end) + 1000;
                b->x = b->next_x;
                b->y = b->next_y;
                b->deferred = b->rebase = 0;
            }
            continue;
        }
        if (!budget || *head == *tail)
            break;
        Sample *s = (Sample *)0x3fcc3a74 + *head;
        unsigned next = (uint8_t)(*head + 1);
        int x = s->x, y = s->y;
        unsigned empty = *(volatile uint16_t *)&b->empty;
        *head = next;
        unsigned time = s->time;
        --budget;
        if (empty) {
            b->next_x = clip(b->next_x + x);
            b->next_y = clip(b->next_y + y);
        } else if (!b->started) {
            b->started = 1;
            b->end = time + 1000;
            b->x = x;
            b->y = y;
        } else if ((int32_t)(time - b->end) < 0) {
            b->x = (int32_t)((uint32_t)b->x + x);
            b->y = (int32_t)((uint32_t)b->y + y);
        } else {
            b->emit(b->context, clip(b->x), clip(b->y));
            int32_t gap = time - b->end;
            b->next_x = x;
            b->next_y = y;
            b->stamp = time;
            if (gap < 1000) {
                b->end += 1000;
                b->x = x;
                b->y = y;
                b->empty = 0;
                b->deferred = b->rebase = 0;
            } else {
                unsigned skipped = 0;
                do {
                    ++skipped;
                    gap -= 1000;
                } while (gap >= 1000 && skipped < 64);
                b->deferred = 1;
                b->rebase = skipped == 64;
                b->empty = skipped;
            }
        }
    } while (*produced < limit);
}

/* 0x4037b7a0. Consume up to four samples to produce one bucket. */
void sub_4037b7a0(void)
{
    drain(1);
}

/* 0x4037b944. Catch up with a budget of 256 input and output samples. */
void sub_4037b944(void)
{
    drain(256);
}
