/* Fixed-address accessors and call adapters recovered from straight-line code.
 * Argument types describe observed register values, not original SDK prototypes. */
#include <stdint.h>

/* Native entry 0x40385c10 | 39 bytes
 * SHA-256 18f3959b2048741762624fa9746a3fce5c3e1f61fba2eca081327d92caccc93d */
void set_40385c10(uint32_t arg0)
{
    uint32_t value0 = ((uint32_t *)arg0)[0];
    uint32_t value1 = ((volatile uint32_t *)value0)[8];
    ((volatile uint32_t *)value0)[8] = (value1 | 0x40000u);
    uint32_t value3 = ((volatile uint32_t *)value0)[8];
    ((volatile uint32_t *)value0)[8] = (value3 & 0xfffbffffu);
}

/* Native entry 0x40385c38 | 39 bytes
 * SHA-256 83c8bc087e7658b0575614d0ced382921ed98127e2b69a8f6c93e0661c18ef90 */
void set_40385c38(uint32_t arg0)
{
    uint32_t value0 = ((uint32_t *)arg0)[0];
    uint32_t value1 = ((volatile uint32_t *)value0)[8];
    ((volatile uint32_t *)value0)[8] = (value1 | 0x20000u);
    uint32_t value3 = ((volatile uint32_t *)value0)[8];
    ((volatile uint32_t *)value0)[8] = (value3 & 0xfffdffffu);
}

/* Native entry 0x403862a0 | 78 bytes
 * SHA-256 ebcf6a6ef9249753739649bc0a7d2308fc7dde19c459b971432a0d03eca0a75b */
extern volatile uint32_t memory_60009040_32_v[];
extern volatile uint32_t memory_600080d8_32_v[];
extern volatile uint32_t memory_60008060_32_v[];
void set_403862a0(void)
{
    uint32_t value0 = memory_60009040_32_v[0];
    memory_60009040_32_v[0] = (value0 & 0xfffffdffu);
    uint32_t value2 = memory_600080d8_32_v[0];
    memory_600080d8_32_v[0] = (value2 & 0xffff7fffu);
    uint32_t value4 = memory_60008060_32_v[0];
    memory_60008060_32_v[0] = (value4 | 0x80u);
    uint32_t value6 = memory_60008060_32_v[0];
    memory_60008060_32_v[0] = (value6 & 0xfffeffffu);
}

/* Native entry 0x42005f90 | 42 bytes
 * SHA-256 5c4cb998ee640c9d2df22a7af22435cf8aff36f8960e7576b183196c6e893cf5 */
extern volatile uint32_t memory_60008800_32_v[];
void set_42005f90(void)
{
    uint32_t value0 = memory_60008800_32_v[65];
    memory_60008800_32_v[65] = (value0 | 0x40000000u);
    uint32_t value2 = memory_60008800_32_v[15];
    memory_60008800_32_v[15] = (value2 & 0x9fffffffu);
}

/* Native entry 0x42036378 | 19 bytes
 * SHA-256 6ead3e21596eba8596ac405a0d08bcc3dbd8f48f61b71b45d3e85d6908a719c1 */
extern uint16_t memory_3fcb4d60_16_r[];
uint32_t set_42036378(uint32_t arg0)
{
    uint32_t value0 = memory_3fcb4d60_16_r[0];
    ((uint16_t *)arg0)[0] = value0;
    return 0x3fcb4d64u;
}

