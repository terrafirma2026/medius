/* Device state queries. The first four group words and the second four
 * have different priority when a report is pending. */
#include <stdbool.h>
#include <stdint.h>

extern bool leaf_4039a500_any_group_1(const uint32_t *state);
extern bool leaf_4039a520_any_group_5(const uint32_t *state);

/* 0x403788e4. A pending word suppresses only the lower group. */
bool device_group_active(void)
{
    const uint32_t *groups = (const uint32_t *)0x3fcb7670;
    unsigned active = 1;
    if (!leaf_4039a520_any_group_5(groups)) {
        active = 0;
        if (!*(volatile uint32_t *)0x3fccbafc)
            active = leaf_4039a500_any_group_1(groups);
    }
    return active & 1;
}
