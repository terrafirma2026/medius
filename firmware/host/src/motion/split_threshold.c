#include <stdint.h>
extern void __stack_chk_fail(void) __attribute__((noreturn));
#define GUARD (*(volatile uint32_t *)0x3fcb3174)

/* 0x42014d30. Select a two-cluster threshold with at least two samples
 * on either side. Skip training points at the noise floor. */
void sub_42014d30(const uint8_t *samples, unsigned axis)
{
    volatile uint32_t saved = GUARD;
    unsigned group = samples[2];
    uint8_t *base = *(uint8_t **)0x3fcc3a08;
    if (group && base[260 * axis + 0x6fa] == 1)
        goto done;
    uint8_t *bank = base + 268 * group;
    uint8_t *data = bank + 132 * axis;
    uint8_t *noise = data + 0x3e4;
    const uint16_t *offsets = (const uint16_t *)(data + 0x414);
    unsigned history = bank[0x3e1] > 24 ? 24 : bank[0x3e1];
    unsigned fresh = samples[3] > 16 ? 16 : samples[3];
    const uint16_t *current = (const uint16_t *)(samples + 134 + axis * 32);
    uint8_t *labels = data + 0x447;
    uint16_t sorted[40];
    unsigned minimum = 255, used = 0, sum = 0;
    for (unsigned i = 0; i < history; ++i)
        if (noise[i] && noise[i] < minimum)
            minimum = noise[i];
    for (unsigned i = 0; i < fresh + history; ++i) {
        uint16_t value;
        if (i < fresh) {
            labels[i] = 0;
            value = current[i];
        } else {
            unsigned n = i - fresh;
            if (!noise[n] || noise[n] <= minimum + 3)
                continue;
            value = noise[n] + offsets[n];
        }
        unsigned pos = used++;
        while (pos && sorted[pos - 1] > value) {
            sorted[pos] = sorted[pos - 1];
            --pos;
        }
        sorted[pos] = value;
        sum += value;
    }
    unsigned left = 0, split = 0;
    uint64_t best = 0;
    for (unsigned i = 1; i < used; ++i) {
        left += sorted[i - 1];
        unsigned right = used - i;
        if (i == 1 || right < 2 || sorted[i - 1] + 4 >= sorted[i])
            continue;
        unsigned gap = (sum - left) * i - left * right;
        if (gap < 10 * i * right)
            continue;
        uint64_t score = (uint64_t)gap * gap / (i * right);
        if (score > best) {
            split = i;
            best = score;
        }
    }
    *(uint16_t *)(data + 0x464) = split ? sorted[split] : 0;
    if (split)
        for (unsigned i = 0; i < fresh; ++i)
            labels[i] = current[i] >= sorted[split];
    data[0x446] = split ? 2 : 1;
done:
    if (saved != GUARD)
        __stack_chk_fail();
}
