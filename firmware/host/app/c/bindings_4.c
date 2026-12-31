/* Fixed-address accessors and call adapters recovered from straight-line code.
 * Argument types describe observed register values, not original SDK prototypes. */
#include <stdint.h>

/* Native entry 0x40386964 | 32 bytes
 * SHA-256 ae74db159d7e36ee08d629ba5c2aeb73ed86b53048234d81912df8a8cdcfc73a */
extern volatile uint32_t memory_60008074_32_v[];
void invoke_40386964(void)
{
    uint32_t value0 = memory_60008074_32_v[0];
    memory_60008074_32_v[0] = (value0 | 0x400u);
    ((void (*)(uint32_t, uint32_t))0x40000600u)(5u, 0x400u);
}

/* Native entry 0x40386984 | 32 bytes
 * SHA-256 432147aaa8d1430ba9bbc567f924f706d0a28181faf540c6a614153e74c9752f */
extern volatile uint32_t memory_60008074_32_v[];
void invoke_40386984(void)
{
    uint32_t value0 = memory_60008074_32_v[0];
    memory_60008074_32_v[0] = (value0 & 0xfffffbffu);
    ((void (*)(uint32_t, uint32_t))0x40000600u)(5u, 0xfffffbffu);
}

/* Native entry 0x4202fed8 | 22 bytes
 * SHA-256 9960c8dc82443a12e8c96787e9e4937d85338aba484b4fdeca0816ca847efcd0 */
extern uint32_t memory_3fcbcab0_32_r[];
void invoke_4202fed8(void)
{
    uint32_t value0 = memory_3fcbcab0_32_r[0];
    ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t))0x40387a54u)(value0, 0u, 0u, 0u);
}

