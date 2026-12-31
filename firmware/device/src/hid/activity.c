/* Internal RAM queries used by the health response. The input records
 * use two sets of masks and separate weight tables for axes and buttons. */
#include "hid_runtime.h"
extern bool leaf_4039a500_any_group_1(const uint32_t *);
extern bool leaf_4039a520_any_group_5(const uint32_t *);

/* 0x403788b0. Test the override selector before sampling its value. */
unsigned mouse_has_activity(void)
{
    const volatile uint8_t *mode = (const volatile uint8_t *)0x3fccf500;
    if (*mode & 1) return (*mode >> 3) & 1;
    const uint32_t *groups = (const uint32_t *)0x3fcb7670;
    return leaf_4039a500_any_group_1(groups) || leaf_4039a520_any_group_5(groups);
}

/* 0x40399c7c. The override tables precede the weight arrays in each
 * HidInputState. They occupy bytes 202..303 of the shared record. */
unsigned hid_has_overrides(const HidInputState *state)
{
    const uint8_t *p = (const uint8_t *)state;
    const uint16_t *buttons = (const uint16_t *)(p + 202);
    if (buttons[0] || buttons[1]) return 1;
    const uint32_t *keys = (const uint32_t *)(p + 208);
    uint32_t mask = 0;
    for (unsigned i = 0; i < 8; ++i) mask |= keys[i] | keys[i+8];
    if (mask) return 1;
    const uint16_t *consumer = (const uint16_t *)(p + 272);
    for (unsigned i = 0; i < 8; ++i)
        if (consumer[i] || consumer[i+8]) return 1;
    return 0;
}

/* 0x40399cc8. Each pair of signed 16-bit weights defaults to 100 percent.
 * Read aligned pairs and reduce each group before advancing to the next. */
unsigned hid_has_filters(const HidInputState *state)
{
    const uint32_t *axes = (const uint32_t *)state->axis_weights;
    const uint32_t *buttons = (const uint32_t *)state->button_weights;
    uint32_t mask = 0;
    for (unsigned i = 0; i < 8; ++i) mask |= axes[i] ^ 0x00640064;
    if (mask) return 1;
    for (unsigned i = 0; i < 32; ++i) mask |= buttons[i] ^ 0x00640064;
    if (mask) return 1;
    mask = state->keyboard_flags;
    for (unsigned i = 0; i < 8; ++i)
        mask |= state->keyboard_mask_a[i] | state->keyboard_mask_b[i];
    if (mask) return 1;
    mask = state->consumer_flags;
    for (unsigned i = 0; i < 8; ++i)
        mask |= state->consumer_mask_a[i] | state->consumer_mask_b[i];
    return mask != 0;
}
