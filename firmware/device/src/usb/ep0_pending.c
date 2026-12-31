/* Device endpoint zero interrupt and transfer state. */
#include <stdint.h>
#include <stddef.h>

struct ep0_transfer_words {
    uint32_t reserved[26];
    uint32_t first;
    uint32_t second;
};

_Static_assert(offsetof(struct ep0_transfer_words, first) == 104, "EP0 state offset");
extern struct ep0_transfer_words ep0_transfer_state;

/* 0x403806f8. The interrupt register is write-one-to-clear. Write the
 * mask directly, then clear both state words in their original order. */
uint8_t ep0_acknowledge_out(void)
{
    volatile uint32_t *pending = (volatile uint32_t *)0x60080b08;
    const uint32_t mask = 0x2010;
    if (!(*pending & mask))
        return 0;

    *pending = mask;
    ep0_transfer_state.first = 0;
    ep0_transfer_state.second = 0;
    return 1;
}
