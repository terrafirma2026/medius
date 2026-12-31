/* Fixed-address accessors and call adapters recovered from straight-line code.
 * Argument types describe observed register values, not original SDK prototypes. */
#include <stdint.h>

/* Native entry 0x403942f8 | 28 bytes
 * SHA-256 d8433c21a12d171728a0b2fc0a62f9b50579a5e596d0e0357c85e338c3ba2b56 */
void set_403942f8(uint32_t arg0)
{
    uint32_t value0 = ((volatile uint32_t *)0x60023000u)[0];
    ((uint32_t *)arg0)[0] = 0x60023000u;
    ((volatile uint32_t *)0x60023000u)[0] = (value0 | (-1 << 0x1fu));
}

