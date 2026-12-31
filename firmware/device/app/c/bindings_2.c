/* Fixed-address accessors and call adapters recovered from straight-line code.
 * Argument types describe observed register values, not original SDK prototypes. */
#include <stdint.h>

/* Native entry 0x42012c98 | 8 bytes
 * SHA-256 c4e3c2fbc26bce4149395448fb7ec1a04b77f10801fdf47c5b9cf09efba696d0 */
uint32_t get_42012c98(void)
{
    return 0xca8u;
}

/* Native entry 0x420131b0 | 16 bytes
 * SHA-256 8cb7f5f56c0c13b42641071919de2f3209ed1470fce5b295fc60ef5fac596a3d */
extern uint32_t memory_3fcd3bcc_32_r[];
uint32_t get_420131b0(void)
{
    uint32_t value0 = memory_3fcd3bcc_32_r[0];
    return (value0 ? (value0 + 0x10u) : value0);
}

