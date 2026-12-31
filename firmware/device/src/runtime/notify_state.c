#include <stdint.h>

extern int sub_4039da5c(uint32_t *, uint16_t *, unsigned, uint32_t);
typedef void (*Notify)(unsigned, unsigned, unsigned);

/* 0x4039c914. Report the saved pin and signal only for a newly observed level. */
void notify_level_change(uint32_t *context, uint16_t *item, unsigned input, unsigned value)
{
    uint8_t *previous = (uint8_t *)item + 30 + input;
    if (*previous == value)
        return;
    *previous = value;
    const uint16_t *route = item + (input ? 10 : 12);
    unsigned low = route[0], high = route[1];
    if (!sub_4039da5c(context, item, input, low | (high << 16))) {
        Notify notify = (Notify)context[0x7e8 / 4];
        notify(low & 255, high, value);
    }
}
