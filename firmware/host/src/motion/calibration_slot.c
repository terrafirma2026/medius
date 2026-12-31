/* Select a training slot and classify each axis once its samples are conclusive. */
#include <stdint.h>
#include <string.h>
#define GUARD (*(volatile unsigned *)0x3fcb3174)
extern void __stack_chk_fail(void) __attribute__((noreturn));
typedef struct {
    int16_t index;
    uint8_t channel, count, samples[194];
} Slot;
typedef struct {
    int16_t first[64], second[64];
    uint8_t n, m;
    int8_t result;
    uint8_t pad;
} Comparison;

static int median(const int16_t *data, unsigned count)
{
    int16_t sorted[64];
    if (count > 64) count = 64;
    for (unsigned i = 0; i < count; ++i) {
        unsigned j = i;
        while (j && sorted[j-1] > data[i]) {
            sorted[j] = sorted[j-1];
            --j;
        }
        sorted[j] = data[i];
    }
    return sorted[count / 2];
}

static int classify(Comparison *c, int final)
{
    if (c->result >= 0) return 1;
    if (c->n < 8 || c->m < 6) {
        if (!final) return 0;
        c->result = 0;
    } else {
        int difference = median(c->first, c->n) - median(c->second, c->m);
        if (!final && difference >= 5 && difference < 8) return 0;
        c->result = difference >= 6;
    }
    return 1;
}

/* 0x420147a0. Completed slots get a persistent index in the channel summary. */
void *sub_420147a0(unsigned channel, uint8_t *ready)
{
    unsigned guard = GUARD;
    uint8_t *state = *(uint8_t **)0x3fcc3a08;
    Slot *slots = (Slot *)state, *selected = 0;
    int8_t *summary = (int8_t *)(state + 0x3e0 + 268 * channel);
    *ready = 0;
    if (*summary >= 0) {
        *ready = 1;
        selected = slots + *summary;
        goto done;
    }
    int available = -1, unused = -1;
    unsigned count = 0;
    for (int i = 4; i >= 0; --i) {
        if (slots[i].index < 0) available = i;
        else if (slots[i].channel == channel) ++count;
    }
    if (count >= (channel ? 4u : 1u)) available = -1;
    for (unsigned j = 0; j < state[0x800]; ++j) {
        if (state[0x828 + 40*j] & (1u << channel)) continue;
        unsigned i = 0;
        while (i < 5 && (slots[i].index != (int)j || slots[i].channel != channel)) ++i;
        if (i == 5) {
            unused = j;
            break;
        }
    }
    for (unsigned i = 0; i < 5; ++i) {
        Slot *s = slots + i;
        if (s->index < 0 || s->channel != channel || s->count < 16) continue;
        if (channel) {
            Comparison *pair = (Comparison *)(state + 0x5f8);
            int final = available < 0 || unused < 0;
            if (!classify(pair, final) || !classify(pair + 1, final)) continue;
        }
        memset(summary, 0, 268);
        *summary = i;
        *ready = 1;
        selected = s;
        goto done;
    }
    for (unsigned i = 0; i < 5; ++i) {
        Slot *s = slots + i;
        if (s->index >= 0 && s->channel == channel && s->count < 16) {
            selected = s;
            goto done;
        }
    }
    if (available >= 0 && unused >= 0) {
        selected = slots + available;
        memset(selected, 0, sizeof(*selected));
        selected->index = unused;
        selected->channel = channel;
    }
done:
    if (guard != GUARD) __stack_chk_fail();
    return selected;
}
