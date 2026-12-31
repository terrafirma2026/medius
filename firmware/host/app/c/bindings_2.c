/* Fixed-address accessors and call adapters recovered from straight-line code.
 * Argument types describe observed register values, not original SDK prototypes. */
#include <stdint.h>

/* Native entry 0x40385950 | 26 bytes
 * SHA-256 24d51249390a1ef6da8968ee240883b8df5e1d97e61a86223f7015d31155a917 */
void set_40385950(uint32_t arg0)
{
    uint32_t value0 = ((volatile uint32_t *)0x60023000u)[0];
    ((uint32_t *)arg0)[0] = 0x60023000u;
    ((volatile uint32_t *)0x60023000u)[0] = (value0 | 0x80000000u);
}

