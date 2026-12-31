/* Fixed-address accessors and call adapters recovered from straight-line code.
 * Argument types describe observed register values, not original SDK prototypes. */
#include <stdint.h>

/* Native entry 0x42002db4 | 18 bytes
 * SHA-256 2c5f388437824b4b02b35ac051f5f2e34a1b7b8e59277c37220be0238b7f55ab */
extern uint32_t memory_3fcb30f0_32_r[];
void invoke_42002db4(void)
{
    uint32_t value0 = memory_3fcb30f0_32_r[0];
    ((void (*)(uint32_t, uint32_t))0x40387facu)(value0, -1);
}

/* Native entry 0x42002dc8 | 16 bytes
 * SHA-256 1f88f8c8b308125c3598492130ab0e8f7e95e733467c7ef303e04b6eed1f5b57 */
extern uint32_t memory_3fcb30f0_32_r[];
void invoke_42002dc8(void)
{
    uint32_t value0 = memory_3fcb30f0_32_r[0];
    ((void (*)(uint32_t))0x40387bb4u)(value0);
}

/* Native entry 0x42003fa0 | 17 bytes
 * SHA-256 16236b26e691b4d51ccba9b498eb956f79f560fe45fa1529e197467f0ed0abe8 */
void invoke_42003fa0(void)
{
    ((void (*)(uint32_t, uint32_t))0x40000630u)(0x40375bf0u, 0x40375be0u);
}

/* Native entry 0x4201c11c | 26 bytes
 * SHA-256 7080817ddf45047ba4486985f1a188e0e2518e19460c1e3297aff6967127a460 */
void set_4201c11c(uint32_t arg0, uint32_t arg1, uint32_t arg2)
{
    ((void (*)(uint32_t, uint32_t, uint32_t))0x400011e8u)(arg0, 0u, 0x21cu);
    ((uint32_t *)arg0)[0] = arg1;
    ((uint32_t *)arg0)[1] = arg2;
    ((uint32_t *)arg0)[2] = 0u;
}

/* Native entry 0x4201ead0 | 14 bytes
 * SHA-256 e982c0a482407f9bd352ab9dab42d5c38167fd49d73e5f56c66f6df04fc76c3a */
void invoke_4201ead0(void)
{
    ((void (*)(uint32_t))0x40376dc0u)(0x3fcd5d54u);
}

/* Native entry 0x4201eae0 | 14 bytes
 * SHA-256 210fa8fe3bed0abeddd4e4a7e1256c75ce646cc379a35b3aa5b180d76e301aaf */
void invoke_4201eae0(void)
{
    ((void (*)(uint32_t))0x40376de0u)(0x3fcd5d54u);
}

/* Native entry 0x42020380 | 18 bytes
 * SHA-256 554ee56ce070f383cf88988dff75592780ab0faeda0e6d9e693ed36e114e7ba3 */
extern uint32_t memory_3fceffe4_32_r[];
void set_42020380(void)
{
    uint32_t value0 = memory_3fceffe4_32_r[0];
    uint32_t result = ((uint32_t (*)(void))0x4038182cu)();
    ((uint32_t *)value0)[0] = result;
}

/* Native entry 0x42023270 | 20 bytes
 * SHA-256 edb1322cac17bd2f3bc9415f29397f1da6b3b62fc39d6c03510dd678f7d0bd17 */
uint32_t invoke_42023270(uint32_t arg0)
{
    ((void (*)(uint32_t, uint32_t, uint32_t))0x400011e8u)(arg0, 0u, 0x64u);
    return 0u;
}

/* Native entry 0x42023be4 | 22 bytes
 * SHA-256 cef88ce7048b3985e0629cf199af444616dc64820c7fcd4ffef624eab9005dd3 */
uint32_t invoke_42023be4(uint32_t arg0, uint32_t arg1)
{
    uint32_t result = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))0x40376260u)(arg0, arg1, (4u + 0x800u));
    return result;
}

/* Native entry 0x420268f8 | 18 bytes
 * SHA-256 514612c80849013bcfa8bac3ddc437b75ae5f9b6a51f50e0f5bc8e53c277f98c */
void invoke_420268f8(uint32_t arg0, uint32_t arg1)
{
    ((void (*)(uint32_t, uint32_t, uint32_t))0x400011f4u)(arg1, 0x3c0469b0u, 0x40u);
}

/* Native entry 0x420283d8 | 17 bytes
 * SHA-256 995f39072d81e4411634a59943877c98225079316920e550505e50469d41bd23 */
uint32_t invoke_420283d8(uint32_t arg0)
{
    uint32_t result = ((uint32_t (*)(uint32_t, uint32_t))0x40387a18u)(1u, arg0);
    return result;
}

/* Native entry 0x4202ca38 | 16 bytes
 * SHA-256 21b1bb09d7cf6766ea385a352eead20c2107e406916c04f532a3b5d928ae998a */
extern uint32_t memory_3fcb3174_32_r[];
void set_4202ca38(void)
{
    uint32_t result = ((uint32_t (*)(void))0x4037652cu)();
    memory_3fcb3174_32_r[0] = result;
}

