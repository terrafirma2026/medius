/* Medius K4 v3.6.2 host, native entry 0x42011160.
 * Diagnostic strings identify a capture routine with entry count and
 * available-memory reporting. Register names and native control flow are
 * kept because the decompiler could not structure this graph.
 * The stock build uses fixed-layout register C. This C model
 * is separately compilable for inspection and tests with a mapped context.
 */
#include "capture_42011160.h"

static uint32_t leading_zeroes(uint32_t value) {
    uint32_t count = 0;
    if (value == 0) return 32;
    while ((value & 0x80000000u) == 0) {
        value <<= 1;
        count++;
    }
    return count;
}

static uint32_t arithmetic_right(uint32_t value, unsigned shift) {
    if (shift == 0) return value;
    uint32_t fill = 0u - (value >> 31);
    return (value >> shift) | (fill << (32u - shift));
}

static bool invoke8(MediusCaptureFrame *m, uint32_t target, uint32_t next) {
    m->a[8] = 0x80000000u | (next & 0x3fffffffu);
    return m->call8(m->ctx, target, m->a);
}

/* Native function-byte SHA-256 f96ce81a9e02ea465de4244c19ee109fcaf51943c24c79626323cec55620ae7c */
#define a1 (m->a[1])
#define a2 (m->a[2])
#define a3 (m->a[3])
#define a4 (m->a[4])
#define a5 (m->a[5])
#define a6 (m->a[6])
#define a7 (m->a[7])
#define a8 (m->a[8])
#define a9 (m->a[9])
#define a10 (m->a[10])
#define a11 (m->a[11])
#define a12 (m->a[12])
#define a13 (m->a[13])
#define a14 (m->a[14])
#define a15 (m->a[15])

MediusCaptureStatus medius_capture_42011160(MediusCaptureFrame *m) {
    uint32_t sar = 0, loop_count = 0, loop_end = 0;
    /* 42011160 */ a1 -= 0x4a0u;
    /* 42011163 */ a8 = 0x3fcb3174u; /* IROM word at 0x42000080 */
    /* 42011166 */ a10 = 1148u;
    /* 42011169 */ m->fence(m->ctx);
    /* 4201116c */ a8 = (uint32_t)m->read(m->ctx, a8 + 0u, 4u);
    /* 4201116e */ a10 = a10 + a1;
    /* 42011170 */ m->fence(m->ctx);
    /* 42011173 */ m->write(m->ctx, a10 + 0u, 4u, (uint32_t)a8);
    /* 42011175 */ a10 = 0x3fcc372cu; /* IROM word at 0x42000c88 */
    /* 42011178 */ a8 = 0u;
    /* 4201117a */ m->write(m->ctx, a10 + 0u, 1u, (uint8_t)a8);
    /* 4201117d */ a8 = 1196u;
    /* 42011180 */ a8 = a8 + a1;
    /* 42011182 */ a8 = (uint32_t)m->read(m->ctx, a8 + 0u, 4u);
    /* 42011184 */ a10 = 176u;
    /* 42011187 */ a10 = a10 + a1;
    /* 42011189 */ m->write(m->ctx, a1 + 88u, 4u, (uint32_t)a8);
    /* 4201118c */ a8 = 1028u;
    /* 4201118f */ a8 = a8 + a10;
    /* 42011191 */ a10 = 176u;
    /* 42011194 */ a12 = (uint32_t)m->read(m->ctx, a8 + 0u, 4u);
    /* 42011196 */ a10 = a10 + a1;
    /* 42011198 */ a8 = 1032u;
    /* 4201119b */ a8 = a8 + a10;
    /* 4201119d */ a10 = 176u;
    /* 420111a0 */ a9 = a7;
    /* 420111a2 */ a10 = a10 + a1;
    /* 420111a4 */ a7 = (uint32_t)m->read(m->ctx, a8 + 0u, 4u);
    /* 420111a6 */ a8 = 1036u;
    /* 420111a9 */ a8 = a8 + a10;
    /* 420111ab */ a8 = (uint32_t)m->read(m->ctx, a8 + 0u, 4u);
    /* 420111ad */ a10 = 176u;
    /* 420111b0 */ a10 = a10 + a1;
    /* 420111b2 */ m->write(m->ctx, a1 + 128u, 4u, (uint32_t)a8);
    /* 420111b5 */ a8 = 1008u;
    /* 420111b8 */ a8 = a8 + a10;
    /* 420111ba */ a10 = 176u;
    /* 420111bd */ a11 = a6;
    /* 420111bf */ a10 = a10 + a1;
    /* 420111c1 */ a6 = (uint16_t)m->read(m->ctx, a8 + 0u, 2u);
    /* 420111c4 */ a13 = 176u;
    /* 420111c7 */ a8 = 1012u;
    /* 420111ca */ a8 = a8 + a10;
    /* 420111cc */ a13 = a13 + a1;
    /* 420111ce */ a10 = 1016u;
    /* 420111d1 */ a10 = a10 + a13;
    /* 420111d3 */ a10 = (uint16_t)m->read(m->ctx, a10 + 0u, 2u);
    /* 420111d6 */ m->write(m->ctx, a1 + 92u, 4u, (uint32_t)a12);
    /* 420111d9 */ m->write(m->ctx, a1 + 28u, 4u, (uint32_t)a10);
    /* 420111db */ a10 = 1200u;
    /* 420111de */ a10 = a1 + a10;
    /* 420111e0 */ a13 = (uint16_t)m->read(m->ctx, a10 + 0u, 2u);
    /* 420111e3 */ a10 = (a3 >> 0u) & 0xffu;
    /* 420111e6 */ m->write(m->ctx, a1 + 56u, 4u, (uint32_t)a10);
    /* 420111e8 */ a10 = (a5 >> 0u) & 0xffffu;
    /* 420111eb */ m->write(m->ctx, a1 + 120u, 4u, (uint32_t)a13);
    /* 420111ee */ m->write(m->ctx, a1 + 84u, 4u, (uint32_t)a4);
    /* 420111f1 */ m->write(m->ctx, a1 + 20u, 4u, (uint32_t)a11);
    /* 420111f3 */ m->write(m->ctx, a1 + 104u, 4u, (uint32_t)a10);
    /* 420111f6 */ a8 = (uint8_t)m->read(m->ctx, a8 + 0u, 1u);
    /* 420111f9 */ a5 = (a9 >> 0u) & 0xffffu;
    /* 420111fc */ if (a2 != 0) goto pc_42011201;
    /* 420111fe */ goto pc_42013ee8;

pc_42011201:
    /* 42011201 */ a9 = (uint32_t)m->read(m->ctx, a2 + 84u, 4u);
    /* 42011204 */ if (a9 != 0) goto pc_42011209;
    /* 42011206 */ goto pc_42013ee8;

pc_42011209:
    /* 42011209 */ a9 = 8u;
    /* 4201120b */ a9 = a9 < a10;
    /* 4201120e */ a9 = a9 + 0xffffffffu;
    /* 42011210 */ a9 = 0u - a9;
    /* 42011213 */ a4 = (a9 >> 0u) & 0xffu;
    /* 42011216 */ if (a4 == 0) goto pc_4201121b;
    /* 42011218 */ goto pc_42013ee8;

pc_4201121b:
    /* 4201121b */ a9 = (uint16_t)m->read(m->ctx, a12 + 0u, 2u);
    /* 4201121e */ if (a13 >= a9) goto pc_42011224;
    /* 42011221 */ goto pc_42013ee8;

pc_42011224:
    /* 42011224 */ a12 = 4u;
    /* 42011226 */ a11 = 16u;
    /* 42011228 */ a10 = 80u;
    /* 4201122a */ m->write(m->ctx, a1 + 24u, 4u, (uint32_t)a8);
    /* 4201122c */ a8 = 0x40376260u; /* IROM word at 0x4200017c */
    /* 4201122f */ if (!invoke8(m, a8, 0x42011232u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011232 */ a3 = a10;
    /* 42011234 */ a11 = 256u;
    /* 42011237 */ a12 = 4u;
    /* 42011239 */ a10 = 2u;
    /* 4201123b */ m->write(m->ctx, a1 + 52u, 4u, (uint32_t)a3);
    /* 4201123e */ a8 = 0x40376260u; /* IROM word at 0x4200017c */
    /* 42011241 */ if (!invoke8(m, a8, 0x42011244u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011244 */ a8 = a10;
    /* 42011246 */ m->write(m->ctx, a1 + 140u, 4u, (uint32_t)a10);
    /* 42011249 */ a9 = 1u;
    /* 4201124b */ a10 = 1u;
    /* 4201124d */ if (a3 != 0) a10 = a4;
    /* 42011250 */ if (a8 != 0) a9 = a4;
    /* 42011253 */ a9 = a10 | a9;
    /* 42011256 */ m->write(m->ctx, a1 + 164u, 4u, (uint32_t)a9);
    /* 42011259 */ a11 = a3;
    /* 4201125b */ a3 = a8;
    /* 4201125d */ a8 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 4201125f */ if (a9 == 0) goto pc_42011275;
    /* 42011261 */ a10 = a11;
    /* 42011263 */ a8 = 0x403871e0u; /* IROM word at 0x42000180 */
    /* 42011266 */ if (!invoke8(m, a8, 0x42011269u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011269 */ a10 = a3;
    /* 4201126b */ a8 = 0x403871e0u; /* IROM word at 0x42000180 */
    /* 4201126e */ if (!invoke8(m, a8, 0x42011271u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011271 */ goto pc_42013ee8;

pc_42011275:
    /* 42011275 */ a9 = (uint8_t)m->read(m->ctx, a2 + 2u, 1u);
    /* 42011278 */ a3 = 0x3c046d38u; /* IROM word at 0x42000c8c */
    /* 4201127b */ a4 = (uint32_t)m->read(m->ctx, a1 + 164u, 4u);
    /* 4201127e */ m->write(m->ctx, a1 + 24u, 4u, (uint32_t)a9);
    /* 42011280 */ m->write(m->ctx, a1 + 32u, 4u, (uint32_t)a6);
    /* 42011282 */ m->write(m->ctx, a1 + 36u, 4u, (uint32_t)a7);

pc_42011284:
    /* 42011284 */ m->write(m->ctx, a1 + 44u, 4u, (uint32_t)a8);
    /* 42011286 */ a8 = (uint32_t)m->read(m->ctx, a1 + 52u, 4u);
    /* 42011288 */ a7 = a4 << 4u;
    /* 4201128b */ a7 = a8 + a7;
    /* 4201128d */ a14 = a4;
    /* 4201128f */ a12 = 16u;
    /* 42011291 */ a11 = 0u;
    /* 42011293 */ a10 = a7;
    /* 42011295 */ a6 = (uint16_t)m->read(m->ctx, a3 + 0u, 2u);
    /* 42011298 */ m->write(m->ctx, a1 + 40u, 4u, (uint32_t)a14);
    /* 4201129a */ a8 = 0x400011e8u; /* IROM word at 0x420004dc */
    /* 4201129d */ if (!invoke8(m, a8, 0x420112a0u)) return MEDIUS_CAPTURE_STOPPED;
    /* 420112a0 */ a8 = 176u;
    /* 420112a3 */ a8 = a8 + a1;
    /* 420112a5 */ a11 = 844u;
    /* 420112a8 */ a11 = a11 + a8;
    /* 420112aa */ a8 = 0x01000680u; /* IROM word at 0x42000a64 */
    /* 420112ad */ a9 = 176u;
    /* 420112b0 */ m->write(m->ctx, a1 + 1020u, 4u, (uint32_t)a8);
    /* 420112b3 */ a9 = a9 + a1;
    /* 420112b5 */ a8 = 848u;
    /* 420112b8 */ a8 = a8 + a9;
    /* 420112ba */ a9 = 0u;
    /* 420112bc */ m->write(m->ctx, a8 + 0u, 2u, (uint16_t)a9);
    /* 420112bf */ a9 = 176u;
    /* 420112c2 */ a9 = a9 + a1;
    /* 420112c4 */ a8 = 850u;
    /* 420112c7 */ a8 = a8 + a9;
    /* 420112ca */ m->write(m->ctx, a8 + 0u, 2u, (uint16_t)a6);
    /* 420112cd */ a12 = 8u;
    /* 420112d0 */ a10 = a7;
    /* 420112d2 */ a8 = 0x400011f4u; /* IROM word at 0x420000a8 */
    /* 420112d5 */ if (!invoke8(m, a8, 0x420112d8u)) return MEDIUS_CAPTURE_STOPPED;
    /* 420112d8 */ a15 = 0x3c046d40u; /* IROM word at 0x42000d18 */
    /* 420112db */ a4 = a4 + 1u;
    /* 420112dd */ a3 = a3 + 2u;
    /* 420112df */ a14 = (uint32_t)m->read(m->ctx, a1 + 40u, 4u);
    /* 420112e1 */ a8 = (uint32_t)m->read(m->ctx, a1 + 44u, 4u);
    /* 420112e3 */ a4 = (a4 >> 0u) & 0xffu;
    /* 420112e6 */ if (a15 != a3) goto pc_42011284;
    /* 420112e9 */ a10 = (uint32_t)m->read(m->ctx, a1 + 84u, 4u);
    /* 420112ec */ a6 = (uint32_t)m->read(m->ctx, a1 + 32u, 4u);
    /* 420112ee */ a9 = (uint8_t)m->read(m->ctx, a10 + 3u, 1u);
    /* 420112f1 */ a10 = (uint8_t)m->read(m->ctx, a10 + 2u, 1u);
    /* 420112f4 */ a9 = a9 << 8u;
    /* 420112f7 */ a9 = a9 | a10;
    /* 420112fa */ a10 = (uint32_t)m->read(m->ctx, a1 + 104u, 4u);
    /* 420112fd */ a7 = (uint32_t)m->read(m->ctx, a1 + 36u, 4u);
    /* 420112ff */ a9 = a9 < a10 ? a9 : a10;
    /* 42011302 */ m->write(m->ctx, a1 + 32u, 4u, (uint32_t)a9);
    /* 42011304 */ if (a8 == 0) goto pc_42011345;
    /* 42011306 */ a8 = (uint32_t)m->read(m->ctx, a1 + 52u, 4u);
    /* 42011308 */ a3 = (a4 >> 0u) & 0xffffu;
    /* 4201130b */ a3 = a3 << 4u;
    /* 4201130e */ a3 = a8 + a3;
    /* 42011310 */ a14 = a14 + 2u;
    /* 42011312 */ a12 = 16u;
    /* 42011314 */ a11 = 0u;
    /* 42011316 */ a10 = a3;
    /* 42011318 */ a4 = (a14 >> 0u) & 0xffu;
    /* 4201131b */ a8 = 0x400011e8u; /* IROM word at 0x420004dc */
    /* 4201131e */ if (!invoke8(m, a8, 0x42011321u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011321 */ a8 = 176u;
    /* 42011324 */ a8 = a8 + a1;
    /* 42011326 */ a11 = 844u;
    /* 42011329 */ a11 = a11 + a8;
    /* 4201132b */ a8 = 0x02000680u; /* IROM word at 0x42000c90 */
    /* 4201132e */ a9 = a1 + 1024u;
    /* 42011331 */ m->write(m->ctx, a1 + 1020u, 4u, (uint32_t)a8);
    /* 42011334 */ a8 = 0x00090000u; /* IROM word at 0x42000c94 */
    /* 42011337 */ a12 = 8u;
    /* 4201133a */ a10 = a3;
    /* 4201133d */ m->write(m->ctx, a9 + 0u, 4u, (uint32_t)a8);
    /* 4201133f */ a8 = 0x400011f4u; /* IROM word at 0x420000a8 */
    /* 42011342 */ if (!invoke8(m, a8, 0x42011345u)) return MEDIUS_CAPTURE_STOPPED;

pc_42011345:
    /* 42011345 */ a9 = (uint32_t)m->read(m->ctx, a1 + 32u, 4u);
    /* 42011347 */ a8 = 9u;
    /* 42011349 */ if (a8 >= a9) goto pc_4201139c;
    /* 4201134c */ a8 = (uint32_t)m->read(m->ctx, a1 + 52u, 4u);
    /* 4201134e */ a3 = (a4 >> 0u) & 0xffffu;
    /* 42011351 */ a3 = a3 << 4u;
    /* 42011354 */ a3 = a8 + a3;
    /* 42011356 */ a12 = 16u;
    /* 42011358 */ a11 = 0u;
    /* 4201135b */ a10 = a3;
    /* 4201135e */ a8 = 0x400011e8u; /* IROM word at 0x420004dc */
    /* 42011361 */ if (!invoke8(m, a8, 0x42011364u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011364 */ a8 = 844u;
    /* 42011367 */ a9 = 176u;
    /* 4201136a */ a9 = a9 + a8;
    /* 4201136c */ a13 = 176u;
    /* 4201136f */ a8 = 0x02000680u; /* IROM word at 0x42000c90 */
    /* 42011372 */ a13 = a13 + a1;
    /* 42011374 */ a11 = a9 + a1;
    /* 42011376 */ a9 = 848u;
    /* 42011379 */ m->write(m->ctx, a1 + 1020u, 4u, (uint32_t)a8);
    /* 4201137c */ a9 = a9 + a13;
    /* 4201137e */ a8 = 0u;
    /* 42011380 */ m->write(m->ctx, a9 + 0u, 2u, (uint16_t)a8);
    /* 42011383 */ a9 = (uint32_t)m->read(m->ctx, a1 + 32u, 4u);
    /* 42011385 */ a8 = 850u;
    /* 42011388 */ a8 = a8 + a13;
    /* 4201138a */ a4 = a4 + 1u;
    /* 4201138c */ a12 = 8u;
    /* 4201138e */ a10 = a3;
    /* 42011390 */ m->write(m->ctx, a8 + 0u, 2u, (uint16_t)a9);
    /* 42011393 */ a4 = (a4 >> 0u) & 0xffu;
    /* 42011396 */ a8 = 0x400011f4u; /* IROM word at 0x420000a8 */
    /* 42011399 */ if (!invoke8(m, a8, 0x4201139cu)) return MEDIUS_CAPTURE_STOPPED;

pc_4201139c:
    /* 4201139c */ a9 = (uint32_t)m->read(m->ctx, a1 + 52u, 4u);
    /* 4201139e */ a8 = a4 << 4u;
    /* 420113a1 */ a8 = a9 + a8;
    /* 420113a3 */ a12 = 16u;
    /* 420113a5 */ a11 = 0u;
    /* 420113a7 */ a10 = a8;
    /* 420113a9 */ m->write(m->ctx, a1 + 36u, 4u, (uint32_t)a8);
    /* 420113ab */ a8 = 0x400011e8u; /* IROM word at 0x420004dc */
    /* 420113ae */ if (!invoke8(m, a8, 0x420113b1u)) return MEDIUS_CAPTURE_STOPPED;
    /* 420113b1 */ a8 = 844u;
    /* 420113b4 */ a10 = 176u;
    /* 420113b7 */ a10 = a10 + a8;
    /* 420113b9 */ a8 = 0x02000680u; /* IROM word at 0x42000c90 */
    /* 420113bc */ a9 = 0x00ff0000u; /* IROM word at 0x42000a74 */
    /* 420113bf */ a3 = a10 + a1;
    /* 420113c1 */ m->write(m->ctx, a1 + 1020u, 4u, (uint32_t)a8);
    /* 420113c4 */ a10 = (uint32_t)m->read(m->ctx, a1 + 36u, 4u);
    /* 420113c6 */ a8 = a1 + 1024u;
    /* 420113c9 */ m->write(m->ctx, a8 + 0u, 4u, (uint32_t)a9);
    /* 420113cb */ a12 = 8u;
    /* 420113cd */ a11 = a3;
    /* 420113d0 */ a8 = 0x400011f4u; /* IROM word at 0x420000a8 */
    /* 420113d3 */ if (!invoke8(m, a8, 0x420113d6u)) return MEDIUS_CAPTURE_STOPPED;
    /* 420113d6 */ a8 = a4 + 1u;
    /* 420113d8 */ a9 = (uint32_t)m->read(m->ctx, a1 + 52u, 4u);
    /* 420113da */ a8 = (a8 >> 0u) & 0xffu;
    /* 420113dd */ a8 = a8 << 4u;
    /* 420113e0 */ a8 = a9 + a8;
    /* 420113e2 */ a12 = 16u;
    /* 420113e4 */ a11 = 0u;
    /* 420113e6 */ a10 = a8;
    /* 420113e8 */ m->write(m->ctx, a1 + 36u, 4u, (uint32_t)a8);
    /* 420113ea */ a8 = 0x400011e8u; /* IROM word at 0x420004dc */
    /* 420113ed */ if (!invoke8(m, a8, 0x420113f0u)) return MEDIUS_CAPTURE_STOPPED;
    /* 420113f0 */ a13 = 0x03000680u; /* IROM word at 0x42000c98 */
    /* 420113f3 */ a8 = 0x00020000u; /* IROM word at 0x42000c9c */
    /* 420113f6 */ m->write(m->ctx, a1 + 1020u, 4u, (uint32_t)a13);
    /* 420113f9 */ a9 = a1 + 1024u;
    /* 420113fc */ a10 = (uint32_t)m->read(m->ctx, a1 + 36u, 4u);
    /* 420113fe */ m->write(m->ctx, a9 + 0u, 4u, (uint32_t)a8);
    /* 42011400 */ a12 = 8u;
    /* 42011402 */ a11 = a3;
    /* 42011404 */ a8 = 0x400011f4u; /* IROM word at 0x420000a8 */
    /* 42011407 */ if (!invoke8(m, a8, 0x4201140au)) return MEDIUS_CAPTURE_STOPPED;
    /* 4201140a */ a8 = a4 + 2u;
    /* 4201140c */ a9 = (uint32_t)m->read(m->ctx, a1 + 52u, 4u);
    /* 4201140e */ a8 = (a8 >> 0u) & 0xffu;
    /* 42011411 */ a8 = a8 << 4u;
    /* 42011414 */ a8 = a9 + a8;
    /* 42011416 */ a4 = a4 + 3u;
    /* 42011418 */ a12 = 16u;
    /* 4201141a */ a11 = 0u;
    /* 4201141c */ a10 = a8;
    /* 4201141e */ a4 = (a4 >> 0u) & 0xffu;
    /* 42011421 */ m->write(m->ctx, a1 + 36u, 4u, (uint32_t)a8);
    /* 42011424 */ m->write(m->ctx, a1 + 48u, 4u, (uint32_t)a4);
    /* 42011426 */ a8 = 0x400011e8u; /* IROM word at 0x420004dc */
    /* 42011429 */ if (!invoke8(m, a8, 0x4201142cu)) return MEDIUS_CAPTURE_STOPPED;
    /* 4201142c */ a13 = 0x03000680u; /* IROM word at 0x42000c98 */
    /* 4201142f */ a9 = 0x00ff0000u; /* IROM word at 0x42000a74 */
    /* 42011432 */ m->write(m->ctx, a1 + 1020u, 4u, (uint32_t)a13);
    /* 42011435 */ a8 = a1 + 1024u;
    /* 42011438 */ a10 = (uint32_t)m->read(m->ctx, a1 + 36u, 4u);
    /* 4201143a */ a12 = 8u;
    /* 4201143c */ a11 = a3;
    /* 4201143f */ m->write(m->ctx, a8 + 0u, 4u, (uint32_t)a9);
    /* 42011442 */ a8 = 0x400011f4u; /* IROM word at 0x420000a8 */
    /* 42011445 */ if (!invoke8(m, a8, 0x42011448u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011448 */ if (a5 >= 5u) goto pc_4201144e;
    /* 4201144b */ goto pc_420115b1;

pc_4201144e:
    /* 4201144e */ a14 = 0u;
    /* 42011450 */ m->write(m->ctx, a1 + 36u, 4u, (uint32_t)a2);
    /* 42011452 */ a15 = a5;
    /* 42011454 */ a2 = (uint32_t)m->read(m->ctx, a1 + 20u, 4u);
    /* 42011456 */ a9 = 5u;
    /* 42011458 */ m->write(m->ctx, a1 + 20u, 4u, (uint32_t)a6);
    /* 4201145a */ a3 = a14;
    /* 4201145c */ a5 = a14;
    /* 4201145e */ a6 = a4;
    /* 42011460 */ m->write(m->ctx, a1 + 40u, 4u, (uint32_t)a7);

pc_42011462:
    /* 42011462 */ a8 = a2 + a5;
    /* 42011464 */ a10 = (uint8_t)m->read(m->ctx, a8 + 4u, 1u);
    /* 42011467 */ a8 = a5;
    /* 42011469 */ a5 = a10 + a9;
    /* 4201146b */ if (a15 >= a5) goto pc_42011471;
    /* 4201146e */ goto pc_420115a9;

pc_42011471:
    /* 42011471 */ a8 = a2 + a8;
    /* 42011473 */ a9 = (uint8_t)m->read(m->ctx, a8 + 3u, 1u);
    /* 42011476 */ a13 = (uint8_t)m->read(m->ctx, a8 + 0u, 1u);
    /* 42011479 */ if (a9 != 0) goto pc_420115a1;
    /* 4201147c */ a9 = 0xffffff12u;
    /* 4201147f */ a9 = a13 + a9;
    /* 42011481 */ a10 = 1u;
    /* 42011483 */ if (a9 == 0) a10 = a3;
    /* 42011486 */ a9 = 1u;
    /* 42011488 */ if (a13 == 0) a9 = a3;
    /* 4201148b */ if ((a9 & a10) != 0) goto pc_42011491;
    /* 4201148e */ goto pc_420115a1;

pc_42011491:
    /* 42011491 */ a9 = 79u;
    /* 42011493 */ if (a9 >= a6) goto pc_42011499;
    /* 42011496 */ goto pc_420115a1;

pc_42011499:
    /* 42011499 */ a4 = (uint8_t)m->read(m->ctx, a8 + 1u, 1u);
    /* 4201149c */ a7 = (uint8_t)m->read(m->ctx, a8 + 2u, 1u);
    /* 4201149f */ a9 = (a6 >> 0u) & 0xffffu;
    /* 420114a2 */ a8 = (uint32_t)m->read(m->ctx, a1 + 52u, 4u);
    /* 420114a4 */ a9 = a9 << 4u;
    /* 420114a7 */ a9 = a8 + a9;
    /* 420114a9 */ a8 = a6 + 1u;
    /* 420114ab */ a8 = (a8 >> 0u) & 0xffu;
    /* 420114ae */ a12 = 16u;
    /* 420114b0 */ a11 = 0u;
    /* 420114b2 */ a10 = a9;
    /* 420114b4 */ m->write(m->ctx, a1 + 64u, 4u, (uint32_t)a15);
    /* 420114b7 */ m->write(m->ctx, a1 + 60u, 4u, (uint32_t)a9);
    /* 420114b9 */ m->write(m->ctx, a1 + 48u, 4u, (uint32_t)a8);
    /* 420114bb */ m->write(m->ctx, a1 + 44u, 4u, (uint32_t)a13);
    /* 420114be */ a8 = 0x400011e8u; /* IROM word at 0x420004dc */
    /* 420114c1 */ if (!invoke8(m, a8, 0x420114c4u)) return MEDIUS_CAPTURE_STOPPED;
    /* 420114c4 */ a13 = (uint32_t)m->read(m->ctx, a1 + 44u, 4u);
    /* 420114c6 */ a9 = 176u;
    /* 420114c9 */ a10 = 768u;
    /* 420114cc */ a9 = a9 + a1;
    /* 420114ce */ a11 = 844u;
    /* 420114d1 */ a8 = a13 | a10;
    /* 420114d4 */ a11 = a11 + a9;
    /* 420114d6 */ a13 = 1664u;
    /* 420114d9 */ m->write(m->ctx, a11 + 0u, 2u, (uint16_t)a13);
    /* 420114dc */ a13 = 176u;
    /* 420114df */ a13 = a13 + a1;
    /* 420114e1 */ a9 = 846u;
    /* 420114e4 */ a9 = a9 + a13;
    /* 420114e6 */ m->write(m->ctx, a9 + 0u, 1u, (uint8_t)a8);
    /* 420114e9 */ m->write(m->ctx, a1 + 44u, 4u, (uint32_t)a8);
    /* 420114eb */ a7 = a7 << 8u;
    /* 420114ee */ a8 = 847u;
    /* 420114f1 */ a8 = a8 + a13;
    /* 420114f3 */ a7 = a4 | a7;
    /* 420114f6 */ a4 = 3u;
    /* 420114f8 */ m->write(m->ctx, a8 + 0u, 1u, (uint8_t)a4);
    /* 420114fb */ a8 = 848u;
    /* 420114fe */ a8 = a8 + a13;
    /* 42011500 */ a13 = 176u;
    /* 42011503 */ m->write(m->ctx, a8 + 0u, 2u, (uint16_t)a7);
    /* 42011506 */ a13 = a13 + a1;
    /* 42011508 */ a8 = 850u;
    /* 4201150b */ a9 = 2u;
    /* 4201150d */ a8 = a8 + a13;
    /* 4201150f */ a10 = (uint32_t)m->read(m->ctx, a1 + 60u, 4u);
    /* 42011511 */ m->write(m->ctx, a8 + 0u, 2u, (uint16_t)a9);
    /* 42011514 */ a12 = 8u;
    /* 42011516 */ a8 = 0x400011f4u; /* IROM word at 0x420000a8 */
    /* 42011519 */ if (!invoke8(m, a8, 0x4201151cu)) return MEDIUS_CAPTURE_STOPPED;
    /* 4201151c */ a8 = (uint32_t)m->read(m->ctx, a1 + 48u, 4u);
    /* 4201151e */ a9 = 80u;
    /* 42011520 */ a15 = (uint32_t)m->read(m->ctx, a1 + 64u, 4u);
    /* 42011523 */ if (a8 != a9) goto pc_4201152d;
    /* 42011526 */ a6 = a8;
    /* 42011528 */ goto pc_420115a1;

pc_4201152d:
    /* 4201152d */ a9 = (uint32_t)m->read(m->ctx, a1 + 52u, 4u);
    /* 4201152f */ a8 = a8 << 4u;
    /* 42011532 */ a8 = a9 + a8;
    /* 42011534 */ a12 = 16u;
    /* 42011536 */ a9 = a6 + 2u;
    /* 42011538 */ a11 = 0u;
    /* 4201153a */ a10 = a8;
    /* 4201153c */ m->write(m->ctx, a1 + 60u, 4u, (uint32_t)a15);
    /* 4201153e */ m->write(m->ctx, a1 + 48u, 4u, (uint32_t)a8);
    /* 42011540 */ a6 = (a9 >> 0u) & 0xffu;
    /* 42011543 */ a8 = 0x400011e8u; /* IROM word at 0x420004dc */
    /* 42011546 */ if (!invoke8(m, a8, 0x42011549u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011549 */ a8 = 176u;
    /* 4201154c */ a8 = a8 + a1;
    /* 4201154e */ a11 = 844u;
    /* 42011551 */ a11 = a11 + a8;
    /* 42011553 */ a9 = 1664u;
    /* 42011556 */ m->write(m->ctx, a11 + 0u, 2u, (uint16_t)a9);
    /* 42011559 */ a9 = 176u;
    /* 4201155c */ a9 = a9 + a1;
    /* 4201155e */ a8 = 846u;
    /* 42011561 */ a8 = a8 + a9;
    /* 42011563 */ a9 = (uint32_t)m->read(m->ctx, a1 + 44u, 4u);
    /* 42011565 */ a13 = 176u;
    /* 42011568 */ m->write(m->ctx, a8 + 0u, 1u, (uint8_t)a9);
    /* 4201156b */ a9 = 176u;
    /* 4201156e */ a9 = a9 + a1;
    /* 42011570 */ a8 = 847u;
    /* 42011573 */ a8 = a8 + a9;
    /* 42011575 */ a9 = 176u;
    /* 42011578 */ m->write(m->ctx, a8 + 0u, 1u, (uint8_t)a4);
    /* 4201157b */ a9 = a9 + a1;
    /* 4201157d */ a8 = 848u;
    /* 42011580 */ a8 = a8 + a9;
    /* 42011582 */ a13 = a13 + a1;
    /* 42011584 */ a9 = 850u;
    /* 42011587 */ m->write(m->ctx, a8 + 0u, 2u, (uint16_t)a7);
    /* 4201158a */ a9 = a9 + a13;
    /* 4201158c */ a8 = 255u;
    /* 4201158f */ a10 = (uint32_t)m->read(m->ctx, a1 + 48u, 4u);
    /* 42011592 */ a12 = 8u;
    /* 42011595 */ m->write(m->ctx, a9 + 0u, 2u, (uint16_t)a8);
    /* 42011598 */ a8 = 0x400011f4u; /* IROM word at 0x420000a8 */
    /* 4201159b */ if (!invoke8(m, a8, 0x4201159eu)) return MEDIUS_CAPTURE_STOPPED;
    /* 4201159e */ a15 = (uint32_t)m->read(m->ctx, a1 + 60u, 4u);

pc_420115a1:
    /* 420115a1 */ a9 = a5 + 5u;
    /* 420115a3 */ if (a15 < a9) goto pc_420115a9;
    /* 420115a6 */ goto pc_42011462;

pc_420115a9:
    /* 420115a9 */ m->write(m->ctx, a1 + 48u, 4u, (uint32_t)a6);
    /* 420115ab */ a2 = (uint32_t)m->read(m->ctx, a1 + 36u, 4u);
    /* 420115ad */ a6 = (uint32_t)m->read(m->ctx, a1 + 20u, 4u);
    /* 420115af */ a7 = (uint32_t)m->read(m->ctx, a1 + 40u, 4u);

pc_420115b1:
    /* 420115b1 */ a10 = (uint32_t)m->read(m->ctx, a1 + 48u, 4u);
    /* 420115b3 */ a9 = 79u;
    /* 420115b5 */ a8 = a10;
    /* 420115b7 */ if (a9 >= a10) goto pc_420115bd;
    /* 420115ba */ goto pc_420116a0;

pc_420115bd:
    /* 420115bd */ a9 = (a10 >> 0u) & 0xffffu;
    /* 420115c0 */ a10 = (uint32_t)m->read(m->ctx, a1 + 52u, 4u);
    /* 420115c2 */ a9 = a9 << 4u;
    /* 420115c5 */ a9 = a10 + a9;
    /* 420115c7 */ a8 = a8 + 1u;
    /* 420115c9 */ a8 = (a8 >> 0u) & 0xffu;
    /* 420115cc */ a12 = 16u;
    /* 420115ce */ a11 = 0u;
    /* 420115d0 */ a10 = a9;
    /* 420115d2 */ m->write(m->ctx, a1 + 36u, 4u, (uint32_t)a9);
    /* 420115d4 */ m->write(m->ctx, a1 + 20u, 4u, (uint32_t)a8);
    /* 420115d6 */ a8 = 0x400011e8u; /* IROM word at 0x420004dc */
    /* 420115d9 */ if (!invoke8(m, a8, 0x420115dcu)) return MEDIUS_CAPTURE_STOPPED;
    /* 420115dc */ a8 = 844u;
    /* 420115df */ a9 = 176u;
    /* 420115e2 */ a9 = a9 + a8;
    /* 420115e4 */ a3 = a9 + a1;
    /* 420115e6 */ a9 = 0x06000680u; /* IROM word at 0x42000ca0 */
    /* 420115e9 */ a8 = a1 + 1024u;
    /* 420115ec */ m->write(m->ctx, a1 + 1020u, 4u, (uint32_t)a9);
    /* 420115ef */ a9 = 0x000a0000u; /* IROM word at 0x42000ca4 */
    /* 420115f2 */ a10 = (uint32_t)m->read(m->ctx, a1 + 36u, 4u);
    /* 420115f4 */ m->write(m->ctx, a8 + 0u, 4u, (uint32_t)a9);
    /* 420115f6 */ a12 = 8u;
    /* 420115f8 */ a11 = a3;
    /* 420115fa */ a8 = 0x400011f4u; /* IROM word at 0x420000a8 */
    /* 420115fd */ if (!invoke8(m, a8, 0x42011600u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011600 */ a8 = (uint32_t)m->read(m->ctx, a1 + 20u, 4u);
    /* 42011602 */ if (a6 == 0) goto pc_42011648;
    /* 42011605 */ a9 = 80u;
    /* 42011607 */ if (a8 != a9) goto pc_4201160d;
    /* 4201160a */ goto pc_4201169e;

pc_4201160d:
    /* 4201160d */ a9 = (uint32_t)m->read(m->ctx, a1 + 52u, 4u);
    /* 4201160f */ a8 = a8 << 4u;
    /* 42011612 */ a6 = a9 + a8;
    /* 42011614 */ a8 = (uint32_t)m->read(m->ctx, a1 + 48u, 4u);
    /* 42011616 */ a12 = 16u;
    /* 42011618 */ a8 = a8 + 2u;
    /* 4201161a */ a8 = (a8 >> 0u) & 0xffu;
    /* 4201161d */ a11 = 0u;
    /* 4201161f */ a10 = a6;
    /* 42011621 */ m->write(m->ctx, a1 + 48u, 4u, (uint32_t)a8);
    /* 42011623 */ a8 = 0x400011e8u; /* IROM word at 0x420004dc */
    /* 42011626 */ if (!invoke8(m, a8, 0x42011629u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011629 */ a8 = 0x0f000680u; /* IROM word at 0x42000ca8 */
    /* 4201162c */ a9 = a1 + 1024u;
    /* 4201162f */ m->write(m->ctx, a1 + 1020u, 4u, (uint32_t)a8);
    /* 42011632 */ a8 = 0x00050000u; /* IROM word at 0x42000cac */
    /* 42011635 */ a12 = 8u;
    /* 42011637 */ a11 = a3;
    /* 42011639 */ a10 = a6;
    /* 4201163b */ m->write(m->ctx, a9 + 0u, 4u, (uint32_t)a8);
    /* 4201163e */ a8 = 0x400011f4u; /* IROM word at 0x420000a8 */
    /* 42011641 */ if (!invoke8(m, a8, 0x42011644u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011644 */ goto pc_4201164a;

pc_42011648:
    /* 42011648 */ m->write(m->ctx, a1 + 48u, 4u, (uint32_t)a8);

pc_4201164a:
    /* 4201164a */ a8 = (uint32_t)m->read(m->ctx, a1 + 48u, 4u);
    /* 4201164c */ a6 = 80u;
    /* 4201164e */ if (a8 != a6) goto pc_42011656;
    /* 42011651 */ a8 = (uint32_t)m->read(m->ctx, a1 + 48u, 4u);
    /* 42011653 */ goto pc_420116a0;

pc_42011656:
    /* 42011656 */ a9 = (uint32_t)m->read(m->ctx, a1 + 48u, 4u);
    /* 42011658 */ a10 = (uint32_t)m->read(m->ctx, a1 + 52u, 4u);
    /* 4201165a */ a8 = (a9 >> 0u) & 0xffffu;
    /* 4201165d */ a8 = a8 << 4u;
    /* 42011660 */ a3 = a10 + a8;
    /* 42011662 */ a8 = a9 + 1u;
    /* 42011664 */ a8 = (a8 >> 0u) & 0xffu;
    /* 42011667 */ a12 = 16u;
    /* 42011669 */ a11 = 0u;
    /* 4201166b */ a10 = a3;
    /* 4201166d */ m->write(m->ctx, a1 + 20u, 4u, (uint32_t)a8);
    /* 4201166f */ a8 = 0x400011e8u; /* IROM word at 0x420004dc */
    /* 42011672 */ if (!invoke8(m, a8, 0x42011675u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011675 */ a8 = 844u;
    /* 42011678 */ a9 = 176u;
    /* 4201167b */ a9 = a9 + a8;
    /* 4201167d */ a13 = 128u;
    /* 42011680 */ a8 = 0x00020000u; /* IROM word at 0x42000c9c */
    /* 42011683 */ a5 = a9 + a1;
    /* 42011685 */ m->write(m->ctx, a1 + 1020u, 4u, (uint32_t)a13);
    /* 42011688 */ a9 = a1 + 1024u;
    /* 4201168b */ m->write(m->ctx, a9 + 0u, 4u, (uint32_t)a8);
    /* 4201168d */ a12 = 8u;
    /* 4201168f */ a11 = a5;
    /* 42011691 */ a10 = a3;
    /* 42011693 */ a8 = 0x400011f4u; /* IROM word at 0x420000a8 */
    /* 42011696 */ if (!invoke8(m, a8, 0x42011699u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011699 */ a8 = (uint32_t)m->read(m->ctx, a1 + 20u, 4u);
    /* 4201169b */ if (a8 != a6) goto pc_420116aa;

pc_4201169e:
    /* 4201169e */ m->write(m->ctx, a1 + 48u, 4u, (uint32_t)a8);

pc_420116a0:
    /* 420116a0 */ a9 = (uint32_t)m->read(m->ctx, a1 + 56u, 4u);
    /* 420116a2 */ if (a9 == 0) goto pc_420116a7;
    /* 420116a4 */ goto pc_42011ef0;

pc_420116a7:
    /* 420116a7 */ goto pc_4201176c;

pc_420116aa:
    /* 420116aa */ a9 = (uint32_t)m->read(m->ctx, a1 + 52u, 4u);
    /* 420116ac */ a8 = a8 << 4u;
    /* 420116af */ a8 = a9 + a8;
    /* 420116b1 */ a9 = (uint32_t)m->read(m->ctx, a1 + 48u, 4u);
    /* 420116b3 */ a12 = 16u;
    /* 420116b5 */ a11 = 0u;
    /* 420116b7 */ a10 = a8;
    /* 420116b9 */ a3 = a9 + 2u;
    /* 420116bc */ m->write(m->ctx, a1 + 20u, 4u, (uint32_t)a8);
    /* 420116be */ a8 = 0x400011e8u; /* IROM word at 0x420004dc */
    /* 420116c1 */ if (!invoke8(m, a8, 0x420116c4u)) return MEDIUS_CAPTURE_STOPPED;
    /* 420116c4 */ a8 = 0x00000880u; /* IROM word at 0x42000cb0 */
    /* 420116c7 */ a9 = a1 + 1024u;
    /* 420116ca */ m->write(m->ctx, a1 + 1020u, 4u, (uint32_t)a8);
    /* 420116cd */ a8 = 0x00010000u; /* IROM word at 0x42000cb4 */
    /* 420116d0 */ a10 = (uint32_t)m->read(m->ctx, a1 + 20u, 4u);
    /* 420116d2 */ m->write(m->ctx, a9 + 0u, 4u, (uint32_t)a8);
    /* 420116d4 */ a12 = 8u;
    /* 420116d6 */ a11 = a5;
    /* 420116d8 */ a8 = 0x400011f4u; /* IROM word at 0x420000a8 */
    /* 420116db */ if (!invoke8(m, a8, 0x420116deu)) return MEDIUS_CAPTURE_STOPPED;
    /* 420116de */ a8 = (uint32_t)m->read(m->ctx, a1 + 56u, 4u);
    /* 420116e0 */ a3 = (a3 >> 0u) & 0xffu;
    /* 420116e3 */ if (a8 == 0) goto pc_42011765;
    /* 420116e6 */ a8 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 420116e8 */ a8 = ((a8 & 0xffu) ^ 0x80u) - 0x80u;
    /* 420116eb */ if ((a8 ^ 0x80000000u) >= (1u ^ 0x80000000u)) goto pc_420116f1;
    /* 420116ee */ goto pc_420116f4;

pc_420116f1:
    /* 420116f1 */ if (a3 != a6) goto pc_420116fb;

pc_420116f4:
    /* 420116f4 */ a8 = a3;
    /* 420116f6 */ m->write(m->ctx, a1 + 48u, 4u, (uint32_t)a3);
    /* 420116f8 */ goto pc_42011ef0;

pc_420116fb:
    /* 420116fb */ a8 = (uint32_t)m->read(m->ctx, a1 + 52u, 4u);
    /* 420116fd */ a3 = a3 << 4u;
    /* 42011700 */ a3 = a8 + a3;
    /* 42011702 */ a8 = (uint32_t)m->read(m->ctx, a1 + 48u, 4u);
    /* 42011704 */ a12 = 16u;
    /* 42011706 */ a8 = a8 + 3u;
    /* 42011708 */ a6 = (a8 >> 0u) & 0xffu;
    /* 4201170b */ a11 = 0u;
    /* 4201170d */ a10 = a3;
    /* 4201170f */ m->write(m->ctx, a1 + 48u, 4u, (uint32_t)a6);
    /* 42011712 */ a8 = 0x400011e8u; /* IROM word at 0x420004dc */
    /* 42011715 */ if (!invoke8(m, a8, 0x42011718u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011718 */ a14 = 176u;
    /* 4201171b */ a14 = a14 + a1;
    /* 4201171d */ a13 = 844u;
    /* 42011720 */ a13 = a13 + a14;
    /* 42011722 */ a9 = 1280u;
    /* 42011725 */ m->write(m->ctx, a13 + 0u, 2u, (uint16_t)a9);
    /* 42011728 */ a13 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 4201172a */ a9 = 846u;
    /* 4201172d */ a9 = a9 + a14;
    /* 4201172f */ a14 = 176u;
    /* 42011732 */ m->write(m->ctx, a9 + 0u, 1u, (uint8_t)a13);
    /* 42011735 */ a14 = a14 + a1;
    /* 42011737 */ a13 = 847u;
    /* 4201173a */ a9 = 0u;
    /* 4201173c */ a13 = a13 + a14;
    /* 4201173e */ m->write(m->ctx, a13 + 0u, 1u, (uint8_t)a9);
    /* 42011741 */ a9 = 848u;
    /* 42011744 */ a8 = 0u;
    /* 42011746 */ a9 = a9 + a14;
    /* 42011748 */ m->write(m->ctx, a9 + 0u, 2u, (uint16_t)a8);
    /* 4201174b */ a9 = 850u;
    /* 4201174e */ a9 = a9 + a14;
    /* 42011750 */ m->write(m->ctx, a9 + 0u, 2u, (uint16_t)a8);
    /* 42011753 */ a12 = 8u;
    /* 42011755 */ a11 = a5;
    /* 42011757 */ a10 = a3;
    /* 4201175a */ a8 = 0x400011f4u; /* IROM word at 0x420000a8 */
    /* 4201175d */ if (!invoke8(m, a8, 0x42011760u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011760 */ a8 = a6;
    /* 42011762 */ goto pc_42011ef0;

pc_42011765:
    /* 42011765 */ if (a3 != a6) goto pc_42011778;
    /* 42011768 */ a8 = a3;
    /* 4201176a */ m->write(m->ctx, a1 + 48u, 4u, (uint32_t)a3);

pc_4201176c:
    /* 4201176c */ a9 = (uint32_t)m->read(m->ctx, a1 + 32u, 4u);
    /* 4201176e */ if (a9 < 2u) goto pc_42011774;
    /* 42011771 */ goto pc_42011b74;

pc_42011774:
    /* 42011774 */ goto pc_42011ef0;

pc_42011778:
    /* 42011778 */ a8 = (uint32_t)m->read(m->ctx, a1 + 52u, 4u);
    /* 4201177a */ a3 = a3 << 4u;
    /* 4201177d */ a3 = a8 + a3;
    /* 4201177f */ a8 = (uint32_t)m->read(m->ctx, a1 + 48u, 4u);
    /* 42011781 */ a11 = (uint32_t)m->read(m->ctx, a1 + 56u, 4u);
    /* 42011783 */ a8 = a8 + 3u;
    /* 42011785 */ a8 = (a8 >> 0u) & 0xffu;
    /* 42011788 */ a12 = 16u;
    /* 4201178a */ a10 = a3;
    /* 4201178c */ m->write(m->ctx, a1 + 48u, 4u, (uint32_t)a8);
    /* 4201178e */ a8 = 0x400011e8u; /* IROM word at 0x420004dc */
    /* 42011791 */ if (!invoke8(m, a8, 0x42011794u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011794 */ a8 = 130u;
    /* 42011797 */ m->write(m->ctx, a1 + 1020u, 4u, (uint32_t)a8);
    /* 4201179a */ a8 = 0x00020000u; /* IROM word at 0x42000c9c */
    /* 4201179d */ a9 = a1 + 1024u;
    /* 420117a0 */ m->write(m->ctx, a9 + 0u, 4u, (uint32_t)a8);
    /* 420117a2 */ a12 = 8u;
    /* 420117a4 */ a11 = a5;
    /* 420117a6 */ a10 = a3;
    /* 420117a8 */ a8 = 0x400011f4u; /* IROM word at 0x420000a8 */
    /* 420117ab */ if (!invoke8(m, a8, 0x420117aeu)) return MEDIUS_CAPTURE_STOPPED;
    /* 420117ae */ a8 = (uint32_t)m->read(m->ctx, a1 + 32u, 4u);
    /* 420117b0 */ if (a8 < 2u) goto pc_420117b6;
    /* 420117b3 */ goto pc_42011b74;

pc_420117b6:
    /* 420117b6 */ goto pc_42011b97;

pc_420117b9:
    /* 420117b9 */ a9 = a14 + a11;
    /* 420117bb */ a11 = (uint32_t)m->read(m->ctx, a1 + 32u, 4u);
    /* 420117bd */ m->write(m->ctx, a1 + 48u, 4u, (uint32_t)a9);
    /* 420117bf */ if (a11 >= a9) goto pc_420117c5;
    /* 420117c2 */ goto pc_42011bc4;

pc_420117c5:
    /* 420117c5 */ a9 = (uint32_t)m->read(m->ctx, a1 + 84u, 4u);
    /* 420117c8 */ a2 = 0u;
    /* 420117ca */ a12 = a9 + a12;
    /* 420117cc */ a11 = (uint8_t)m->read(m->ctx, a12 + 0u, 1u);
    /* 420117cf */ a9 = 8u;
    /* 420117d1 */ a12 = a9 < a14;
    /* 420117d4 */ if (a11 == 4u) goto pc_420117da;
    /* 420117d7 */ goto pc_420118e4;

pc_420117da:
    /* 420117da */ if (a12 == 0) goto pc_420118e4;
    /* 420117dd */ a9 = (uint8_t)m->read(m->ctx, a10 + 5u, 1u);
    /* 420117e0 */ a13 = (uint8_t)m->read(m->ctx, a10 + 3u, 1u);
    /* 420117e3 */ m->write(m->ctx, a1 + 36u, 4u, (uint32_t)a9);
    /* 420117e5 */ a9 = (uint8_t)m->read(m->ctx, a10 + 6u, 1u);
    /* 420117e8 */ a5 = (uint8_t)m->read(m->ctx, a10 + 2u, 1u);
    /* 420117eb */ m->write(m->ctx, a1 + 44u, 4u, (uint32_t)a9);
    /* 420117ed */ if (a13 != 0) goto pc_42011bae;
    /* 420117f0 */ a10 = 31u;
    /* 420117f2 */ a10 = a10 < a3;
    /* 420117f5 */ a10 = a10 + 0xffffffffu;
    /* 420117f7 */ a10 = 0u - a10;
    /* 420117fa */ a10 = (a10 >> 0u) & 0xffu;
    /* 420117fd */ if (a10 == 0) goto pc_42011bae;
    /* 42011800 */ a10 = 176u;
    /* 42011803 */ a10 = a10 + a1;
    /* 42011805 */ a9 = 700u;
    /* 42011808 */ a9 = a9 + a10;
    /* 4201180a */ a10 = a9 + a3;
    /* 4201180c */ m->write(m->ctx, a10 + 0u, 1u, (uint8_t)a5);
    /* 4201180f */ a3 = a3 + 1u;
    /* 42011811 */ a10 = 79u;
    /* 42011813 */ a3 = (a3 >> 0u) & 0xffu;
    /* 42011816 */ if (a10 >= a4) goto pc_4201182d;
    /* 42011819 */ a10 = 15u;
    /* 4201181b */ if (a10 >= a5) goto pc_42011821;
    /* 4201181e */ goto pc_42011bac;

pc_42011821:
    /* 42011821 */ a9 = (uint32_t)m->read(m->ctx, a1 + 28u, 4u);
    /* 42011823 */ if (((a9 >> (a5 & 31u)) & 1u) != 0) goto pc_42011829;
    /* 42011826 */ goto pc_42011bac;

pc_42011829:
    /* 42011829 */ goto pc_42011bae;

pc_4201182d:
    /* 4201182d */ a13 = (a4 >> 0u) & 0xffffu;
    /* 42011830 */ a13 = a13 << 4u;
    /* 42011833 */ a13 = a7 + a13;
    /* 42011835 */ a8 = a4 + 1u;
    /* 42011837 */ a8 = (a8 >> 0u) & 0xffu;
    /* 4201183a */ a12 = 16u;
    /* 4201183c */ a11 = a2;
    /* 4201183e */ a10 = a13;
    /* 42011840 */ m->write(m->ctx, a1 + 72u, 4u, (uint32_t)a13);
    /* 42011843 */ m->write(m->ctx, a1 + 68u, 4u, (uint32_t)a8);
    /* 42011846 */ a8 = 0x400011e8u; /* IROM word at 0x420004dc */
    /* 42011849 */ if (!invoke8(m, a8, 0x4201184cu)) return MEDIUS_CAPTURE_STOPPED;
    /* 4201184c */ a8 = 464u;
    /* 4201184f */ a9 = 176u;
    /* 42011852 */ a9 = a9 + a8;
    /* 42011854 */ a6 = a9 + a1;
    /* 42011856 */ a8 = 692u;
    /* 42011859 */ a9 = 176u;
    /* 4201185c */ a9 = a9 + a8;
    /* 4201185e */ a10 = 129u;
    /* 42011861 */ m->write(m->ctx, a6 + 228u, 4u, (uint32_t)a10);
    /* 42011864 */ a11 = a9 + a1;
    /* 42011866 */ m->write(m->ctx, a11 + 4u, 1u, (uint8_t)a5);
    /* 42011869 */ m->write(m->ctx, a11 + 5u, 1u, (uint8_t)a2);
    /* 4201186c */ a13 = 2u;
    /* 4201186e */ a10 = (uint32_t)m->read(m->ctx, a1 + 72u, 4u);
    /* 42011871 */ a12 = 8u;
    /* 42011873 */ m->write(m->ctx, a6 + 234u, 2u, (uint16_t)a13);
    /* 42011876 */ a8 = 0x400011f4u; /* IROM word at 0x420000a8 */
    /* 42011879 */ if (!invoke8(m, a8, 0x4201187cu)) return MEDIUS_CAPTURE_STOPPED;
    /* 4201187c */ a10 = 15u;
    /* 4201187e */ a8 = (uint32_t)m->read(m->ctx, a1 + 68u, 4u);
    /* 42011881 */ if (a10 < a5) goto pc_42011890;
    /* 42011884 */ a9 = (uint32_t)m->read(m->ctx, a1 + 28u, 4u);
    /* 42011886 */ if (((a9 >> (a5 & 31u)) & 1u) == 0) goto pc_42011890;
    /* 42011889 */ a4 = a8;
    /* 4201188b */ a13 = a2;
    /* 4201188d */ goto pc_42011bae;

pc_42011890:
    /* 42011890 */ a10 = 80u;
    /* 42011892 */ if (a8 != a10) goto pc_4201189d;
    /* 42011895 */ a4 = a8;
    /* 42011897 */ goto pc_42011bac;

pc_4201189d:
    /* 4201189d */ a8 = a8 << 4u;
    /* 420118a0 */ a2 = a7 + a8;
    /* 420118a2 */ a9 = a4 + 2u;
    /* 420118a4 */ a12 = 16u;
    /* 420118a6 */ a11 = 0u;
    /* 420118a8 */ a10 = a2;
    /* 420118ab */ a4 = (a9 >> 0u) & 0xffu;
    /* 420118ae */ a8 = 0x400011e8u; /* IROM word at 0x420004dc */
    /* 420118b1 */ if (!invoke8(m, a8, 0x420118b4u)) return MEDIUS_CAPTURE_STOPPED;
    /* 420118b4 */ a8 = 692u;
    /* 420118b7 */ a9 = 176u;
    /* 420118ba */ a9 = a9 + a8;
    /* 420118bc */ a8 = 0x00000a81u; /* IROM word at 0x42000cb8 */
    /* 420118bf */ a11 = a9 + a1;
    /* 420118c1 */ m->write(m->ctx, a6 + 228u, 4u, (uint32_t)a8);
    /* 420118c4 */ a8 = 0u;
    /* 420118c6 */ m->write(m->ctx, a11 + 5u, 1u, (uint8_t)a8);
    /* 420118c9 */ m->write(m->ctx, a11 + 4u, 1u, (uint8_t)a5);
    /* 420118cc */ a8 = 1u;
    /* 420118ce */ m->write(m->ctx, a6 + 234u, 2u, (uint16_t)a8);
    /* 420118d1 */ a12 = 8u;
    /* 420118d3 */ a10 = a2;
    /* 420118d6 */ a8 = 0x400011f4u; /* IROM word at 0x420000a8 */
    /* 420118d9 */ if (!invoke8(m, a8, 0x420118dcu)) return MEDIUS_CAPTURE_STOPPED;
    /* 420118dc */ a8 = a4;
    /* 420118de */ a13 = 0u;
    /* 420118e0 */ goto pc_42011bae;

pc_420118e4:
    /* 420118e4 */ if (a11 == 5u) goto pc_420118ea;
    /* 420118e7 */ goto pc_42011990;

pc_420118ea:
    /* 420118ea */ a15 = 6u;
    /* 420118ec */ if (a15 < a14) goto pc_420118f2;
    /* 420118ef */ goto pc_42011990;

pc_420118f2:
    /* 420118f2 */ if (a13 != 0) goto pc_42011bae;
    /* 420118f5 */ a11 = 0xffffff01u;
    /* 420118f8 */ a11 = a5 + a11;
    /* 420118fa */ if (a11 == 0) goto pc_42011bae;
    /* 420118fd */ a9 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 420118ff */ a11 = 31u;
    /* 42011901 */ if (a11 >= a9) goto pc_42011907;
    /* 42011904 */ goto pc_42011bae;

pc_42011907:
    /* 42011907 */ a14 = (uint8_t)m->read(m->ctx, a10 + 2u, 1u);
    /* 4201190a */ a10 = 176u;
    /* 4201190d */ a11 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 4201190f */ a10 = a10 + a1;
    /* 42011911 */ a9 = 720u;
    /* 42011914 */ a9 = a9 + a10;
    /* 42011916 */ a10 = a9 + a11;
    /* 42011918 */ a2 = a11 + 1u;
    /* 4201191a */ m->write(m->ctx, a10 + 44u, 1u, (uint8_t)a14);
    /* 4201191d */ a10 = 79u;
    /* 4201191f */ a2 = (a2 >> 0u) & 0xffu;
    /* 42011922 */ if (a10 >= a4) goto pc_4201192d;
    /* 42011925 */ m->write(m->ctx, a1 + 24u, 4u, (uint32_t)a2);
    /* 42011927 */ goto pc_42011bae;

pc_4201192d:
    /* 4201192d */ a6 = (a8 >> 0u) & 0xffffu;
    /* 42011930 */ a6 = a6 << 4u;
    /* 42011933 */ a6 = a7 + a6;
    /* 42011935 */ a9 = a4 + 1u;
    /* 42011937 */ a11 = a13;
    /* 42011939 */ a12 = 16u;
    /* 4201193b */ a10 = a6;
    /* 4201193d */ a4 = (a9 >> 0u) & 0xffu;
    /* 42011940 */ m->write(m->ctx, a1 + 68u, 4u, (uint32_t)a14);
    /* 42011943 */ m->write(m->ctx, a1 + 24u, 4u, (uint32_t)a13);
    /* 42011946 */ a8 = 0x400011e8u; /* IROM word at 0x420004dc */
    /* 42011949 */ if (!invoke8(m, a8, 0x4201194cu)) return MEDIUS_CAPTURE_STOPPED;
    /* 4201194c */ a8 = 692u;
    /* 4201194f */ a9 = 176u;
    /* 42011952 */ a9 = a9 + a8;
    /* 42011954 */ a11 = a9 + a1;
    /* 42011956 */ a8 = 464u;
    /* 42011959 */ a9 = 176u;
    /* 4201195c */ a9 = a9 + a8;
    /* 4201195e */ a14 = (uint32_t)m->read(m->ctx, a1 + 68u, 4u);
    /* 42011961 */ a13 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 42011963 */ a8 = a9 + a1;
    /* 42011965 */ a15 = 130u;
    /* 42011968 */ m->write(m->ctx, a8 + 228u, 4u, (uint32_t)a15);
    /* 4201196b */ m->write(m->ctx, a11 + 4u, 1u, (uint8_t)a14);
    /* 4201196e */ m->write(m->ctx, a11 + 5u, 1u, (uint8_t)a13);
    /* 42011971 */ a14 = 2u;
    /* 42011973 */ m->write(m->ctx, a8 + 234u, 2u, (uint16_t)a14);
    /* 42011976 */ a12 = 8u;
    /* 42011978 */ a10 = a6;
    /* 4201197b */ m->write(m->ctx, a1 + 68u, 4u, (uint32_t)a13);
    /* 4201197e */ a8 = 0x400011f4u; /* IROM word at 0x420000a8 */
    /* 42011981 */ if (!invoke8(m, a8, 0x42011984u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011984 */ a13 = (uint32_t)m->read(m->ctx, a1 + 68u, 4u);
    /* 42011987 */ a8 = a4;
    /* 42011989 */ m->write(m->ctx, a1 + 24u, 4u, (uint32_t)a2);
    /* 4201198b */ goto pc_42011bae;

pc_42011990:
    /* 42011990 */ a11 = a11 + 0xffffffdfu;
    /* 42011993 */ a2 = 0u;
    /* 42011995 */ if (a11 != 0) goto pc_42011bae;
    /* 42011998 */ if (a12 == 0) goto pc_42011bae;
    /* 4201199b */ if (a13 != 0) goto pc_42011bae;
    /* 4201199e */ a9 = (uint32_t)m->read(m->ctx, a1 + 36u, 4u);
    /* 420119a0 */ if (a9 == 3u) goto pc_420119a6;
    /* 420119a3 */ goto pc_42011bae;

pc_420119a6:
    /* 420119a6 */ a11 = 255u;
    /* 420119a9 */ if (a5 != a11) goto pc_420119af;
    /* 420119ac */ goto pc_42011ba8;

pc_420119af:
    /* 420119af */ a8 = (uint8_t)m->read(m->ctx, a10 + 8u, 1u);
    /* 420119b2 */ a15 = (uint8_t)m->read(m->ctx, a10 + 7u, 1u);
    /* 420119b5 */ a8 = a8 << 8u;
    /* 420119b8 */ a9 = a15 | a8;
    /* 420119bb */ a10 = 79u;
    /* 420119bd */ m->write(m->ctx, a1 + 36u, 4u, (uint32_t)a9);
    /* 420119bf */ if (a10 >= a4) goto pc_420119c8;
    /* 420119c2 */ if (a9 == 0) goto pc_42011a88;
    /* 420119c5 */ goto pc_42011a31;

pc_420119c8:
    /* 420119c8 */ a14 = (a4 >> 0u) & 0xffffu;
    /* 420119cb */ a14 = a14 << 4u;
    /* 420119ce */ a14 = a7 + a14;
    /* 420119d0 */ a8 = a4 + 1u;
    /* 420119d2 */ a8 = (a8 >> 0u) & 0xffu;
    /* 420119d5 */ a12 = 16u;
    /* 420119d7 */ a11 = a2;
    /* 420119da */ a10 = a14;
    /* 420119dd */ m->write(m->ctx, a1 + 76u, 4u, (uint32_t)a9);
    /* 420119e0 */ m->write(m->ctx, a1 + 72u, 4u, (uint32_t)a14);
    /* 420119e3 */ m->write(m->ctx, a1 + 68u, 4u, (uint32_t)a8);
    /* 420119e6 */ a8 = 0x400011e8u; /* IROM word at 0x420004dc */
    /* 420119e9 */ if (!invoke8(m, a8, 0x420119ecu)) return MEDIUS_CAPTURE_STOPPED;
    /* 420119ec */ a8 = 464u;
    /* 420119ef */ a9 = 176u;
    /* 420119f2 */ a9 = a9 + a8;
    /* 420119f4 */ a10 = 0x21000681u; /* IROM word at 0x42000cbc */
    /* 420119f7 */ a6 = a9 + a1;
    /* 420119f9 */ a8 = 692u;
    /* 420119fc */ a9 = 176u;
    /* 420119ff */ a9 = a9 + a8;
    /* 42011a01 */ a13 = a9 + a1;
    /* 42011a03 */ m->write(m->ctx, a6 + 228u, 4u, (uint32_t)a10);
    /* 42011a06 */ m->write(m->ctx, a13 + 4u, 1u, (uint8_t)a5);
    /* 42011a09 */ m->write(m->ctx, a13 + 5u, 1u, (uint8_t)a2);
    /* 42011a0c */ a14 = 9u;
    /* 42011a0e */ a10 = (uint32_t)m->read(m->ctx, a1 + 72u, 4u);
    /* 42011a11 */ a12 = 8u;
    /* 42011a14 */ a11 = a13;
    /* 42011a17 */ m->write(m->ctx, a6 + 234u, 2u, (uint16_t)a14);
    /* 42011a1a */ a8 = 0x400011f4u; /* IROM word at 0x420000a8 */
    /* 42011a1d */ if (!invoke8(m, a8, 0x42011a20u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011a20 */ a15 = (uint32_t)m->read(m->ctx, a1 + 76u, 4u);
    /* 42011a23 */ a8 = (uint32_t)m->read(m->ctx, a1 + 68u, 4u);
    /* 42011a26 */ if (a15 == 0) goto pc_42011a81;
    /* 42011a29 */ a10 = 80u;
    /* 42011a2b */ if (a8 != a10) goto pc_42011a38;
    /* 42011a2e */ goto pc_42011a33;

pc_42011a31:
    /* 42011a31 */ a8 = a4;

pc_42011a33:
    /* 42011a33 */ a4 = a8;
    /* 42011a35 */ goto pc_42011a88;

pc_42011a38:
    /* 42011a38 */ a8 = (a8 >> 0u) & 0xffffu;
    /* 42011a3b */ a8 = a8 << 4u;
    /* 42011a3e */ a8 = a7 + a8;
    /* 42011a40 */ a9 = a4 + 2u;
    /* 42011a42 */ a11 = a2;
    /* 42011a44 */ a12 = 16u;
    /* 42011a46 */ a10 = a8;
    /* 42011a48 */ m->write(m->ctx, a1 + 68u, 4u, (uint32_t)a8);
    /* 42011a4b */ a4 = (a9 >> 0u) & 0xffu;
    /* 42011a4e */ a8 = 0x400011e8u; /* IROM word at 0x420004dc */
    /* 42011a51 */ if (!invoke8(m, a8, 0x42011a54u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011a54 */ a10 = 0x22000681u; /* IROM word at 0x42000cc0 */
    /* 42011a57 */ a8 = 176u;
    /* 42011a5a */ a8 = a8 + a1;
    /* 42011a5c */ a13 = 692u;
    /* 42011a5f */ a13 = a13 + a8;
    /* 42011a61 */ m->write(m->ctx, a6 + 228u, 4u, (uint32_t)a10);
    /* 42011a64 */ a8 = (uint32_t)m->read(m->ctx, a1 + 36u, 4u);
    /* 42011a66 */ m->write(m->ctx, a13 + 4u, 1u, (uint8_t)a5);
    /* 42011a69 */ m->write(m->ctx, a13 + 5u, 1u, (uint8_t)a2);
    /* 42011a6c */ a10 = (uint32_t)m->read(m->ctx, a1 + 68u, 4u);
    /* 42011a6f */ a12 = 8u;
    /* 42011a71 */ a11 = a13;
    /* 42011a73 */ m->write(m->ctx, a6 + 234u, 2u, (uint16_t)a8);
    /* 42011a76 */ a8 = 0x400011f4u; /* IROM word at 0x420000a8 */
    /* 42011a79 */ if (!invoke8(m, a8, 0x42011a7cu)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011a7c */ goto pc_42011a83;

pc_42011a81:
    /* 42011a81 */ a4 = a8;

pc_42011a83:
    /* 42011a83 */ a15 = 80u;
    /* 42011a85 */ if (a4 != a15) goto pc_42011a8d;

pc_42011a88:
    /* 42011a88 */ a8 = a4;
    /* 42011a8a */ goto pc_42011add;

pc_42011a8d:
    /* 42011a8d */ a14 = (a4 >> 0u) & 0xffffu;
    /* 42011a90 */ a14 = a14 << 4u;
    /* 42011a93 */ a14 = a7 + a14;
    /* 42011a95 */ a8 = a4 + 1u;
    /* 42011a97 */ a8 = (a8 >> 0u) & 0xffu;
    /* 42011a9a */ a12 = 16u;
    /* 42011a9c */ a11 = 0u;
    /* 42011a9e */ a10 = a14;
    /* 42011aa1 */ m->write(m->ctx, a1 + 68u, 4u, (uint32_t)a14);
    /* 42011aa4 */ m->write(m->ctx, a1 + 36u, 4u, (uint32_t)a8);
    /* 42011aa6 */ a8 = 0x400011e8u; /* IROM word at 0x420004dc */
    /* 42011aa9 */ if (!invoke8(m, a8, 0x42011aacu)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011aac */ a8 = 692u;
    /* 42011aaf */ a9 = 176u;
    /* 42011ab2 */ a9 = a9 + a8;
    /* 42011ab4 */ a10 = 673u;
    /* 42011ab7 */ a2 = a9 + a1;
    /* 42011ab9 */ m->write(m->ctx, a6 + 228u, 4u, (uint32_t)a10);
    /* 42011abc */ a8 = 0u;
    /* 42011abe */ m->write(m->ctx, a2 + 5u, 1u, (uint8_t)a8);
    /* 42011ac1 */ m->write(m->ctx, a2 + 4u, 1u, (uint8_t)a5);
    /* 42011ac4 */ a8 = 1u;
    /* 42011ac6 */ a10 = (uint32_t)m->read(m->ctx, a1 + 68u, 4u);
    /* 42011ac9 */ m->write(m->ctx, a6 + 234u, 2u, (uint16_t)a8);
    /* 42011acc */ a12 = 8u;
    /* 42011ace */ a11 = a2;
    /* 42011ad0 */ a8 = 0x400011f4u; /* IROM word at 0x420000a8 */
    /* 42011ad3 */ if (!invoke8(m, a8, 0x42011ad6u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011ad6 */ a8 = (uint32_t)m->read(m->ctx, a1 + 36u, 4u);
    /* 42011ad8 */ a15 = 80u;
    /* 42011ada */ if (a8 != a15) goto pc_42011ae5;

pc_42011add:
    /* 42011add */ a4 = a8;
    /* 42011adf */ goto pc_42011b20;

pc_42011ae5:
    /* 42011ae5 */ a8 = (a8 >> 0u) & 0xffffu;
    /* 42011ae8 */ a8 = a8 << 4u;
    /* 42011aeb */ a8 = a7 + a8;
    /* 42011aed */ a9 = a4 + 2u;
    /* 42011aef */ a12 = 16u;
    /* 42011af1 */ a11 = 0u;
    /* 42011af3 */ a10 = a8;
    /* 42011af5 */ m->write(m->ctx, a1 + 36u, 4u, (uint32_t)a8);
    /* 42011af8 */ a4 = (a9 >> 0u) & 0xffu;
    /* 42011afb */ a8 = 0x400011e8u; /* IROM word at 0x420004dc */
    /* 42011afe */ if (!invoke8(m, a8, 0x42011b01u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011b01 */ a10 = 929u;
    /* 42011b04 */ m->write(m->ctx, a6 + 228u, 4u, (uint32_t)a10);
    /* 42011b07 */ a8 = 0u;
    /* 42011b09 */ m->write(m->ctx, a2 + 5u, 1u, (uint8_t)a8);
    /* 42011b0c */ m->write(m->ctx, a2 + 4u, 1u, (uint8_t)a5);
    /* 42011b0f */ a8 = 1u;
    /* 42011b11 */ a10 = (uint32_t)m->read(m->ctx, a1 + 36u, 4u);
    /* 42011b13 */ a12 = 8u;
    /* 42011b15 */ a11 = a2;
    /* 42011b17 */ m->write(m->ctx, a6 + 234u, 2u, (uint16_t)a8);
    /* 42011b1a */ a8 = 0x400011f4u; /* IROM word at 0x420000a8 */
    /* 42011b1d */ if (!invoke8(m, a8, 0x42011b20u)) return MEDIUS_CAPTURE_STOPPED;

pc_42011b20:
    /* 42011b20 */ a9 = (uint32_t)m->read(m->ctx, a1 + 20u, 4u);
    /* 42011b22 */ a10 = 31u;
    /* 42011b24 */ a8 = a4;
    /* 42011b26 */ if (a10 < a9) goto pc_42011ba8;
    /* 42011b29 */ a10 = (uint32_t)m->read(m->ctx, a1 + 44u, 4u);
    /* 42011b2b */ a12 = a9;
    /* 42011b2d */ if (a10 != 1u) goto pc_42011b52;
    /* 42011b30 */ a10 = 7u;
    /* 42011b32 */ a11 = 1u;
    /* 42011b34 */ a10 = a10 < a9;
    /* 42011b37 */ sar = 32u - (a9 & 31u);
    /* 42011b3a */ a11 = (uint32_t)((uint64_t)a11 << (32u - sar));
    /* 42011b3d */ a9 = (uint32_t)m->read(m->ctx, a1 + 40u, 4u);
    /* 42011b3f */ a10 = a10 + 0xffffffffu;
    /* 42011b41 */ a11 = a9 | a11;
    /* 42011b44 */ a10 = 0u - a10;
    /* 42011b47 */ a10 = (a10 >> 0u) & 0xffu;
    /* 42011b4a */ a11 = (a11 >> 0u) & 0xffu;
    /* 42011b4d */ if (a10 != 0) a9 = a11;
    /* 42011b50 */ m->write(m->ctx, a1 + 40u, 4u, (uint32_t)a9);

pc_42011b52:
    /* 42011b52 */ a9 = (uint32_t)m->read(m->ctx, a1 + 20u, 4u);
    /* 42011b54 */ a11 = 176u;
    /* 42011b57 */ a10 = a9 + 1u;
    /* 42011b59 */ a11 = a11 + a1;
    /* 42011b5b */ a9 = 720u;
    /* 42011b5e */ a9 = a9 + a11;
    /* 42011b60 */ a12 = a9 + a12;
    /* 42011b62 */ a9 = (a10 >> 0u) & 0xffu;
    /* 42011b65 */ m->write(m->ctx, a1 + 20u, 4u, (uint32_t)a9);
    /* 42011b67 */ a9 = 3u;
    /* 42011b69 */ m->write(m->ctx, a12 + 124u, 1u, (uint8_t)a5);
    /* 42011b6c */ m->write(m->ctx, a1 + 36u, 4u, (uint32_t)a9);
    /* 42011b6e */ a13 = 0u;
    /* 42011b70 */ goto pc_42011bae;

pc_42011b74:
    /* 42011b74 */ a8 = 0u;
    /* 42011b76 */ m->write(m->ctx, a1 + 64u, 4u, (uint32_t)a7);
    /* 42011b79 */ a4 = (uint32_t)m->read(m->ctx, a1 + 48u, 4u);
    /* 42011b7b */ a7 = (uint32_t)m->read(m->ctx, a1 + 52u, 4u);
    /* 42011b7d */ a11 = a8;
    /* 42011b7f */ m->write(m->ctx, a1 + 40u, 4u, (uint32_t)a8);
    /* 42011b81 */ m->write(m->ctx, a1 + 44u, 4u, (uint32_t)a8);
    /* 42011b83 */ m->write(m->ctx, a1 + 20u, 4u, (uint32_t)a8);
    /* 42011b85 */ m->write(m->ctx, a1 + 36u, 4u, (uint32_t)a8);
    /* 42011b87 */ m->write(m->ctx, a1 + 24u, 4u, (uint32_t)a8);
    /* 42011b89 */ a5 = 255u;
    /* 42011b8c */ a13 = a8;
    /* 42011b8e */ a3 = a8;
    /* 42011b90 */ a12 = 1u;
    /* 42011b92 */ m->write(m->ctx, a1 + 60u, 4u, (uint32_t)a2);
    /* 42011b94 */ goto pc_42011bb7;

pc_42011b97:
    /* 42011b97 */ a8 = (uint32_t)m->read(m->ctx, a1 + 84u, 4u);
    /* 42011b9a */ a10 = (uint8_t)m->read(m->ctx, a8 + 7u, 1u);
    /* 42011b9d */ a8 = (uint32_t)m->read(m->ctx, a1 + 48u, 4u);
    /* 42011b9f */ if (((a10 >> (5u & 31u)) & 1u) != 0) goto pc_42011ba5;
    /* 42011ba2 */ goto pc_42011e8e;

pc_42011ba5:
    /* 42011ba5 */ goto pc_42013f61;

pc_42011ba8:
    /* 42011ba8 */ a9 = 3u;
    /* 42011baa */ m->write(m->ctx, a1 + 36u, 4u, (uint32_t)a9);

pc_42011bac:
    /* 42011bac */ a13 = 0u;

pc_42011bae:
    /* 42011bae */ a11 = (uint32_t)m->read(m->ctx, a1 + 48u, 4u);
    /* 42011bb0 */ a9 = (uint32_t)m->read(m->ctx, a1 + 32u, 4u);
    /* 42011bb2 */ a12 = a11 + 1u;
    /* 42011bb4 */ if (a12 >= a9) goto pc_42011bc4;

pc_42011bb7:
    /* 42011bb7 */ a8 = (uint32_t)m->read(m->ctx, a1 + 84u, 4u);
    /* 42011bba */ a10 = a8 + a11;
    /* 42011bbc */ a14 = (uint8_t)m->read(m->ctx, a10 + 0u, 1u);
    /* 42011bbf */ a8 = a4;
    /* 42011bc1 */ if (a14 != 0) goto pc_420117b9;

pc_42011bc4:
    /* 42011bc4 */ a9 = (uint32_t)m->read(m->ctx, a1 + 84u, 4u);
    /* 42011bc7 */ m->write(m->ctx, a1 + 48u, 4u, (uint32_t)a4);
    /* 42011bc9 */ a9 = (uint8_t)m->read(m->ctx, a9 + 7u, 1u);
    /* 42011bcc */ a2 = (uint32_t)m->read(m->ctx, a1 + 60u, 4u);
    /* 42011bce */ a7 = (uint32_t)m->read(m->ctx, a1 + 64u, 4u);
    /* 42011bd1 */ if (((a9 >> (5u & 31u)) & 1u) != 0) goto pc_42011bd7;
    /* 42011bd4 */ goto pc_42011cd5;

pc_42011bd7:
    /* 42011bd7 */ a9 = 79u;
    /* 42011bd9 */ if (a9 >= a4) goto pc_42011bed;
    /* 42011bdc */ if (a3 != 0) goto pc_42011c39;
    /* 42011bdf */ a9 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 42011be1 */ if (a9 != 0) goto pc_42011cdd;
    /* 42011be4 */ a9 = (uint32_t)m->read(m->ctx, a1 + 20u, 4u);
    /* 42011be6 */ if (a9 != 0) goto pc_42011d75;
    /* 42011be9 */ goto pc_42011ef0;

pc_42011bed:
    /* 42011bed */ a9 = (uint32_t)m->read(m->ctx, a1 + 52u, 4u);
    /* 42011bef */ a8 = (a8 >> 0u) & 0xffffu;
    /* 42011bf2 */ a8 = a8 << 4u;
    /* 42011bf5 */ a6 = a9 + a8;
    /* 42011bf7 */ a8 = (uint32_t)m->read(m->ctx, a1 + 48u, 4u);
    /* 42011bf9 */ a12 = 16u;
    /* 42011bfb */ a8 = a8 + 1u;
    /* 42011bfd */ a5 = (a8 >> 0u) & 0xffu;
    /* 42011c00 */ a11 = 0u;
    /* 42011c02 */ a10 = a6;
    /* 42011c04 */ m->write(m->ctx, a1 + 48u, 4u, (uint32_t)a5);
    /* 42011c07 */ a8 = 0x400011e8u; /* IROM word at 0x420004dc */
    /* 42011c0a */ if (!invoke8(m, a8, 0x42011c0du)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011c0d */ a8 = 0u;
    /* 42011c0f */ a9 = 0u;
    /* 42011c11 */ a9 = a9 + a8;
    /* 42011c13 */ a8 = a9 + a1;
    /* 42011c15 */ a10 = 176u;
    /* 42011c18 */ a9 = 692u;
    /* 42011c1b */ a10 = a10 + a9;
    /* 42011c1d */ a9 = 0x00010100u; /* IROM word at 0x42000cc4 */
    /* 42011c20 */ a11 = a10 + a1;
    /* 42011c22 */ m->write(m->ctx, a8 + 868u, 4u, (uint32_t)a9);
    /* 42011c25 */ a9 = 0u;
    /* 42011c27 */ m->write(m->ctx, a8 + 872u, 4u, (uint32_t)a9);
    /* 42011c2a */ a12 = 8u;
    /* 42011c2c */ a10 = a6;
    /* 42011c2e */ a8 = 0x400011f4u; /* IROM word at 0x420000a8 */
    /* 42011c31 */ if (!invoke8(m, a8, 0x42011c34u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011c34 */ a8 = a5;
    /* 42011c36 */ goto pc_42011cd5;

pc_42011c39:
    /* 42011c39 */ a8 = 700u;
    /* 42011c3c */ a9 = 176u;
    /* 42011c3f */ a9 = a9 + a8;
    /* 42011c41 */ a10 = 176u;
    /* 42011c44 */ a8 = 692u;
    /* 42011c47 */ a10 = a10 + a8;
    /* 42011c49 */ a6 = (uint32_t)m->read(m->ctx, a1 + 48u, 4u);
    /* 42011c4b */ a9 = a9 + a1;
    /* 42011c4d */ a14 = 0u;
    /* 42011c4f */ a13 = 79u;
    /* 42011c51 */ a5 = a10 + a1;

pc_42011c54:
    /* 42011c54 */ if (a13 >= a6) goto pc_42011c6d;
    /* 42011c57 */ m->write(m->ctx, a1 + 48u, 4u, (uint32_t)a6);

pc_42011c59:
    /* 42011c59 */ a8 = a14 + 1u;
    /* 42011c5b */ a8 = (a8 >> 0u) & 0xffu;
    /* 42011c5e */ if (a8 >= a3) goto pc_42011cd0;
    /* 42011c61 */ a14 = a14 + 2u;
    /* 42011c63 */ a14 = (a14 >> 0u) & 0xffu;
    /* 42011c66 */ if (a14 < a3) goto pc_42011c59;
    /* 42011c69 */ goto pc_42011cd0;

pc_42011c6d:
    /* 42011c6d */ a8 = (uint32_t)m->read(m->ctx, a1 + 52u, 4u);
    /* 42011c6f */ a4 = (a6 >> 0u) & 0xffffu;
    /* 42011c72 */ a4 = a4 << 4u;
    /* 42011c75 */ a4 = a8 + a4;
    /* 42011c77 */ a8 = (uint8_t)m->read(m->ctx, a9 + 0u, 1u);
    /* 42011c7a */ a12 = 16u;
    /* 42011c7c */ a11 = 0u;
    /* 42011c7e */ a10 = a4;
    /* 42011c80 */ m->write(m->ctx, a1 + 36u, 4u, (uint32_t)a14);
    /* 42011c82 */ m->write(m->ctx, a1 + 32u, 4u, (uint32_t)a9);
    /* 42011c84 */ m->write(m->ctx, a1 + 28u, 4u, (uint32_t)a8);
    /* 42011c87 */ a8 = 0x400011e8u; /* IROM word at 0x420004dc */
    /* 42011c8a */ if (!invoke8(m, a8, 0x42011c8du)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011c8d */ a15 = 0x00000b01u; /* IROM word at 0x42000cc8 */
    /* 42011c90 */ a8 = (uint32_t)m->read(m->ctx, a1 + 28u, 4u);
    /* 42011c92 */ m->write(m->ctx, a1 + 868u, 4u, (uint32_t)a15);
    /* 42011c95 */ a13 = 176u;
    /* 42011c98 */ m->write(m->ctx, a5 + 4u, 1u, (uint8_t)a8);
    /* 42011c9b */ a13 = a13 + a1;
    /* 42011c9d */ a8 = 0u;
    /* 42011c9f */ a9 = 698u;
    /* 42011ca2 */ a9 = a9 + a13;
    /* 42011ca4 */ m->write(m->ctx, a5 + 5u, 1u, (uint8_t)a8);
    /* 42011ca7 */ a8 = 0u;
    /* 42011ca9 */ m->write(m->ctx, a9 + 0u, 2u, (uint16_t)a8);
    /* 42011cac */ a12 = 8u;
    /* 42011cae */ a11 = a5;
    /* 42011cb0 */ a10 = a4;
    /* 42011cb3 */ a8 = 0x400011f4u; /* IROM word at 0x420000a8 */
    /* 42011cb6 */ if (!invoke8(m, a8, 0x42011cb9u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011cb9 */ a14 = (uint32_t)m->read(m->ctx, a1 + 36u, 4u);
    /* 42011cbb */ a9 = (uint32_t)m->read(m->ctx, a1 + 32u, 4u);
    /* 42011cbd */ a14 = a14 + 1u;
    /* 42011cbf */ a6 = a6 + 1u;
    /* 42011cc1 */ a14 = (a14 >> 0u) & 0xffu;
    /* 42011cc4 */ a6 = (a6 >> 0u) & 0xffu;
    /* 42011cc7 */ a9 = a9 + 1u;
    /* 42011cc9 */ a13 = 79u;
    /* 42011ccb */ if (a14 < a3) goto pc_42011c54;
    /* 42011cce */ m->write(m->ctx, a1 + 48u, 4u, (uint32_t)a6);

pc_42011cd0:
    /* 42011cd0 */ a8 = (uint32_t)m->read(m->ctx, a1 + 48u, 4u);
    /* 42011cd2 */ goto pc_42011cd8;

pc_42011cd5:
    /* 42011cd5 */ if (a3 != 0) goto pc_42011c39;

pc_42011cd8:
    /* 42011cd8 */ a9 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 42011cda */ if (a9 == 0) goto pc_42011d70;

pc_42011cdd:
    /* 42011cdd */ a8 = 764u;
    /* 42011ce0 */ a9 = 176u;
    /* 42011ce3 */ a9 = a9 + a8;
    /* 42011ce5 */ a8 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 42011ce7 */ a15 = a9 + a1;
    /* 42011ce9 */ a9 = a8 + a15;
    /* 42011ceb */ a10 = 176u;
    /* 42011cee */ a8 = 464u;
    /* 42011cf1 */ a10 = a10 + a8;
    /* 42011cf3 */ a3 = a10 + a1;
    /* 42011cf5 */ a8 = 692u;
    /* 42011cf8 */ a10 = 176u;
    /* 42011cfb */ a10 = a10 + a8;
    /* 42011cfd */ a4 = (uint32_t)m->read(m->ctx, a1 + 48u, 4u);
    /* 42011cff */ a5 = 79u;
    /* 42011d01 */ a6 = a10 + a1;
    /* 42011d03 */ m->write(m->ctx, a1 + 24u, 4u, (uint32_t)a7);

pc_42011d05:
    /* 42011d05 */ if (a5 >= a4) goto pc_42011d1a;
    /* 42011d08 */ a7 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 42011d0a */ m->write(m->ctx, a1 + 48u, 4u, (uint32_t)a4);

pc_42011d0c:
    /* 42011d0c */ a8 = a15 + 1u;
    /* 42011d0e */ if (a8 == a9) goto pc_42011d6e;
    /* 42011d11 */ a15 = a15 + 2u;
    /* 42011d13 */ if (a9 != a15) goto pc_42011d0c;
    /* 42011d16 */ goto pc_42011d6e;

pc_42011d1a:
    /* 42011d1a */ a8 = (uint32_t)m->read(m->ctx, a1 + 52u, 4u);
    /* 42011d1c */ a7 = (a4 >> 0u) & 0xffffu;
    /* 42011d1f */ a7 = a7 << 4u;
    /* 42011d22 */ a13 = (uint8_t)m->read(m->ctx, a15 + 0u, 1u);
    /* 42011d25 */ a7 = a8 + a7;
    /* 42011d27 */ a12 = 16u;
    /* 42011d29 */ a11 = 0u;
    /* 42011d2b */ a10 = a7;
    /* 42011d2d */ m->write(m->ctx, a1 + 36u, 4u, (uint32_t)a9);
    /* 42011d2f */ m->write(m->ctx, a1 + 32u, 4u, (uint32_t)a15);
    /* 42011d31 */ m->write(m->ctx, a1 + 28u, 4u, (uint32_t)a13);
    /* 42011d33 */ a8 = 0x400011e8u; /* IROM word at 0x420004dc */
    /* 42011d36 */ if (!invoke8(m, a8, 0x42011d39u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011d39 */ a13 = (uint32_t)m->read(m->ctx, a1 + 28u, 4u);
    /* 42011d3b */ a14 = 258u;
    /* 42011d3e */ m->write(m->ctx, a3 + 228u, 4u, (uint32_t)a14);
    /* 42011d41 */ m->write(m->ctx, a6 + 4u, 1u, (uint8_t)a13);
    /* 42011d44 */ a13 = 0u;
    /* 42011d46 */ m->write(m->ctx, a6 + 5u, 1u, (uint8_t)a13);
    /* 42011d49 */ a13 = 0u;
    /* 42011d4b */ a12 = 8u;
    /* 42011d4d */ a11 = a6;
    /* 42011d4f */ a10 = a7;
    /* 42011d51 */ m->write(m->ctx, a3 + 234u, 2u, (uint16_t)a13);
    /* 42011d54 */ a8 = 0x400011f4u; /* IROM word at 0x420000a8 */
    /* 42011d57 */ if (!invoke8(m, a8, 0x42011d5au)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011d5a */ a15 = (uint32_t)m->read(m->ctx, a1 + 32u, 4u);
    /* 42011d5c */ a9 = (uint32_t)m->read(m->ctx, a1 + 36u, 4u);
    /* 42011d5e */ a4 = a4 + 1u;
    /* 42011d60 */ a15 = a15 + 1u;
    /* 42011d62 */ a4 = (a4 >> 0u) & 0xffu;
    /* 42011d65 */ if (a9 != a15) goto pc_42011d05;
    /* 42011d68 */ a7 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 42011d6b */ m->write(m->ctx, a1 + 48u, 4u, (uint32_t)a4);

pc_42011d6e:
    /* 42011d6e */ a8 = (uint32_t)m->read(m->ctx, a1 + 48u, 4u);

pc_42011d70:
    /* 42011d70 */ a9 = (uint32_t)m->read(m->ctx, a1 + 20u, 4u);
    /* 42011d72 */ if (a9 == 0) goto pc_42011e8e;

pc_42011d75:
    /* 42011d75 */ a8 = 692u;
    /* 42011d78 */ a9 = 176u;
    /* 42011d7b */ a5 = 0u;
    /* 42011d7d */ a9 = a9 + a8;
    /* 42011d7f */ a4 = (uint32_t)m->read(m->ctx, a1 + 48u, 4u);
    /* 42011d81 */ m->write(m->ctx, a1 + 28u, 4u, (uint32_t)a7);
    /* 42011d83 */ a3 = a9 + a1;
    /* 42011d85 */ m->write(m->ctx, a1 + 24u, 4u, (uint32_t)a2);
    /* 42011d87 */ a7 = a5;

pc_42011d89:
    /* 42011d89 */ a10 = 79u;
    /* 42011d8b */ a8 = a4;
    /* 42011d8d */ if (a10 >= a4) goto pc_42011dae;
    /* 42011d90 */ a5 = a7;
    /* 42011d92 */ a2 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 42011d94 */ a7 = (uint32_t)m->read(m->ctx, a1 + 28u, 4u);
    /* 42011d96 */ m->write(m->ctx, a1 + 48u, 4u, (uint32_t)a4);

pc_42011d98:
    /* 42011d98 */ a9 = (a5 >> 0u) & 0xffu;
    /* 42011d9b */ if (a9 >= 8u) goto pc_42011da1;
    /* 42011d9e */ goto pc_42011e38;

pc_42011da1:
    /* 42011da1 */ a9 = (uint32_t)m->read(m->ctx, a1 + 20u, 4u);
    /* 42011da3 */ a5 = a5 + 1u;
    /* 42011da5 */ if (a5 != a9) goto pc_42011dab;
    /* 42011da8 */ goto pc_42011ef0;

pc_42011dab:
    /* 42011dab */ goto pc_42011e38;

pc_42011dae:
    /* 42011dae */ a8 = (uint32_t)m->read(m->ctx, a1 + 52u, 4u);
    /* 42011db0 */ a15 = (a4 >> 0u) & 0xffffu;
    /* 42011db3 */ a15 = a15 << 4u;
    /* 42011db6 */ a9 = 176u;
    /* 42011db9 */ a15 = a8 + a15;
    /* 42011dbb */ a9 = a9 + a1;
    /* 42011dbd */ a8 = 844u;
    /* 42011dc0 */ a8 = a8 + a9;
    /* 42011dc2 */ a8 = a8 + a7;
    /* 42011dc4 */ a8 = (uint8_t)m->read(m->ctx, a8 + 0u, 1u);
    /* 42011dc7 */ a12 = 16u;
    /* 42011dc9 */ a11 = 0u;
    /* 42011dcb */ a10 = a15;
    /* 42011dcd */ m->write(m->ctx, a1 + 36u, 4u, (uint32_t)a15);
    /* 42011dcf */ m->write(m->ctx, a1 + 32u, 4u, (uint32_t)a8);
    /* 42011dd2 */ a8 = 0x400011e8u; /* IROM word at 0x420004dc */
    /* 42011dd5 */ if (!invoke8(m, a8, 0x42011dd8u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011dd8 */ a9 = 464u;
    /* 42011ddb */ a8 = 176u;
    /* 42011dde */ a15 = 0x00000a21u; /* IROM word at 0x42000ccc */
    /* 42011de1 */ a8 = a8 + a9;
    /* 42011de3 */ a2 = a8 + a1;
    /* 42011de5 */ a8 = (uint32_t)m->read(m->ctx, a1 + 32u, 4u);
    /* 42011de7 */ m->write(m->ctx, a2 + 228u, 4u, (uint32_t)a15);
    /* 42011dea */ a15 = 0u;
    /* 42011dec */ m->write(m->ctx, a3 + 4u, 1u, (uint8_t)a8);
    /* 42011def */ m->write(m->ctx, a3 + 5u, 1u, (uint8_t)a15);
    /* 42011df2 */ a10 = (uint32_t)m->read(m->ctx, a1 + 36u, 4u);
    /* 42011df4 */ a5 = 0u;
    /* 42011df6 */ a12 = 8u;
    /* 42011df8 */ a11 = a3;
    /* 42011dfb */ m->write(m->ctx, a2 + 234u, 2u, (uint16_t)a5);
    /* 42011dfe */ a8 = 0x400011f4u; /* IROM word at 0x420000a8 */
    /* 42011e01 */ if (!invoke8(m, a8, 0x42011e04u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011e04 */ a6 = a4 + 1u;
    /* 42011e06 */ a10 = (a7 >> 0u) & 0xffu;
    /* 42011e09 */ a6 = (a6 >> 0u) & 0xffu;
    /* 42011e0c */ if (a10 >= 8u) goto pc_42011e14;
    /* 42011e0f */ a8 = (uint32_t)m->read(m->ctx, a1 + 40u, 4u);
    /* 42011e11 */ if (((a8 >> (a7 & 31u)) & 1u) != 0) goto pc_42011e1c;

pc_42011e14:
    /* 42011e14 */ a8 = a6;
    /* 42011e16 */ a4 = a6;
    /* 42011e18 */ goto pc_42011e7c;

pc_42011e1c:
    /* 42011e1c */ a10 = 80u;
    /* 42011e1e */ if (a6 != a10) goto pc_42011e45;
    /* 42011e21 */ a5 = a7;
    /* 42011e23 */ a8 = (uint32_t)m->read(m->ctx, a1 + 20u, 4u);
    /* 42011e25 */ a5 = a5 + 1u;
    /* 42011e27 */ a2 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 42011e29 */ a7 = (uint32_t)m->read(m->ctx, a1 + 28u, 4u);
    /* 42011e2b */ if (a5 != a8) goto pc_42011e31;
    /* 42011e2e */ goto pc_42013fed;

pc_42011e31:
    /* 42011e31 */ a8 = a6;
    /* 42011e33 */ m->write(m->ctx, a1 + 48u, 4u, (uint32_t)a6);
    /* 42011e35 */ goto pc_42011dab;

pc_42011e38:
    /* 42011e38 */ a9 = (uint32_t)m->read(m->ctx, a1 + 20u, 4u);
    /* 42011e3a */ a5 = a5 + 1u;
    /* 42011e3c */ if (a5 == a9) goto pc_42011e8e;
    /* 42011e3f */ a8 = (uint32_t)m->read(m->ctx, a1 + 48u, 4u);
    /* 42011e41 */ goto pc_42011d98;

pc_42011e45:
    /* 42011e45 */ a8 = (uint32_t)m->read(m->ctx, a1 + 52u, 4u);
    /* 42011e47 */ a6 = a6 << 4u;
    /* 42011e4a */ a6 = a8 + a6;
    /* 42011e4c */ a9 = a4 + 2u;
    /* 42011e4e */ a12 = 16u;
    /* 42011e50 */ a11 = 0u;
    /* 42011e52 */ a10 = a6;
    /* 42011e54 */ a4 = (a9 >> 0u) & 0xffu;
    /* 42011e57 */ a8 = 0x400011e8u; /* IROM word at 0x420004dc */
    /* 42011e5a */ if (!invoke8(m, a8, 0x42011e5du)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011e5d */ a15 = 0x00010b21u; /* IROM word at 0x42000cd0 */
    /* 42011e60 */ a8 = (uint32_t)m->read(m->ctx, a1 + 32u, 4u);
    /* 42011e62 */ m->write(m->ctx, a2 + 228u, 4u, (uint32_t)a15);
    /* 42011e65 */ m->write(m->ctx, a3 + 4u, 1u, (uint8_t)a8);
    /* 42011e68 */ m->write(m->ctx, a3 + 5u, 1u, (uint8_t)a5);
    /* 42011e6b */ a12 = 8u;
    /* 42011e6d */ a11 = a3;
    /* 42011e6f */ a10 = a6;
    /* 42011e71 */ m->write(m->ctx, a2 + 234u, 2u, (uint16_t)a5);
    /* 42011e74 */ a8 = 0x400011f4u; /* IROM word at 0x420000a8 */
    /* 42011e77 */ if (!invoke8(m, a8, 0x42011e7au)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011e7a */ a8 = a4;

pc_42011e7c:
    /* 42011e7c */ a9 = (uint32_t)m->read(m->ctx, a1 + 20u, 4u);
    /* 42011e7e */ a7 = a7 + 1u;
    /* 42011e80 */ if (a9 == a7) goto pc_42011e86;
    /* 42011e83 */ goto pc_42011d89;

pc_42011e86:
    /* 42011e86 */ a2 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 42011e88 */ a7 = (uint32_t)m->read(m->ctx, a1 + 28u, 4u);
    /* 42011e8b */ m->write(m->ctx, a1 + 48u, 4u, (uint32_t)a4);

pc_42011e8e:
    /* 42011e8e */ a10 = (uint32_t)m->read(m->ctx, a1 + 48u, 4u);
    /* 42011e90 */ a9 = 79u;
    /* 42011e92 */ if (a9 < a10) goto pc_42011ef0;
    /* 42011e95 */ a6 = (a8 >> 0u) & 0xffffu;
    /* 42011e98 */ a8 = (uint32_t)m->read(m->ctx, a1 + 52u, 4u);
    /* 42011e9a */ a6 = a6 << 4u;
    /* 42011e9d */ a9 = (uint32_t)m->read(m->ctx, a1 + 84u, 4u);
    /* 42011ea0 */ a6 = a8 + a6;
    /* 42011ea2 */ a8 = a10 + 1u;
    /* 42011ea4 */ a5 = (a8 >> 0u) & 0xffu;
    /* 42011ea7 */ a12 = 16u;
    /* 42011ea9 */ a11 = 0u;
    /* 42011eab */ a10 = a6;
    /* 42011ead */ a3 = (uint8_t)m->read(m->ctx, a9 + 5u, 1u);
    /* 42011eb0 */ m->write(m->ctx, a1 + 48u, 4u, (uint32_t)a5);
    /* 42011eb3 */ a8 = 0x400011e8u; /* IROM word at 0x420004dc */
    /* 42011eb6 */ if (!invoke8(m, a8, 0x42011eb9u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011eb9 */ a8 = 692u;
    /* 42011ebc */ a9 = 176u;
    /* 42011ebf */ a9 = a9 + a8;
    /* 42011ec1 */ a11 = a9 + a1;
    /* 42011ec3 */ a8 = 464u;
    /* 42011ec6 */ a9 = 176u;
    /* 42011ec9 */ a13 = 0x00000900u; /* IROM word at 0x42000a7c */
    /* 42011ecc */ a9 = a9 + a8;
    /* 42011ece */ a8 = a9 + a1;
    /* 42011ed0 */ m->write(m->ctx, a8 + 228u, 2u, (uint16_t)a13);
    /* 42011ed3 */ a13 = 0u;
    /* 42011ed5 */ a9 = 0u;
    /* 42011ed7 */ m->write(m->ctx, a11 + 2u, 1u, (uint8_t)a3);
    /* 42011eda */ m->write(m->ctx, a11 + 3u, 1u, (uint8_t)a13);
    /* 42011edd */ m->write(m->ctx, a8 + 232u, 2u, (uint16_t)a9);
    /* 42011ee0 */ m->write(m->ctx, a8 + 234u, 2u, (uint16_t)a9);
    /* 42011ee3 */ a12 = 8u;
    /* 42011ee5 */ a10 = a6;
    /* 42011ee8 */ a8 = 0x400011f4u; /* IROM word at 0x420000a8 */
    /* 42011eeb */ if (!invoke8(m, a8, 0x42011eeeu)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011eee */ a8 = a5;

pc_42011ef0:
    /* 42011ef0 */ a9 = (uint32_t)m->read(m->ctx, a1 + 92u, 4u);
    /* 42011ef3 */ a12 = (uint32_t)m->read(m->ctx, a1 + 88u, 4u);
    /* 42011ef6 */ a9 = (uint16_t)m->read(m->ctx, a9 + 0u, 2u);
    /* 42011ef9 */ a10 = a12 + 3u;
    /* 42011efb */ a6 = (a8 >> 0u) & 0xffffu;
    /* 42011efe */ a9 = a9 + a10;
    /* 42011f00 */ a10 = 0xfffffffcu;
    /* 42011f02 */ a9 = a9 & a10;
    /* 42011f05 */ a8 = a6 << 4u;
    /* 42011f08 */ a10 = (uint32_t)m->read(m->ctx, a1 + 120u, 4u);
    /* 42011f0b */ a8 = a8 - a6;
    /* 42011f0e */ a10 = a12 + a10;
    /* 42011f10 */ a11 = a8 * 8u + a9;
    /* 42011f13 */ a12 = a8 << 3u;
    /* 42011f16 */ if (a10 < a11) goto pc_42011f2a;
    /* 42011f19 */ a11 = 0u;
    /* 42011f1b */ a10 = a9;
    /* 42011f1d */ m->write(m->ctx, a1 + 36u, 4u, (uint32_t)a9);
    /* 42011f1f */ a8 = 0x400011e8u; /* IROM word at 0x420004dc */
    /* 42011f22 */ if (!invoke8(m, a8, 0x42011f25u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011f25 */ goto pc_42011f3d;

pc_42011f2a:
    /* 42011f2a */ a12 = 4u;
    /* 42011f2c */ a11 = 60u;
    /* 42011f2e */ a10 = a6 + a6;
    /* 42011f30 */ a8 = 0x40376260u; /* IROM word at 0x4200017c */
    /* 42011f33 */ if (!invoke8(m, a8, 0x42011f36u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011f36 */ a8 = 1u;
    /* 42011f38 */ m->write(m->ctx, a1 + 36u, 4u, (uint32_t)a10);
    /* 42011f3a */ m->write(m->ctx, a1 + 164u, 4u, (uint32_t)a8);

pc_42011f3d:
    /* 42011f3d */ a10 = 8u;
    /* 42011f3f */ if (!invoke8(m, 0x420048ccu, 0x42011f42u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011f42 */ a3 = a10;
    /* 42011f44 */ a10 = 8u;
    /* 42011f46 */ if (!invoke8(m, 0x420049a0u, 0x42011f49u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011f49 */ a9 = 0x00001000u; /* IROM word at 0x42000b30 */
    /* 42011f4c */ a8 = a6 * 8u - a6;
    /* 42011f4f */ a9 = a3 > a9 ? a3 : a9;
    /* 42011f52 */ a9 = a9 + 4294963200u;
    /* 42011f55 */ a9 = a9 < a10 ? a9 : a10;
    /* 42011f58 */ a8 = a8 + a8;
    /* 42011f5a */ if (a8 == 0) return MEDIUS_CAPTURE_DIVIDE_BY_ZERO;
                   a11 = a9 / a8;
    /* 42011f5d */ a5 = a10;
    /* 42011f5f */ a9 = 7u;
    /* 42011f61 */ a10 = (uint32_t)m->read(m->ctx, a1 + 36u, 4u);
    /* 42011f63 */ a9 = a9 < a11;
    /* 42011f66 */ a10 = leading_zeroes(a10);
    /* 42011f69 */ a9 = a9 + 0xffffffffu;
    /* 42011f6b */ a9 = 0u - a9;
    /* 42011f6e */ a10 = a10 >> 5u;
    /* 42011f71 */ a10 = a10 | a9;
    /* 42011f74 */ a9 = (a10 >> 0u) & 0xffu;
    /* 42011f77 */ m->write(m->ctx, a1 + 32u, 4u, (uint32_t)a9);
    /* 42011f79 */ if (a9 == 0) goto pc_42011f95;

pc_42011f7c:
    /* 42011f7c */ a10 = 0x3c043508u; /* IROM word at 0x42000cd4 */
    /* 42011f7f */ a11 = (uint32_t)m->read(m->ctx, a1 + 48u, 4u);
    /* 42011f81 */ a13 = a5;
    /* 42011f83 */ a12 = a3;
    /* 42011f85 */ if (!invoke8(m, 0x42036398u, 0x42011f88u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011f88 */ a8 = 1u;
    /* 42011f8a */ m->write(m->ctx, a1 + 32u, 4u, (uint32_t)a8);
    /* 42011f8c */ a8 = 0u;
    /* 42011f8e */ m->write(m->ctx, a1 + 100u, 4u, (uint32_t)a8);
    /* 42011f91 */ goto pc_42013ebc;

pc_42011f95:
    /* 42011f95 */ a9 = 32u;
    /* 42011f97 */ a6 = a11 < a9 ? a11 : a9;
    /* 42011f9a */ a10 = (a8 & 0xffffu) * (a6 & 0xffffu);
    /* 42011f9d */ a11 = 8u;
    /* 42011f9f */ a8 = 0x40376134u; /* IROM word at 0x42000564 */
    /* 42011fa2 */ if (!invoke8(m, a8, 0x42011fa5u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011fa5 */ m->write(m->ctx, a1 + 100u, 4u, (uint32_t)a10);
    /* 42011fa8 */ if (a10 == 0) goto pc_42011f7c;
    /* 42011fab */ a10 = (uint8_t)m->read(m->ctx, a2 + 14u, 1u);
    /* 42011fae */ a8 = (uint32_t)m->read(m->ctx, a2 + 84u, 4u);
    /* 42011fb1 */ a9 = 64u;
    /* 42011fb3 */ a9 = a10 < a9 ? a10 : a9;
    /* 42011fb6 */ a12 = (uint8_t)m->read(m->ctx, a8 + 4u, 1u);
    /* 42011fb9 */ a8 = 8u;
    /* 42011fbb */ if (a10 != 0) a8 = a9;
    /* 42011fbe */ a9 = 0x3fcc37d8u; /* IROM word at 0x42000c00 */
    /* 42011fc1 */ a3 = (uint8_t)m->read(m->ctx, a2 + 3u, 1u);
    /* 42011fc4 */ m->write(m->ctx, a9 + 0u, 4u, (uint32_t)a2);
    /* 42011fc6 */ a9 = 0x3fcc37ccu; /* IROM word at 0x42000c08 */
    /* 42011fc9 */ a5 = a3 + 0xffffffffu;
    /* 42011fcb */ m->write(m->ctx, a9 + 0u, 1u, (uint8_t)a12);
    /* 42011fce */ a9 = 0x3fcc37ceu; /* IROM word at 0x42000bfc */
    /* 42011fd1 */ a10 = leading_zeroes(a5);
    /* 42011fd4 */ m->write(m->ctx, a9 + 0u, 2u, (uint16_t)a8);
    /* 42011fd7 */ a8 = a10 >> 5u;
    /* 42011fda */ m->write(m->ctx, a1 + 168u, 4u, (uint32_t)a8);
    /* 42011fdd */ a8 = 128u;
    /* 42011fe0 */ a8 = a1 + a8;
    /* 42011fe2 */ a10 = (uint32_t)m->read(m->ctx, a1 + 32u, 4u);
    /* 42011fe4 */ a9 = a8 + 76u;
    /* 42011fe7 */ a8 = 6u;
    /* 42011fe9 */ loop_end = 0x42011ff0u;
                   loop_count = a8 - 1u;

pc_42011fec:
    /* 42011fec */ m->write(m->ctx, a9 + 0u, 4u, (uint32_t)a10);
    /* 42011fee */ a9 = a9 + 4u;
    if (loop_end == 0x42011ff0u && loop_count != 0) {
        --loop_count;
        goto pc_42011fec;
    }
    /* 42011ff0 */ a8 = 0x40001a40u; /* IROM word at 0x42000d1c */
    /* 42011ff3 */ if (!invoke8(m, a8, 0x42011ff6u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42011ff6 */ a8 = 0x60080000u; /* IROM word at 0x42000cd8 */
    /* 42011ff9 */ a14 = a10;
    /* 42011ffb */ a8 = a8 + 1024u;
    /* 42011ffe */ m->fence(m->ctx);
    /* 42012001 */ a9 = (uint32_t)m->read(m->ctx, a8 + 4u, 4u);
    /* 42012003 */ a8 = 0x3fcc37ceu; /* IROM word at 0x42000bfc */
    /* 42012006 */ a11 = 0x3c046dc8u; /* IROM word at 0x42000cdc */
    /* 42012009 */ a2 = 0u;
    /* 4201200b */ a10 = 10u;
    /* 4201200d */ a13 = (uint16_t)m->read(m->ctx, a8 + 0u, 2u);
    /* 42012010 */ if (a5 != 0) a10 = a2;
    /* 42012013 */ a8 = 204u;
    /* 42012016 */ a11 = a11 + a10;
    /* 42012018 */ a9 = (a9 >> 0u) & 0xffffu;
    /* 4201201b */ a10 = a1 + a8;
    /* 4201201d */ a8 = (uint32_t)m->read(m->ctx, a1 + 168u, 4u);
    /* 42012020 */ a9 = a9 + 1u;
    /* 42012023 */ a12 = 10u;
    /* 42012026 */ m->write(m->ctx, a1 + 216u, 4u, (uint32_t)a14);
    /* 42012029 */ m->write(m->ctx, a1 + 220u, 4u, (uint32_t)a9);
    /* 4201202c */ m->write(m->ctx, a1 + 224u, 2u, (uint16_t)a13);
    /* 4201202f */ m->write(m->ctx, a1 + 226u, 1u, (uint8_t)a8);
    /* 42012032 */ a8 = 0x400011f4u; /* IROM word at 0x420000a8 */
    /* 42012035 */ if (!invoke8(m, a8, 0x42012038u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42012038 */ a8 = 0x3fcc37ccu; /* IROM word at 0x42000c08 */
    /* 4201203b */ a5 = 0x4037a364u; /* IROM word at 0x42000ce0 */
    /* 4201203e */ a10 = (uint8_t)m->read(m->ctx, a8 + 0u, 1u);
    /* 42012041 */ a12 = a2;
    /* 42012043 */ a11 = a5;
    /* 42012046 */ a8 = 0x40383458u; /* IROM word at 0x42000d20 */
    /* 42012049 */ if (!invoke8(m, a8, 0x4201204cu)) return MEDIUS_CAPTURE_STOPPED;
    /* 4201204c */ a8 = 0x3fcc37d4u; /* IROM word at 0x42000c18 */
    /* 4201204f */ m->write(m->ctx, a8 + 0u, 4u, (uint32_t)a10);
    /* 42012051 */ if ((a10 >> 31) == 0) goto pc_42012057;
    /* 42012054 */ goto pc_42013eb8;

pc_42012057:
    /* 42012057 */ a8 = 0x3fcc37ccu; /* IROM word at 0x42000c08 */
    /* 4201205a */ a11 = a5;
    /* 4201205c */ a10 = (uint8_t)m->read(m->ctx, a8 + 0u, 1u);
    /* 4201205f */ a12 = a2;
    /* 42012062 */ a8 = 0x40383458u; /* IROM word at 0x42000d20 */
    /* 42012065 */ if (!invoke8(m, a8, 0x42012068u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42012068 */ a8 = 0x3fcc37d0u; /* IROM word at 0x42000c04 */
    /* 4201206b */ m->write(m->ctx, a8 + 0u, 4u, (uint32_t)a10);
    /* 4201206e */ a8 = 0x40001a40u; /* IROM word at 0x42000d1c */
    /* 42012071 */ if (!invoke8(m, a8, 0x42012074u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42012074 */ a8 = 0x3fcc37c8u; /* IROM word at 0x42000ce4 */
    /* 42012077 */ a9 = 0x3fcc3790u; /* IROM word at 0x42000be8 */
    /* 4201207a */ m->fence(m->ctx);
    /* 4201207d */ m->write(m->ctx, a8 + 0u, 2u, (uint16_t)a2);
    /* 42012080 */ a8 = 0x3fcc37cau; /* IROM word at 0x42000ce8 */
    /* 42012083 */ a5 = 0x3fcc36c4u; /* IROM word at 0x42000bb8 */
    /* 42012086 */ m->fence(m->ctx);
    /* 42012089 */ m->write(m->ctx, a8 + 0u, 2u, (uint16_t)a2);
    /* 4201208c */ a8 = 0x3fcc37a4u; /* IROM word at 0x42000c58 */
    /* 4201208f */ m->fence(m->ctx);
    /* 42012092 */ m->write(m->ctx, a9 + 0u, 1u, (uint8_t)a2);
    /* 42012095 */ m->write(m->ctx, a8 + 0u, 4u, (uint32_t)a10);
    /* 42012097 */ a9 = 49u;
    /* 42012099 */ a10 = a5 + 6u;
    /* 4201209b */ a8 = a2;
    /* 4201209d */ loop_end = 0x420120a5u;
                   loop_count = a9 - 1u;

pc_420120a0:
    /* 420120a0 */ m->write(m->ctx, a10 + 0u, 2u, (uint16_t)a8);
    /* 420120a3 */ a10 = a10 + 2u;
    if (loop_end == 0x420120a5u && loop_count != 0) {
        --loop_count;
        goto pc_420120a0;
    }
    /* 420120a5 */ a8 = (uint32_t)m->read(m->ctx, a1 + 48u, 4u);
    /* 420120a7 */ a6 = a6 << 8u;
    /* 420120aa */ a9 = (a8 >> 0u) & 0xffu;
    /* 420120ad */ a9 = a9 | a6;
    /* 420120b0 */ m->write(m->ctx, a5 + 4u, 2u, (uint16_t)a9);
    /* 420120b3 */ a9 = (uint32_t)m->read(m->ctx, a1 + 100u, 4u);
    /* 420120b6 */ a11 = (uint32_t)m->read(m->ctx, a1 + 52u, 4u);
    /* 420120b8 */ m->write(m->ctx, a5 + 8u, 4u, (uint32_t)a9);
    /* 420120ba */ a9 = 204u;
    /* 420120bd */ a9 = a1 + a9;
    /* 420120bf */ a8 = a8 + 0xffffffffu;
    /* 420120c1 */ m->write(m->ctx, a5 + 12u, 4u, (uint32_t)a9);
    /* 420120c3 */ a9 = (uint32_t)m->read(m->ctx, a1 + 140u, 4u);
    /* 420120c6 */ a10 = 0u;
    /* 420120c8 */ a8 = (a8 >> 0u) & 0xffu;
    /* 420120cb */ m->write(m->ctx, a5 + 0u, 4u, (uint32_t)a11);
    /* 420120cd */ m->write(m->ctx, a1 + 184u, 4u, (uint32_t)a11);
    /* 420120d0 */ m->write(m->ctx, a5 + 20u, 4u, (uint32_t)a9);
    /* 420120d2 */ a11 = a11 + 6u;
    /* 420120d4 */ a12 = a10;
    /* 420120d7 */ a8 = a8 + 1u;
    /* 420120d9 */ loop_end = 0x42012103u;
                   loop_count = a8 - 1u;

pc_420120dc:
    /* 420120dc */ a9 = (uint8_t)m->read(m->ctx, a11 + 0u, 1u);
    /* 420120df */ a13 = (uint8_t)m->read(m->ctx, a11 + 1u, 1u);
    /* 420120e2 */ a9 = a9 | a13;
    /* 420120e5 */ a9 = (a9 >> 0u) & 0xffu;
    /* 420120e8 */ if (a9 == 0) goto pc_420120fe;
    /* 420120ea */ a13 = 176u;
    /* 420120ed */ a9 = 720u;
    /* 420120f0 */ a13 = a13 + a1;
    /* 420120f2 */ a9 = a9 + a13;
    /* 420120f4 */ a9 = a9 + a12;
    /* 420120f6 */ a12 = a12 + 1u;
    /* 420120f8 */ m->write(m->ctx, a9 + 44u, 1u, (uint8_t)a10);
    /* 420120fb */ a12 = (a12 >> 0u) & 0xffu;

pc_420120fe:
    /* 420120fe */ a10 = a10 + 1u;
    /* 42012100 */ a11 = a11 + 16u;
    if (loop_end == 0x42012103u && loop_count != 0) {
        --loop_count;
        goto pc_420120dc;
    }
    /* 42012103 */ a8 = (uint32_t)m->read(m->ctx, a1 + 48u, 4u);
    /* 42012105 */ a13 = 176u;
    /* 42012108 */ a13 = a13 + a1;
    /* 4201210a */ a8 = a8 + 0xffffffffu;
    /* 4201210c */ a9 = 720u;
    /* 4201210f */ a11 = 0u;
    /* 42012111 */ a8 = (a8 >> 0u) & 0xffu;
    /* 42012114 */ a9 = a9 + a13;
    /* 42012116 */ a10 = (uint32_t)m->read(m->ctx, a1 + 52u, 4u);
    /* 42012118 */ m->write(m->ctx, a1 + 136u, 4u, (uint32_t)a12);
    /* 4201211b */ a13 = a9 + a12;
    /* 4201211d */ a14 = a11;
    /* 4201211f */ a12 = 0xfffffffbu;
    /* 42012122 */ a8 = a8 + 1u;
    /* 42012125 */ loop_end = 0x4201215bu;
                   loop_count = a8 - 1u;

pc_42012128:
    /* 42012128 */ a9 = (uint8_t)m->read(m->ctx, a10 + 6u, 1u);
    /* 4201212b */ a15 = (uint8_t)m->read(m->ctx, a10 + 7u, 1u);
    /* 4201212e */ a9 = a9 | a15;
    /* 42012131 */ a9 = (a9 >> 0u) & 0xffu;
    /* 42012134 */ if (a9 != 0) goto pc_42012156;
    /* 42012136 */ a9 = (uint8_t)m->read(m->ctx, a10 + 0u, 1u);
    /* 42012139 */ a9 = (a9 >> 0u) & 0x7fu;
    /* 4201213c */ if (a9 != 0) goto pc_4201214c;
    /* 4201213e */ a9 = (uint8_t)m->read(m->ctx, a10 + 1u, 1u);
    /* 42012141 */ a9 = a9 + 0xfffffffbu;
    /* 42012144 */ a9 = a9 & a12;
    /* 42012147 */ a9 = (a9 >> 0u) & 0xffu;
    /* 4201214a */ if (a9 == 0) goto pc_42012156;

pc_4201214c:
    /* 4201214c */ a9 = a13 + a14;
    /* 4201214e */ a14 = a14 + 1u;
    /* 42012150 */ m->write(m->ctx, a9 + 44u, 1u, (uint8_t)a11);
    /* 42012153 */ a14 = (a14 >> 0u) & 0xffu;

pc_42012156:
    /* 42012156 */ a11 = a11 + 1u;
    /* 42012158 */ a10 = a10 + 16u;
    if (loop_end == 0x4201215bu && loop_count != 0) {
        --loop_count;
        goto pc_42012128;
    }
    /* 4201215b */ a10 = 176u;
    /* 4201215e */ a10 = a10 + a1;
    /* 42012160 */ a8 = (uint32_t)m->read(m->ctx, a1 + 48u, 4u);
    /* 42012162 */ a9 = 720u;
    /* 42012165 */ a9 = a9 + a10;
    /* 42012167 */ a10 = (uint32_t)m->read(m->ctx, a1 + 136u, 4u);
    /* 4201216a */ a8 = a8 + 0xffffffffu;
    /* 4201216c */ a11 = a9 + a10;
    /* 4201216e */ a12 = 0u;
    /* 42012170 */ a8 = (a8 >> 0u) & 0xffu;
    /* 42012173 */ a10 = (uint32_t)m->read(m->ctx, a1 + 52u, 4u);
    /* 42012175 */ m->write(m->ctx, a1 + 144u, 4u, (uint32_t)a14);
    /* 42012178 */ a11 = a11 + a14;
    /* 4201217a */ a13 = 0xfffffffbu;
    /* 4201217c */ a8 = a8 + 1u;
    /* 4201217f */ a14 = a12;
    /* 42012181 */ loop_end = 0x420121b7u;
                   loop_count = a8 - 1u;

pc_42012184:
    /* 42012184 */ a9 = (uint8_t)m->read(m->ctx, a10 + 6u, 1u);
    /* 42012187 */ a15 = (uint8_t)m->read(m->ctx, a10 + 7u, 1u);
    /* 4201218a */ a9 = a9 | a15;
    /* 4201218d */ a9 = (a9 >> 0u) & 0xffu;
    /* 42012190 */ if (a9 != 0) goto pc_420121b2;
    /* 42012192 */ a9 = (uint8_t)m->read(m->ctx, a10 + 0u, 1u);
    /* 42012195 */ a9 = (a9 >> 0u) & 0x7fu;
    /* 42012198 */ if (a9 != 0) goto pc_420121b2;
    /* 4201219a */ a9 = (uint8_t)m->read(m->ctx, a10 + 1u, 1u);
    /* 4201219d */ a9 = a9 + 0xfffffffbu;
    /* 420121a0 */ a9 = a9 & a13;
    /* 420121a3 */ a9 = (a9 >> 0u) & 0xffu;
    /* 420121a6 */ if (a9 != 0) goto pc_420121b2;
    /* 420121a8 */ a9 = a11 + a14;
    /* 420121aa */ a14 = a14 + 1u;
    /* 420121ac */ m->write(m->ctx, a9 + 44u, 1u, (uint8_t)a12);
    /* 420121af */ a14 = (a14 >> 0u) & 0xffu;

pc_420121b2:
    /* 420121b2 */ a12 = a12 + 1u;
    /* 420121b4 */ a10 = a10 + 16u;
    if (loop_end == 0x420121b7u && loop_count != 0) {
        --loop_count;
        goto pc_42012184;
    }
    /* 420121b7 */ a8 = (uint32_t)m->read(m->ctx, a1 + 56u, 4u);
    /* 420121b9 */ m->write(m->ctx, a1 + 180u, 4u, (uint32_t)a14);
    /* 420121bc */ if (a8 != 0) goto pc_42012246;
    /* 420121bf */ a11 = (uint32_t)m->read(m->ctx, a1 + 104u, 4u);
    /* 420121c2 */ a10 = (uint32_t)m->read(m->ctx, a1 + 84u, 4u);
    /* 420121c5 */ if (!invoke8(m, 0x4200e824u, 0x420121c8u)) return MEDIUS_CAPTURE_STOPPED;
    /* 420121c8 */ if (a10 == 0) goto pc_420121d8;
    /* 420121ca */ a8 = (uint32_t)m->read(m->ctx, a1 + 56u, 4u);
    /* 420121cc */ a6 = 2u;
    /* 420121ce */ m->write(m->ctx, a1 + 156u, 4u, (uint32_t)a6);
    /* 420121d1 */ m->write(m->ctx, a1 + 160u, 4u, (uint32_t)a8);
    /* 420121d4 */ goto pc_420121e2;

pc_420121d8:
    /* 420121d8 */ a8 = (uint32_t)m->read(m->ctx, a1 + 56u, 4u);
    /* 420121da */ a6 = 1u;
    /* 420121dc */ m->write(m->ctx, a1 + 156u, 4u, (uint32_t)a6);
    /* 420121df */ m->write(m->ctx, a1 + 160u, 4u, (uint32_t)a8);

pc_420121e2:
    /* 420121e2 */ if (a3 == 1u) goto pc_42012256;
    /* 420121e5 */ a9 = (uint32_t)m->read(m->ctx, a1 + 84u, 4u);
    /* 420121e8 */ a14 = (uint32_t)m->read(m->ctx, a1 + 84u, 4u);
    /* 420121eb */ a8 = (uint8_t)m->read(m->ctx, a9 + 3u, 1u);
    /* 420121ee */ a9 = (uint8_t)m->read(m->ctx, a9 + 2u, 1u);
    /* 420121f1 */ a8 = a8 << 8u;
    /* 420121f4 */ a8 = a8 | a9;
    /* 420121f7 */ a9 = (uint32_t)m->read(m->ctx, a1 + 104u, 4u);
    /* 420121fa */ a10 = 1u;
    /* 420121fc */ a8 = a8 < a9 ? a8 : a9;
    /* 420121ff */ a13 = 6u;
    /* 42012201 */ a9 = 0u;
    /* 42012203 */ if (a8 >= 2u) goto pc_4201222d;
    /* 42012206 */ m->write(m->ctx, a1 + 116u, 4u, (uint32_t)a10);
    /* 42012209 */ goto pc_4201225b;

pc_4201220c:
    /* 4201220c */ a9 = a11 + a9;
    /* 4201220e */ if (a8 < a9) goto pc_4201223e;
    /* 42012211 */ a10 = a14 + a10;
    /* 42012213 */ a10 = (uint8_t)m->read(m->ctx, a10 + 0u, 1u);
    /* 42012216 */ if (a10 != 5u) goto pc_42012225;
    /* 42012219 */ if (a13 >= a11) goto pc_42012225;
    /* 4201221c */ a10 = (uint8_t)m->read(m->ctx, a12 + 3u, 1u);
    /* 4201221f */ a11 = (a10 >> 0u) & 0x1u;
    /* 42012222 */ if (((a10 >> (0u & 31u)) & 1u) == 0) goto pc_42012238;

pc_42012225:
    /* 42012225 */ a10 = a9 + 1u;
    /* 42012227 */ if (a10 >= a8) goto pc_4201223e;
    /* 4201222a */ goto pc_4201222d;

pc_4201222d:
    /* 4201222d */ a12 = a14 + a9;
    /* 4201222f */ a11 = (uint8_t)m->read(m->ctx, a12 + 0u, 1u);
    /* 42012232 */ if (a11 != 0) goto pc_4201220c;
    /* 42012235 */ goto pc_4201223e;

pc_42012238:
    /* 42012238 */ m->write(m->ctx, a1 + 116u, 4u, (uint32_t)a11);
    /* 4201223b */ goto pc_4201225b;

pc_4201223e:
    /* 4201223e */ a8 = 1u;
    /* 42012240 */ m->write(m->ctx, a1 + 116u, 4u, (uint32_t)a8);
    /* 42012243 */ goto pc_4201225b;

pc_42012246:
    /* 42012246 */ a8 = 0u;
    /* 42012248 */ a6 = 1u;
    /* 4201224a */ m->write(m->ctx, a1 + 156u, 4u, (uint32_t)a6);
    /* 4201224d */ m->write(m->ctx, a1 + 160u, 4u, (uint32_t)a8);
    /* 42012250 */ m->write(m->ctx, a1 + 116u, 4u, (uint32_t)a8);
    /* 42012253 */ goto pc_4201225b;

pc_42012256:
    /* 42012256 */ a8 = 0u;
    /* 42012258 */ m->write(m->ctx, a1 + 116u, 4u, (uint32_t)a8);

pc_4201225b:
    /* 4201225b */ a8 = 0x40377010u; /* IROM word at 0x4200081c */
    /* 4201225e */ if (!invoke8(m, a8, 0x42012261u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42012261 */ a2 = (uint32_t)m->read(m->ctx, a1 + 128u, 4u);
    /* 42012264 */ a4 = a10;
    /* 42012266 */ a8 = a7 < a4;
    /* 42012269 */ a3 = a11;
    /* 4201226b */ m->write(m->ctx, a1 + 112u, 4u, (uint32_t)a11);
    /* 4201226e */ a11 = a2 - a11;
    /* 42012271 */ m->write(m->ctx, a1 + 108u, 4u, (uint32_t)a10);
    /* 42012274 */ a12 = 0xffffffecu;
    /* 42012276 */ a11 = a11 - a8;
    /* 42012279 */ a13 = 0xffffffffu;
    /* 4201227c */ a10 = a7 - a4;
    /* 4201227f */ a8 = 0x4000225cu; /* IROM word at 0x42000c44 */
    /* 42012282 */ if (!invoke8(m, a8, 0x42012285u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42012285 */ a9 = a10 + a7;
    /* 42012287 */ a8 = a10;
    /* 42012289 */ a8 = a9 < a8;
    /* 4201228c */ a10 = a11 + a2;
    /* 4201228e */ a10 = a10 + a8;
    /* 42012290 */ a12 = a10 - a3;
    /* 42012293 */ a10 = a9 < a4;
    /* 42012296 */ a9 = a9 - a4;
    /* 42012299 */ a11 = 0u;
    /* 4201229b */ a8 = a6 + 0xfffffffeu;
    /* 4201229e */ m->write(m->ctx, a1 + 172u, 4u, (uint32_t)a9);
    /* 420122a1 */ a9 = 1u;
    /* 420122a3 */ a10 = a12 - a10;
    /* 420122a6 */ if (a8 != 0) a9 = a11;
    /* 420122a9 */ m->write(m->ctx, a1 + 40u, 4u, (uint32_t)a11);
    /* 420122ab */ m->write(m->ctx, a1 + 176u, 4u, (uint32_t)a10);
    /* 420122ae */ m->write(m->ctx, a1 + 148u, 4u, (uint32_t)a11);
    /* 420122b1 */ m->write(m->ctx, a1 + 152u, 4u, (uint32_t)a11);
    /* 420122b4 */ m->write(m->ctx, a1 + 60u, 4u, (uint32_t)a11);
    /* 420122b6 */ m->write(m->ctx, a1 + 188u, 4u, (uint32_t)a9);
    /* 420122b9 */ m->write(m->ctx, a1 + 132u, 4u, (uint32_t)a7);

pc_420122bc:
    /* 420122bc */ a7 = (uint32_t)m->read(m->ctx, a1 + 148u, 4u);
    /* 420122bf */ a6 = (uint32_t)m->read(m->ctx, a1 + 152u, 4u);
    /* 420122c2 */ a4 = (uint32_t)m->read(m->ctx, a1 + 160u, 4u);
    /* 420122c5 */ a3 = (uint32_t)m->read(m->ctx, a1 + 156u, 4u);
    /* 420122c8 */ a13 = a4;
    /* 420122ca */ a12 = a3;
    /* 420122cc */ a10 = a7;
    /* 420122cf */ a11 = a6;
    /* 420122d2 */ a8 = 0x4000225cu; /* IROM word at 0x42000c44 */
    /* 420122d5 */ if (!invoke8(m, a8, 0x420122d8u)) return MEDIUS_CAPTURE_STOPPED;
    /* 420122d8 */ a9 = (uint32_t)m->read(m->ctx, a1 + 176u, 4u);
    /* 420122db */ a8 = (uint32_t)m->read(m->ctx, a1 + 172u, 4u);
    /* 420122de */ a9 = a6 + a9;
    /* 420122e0 */ a6 = (uint32_t)m->read(m->ctx, a1 + 108u, 4u);
    /* 420122e3 */ a8 = a7 + a8;
    /* 420122e5 */ a15 = a6 + a10;
    /* 420122e7 */ a12 = a8 < a7;
    /* 420122ea */ m->write(m->ctx, a1 + 148u, 4u, (uint32_t)a8);
    /* 420122ed */ a7 = a10;
    /* 420122ef */ a10 = a8;
    /* 420122f1 */ a8 = (uint32_t)m->read(m->ctx, a1 + 112u, 4u);
    /* 420122f4 */ a2 = a11;
    /* 420122f6 */ a14 = a8 + a2;
    /* 420122f8 */ a8 = a15 < a6;
    /* 420122fb */ a11 = a12 + a9;
    /* 420122fd */ a14 = a14 + a8;
    /* 420122ff */ m->write(m->ctx, a1 + 28u, 4u, (uint32_t)a15);
    /* 42012301 */ a12 = a3;
    /* 42012303 */ a13 = a4;
    /* 42012305 */ m->write(m->ctx, a1 + 24u, 4u, (uint32_t)a14);
    /* 42012307 */ m->write(m->ctx, a1 + 152u, 4u, (uint32_t)a11);
    /* 4201230a */ a8 = 0x4000225cu; /* IROM word at 0x42000c44 */
    /* 4201230d */ if (!invoke8(m, a8, 0x42012310u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42012310 */ a8 = (uint32_t)m->read(m->ctx, a1 + 116u, 4u);
    /* 42012313 */ a2 = a11 - a2;
    /* 42012316 */ a9 = a10 < a7;
    /* 42012319 */ m->write(m->ctx, a1 + 20u, 4u, (uint32_t)a11);
    /* 4201231b */ a14 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 4201231d */ a15 = (uint32_t)m->read(m->ctx, a1 + 28u, 4u);
    /* 4201231f */ a4 = a10;
    /* 42012321 */ a2 = a2 - a9;
    /* 42012324 */ a12 = a10 - a7;
    /* 42012327 */ if (a8 == 0) goto pc_420123ec;
    /* 4201232a */ goto pc_420123ab;

pc_4201232d:
    /* 4201232d */ a7 = (uint32_t)m->read(m->ctx, a1 + 132u, 4u);
    /* 42012330 */ a9 = (uint8_t)m->read(m->ctx, a5 + 5u, 1u);
    /* 42012333 */ a15 = (uint32_t)m->read(m->ctx, a1 + 32u, 4u);
    /* 42012335 */ goto pc_42012daf;

pc_42012339:
    /* 42012339 */ a3 = 0x3fcc3744u; /* IROM word at 0x42000bb4 */
    /* 4201233c */ a8 = (a8 >> 0u) & 0xffffu;
    /* 4201233f */ a8 = a8 * 2u + a8;
    /* 42012342 */ a6 = 0x4037a1e0u; /* IROM word at 0x42000cec */
    /* 42012345 */ a7 = a8 * 4u + a3;

pc_42012348:
    /* 42012348 */ a8 = 0x3fcc37ccu; /* IROM word at 0x42000c08 */
    /* 4201234b */ a12 = a3;
    /* 4201234e */ a10 = (uint8_t)m->read(m->ctx, a8 + 0u, 1u);
    /* 42012351 */ a11 = a6;
    /* 42012354 */ a8 = 0x40383458u; /* IROM word at 0x42000d20 */
    /* 42012357 */ if (!invoke8(m, a8, 0x4201235au)) return MEDIUS_CAPTURE_STOPPED;
    /* 4201235a */ a8 = (uint8_t)m->read(m->ctx, a2 + 0u, 1u);
    /* 4201235d */ if ((a10 >> 31) != 0) goto pc_42012370;
    /* 42012360 */ a8 = a8 + 1u;
    /* 42012363 */ a8 = (a8 >> 0u) & 0xffu;
    /* 42012366 */ m->write(m->ctx, a3 + 0u, 4u, (uint32_t)a10);
    /* 42012368 */ m->write(m->ctx, a2 + 0u, 1u, (uint8_t)a8);
    /* 4201236b */ a3 = a3 + 12u;
    /* 4201236d */ if (a7 != a3) goto pc_42012348;

pc_42012370:
    /* 42012370 */ if (a8 == 0) goto pc_4201232d;
    /* 42012373 */ a8 = 0x60080000u; /* IROM word at 0x42000cd8 */
    /* 42012376 */ a9 = 0x3fcc3740u; /* IROM word at 0x42000cf0 */
    /* 42012379 */ m->fence(m->ctx);
    /* 4201237c */ a8 = (uint32_t)m->read(m->ctx, a8 + 24u, 4u);
    /* 4201237e */ a10 = 1u;
    /* 42012380 */ a8 = (a8 >> 3u) & 0x1u;
    /* 42012383 */ m->write(m->ctx, a9 + 0u, 1u, (uint8_t)a8);
    /* 42012386 */ a8 = 0x3fcc3741u; /* IROM word at 0x42000cf4 */
    /* 42012389 */ a9 = 1u;
    /* 4201238b */ m->fence(m->ctx);
    /* 4201238e */ m->write(m->ctx, a8 + 0u, 1u, (uint8_t)a9);
    /* 42012391 */ if (!invoke8(m, 0x420345ccu, 0x42012394u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42012394 */ a10 = 16u;
    /* 42012396 */ a8 = 0x40388840u; /* IROM word at 0x42000b1c */
    /* 42012399 */ if (!invoke8(m, a8, 0x4201239cu)) return MEDIUS_CAPTURE_STOPPED;
    /* 4201239c */ a9 = 1u;
    /* 4201239e */ a8 = (uint8_t)m->read(m->ctx, a2 + 0u, 1u);
    /* 420123a1 */ m->write(m->ctx, a1 + 60u, 4u, (uint32_t)a9);
    /* 420123a3 */ m->write(m->ctx, a1 + 40u, 4u, (uint32_t)a9);
    /* 420123a5 */ if (a8 != 0) goto pc_420122bc;
    /* 420123a8 */ goto pc_4201232d;

pc_420123ab:
    /* 420123ab */ a8 = 0x3fcc37d0u; /* IROM word at 0x42000c04 */
    /* 420123ae */ a9 = (uint32_t)m->read(m->ctx, a8 + 0u, 4u);
    /* 420123b0 */ if ((a9 >> 31) != 0) goto pc_420123ec;
    /* 420123b3 */ a10 = arithmetic_right(a2, 31u);
    /* 420123b6 */ a10 = (a10 >> 0u) & 0x3u;
    /* 420123b9 */ a9 = a10 + a12;
    /* 420123bb */ a3 = a9 < a10;
    /* 420123be */ a3 = a2 + a3;
    /* 420123c0 */ sar = 2u;
    /* 420123c3 */ a9 = (uint32_t)((((uint64_t)a3 << 32) | a9) >> sar);
    /* 420123c6 */ a8 = a9 + a15;
    /* 420123c8 */ a9 = a8 < a9;
    /* 420123cb */ m->write(m->ctx, a1 + 68u, 4u, (uint32_t)a8);
    /* 420123ce */ a8 = (uint32_t)m->read(m->ctx, a1 + 40u, 4u);
    /* 420123d0 */ a3 = arithmetic_right(a3, 2u);
    /* 420123d3 */ a3 = a3 + a14;
    /* 420123d5 */ a8 = a8 << 8u;
    /* 420123d8 */ a6 = 0x3fcc3730u; /* IROM word at 0x42000c34 */
    /* 420123db */ a3 = a3 + a9;
    /* 420123dd */ m->write(m->ctx, a1 + 64u, 4u, (uint32_t)a8);
    /* 420123e0 */ a7 = 192u;
    /* 420123e3 */ m->write(m->ctx, a1 + 24u, 4u, (uint32_t)a15);
    /* 420123e5 */ m->write(m->ctx, a1 + 28u, 4u, (uint32_t)a14);
    /* 420123e7 */ m->write(m->ctx, a1 + 44u, 4u, (uint32_t)a12);
    /* 420123e9 */ goto pc_42012686;

pc_420123ec:
    /* 420123ec */ a11 = 65u;
    /* 420123ee */ a9 = (uint32_t)(((uint64_t)a11 * a12) >> 32);
    /* 420123f1 */ a10 = a11 * a2;
    /* 420123f4 */ a13 = a11 * a12;
    /* 420123f7 */ a10 = a10 + a9;
    /* 420123f9 */ sar = 20u;
    /* 420123fc */ a11 = (uint32_t)((((uint64_t)a10 << 32) | a13) >> sar);
    /* 420123ff */ a7 = a13 << 12u;
    /* 42012402 */ a9 = a10 >> 8u;
    /* 42012405 */ a11 = a11 << 12u;
    /* 42012408 */ a7 = a7 >> 12u;
    /* 4201240b */ a11 = a11 >> 12u;
    /* 4201240e */ a9 = a9 << 12u;
    /* 42012411 */ a11 = a7 + a11;
    /* 42012413 */ a9 = a9 >> 12u;
    /* 42012416 */ a7 = arithmetic_right(a10, 31u);
    /* 42012419 */ a6 = a11 + a9;
    /* 4201241b */ a11 = (a10 >> 28u) & 0xfu;
    /* 4201241e */ a9 = 33u;
    /* 42012420 */ a9 = a7 & a9;
    /* 42012423 */ a11 = a6 + a11;
    /* 42012425 */ a11 = a11 + a9;
    /* 42012427 */ a9 = 0x51eb851fu; /* IROM word at 0x420000c8 */
    /* 4201242a */ a9 = (uint32_t)(((uint64_t)a11 * a9) >> 32);
    /* 4201242d */ a9 = a9 >> 3u;
    /* 42012430 */ a9 = a9 * 4u + a9;
    /* 42012433 */ a9 = a9 * 4u + a9;
    /* 42012436 */ a9 = a11 - a9;
    /* 42012439 */ a11 = 0xffffffe8u;
    /* 4201243b */ a11 = a7 & a11;
    /* 4201243e */ a9 = a9 + a11;
    /* 42012440 */ a11 = arithmetic_right(a9, 31u);
    /* 42012443 */ a7 = 0xc28f5c29u; /* IROM word at 0x42000cf8 */
    /* 42012446 */ a10 = a10 - a11;
    /* 42012449 */ a11 = a13 < a9;
    /* 4201244c */ a13 = a13 - a9;
    /* 4201244f */ a9 = 0x8f5c28f5u; /* IROM word at 0x42000cfc */
    /* 42012452 */ a10 = a10 - a11;
    /* 42012455 */ a10 = a10 * a7;
    /* 42012458 */ a9 = a13 * a9;
    /* 4201245b */ a11 = (uint32_t)(((uint64_t)a13 * a7) >> 32);
    /* 4201245e */ a9 = a10 + a9;
    /* 42012460 */ a11 = a9 + a11;
    /* 42012462 */ a13 = a13 * a7;
    /* 42012465 */ a9 = arithmetic_right(a11, 31u);
    /* 42012468 */ a10 = (a2 >> 31u) & 0x1u;
    /* 4201246b */ a9 = (a9 >> 0u) & 0x3u;
    /* 4201246e */ a12 = a10 + a12;
    /* 42012470 */ a13 = a9 + a13;
    /* 42012472 */ a10 = a12 < a10;
    /* 42012475 */ a9 = a13 < a9;
    /* 42012478 */ goto pc_4201265b;

pc_4201247c:
    /* 4201247c */ a8 = 0x40377010u; /* IROM word at 0x4200081c */
    /* 4201247f */ if (!invoke8(m, a8, 0x42012482u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42012482 */ a9 = (uint32_t)m->read(m->ctx, a6 + 0u, 4u);
    /* 42012484 */ a8 = (uint32_t)m->read(m->ctx, a6 + 4u, 4u);
    /* 42012486 */ a8 = a11 - a8;
    /* 42012489 */ a11 = a10 < a9;
    /* 4201248c */ a8 = a8 - a11;
    /* 4201248f */ a10 = a10 - a9;
    /* 42012492 */ if ((a8 ^ 0x80000000u) >= (1u ^ 0x80000000u)) goto pc_4201249d;
    /* 42012495 */ if (a8 != 0) goto pc_420124af;
    /* 42012497 */ a8 = 0x00004e1fu; /* IROM word at 0x42000c38 */
    /* 4201249a */ if (a8 >= a10) goto pc_420124af;

pc_4201249d:
    /* 4201249d */ a10 = 1u;
    /* 4201249f */ a8 = 0x40388840u; /* IROM word at 0x42000b1c */
    /* 420124a2 */ if (!invoke8(m, a8, 0x420124a5u)) return MEDIUS_CAPTURE_STOPPED;
    /* 420124a5 */ a8 = 0x40377010u; /* IROM word at 0x4200081c */
    /* 420124a8 */ if (!invoke8(m, a8, 0x420124abu)) return MEDIUS_CAPTURE_STOPPED;
    /* 420124ab */ m->write(m->ctx, a6 + 0u, 4u, (uint32_t)a10);
    /* 420124ad */ m->write(m->ctx, a6 + 4u, 4u, (uint32_t)a11);

pc_420124af:
    /* 420124af */ a8 = 0x4037652cu; /* IROM word at 0x42000c84 */
    /* 420124b2 */ if (!invoke8(m, a8, 0x420124b5u)) return MEDIUS_CAPTURE_STOPPED;
    /* 420124b5 */ a8 = 0x3fcc37a4u; /* IROM word at 0x42000c58 */
    /* 420124b8 */ a12 = 0x3c046d40u; /* IROM word at 0x42000c3c */
    /* 420124bb */ a8 = (uint32_t)m->read(m->ctx, a8 + 0u, 4u);
    /* 420124bd */ a8 = a8 * 4u + a8;
    /* 420124c0 */ a8 = a8 << 3u;
    /* 420124c3 */ a8 = a8 + 1u;
    /* 420124c5 */ if (a8 == 0) return MEDIUS_CAPTURE_DIVIDE_BY_ZERO;
                   a11 = a10 % a8;
    /* 420124c8 */ a10 = a12;
    /* 420124ca */ if (!invoke8(m, 0x4200f44cu, 0x420124cdu)) return MEDIUS_CAPTURE_STOPPED;
    /* 420124cd */ a8 = (uint32_t)m->read(m->ctx, a5 + 16u, 4u);
    /* 420124cf */ a8 = a8 + 1u;
    /* 420124d1 */ m->write(m->ctx, a5 + 16u, 4u, (uint32_t)a8);
    /* 420124d3 */ if (a10 != 0) goto pc_4201259d;
    /* 420124d6 */ a8 = 0x3fcc378bu; /* IROM word at 0x42000bec */
    /* 420124d9 */ m->fence(m->ctx);
    /* 420124dc */ a8 = (uint8_t)m->read(m->ctx, a8 + 0u, 1u);
    /* 420124df */ a8 = (a8 >> 0u) & 0xffu;
    /* 420124e2 */ if (a8 == 0) goto pc_420125c4;
    /* 420124e5 */ a8 = 0x3fcc37a4u; /* IROM word at 0x42000c58 */
    /* 420124e8 */ a9 = 0x3fcc378cu; /* IROM word at 0x42000be4 */
    /* 420124eb */ a10 = (uint32_t)m->read(m->ctx, a8 + 0u, 4u);
    /* 420124ed */ a8 = 0x3fcc37ddu; /* IROM word at 0x42000bcc */
    /* 420124f0 */ a12 = 0x3fcc3778u; /* IROM word at 0x42000d00 */
    /* 420124f3 */ m->fence(m->ctx);
    /* 420124f6 */ a11 = (uint8_t)m->read(m->ctx, a8 + 0u, 1u);
    /* 420124f9 */ m->fence(m->ctx);
    /* 420124fc */ a9 = (uint32_t)m->read(m->ctx, a9 + 0u, 4u);
    /* 420124fe */ a8 = leading_zeroes(a10);
    /* 42012501 */ m->fence(m->ctx);
    /* 42012504 */ a13 = (uint32_t)m->read(m->ctx, a12 + 0u, 4u);
    /* 42012506 */ a11 = (a11 >> 0u) & 0xffu;
    /* 42012509 */ a8 = a8 >> 5u;
    /* 4201250c */ if (a10 == 0) goto pc_420125c4;
    /* 4201250f */ a12 = 1u;
    /* 42012511 */ if (a11 == 0) a8 = a12;
    /* 42012514 */ if (a8 != 0) goto pc_420125c4;
    /* 42012517 */ a12 = 0x3fcaf540u; /* IROM word at 0x42000bc0 */
    /* 4201251a */ a8 = (uint8_t)m->read(m->ctx, a12 + 9u, 1u);
    /* 4201251d */ if (a8 == 1u) goto pc_42012523;
    /* 42012520 */ goto pc_420125c4;

pc_42012523:
    /* 42012523 */ a9 = a13 - a9;
    /* 42012526 */ if ((a9 >> 31) != 0) goto pc_420125c4;
    /* 42012529 */ a8 = (uint32_t)m->read(m->ctx, a12 + 0u, 4u);
    /* 4201252b */ a8 = a8 - a13;
    /* 4201252e */ if ((a8 >> 31) != 0) goto pc_420125c4;
    /* 42012531 */ a11 = a10 * 4u + a10;
    /* 42012534 */ a11 = a11 * 4u + a11;
    /* 42012537 */ if (a11 >= a8) goto pc_4201253d;
    /* 4201253a */ goto pc_420125c4;

pc_4201253d:
    /* 4201253d */ a12 = (uint8_t)m->read(m->ctx, a12 + 8u, 1u);
    /* 42012540 */ a12 = ((a12 & 0xffu) ^ 0x80u) - 0x80u;
    /* 42012543 */ a8 = a12 + 12u;
    /* 42012545 */ if (a8 == 0) goto pc_4201254a;
    /* 42012547 */ if (a12 != 0) goto pc_420125c4;

pc_4201254a:
    /* 4201254a */ a9 = a9 + a9;
    /* 4201254c */ if (a10 == 0) return MEDIUS_CAPTURE_DIVIDE_BY_ZERO;
                   a9 = a9 / a10;
    /* 4201254f */ a8 = (uint32_t)m->read(m->ctx, a5 + 20u, 4u);
    /* 42012551 */ a10 = (uint32_t)m->read(m->ctx, a1 + 64u, 4u);
    /* 42012554 */ a11 = 255u;
    /* 42012557 */ a8 = a8 + a10;
    /* 42012559 */ a10 = 127u;
    /* 4201255c */ a9 = a9 < a10 ? a9 : a10;
    /* 4201255f */ a9 = a8 + a9;
    /* 42012561 */ a10 = (uint8_t)m->read(m->ctx, a9 + 0u, 1u);
    /* 42012564 */ if (a10 != a11) goto pc_42012584;
    /* 42012567 */ a13 = 128u;
    /* 4201256a */ loop_end = 0x42012581u;
                   loop_count = a13 - 1u;

pc_4201256d:
    /* 4201256d */ a11 = (uint8_t)m->read(m->ctx, a8 + 0u, 1u);
    /* 42012570 */ a10 = (uint8_t)m->read(m->ctx, a8 + 128u, 1u);
    /* 42012573 */ a11 = a11 >> 1u;
    /* 42012576 */ a10 = a10 >> 1u;
    /* 42012579 */ m->write(m->ctx, a8 + 0u, 1u, (uint8_t)a11);
    /* 4201257c */ m->write(m->ctx, a8 + 128u, 1u, (uint8_t)a10);
    /* 4201257f */ a8 = a8 + 1u;
    if (loop_end == 0x42012581u && loop_count != 0) {
        --loop_count;
        goto pc_4201256d;
    }
    /* 42012581 */ a10 = (uint8_t)m->read(m->ctx, a9 + 0u, 1u);

pc_42012584:
    /* 42012584 */ a10 = a10 + 1u;
    /* 42012586 */ m->write(m->ctx, a9 + 0u, 1u, (uint8_t)a10);
    /* 42012589 */ a8 = 0xfffffff4u;
    /* 4201258b */ if (a12 != a8) goto pc_420125c4;
    /* 4201258e */ a8 = 0u;
    /* 42012590 */ a9 = a9 + a8;
    /* 42012592 */ a8 = (uint8_t)m->read(m->ctx, a9 + 128u, 1u);
    /* 42012595 */ a8 = a8 + 1u;
    /* 42012597 */ m->write(m->ctx, a9 + 128u, 1u, (uint8_t)a8);
    /* 4201259a */ goto pc_420125c4;

pc_4201259d:
    /* 4201259d */ if (a10 != 1u) goto pc_420125c4;
    /* 420125a0 */ a8 = 200u;
    /* 420125a3 */ a10 = a1 + a8;
    /* 420125a5 */ if (!invoke8(m, 0x4200f6d4u, 0x420125a8u)) return MEDIUS_CAPTURE_STOPPED;
    /* 420125a8 */ if (a10 != 0) goto pc_420125c4;
    /* 420125aa */ a8 = (uint32_t)m->read(m->ctx, a1 + 60u, 4u);
    /* 420125ac */ a7 = (uint32_t)m->read(m->ctx, a1 + 132u, 4u);
    /* 420125af */ a15 = a10;
    /* 420125b1 */ if (a8 == 1u) goto pc_420125b7;
    /* 420125b4 */ goto pc_42012daa;

pc_420125b7:
    /* 420125b7 */ a8 = 0x3fcc3742u; /* IROM word at 0x42000c80 */
    /* 420125ba */ a9 = (uint8_t)m->read(m->ctx, a8 + 0u, 1u);
    /* 420125bd */ if (a9 == 0) goto pc_42012daa;
    /* 420125c0 */ goto pc_42012bc1;

pc_420125c4:
    /* 420125c4 */ a7 = a7 + 0xffffffffu;
    /* 420125c6 */ if (a7 != 0) goto pc_42012686;

pc_420125c9:
    /* 420125c9 */ a12 = (uint32_t)m->read(m->ctx, a1 + 44u, 4u);
    /* 420125cb */ a11 = 65u;
    /* 420125cd */ a9 = (uint32_t)(((uint64_t)a11 * a12) >> 32);
    /* 420125d0 */ a10 = a11 * a2;
    /* 420125d3 */ a13 = a11 * a12;
    /* 420125d6 */ a10 = a10 + a9;
    /* 420125d8 */ sar = 20u;
    /* 420125db */ a11 = (uint32_t)((((uint64_t)a10 << 32) | a13) >> sar);
    /* 420125de */ a7 = a13 << 12u;
    /* 420125e1 */ a9 = a10 >> 8u;
    /* 420125e4 */ a11 = a11 << 12u;
    /* 420125e7 */ a7 = a7 >> 12u;
    /* 420125ea */ a11 = a11 >> 12u;
    /* 420125ed */ a9 = a9 << 12u;
    /* 420125f0 */ a11 = a7 + a11;
    /* 420125f2 */ a9 = a9 >> 12u;
    /* 420125f5 */ a7 = arithmetic_right(a10, 31u);
    /* 420125f8 */ a6 = a11 + a9;
    /* 420125fa */ a11 = (a10 >> 28u) & 0xfu;
    /* 420125fd */ a9 = 33u;
    /* 420125ff */ a9 = a7 & a9;
    /* 42012602 */ a11 = a6 + a11;
    /* 42012604 */ a11 = a11 + a9;
    /* 42012606 */ a9 = 0x51eb851fu; /* IROM word at 0x420000c8 */
    /* 42012609 */ a15 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 4201260b */ a9 = (uint32_t)(((uint64_t)a11 * a9) >> 32);
    /* 4201260e */ a14 = (uint32_t)m->read(m->ctx, a1 + 28u, 4u);
    /* 42012610 */ a9 = a9 >> 3u;
    /* 42012613 */ a9 = a9 * 4u + a9;
    /* 42012616 */ a9 = a9 * 4u + a9;
    /* 42012619 */ a9 = a11 - a9;
    /* 4201261c */ a11 = 0xffffffe8u;
    /* 4201261e */ a11 = a7 & a11;
    /* 42012621 */ a9 = a9 + a11;
    /* 42012623 */ a11 = arithmetic_right(a9, 31u);
    /* 42012626 */ a7 = 0xc28f5c29u; /* IROM word at 0x42000cf8 */
    /* 42012629 */ a10 = a10 - a11;
    /* 4201262c */ a11 = a13 < a9;
    /* 4201262f */ a10 = a10 - a11;
    /* 42012632 */ a11 = a10 * a7;
    /* 42012635 */ a10 = 0x8f5c28f5u; /* IROM word at 0x42000cfc */
    /* 42012638 */ a13 = a13 - a9;
    /* 4201263b */ a10 = a13 * a10;
    /* 4201263e */ a9 = (uint32_t)(((uint64_t)a13 * a7) >> 32);
    /* 42012641 */ a10 = a11 + a10;
    /* 42012643 */ a9 = a10 + a9;
    /* 42012645 */ a13 = a13 * a7;
    /* 42012648 */ a11 = arithmetic_right(a9, 31u);
    /* 4201264b */ a10 = (a2 >> 31u) & 0x1u;
    /* 4201264e */ a11 = (a11 >> 0u) & 0x3u;
    /* 42012651 */ a12 = a10 + a12;
    /* 42012653 */ a13 = a11 + a13;
    /* 42012655 */ a10 = a12 < a10;
    /* 42012658 */ a11 = a13 < a11;

pc_4201265b:
    /* 4201265b */ a9 = a9 + a11;
    /* 4201265d */ a10 = a2 + a10;
    /* 4201265f */ sar = 1u;
    /* 42012662 */ a11 = (uint32_t)((((uint64_t)a10 << 32) | a12) >> sar);
    /* 42012665 */ sar = 2u;
    /* 42012668 */ a12 = (uint32_t)((((uint64_t)a9 << 32) | a13) >> sar);
    /* 4201266b */ a6 = arithmetic_right(a9, 2u);
    /* 4201266e */ a13 = arithmetic_right(a10, 1u);
    /* 42012671 */ a7 = a12 + a15;
    /* 42012673 */ a10 = a11 + a15;
    /* 42012675 */ a9 = a13 + a14;
    /* 42012677 */ a11 = a10 < a11;
    /* 4201267a */ a6 = a6 + a14;
    /* 4201267c */ a12 = a7 < a12;
    /* 4201267f */ a9 = a9 + a11;
    /* 42012681 */ a6 = a6 + a12;
    /* 42012683 */ goto pc_420126a4;

pc_42012686:
    /* 42012686 */ a8 = 0x40377010u; /* IROM word at 0x4200081c */
    /* 42012689 */ if (!invoke8(m, a8, 0x4201268cu)) return MEDIUS_CAPTURE_STOPPED;
    /* 4201268c */ if ((a11 ^ 0x80000000u) >= (a3 ^ 0x80000000u)) goto pc_42012692;
    /* 4201268f */ goto pc_4201247c;

pc_42012692:
    /* 42012692 */ if (a3 == a11) goto pc_42012698;
    /* 42012695 */ goto pc_420125c9;

pc_42012698:
    /* 42012698 */ a8 = (uint32_t)m->read(m->ctx, a1 + 68u, 4u);
    /* 4201269b */ if (a10 >= a8) goto pc_420126a1;
    /* 4201269e */ goto pc_4201247c;

pc_420126a1:
    /* 420126a1 */ goto pc_420125c9;

pc_420126a4:
    /* 420126a4 */ a8 = 764u;
    /* 420126a7 */ a11 = 176u;
    /* 420126aa */ a11 = a11 + a8;
    /* 420126ad */ a12 = (uint8_t)m->read(m->ctx, a5 + 5u, 1u);
    /* 420126b0 */ a3 = a11 + a1;
    /* 420126b3 */ a13 = (uint32_t)m->read(m->ctx, a1 + 40u, 4u);
    /* 420126b6 */ a11 = (uint32_t)m->read(m->ctx, a1 + 136u, 4u);
    /* 420126b9 */ m->write(m->ctx, a1 + 0u, 4u, (uint32_t)a10);
    /* 420126bb */ m->write(m->ctx, a1 + 4u, 4u, (uint32_t)a9);
    /* 420126bd */ a14 = 0u;
    /* 420126bf */ a10 = a3;
    /* 420126c1 */ if (!invoke8(m, 0x42010970u, 0x420126c4u)) return MEDIUS_CAPTURE_STOPPED;
    /* 420126c4 */ if (a10 != 0) goto pc_42012700;
    /* 420126c6 */ goto pc_42012ba9;

pc_420126c9:
    /* 420126c9 */ a10 = (uint32_t)m->read(m->ctx, a1 + 108u, 4u);
    /* 420126cc */ a11 = (uint32_t)m->read(m->ctx, a1 + 112u, 4u);
    /* 420126cf */ a12 = (uint32_t)m->read(m->ctx, a1 + 20u, 4u);
    /* 420126d1 */ a9 = a10 + a4;
    /* 420126d3 */ a8 = (uint8_t)m->read(m->ctx, a5 + 4u, 1u);
    /* 420126d6 */ m->write(m->ctx, a1 + 124u, 4u, (uint32_t)a9);
    /* 420126d9 */ a15 = a11 + a12;
    /* 420126db */ a9 = a9 < a10;
    /* 420126de */ a15 = a15 + a9;
    /* 420126e0 */ if (a8 != 0) goto pc_42012726;
    /* 420126e3 */ a9 = (uint16_t)m->read(m->ctx, a1 + 40u, 2u);

pc_420126e6:
    /* 420126e6 */ a8 = a9 << 4u;
    /* 420126e9 */ a8 = a8 - a9;
    /* 420126ec */ a9 = (uint32_t)m->read(m->ctx, a1 + 36u, 4u);
    /* 420126ee */ a3 = 0u;
    /* 420126f0 */ a8 = a8 * 4u + a9;
    /* 420126f3 */ m->write(m->ctx, a1 + 80u, 4u, (uint32_t)a8);
    /* 420126f6 */ m->write(m->ctx, a1 + 96u, 4u, (uint32_t)a2);
    /* 420126f9 */ m->write(m->ctx, a1 + 44u, 4u, (uint32_t)a15);
    /* 420126fb */ goto pc_42012b89;

pc_42012700:
    /* 42012700 */ a12 = (uint8_t)m->read(m->ctx, a5 + 5u, 1u);
    /* 42012703 */ a8 = (uint32_t)m->read(m->ctx, a1 + 136u, 4u);
    /* 42012706 */ a9 = 12u;
    /* 42012709 */ a13 = (uint32_t)m->read(m->ctx, a1 + 40u, 4u);
    /* 4201270c */ a11 = (uint32_t)m->read(m->ctx, a1 + 144u, 4u);
    /* 4201270f */ m->write(m->ctx, a1 + 0u, 4u, (uint32_t)a7);
    /* 42012712 */ m->write(m->ctx, a1 + 4u, 4u, (uint32_t)a6);
    /* 42012714 */ a14 = 0u;
    /* 42012716 */ a12 = a12 < a9 ? a12 : a9;
    /* 42012719 */ a10 = a3 + a8;
    /* 4201271b */ if (!invoke8(m, 0x42010970u, 0x4201271eu)) return MEDIUS_CAPTURE_STOPPED;
    /* 4201271e */ a2 = a10;
    /* 42012720 */ if (a10 != 0) goto pc_420126c9;
    /* 42012723 */ goto pc_42012ba9;

pc_42012726:
    /* 42012726 */ a8 = (uint32_t)m->read(m->ctx, a1 + 40u, 4u);
    /* 42012728 */ a10 = (uint32_t)m->read(m->ctx, a1 + 36u, 4u);
    /* 4201272a */ a13 = a8 << 4u;
    /* 4201272d */ a13 = a13 - a8;
    /* 42012730 */ a4 = a13 * 4u + a10;
    /* 42012733 */ a3 = 0u;
    /* 42012735 */ a9 = (a8 >> 0u) & 0xffffu;
    /* 42012738 */ m->write(m->ctx, a1 + 24u, 4u, (uint32_t)a2);
    /* 4201273a */ a7 = 4u;
    /* 4201273c */ a2 = a3;
    /* 4201273e */ a6 = 0xfffffffbu;
    /* 42012740 */ a3 = a4;
    /* 42012742 */ m->write(m->ctx, a1 + 28u, 4u, (uint32_t)a15);
    /* 42012744 */ a4 = a8;
    /* 42012746 */ m->write(m->ctx, a1 + 44u, 4u, (uint32_t)a9);

pc_42012748:
    /* 42012748 */ a12 = 60u;
    /* 4201274a */ a11 = 0u;
    /* 4201274c */ a10 = a3;
    /* 4201274e */ a8 = 0x400011e8u; /* IROM word at 0x420004dc */
    /* 42012751 */ if (!invoke8(m, a8, 0x42012754u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42012754 */ a8 = (uint32_t)m->read(m->ctx, a5 + 0u, 4u);
    /* 42012756 */ a10 = (a2 >> 0u) & 0xffffu;
    /* 42012759 */ a10 = a10 << 4u;
    /* 4201275c */ a8 = a8 + a10;
    /* 4201275e */ a10 = (uint8_t)m->read(m->ctx, a8 + 10u, 1u);
    /* 42012761 */ if (a10 != 0) goto pc_420127a4;
    /* 42012764 */ a10 = a8 + a4;
    /* 42012766 */ a10 = (uint8_t)m->read(m->ctx, a10 + 11u, 1u);
    /* 42012769 */ if (a10 < 4u) goto pc_420127a4;
    /* 4201276c */ a10 = (uint8_t)m->read(m->ctx, a8 + 0u, 1u);
    /* 4201276f */ a10 = (a10 >> 0u) & 0x7fu;
    /* 42012772 */ if (a10 != 0) goto pc_42012782;
    /* 42012774 */ a10 = (uint8_t)m->read(m->ctx, a8 + 1u, 1u);
    /* 42012777 */ a10 = a10 + 0xfffffffbu;
    /* 4201277a */ a10 = a10 & a6;
    /* 4201277d */ a10 = (a10 >> 0u) & 0xffu;
    /* 42012780 */ if (a10 == 0) goto pc_420127a4;

pc_42012782:
    /* 42012782 */ a12 = 2u;
    /* 42012784 */ a11 = a4;
    /* 42012786 */ a10 = a2;
    /* 42012788 */ m->write(m->ctx, a1 + 20u, 4u, (uint32_t)a8);
    /* 4201278a */ if (!invoke8(m, 0x4200e958u, 0x4201278du)) return MEDIUS_CAPTURE_STOPPED;
    /* 4201278d */ a8 = (uint32_t)m->read(m->ctx, a1 + 20u, 4u);
    /* 4201278f */ m->write(m->ctx, a3 + 24u, 2u, (uint16_t)a10);
    /* 42012792 */ a8 = (uint8_t)m->read(m->ctx, a8 + 8u, 1u);
    /* 42012795 */ if ((a8 & a7) == 0) goto pc_420127a4;
    /* 42012798 */ a12 = 5u;
    /* 4201279a */ a11 = a4;
    /* 4201279c */ a10 = a2;
    /* 4201279e */ if (!invoke8(m, 0x4200e958u, 0x420127a1u)) return MEDIUS_CAPTURE_STOPPED;
    /* 420127a1 */ m->write(m->ctx, a3 + 54u, 2u, (uint16_t)a10);

pc_420127a4:
    /* 420127a4 */ a2 = a2 + 1u;
    /* 420127a6 */ a8 = (uint8_t)m->read(m->ctx, a5 + 4u, 1u);
    /* 420127a9 */ a10 = (a2 >> 0u) & 0xffu;
    /* 420127ac */ a3 = a3 + 120u;
    /* 420127af */ if (a10 < a8) goto pc_42012748;
    /* 420127b2 */ a2 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 420127b4 */ a15 = (uint32_t)m->read(m->ctx, a1 + 28u, 4u);
    /* 420127b6 */ a9 = (uint32_t)m->read(m->ctx, a1 + 44u, 4u);
    /* 420127b8 */ goto pc_420126e6;

pc_420127bc:
    /* 420127bc */ a8 = 0x40377010u; /* IROM word at 0x4200081c */
    /* 420127bf */ if (!invoke8(m, a8, 0x420127c2u)) return MEDIUS_CAPTURE_STOPPED;
    /* 420127c2 */ a7 = 0x3fcc3730u; /* IROM word at 0x42000c34 */
    /* 420127c5 */ a8 = (uint32_t)m->read(m->ctx, a7 + 0u, 4u);
    /* 420127c7 */ a9 = (uint32_t)m->read(m->ctx, a7 + 4u, 4u);
    /* 420127c9 */ a11 = a11 - a9;
    /* 420127cc */ a9 = a10 < a8;
    /* 420127cf */ a11 = a11 - a9;
    /* 420127d2 */ a10 = a10 - a8;
    /* 420127d5 */ if ((a11 ^ 0x80000000u) >= (1u ^ 0x80000000u)) goto pc_420127e0;
    /* 420127d8 */ if (a11 != 0) goto pc_420127f4;
    /* 420127da */ a8 = 0x00004e1fu; /* IROM word at 0x42000c38 */
    /* 420127dd */ if (a8 >= a10) goto pc_420127f4;

pc_420127e0:
    /* 420127e0 */ a10 = 1u;
    /* 420127e2 */ a8 = 0x40388840u; /* IROM word at 0x42000b1c */
    /* 420127e5 */ if (!invoke8(m, a8, 0x420127e8u)) return MEDIUS_CAPTURE_STOPPED;
    /* 420127e8 */ a8 = 0x40377010u; /* IROM word at 0x4200081c */
    /* 420127eb */ if (!invoke8(m, a8, 0x420127eeu)) return MEDIUS_CAPTURE_STOPPED;
    /* 420127ee */ m->write(m->ctx, a7 + 0u, 4u, (uint32_t)a10);
    /* 420127f1 */ m->write(m->ctx, a7 + 4u, 4u, (uint32_t)a11);

pc_420127f4:
    /* 420127f4 */ a9 = (uint8_t)m->read(m->ctx, a5 + 4u, 1u);
    /* 420127f7 */ a8 = 23u;
    /* 420127f9 */ if (a9 == 0) return MEDIUS_CAPTURE_DIVIDE_BY_ZERO;
                   a4 = a3 / a9;
    /* 420127fc */ a10 = (a4 >> 0u) & 0xffu;
    /* 420127ff */ if (a8 >= a10) goto pc_42012805;
    /* 42012802 */ goto pc_42013f08;

pc_42012805:
    /* 42012805 */ a8 = (uint32_t)m->read(m->ctx, a1 + 40u, 4u);
    /* 42012807 */ if (a9 == 0) return MEDIUS_CAPTURE_DIVIDE_BY_ZERO;
                   a7 = a3 % a9;
    /* 4201280a */ a11 = a10 + 0xfffffff8u;
    /* 4201280d */ a14 = 1u;
    /* 4201280f */ a12 = 0u;
    /* 42012811 */ a13 = a7 * 2u + a8;
    /* 42012814 */ if (a11 == 0) a12 = a14;
    /* 42012817 */ a11 = 0u;
    /* 42012819 */ a8 = a13 << 4u;
    /* 4201281c */ if (a7 == 0) a11 = a14;
    /* 4201281f */ a8 = a8 - a13;
    /* 42012822 */ a13 = a12 & a11;
    /* 42012825 */ m->write(m->ctx, a1 + 20u, 4u, (uint32_t)a13);
    /* 42012827 */ a13 = (uint32_t)m->read(m->ctx, a1 + 36u, 4u);
    /* 42012829 */ a6 = a8 * 4u + a13;
    /* 4201282c */ a8 = a7 << 4u;
    /* 4201282f */ if ((a12 & a11) != 0) goto pc_42012840;
    /* 42012832 */ a12 = (uint32_t)m->read(m->ctx, a5 + 0u, 4u);
    /* 42012834 */ a11 = (uint16_t)m->read(m->ctx, a6 + 24u, 2u);
    /* 42012837 */ a12 = a12 + a8;
    /* 42012839 */ if (a11 == 0) goto pc_42012980;
    /* 4201283c */ goto pc_4201292f;

pc_42012840:
    /* 42012840 */ if (a9 != 0) goto pc_42012845;
    /* 42012842 */ goto pc_42013fe0;

pc_42012845:
    /* 42012845 */ a2 = (uint32_t)m->read(m->ctx, a1 + 80u, 4u);
    /* 42012848 */ a11 = 0u;
    /* 4201284a */ m->write(m->ctx, a1 + 28u, 4u, (uint32_t)a9);
    /* 4201284d */ m->write(m->ctx, a1 + 60u, 4u, (uint32_t)a3);
    /* 42012850 */ m->write(m->ctx, a1 + 64u, 4u, (uint32_t)a7);
    /* 42012853 */ m->write(m->ctx, a1 + 68u, 4u, (uint32_t)a4);
    /* 42012856 */ m->write(m->ctx, a1 + 72u, 4u, (uint32_t)a6);
    /* 42012859 */ m->write(m->ctx, a1 + 76u, 4u, (uint32_t)a8);

pc_4201285c:
    /* 4201285c */ a9 = 228u;
    /* 4201285f */ a8 = a2 + 30u;
    /* 42012862 */ a7 = a1 + a9;
    /* 42012864 */ m->write(m->ctx, a1 + 228u, 4u, (uint32_t)a2);
    /* 42012867 */ m->write(m->ctx, a1 + 232u, 4u, (uint32_t)a8);
    /* 4201286a */ a4 = a7 + 8u;

pc_4201286c:
    /* 4201286c */ a6 = (uint32_t)m->read(m->ctx, a7 + 0u, 4u);
    /* 4201286e */ a8 = (uint16_t)m->read(m->ctx, a6 + 24u, 2u);
    /* 42012871 */ if (a8 != 0) goto pc_4201287c;

pc_42012873:
    /* 42012873 */ a7 = a7 + 4u;
    /* 42012875 */ if (a4 != a7) goto pc_4201286c;
    /* 42012878 */ goto pc_4201291f;

pc_4201287c:
    /* 4201287c */ a8 = 176u;
    /* 4201287f */ a8 = a8 + a1;
    /* 42012882 */ a14 = 180u;
    /* 42012885 */ a14 = a14 + a8;
    /* 42012888 */ a8 = 176u;
    /* 4201288b */ a8 = a8 + a1;
    /* 4201288e */ a13 = 436u;
    /* 42012891 */ a13 = a13 + a8;
    /* 42012893 */ a12 = 8u;
    /* 42012895 */ a10 = a6;
    /* 42012897 */ m->write(m->ctx, a1 + 24u, 4u, (uint32_t)a11);
    /* 42012899 */ if (!invoke8(m, 0x4200eb30u, 0x4201289cu)) return MEDIUS_CAPTURE_STOPPED;
    /* 4201289c */ a11 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 4201289e */ if (a10 == 0) goto pc_42012914;
    /* 420128a1 */ a10 = (a10 >> 0u) & 0xffffu;
    /* 420128a4 */ a10 = a10 + a10;
    /* 420128a6 */ a9 = 176u;
    /* 420128a9 */ a8 = a10 + 0xfffffffeu;
    /* 420128ac */ a9 = a9 + a1;
    /* 420128ae */ a3 = 0x0000ffffu; /* IROM word at 0x42000244 */
    /* 420128b1 */ a10 = 180u;
    /* 420128b4 */ a12 = 176u;
    /* 420128b7 */ a8 = a8 >> 1u;
    /* 420128ba */ a10 = a10 + a9;
    /* 420128bc */ a12 = a12 + a1;
    /* 420128be */ a9 = 436u;
    /* 420128c1 */ a15 = (uint32_t)m->read(m->ctx, a1 + 32u, 4u);
    /* 420128c3 */ a9 = a9 + a12;
    /* 420128c5 */ a14 = 0u;
    /* 420128c7 */ a13 = a3;
    /* 420128c9 */ a8 = a8 + 1u;
    /* 420128cb */ m->write(m->ctx, a1 + 24u, 4u, (uint32_t)a6);
    /* 420128cd */ loop_end = 0x420128ecu;
                   loop_count = a8 - 1u;

pc_420128d0:
    /* 420128d0 */ a6 = (uint8_t)m->read(m->ctx, a10 + 0u, 1u);
    /* 420128d3 */ a12 = (uint16_t)m->read(m->ctx, a9 + 0u, 2u);
    /* 420128d6 */ if (a6 == 0) goto pc_420128e1;
    /* 420128d8 */ a13 = a12 < a13 ? a12 : a13;
    /* 420128db */ goto pc_420128e8;

pc_420128e1:
    /* 420128e1 */ if (a12 < a14) goto pc_420128e8;
    /* 420128e4 */ a15 = (uint32_t)m->read(m->ctx, a1 + 20u, 4u);
    /* 420128e6 */ a14 = a12;

pc_420128e8:
    /* 420128e8 */ a10 = a10 + 1u;
    /* 420128ea */ a9 = a9 + 2u;
    if (loop_end == 0x420128ecu && loop_count != 0) {
        --loop_count;
        goto pc_420128d0;
    }
    /* 420128ec */ a6 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 420128ee */ if (a13 == a3) goto pc_42012914;
    /* 420128f1 */ a8 = 1u;
    /* 420128f3 */ a15 = a15 ^ a8;
    /* 420128f6 */ a15 = (a15 >> 0u) & 0xffu;
    /* 420128f9 */ if (a15 != 0) goto pc_42012914;
    /* 420128fb */ a8 = a13 < a14 ? a13 : a14;
    /* 420128fe */ a9 = 4u;
    /* 42012900 */ a8 = a8 > a9 ? a8 : a9;
    /* 42012903 */ a13 = a13 > a14 ? a13 : a14;
    /* 42012906 */ a8 = a8 + 0xfffffffdu;
    /* 42012909 */ a13 = a13 + 3u;
    /* 4201290b */ m->write(m->ctx, a6 + 26u, 2u, (uint16_t)a8);
    /* 4201290e */ m->write(m->ctx, a6 + 28u, 2u, (uint16_t)a13);
    /* 42012911 */ goto pc_42012873;

pc_42012914:
    /* 42012914 */ a8 = 0u;
    /* 42012916 */ m->write(m->ctx, a6 + 28u, 2u, (uint16_t)a8);
    /* 42012919 */ m->write(m->ctx, a6 + 26u, 2u, (uint16_t)a8);
    /* 4201291c */ goto pc_42012873;

pc_4201291f:
    /* 4201291f */ a8 = (uint32_t)m->read(m->ctx, a1 + 28u, 4u);
    /* 42012921 */ a11 = a11 + 1u;
    /* 42012923 */ a2 = a2 + 120u;
    /* 42012926 */ if (a8 == a11) goto pc_4201292c;
    /* 42012929 */ goto pc_4201285c;

pc_4201292c:
    /* 4201292c */ goto pc_42013fd2;

pc_4201292f:
    /* 4201292f */ if (a10 >= 8u) goto pc_42012960;
    /* 42012932 */ a9 = (uint16_t)m->read(m->ctx, a6 + 54u, 2u);
    /* 42012935 */ a10 = (uint8_t)m->read(m->ctx, a12 + 10u, 1u);
    /* 42012938 */ if (a9 != 0) goto pc_42012999;
    /* 4201293b */ if (a10 != 0) goto pc_42012b87;
    /* 4201293e */ a4 = (a4 >> 0u) & 0xffu;
    /* 42012941 */ a10 = a7 - a4;
    /* 42012944 */ a10 = (a10 >> 0u) & 0x7u;
    /* 42012947 */ a10 = (a10 & 0xffffu) * (a11 & 0xffffu);
    /* 4201294a */ a7 = 1u;
    /* 4201294c */ a11 = 0x3fcc37cau; /* IROM word at 0x42000ce8 */
    /* 4201294f */ a10 = a10 >> 3u;
    /* 42012952 */ a10 = a10 + a7;
    /* 42012954 */ m->fence(m->ctx);
    /* 42012957 */ m->write(m->ctx, a11 + 0u, 2u, (uint16_t)a10);
    /* 4201295a */ a2 = a9;
    /* 4201295c */ goto pc_42012a09;

pc_42012960:
    /* 42012960 */ a10 = (uint16_t)m->read(m->ctx, a6 + 28u, 2u);
    /* 42012963 */ a9 = (uint16_t)m->read(m->ctx, a6 + 54u, 2u);
    /* 42012966 */ if (a10 != 0) goto pc_4201296b;
    /* 42012968 */ goto pc_42013fc9;

pc_4201296b:
    /* 4201296b */ if (a9 == 0) goto pc_42012978;
    /* 4201296d */ a10 = (uint16_t)m->read(m->ctx, a6 + 58u, 2u);
    /* 42012970 */ a9 = (uint8_t)m->read(m->ctx, a12 + 10u, 1u);
    /* 42012973 */ if (a10 == 0) goto pc_420129a1;
    /* 42012975 */ goto pc_4201298f;

pc_42012978:
    /* 42012978 */ a9 = (uint8_t)m->read(m->ctx, a12 + 10u, 1u);
    /* 4201297b */ if (a9 == 0) goto pc_420129a4;
    /* 4201297d */ goto pc_42012b87;

pc_42012980:
    /* 42012980 */ a9 = (uint16_t)m->read(m->ctx, a6 + 54u, 2u);
    /* 42012983 */ if (a9 == 0) goto pc_42012b87;
    /* 42012986 */ if (a10 >= 8u) goto pc_4201298c;
    /* 42012989 */ goto pc_42013f30;

pc_4201298c:
    /* 4201298c */ goto pc_42013f58;

pc_4201298f:
    /* 4201298f */ a4 = (a4 >> 0u) & 0xffu;
    /* 42012992 */ a2 = 1u;
    /* 42012994 */ if (a9 == 0) goto pc_420129a9;
    /* 42012996 */ goto pc_42012b87;

pc_42012999:
    /* 42012999 */ if (a10 != 0) goto pc_4201299e;
    /* 4201299b */ goto pc_42013f10;

pc_4201299e:
    /* 4201299e */ goto pc_42012b87;

pc_420129a1:
    /* 420129a1 */ if (a9 != 0) goto pc_42012b87;

pc_420129a4:
    /* 420129a4 */ a4 = (a4 >> 0u) & 0xffu;
    /* 420129a7 */ a2 = a9;

pc_420129a9:
    /* 420129a9 */ a9 = a4 + 0xfffffff8u;
    /* 420129ac */ a10 = (uint16_t)m->read(m->ctx, a6 + 26u, 2u);
    /* 420129af */ a11 = (uint16_t)m->read(m->ctx, a6 + 28u, 2u);
    /* 420129b2 */ a9 = (a9 >> 0u) & 0xffffu;
    /* 420129b5 */ a9 = a9 * 8u - a9;
    /* 420129b8 */ a11 = a11 - a10;
    /* 420129bb */ a9 = a9 + a7;
    /* 420129bd */ a9 = (a9 >> 0u) & 0xfu;
    /* 420129c0 */ a11 = a11 + 1u;
    /* 420129c2 */ a11 = a11 * a9;
    /* 420129c5 */ a11 = a11 >> 4u;
    /* 420129c8 */ a10 = a10 + a11;
    /* 420129ca */ a11 = 0x3fcc37cau; /* IROM word at 0x42000ce8 */
    /* 420129cd */ m->fence(m->ctx);
    /* 420129d0 */ m->write(m->ctx, a11 + 0u, 2u, (uint16_t)a10);
    /* 420129d3 */ if (a2 != 0) goto pc_420129ed;
    /* 420129d5 */ a7 = 1u;
    /* 420129d7 */ a9 = a2;
    /* 420129d9 */ goto pc_42012a09;

pc_420129dd:
    /* 420129dd */ a9 = (a9 & 0xffffu) * (a13 & 0xffffu);
    /* 420129e0 */ a2 = 1u;
    /* 420129e2 */ a9 = a9 >> 3u;
    /* 420129e5 */ a9 = a9 + a2;
    /* 420129e7 */ a9 = (a9 >> 0u) & 0xffffu;
    /* 420129ea */ goto pc_42012a09;

pc_420129ed:
    /* 420129ed */ a11 = (uint16_t)m->read(m->ctx, a6 + 56u, 2u);
    /* 420129f0 */ a10 = (uint16_t)m->read(m->ctx, a6 + 58u, 2u);
    /* 420129f3 */ a7 = a2;
    /* 420129f6 */ a10 = a10 - a11;
    /* 420129f9 */ a10 = a10 + 1u;
    /* 420129fc */ a9 = a10 * a9;
    /* 420129ff */ a2 = 1u;
    /* 42012a01 */ a9 = a9 >> 4u;
    /* 42012a04 */ a9 = a11 + a9;
    /* 42012a06 */ a9 = (a9 >> 0u) & 0xffffu;

pc_42012a09:
    /* 42012a09 */ m->write(m->ctx, a1 + 20u, 4u, (uint32_t)a8);
    /* 42012a0b */ a8 = 0x3fcc37c8u; /* IROM word at 0x42000ce4 */
    /* 42012a0e */ a11 = 0u;
    /* 42012a10 */ m->fence(m->ctx);
    /* 42012a13 */ m->write(m->ctx, a8 + 0u, 2u, (uint16_t)a9);
    /* 42012a16 */ a10 = a11;
    /* 42012a18 */ if (!invoke8(m, 0x4200f44cu, 0x42012a1bu)) return MEDIUS_CAPTURE_STOPPED;
    /* 42012a1b */ a8 = 0x3fcc37c8u; /* IROM word at 0x42000ce4 */
    /* 42012a1e */ a9 = (uint32_t)m->read(m->ctx, a5 + 16u, 4u);
    /* 42012a20 */ a12 = 0u;
    /* 42012a22 */ m->fence(m->ctx);
    /* 42012a25 */ m->write(m->ctx, a8 + 0u, 2u, (uint16_t)a12);
    /* 42012a28 */ a8 = 0x3fcc37cau; /* IROM word at 0x42000ce8 */
    /* 42012a2b */ a9 = a9 + 1u;
    /* 42012a2d */ m->fence(m->ctx);
    /* 42012a30 */ m->write(m->ctx, a8 + 0u, 2u, (uint16_t)a12);
    /* 42012a33 */ m->write(m->ctx, a5 + 16u, 4u, (uint32_t)a9);
    /* 42012a35 */ a8 = (uint32_t)m->read(m->ctx, a1 + 20u, 4u);
    /* 42012a37 */ if (a10 != 1u) goto pc_42012a59;
    /* 42012a3a */ m->write(m->ctx, a1 + 24u, 4u, (uint32_t)a8);
    /* 42012a3c */ a8 = 200u;
    /* 42012a3f */ m->write(m->ctx, a1 + 20u, 4u, (uint32_t)a10);
    /* 42012a41 */ a10 = a1 + a8;
    /* 42012a43 */ if (!invoke8(m, 0x4200f6d4u, 0x42012a46u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42012a46 */ a12 = (uint32_t)m->read(m->ctx, a5 + 0u, 4u);
    /* 42012a48 */ a8 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 42012a4a */ a11 = (uint32_t)m->read(m->ctx, a1 + 20u, 4u);
    /* 42012a4c */ a12 = a12 + a8;
    /* 42012a4e */ m->write(m->ctx, a12 + 10u, 1u, (uint8_t)a11);
    /* 42012a51 */ a9 = a10;
    /* 42012a53 */ if (a10 == 0) goto pc_42012bab;
    /* 42012a56 */ goto pc_42012b87;

pc_42012a59:
    /* 42012a59 */ if (a10 != 0) goto pc_42012b87;
    /* 42012a5c */ a15 = 0x3fcc37ddu; /* IROM word at 0x42000bcc */
    /* 42012a5f */ m->fence(m->ctx);
    /* 42012a62 */ a8 = (uint8_t)m->read(m->ctx, a15 + 0u, 1u);
    /* 42012a65 */ a8 = (a8 >> 0u) & 0xffu;
    /* 42012a68 */ if (a8 >= 2u) goto pc_42012a6e;
    /* 42012a6b */ goto pc_42012b87;

pc_42012a6e:
    /* 42012a6e */ m->fence(m->ctx);
    /* 42012a71 */ a8 = (uint8_t)m->read(m->ctx, a15 + 0u, 1u);
    /* 42012a74 */ a9 = (uint32_t)m->read(m->ctx, a5 + 12u, 4u);
    /* 42012a76 */ a8 = (a8 >> 0u) & 0xffu;
    /* 42012a79 */ if (a8 >= 2u) goto pc_42012a84;
    /* 42012a7c */ a8 = 0x3fcaf540u; /* IROM word at 0x42000bc0 */
    /* 42012a7f */ goto pc_42012ab0;

pc_42012a84:
    /* 42012a84 */ a8 = 0x3fcaf540u; /* IROM word at 0x42000bc0 */
    /* 42012a87 */ a14 = (uint8_t)m->read(m->ctx, a9 + 22u, 1u);
    /* 42012a8a */ a12 = (uint16_t)m->read(m->ctx, a8 + 10u, 2u);
    /* 42012a8d */ a11 = (uint16_t)m->read(m->ctx, a8 + 22u, 2u);
    /* 42012a90 */ a13 = 300u;
    /* 42012a93 */ a10 = 1000u;
    /* 42012a96 */ if (a14 == 0) a10 = a13;
    /* 42012a99 */ if (a12 >= a11) goto pc_42012ab0;
    /* 42012a9c */ a11 = (uint32_t)m->read(m->ctx, a8 + 12u, 4u);
    /* 42012a9e */ a13 = (uint32_t)m->read(m->ctx, a8 + 0u, 4u);
    /* 42012aa1 */ a12 = (uint32_t)m->read(m->ctx, a9 + 12u, 4u);
    /* 42012aa4 */ a11 = a11 - a13;
    /* 42012aa7 */ if (a12 == 0) return MEDIUS_CAPTURE_DIVIDE_BY_ZERO;
                   a11 = a11 / a12;
    /* 42012aaa */ if (a11 >= a10) goto pc_42012ab0;
    /* 42012aad */ goto pc_42012b87;

pc_42012ab0:
    /* 42012ab0 */ a10 = (uint16_t)m->read(m->ctx, a8 + 8u, 2u);
    /* 42012ab3 */ if (a10 == 256u) goto pc_42012ab9;
    /* 42012ab6 */ goto pc_42012b87;

pc_42012ab9:
    /* 42012ab9 */ a10 = (uint8_t)m->read(m->ctx, a8 + 21u, 1u);
    /* 42012abc */ if (a10 != 1u) goto pc_42012ac2;
    /* 42012abf */ goto pc_42012b87;

pc_42012ac2:
    /* 42012ac2 */ a10 = (uint8_t)m->read(m->ctx, a8 + 20u, 1u);
    /* 42012ac5 */ a11 = 247u;
    /* 42012ac8 */ a10 = a10 + 8u;
    /* 42012aca */ if ((a10 & a11) == 0) goto pc_42012ad0;
    /* 42012acd */ goto pc_42012b87;

pc_42012ad0:
    /* 42012ad0 */ if (a7 == 0) goto pc_42012af7;
    /* 42012ad2 */ a11 = 0x3fcc37c4u; /* IROM word at 0x42000d04 */
    /* 42012ad5 */ a12 = 0x3fcc37a4u; /* IROM word at 0x42000c58 */
    /* 42012ad8 */ m->fence(m->ctx);
    /* 42012adb */ a11 = (uint32_t)m->read(m->ctx, a11 + 0u, 4u);
    /* 42012add */ a10 = (uint32_t)m->read(m->ctx, a8 + 12u, 4u);
    /* 42012adf */ a12 = (uint32_t)m->read(m->ctx, a12 + 0u, 4u);
    /* 42012ae1 */ a10 = a10 - a11;
    /* 42012ae4 */ a11 = 1u;
    /* 42012ae6 */ if (a10 < a12) goto pc_42012af2;
    /* 42012ae9 */ if (a12 == 0) return MEDIUS_CAPTURE_DIVIDE_BY_ZERO;
                   a10 = a10 / a12;
    /* 42012aec */ a11 = 255u;
    /* 42012aef */ a11 = a10 < a11 ? a10 : a11;

pc_42012af2:
    /* 42012af2 */ a10 = a6 + a4;
    /* 42012af4 */ m->write(m->ctx, a10 + 0u, 1u, (uint8_t)a11);

pc_42012af7:
    /* 42012af7 */ m->fence(m->ctx);
    /* 42012afa */ a11 = (uint8_t)m->read(m->ctx, a15 + 0u, 1u);
    /* 42012afd */ if (a2 == 0) goto pc_42012b87;
    /* 42012b00 */ m->fence(m->ctx);
    /* 42012b03 */ a10 = (uint8_t)m->read(m->ctx, a15 + 0u, 1u);
    /* 42012b06 */ a10 = (a10 >> 0u) & 0xffu;
    /* 42012b09 */ if (a10 < 3u) goto pc_42012b87;
    /* 42012b0c */ a7 = a11 + 0xffffffffu;
    /* 42012b0e */ a7 = (a7 >> 0u) & 0xffu;
    /* 42012b11 */ a10 = a7 * 2u + a7;
    /* 42012b14 */ a10 = a10 * 4u + a8;
    /* 42012b17 */ a12 = (uint8_t)m->read(m->ctx, a10 + 9u, 1u);
    /* 42012b1a */ a2 = a7 + a7;
    /* 42012b1c */ if (a12 != 5u) goto pc_42012b87;
    /* 42012b1f */ a10 = (uint8_t)m->read(m->ctx, a10 + 8u, 1u);
    /* 42012b22 */ if (a10 != 0) goto pc_42012b87;
    /* 42012b25 */ a10 = a7 + 0xffffffffu;
    /* 42012b27 */ a10 = a10 * 2u + a10;
    /* 42012b2a */ a10 = a10 * 4u + a8;
    /* 42012b2d */ a12 = (uint8_t)m->read(m->ctx, a10 + 9u, 1u);
    /* 42012b30 */ if (a12 != 2u) goto pc_42012b87;
    /* 42012b33 */ a10 = (uint8_t)m->read(m->ctx, a10 + 8u, 1u);
    /* 42012b36 */ if (a10 != 0) goto pc_42012b87;
    /* 42012b39 */ m->fence(m->ctx);
    /* 42012b3c */ a10 = (uint8_t)m->read(m->ctx, a15 + 0u, 1u);
    /* 42012b3f */ a10 = (a10 >> 0u) & 0xffu;
    /* 42012b42 */ if (a7 >= a10) goto pc_42012b5d;
    /* 42012b45 */ a10 = a11 + 0xfffffffeu;
    /* 42012b48 */ a13 = (uint8_t)m->read(m->ctx, a9 + 22u, 1u);
    /* 42012b4b */ a12 = (uint32_t)m->read(m->ctx, a9 + 12u, 4u);
    /* 42012b4d */ a11 = a7;
    /* 42012b50 */ a10 = (a10 >> 0u) & 0xffu;
    /* 42012b53 */ m->write(m->ctx, a1 + 20u, 4u, (uint32_t)a8);
    /* 42012b56 */ if (!invoke8(m, 0x4200eae0u, 0x42012b59u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42012b59 */ a8 = (uint32_t)m->read(m->ctx, a1 + 20u, 4u);
    /* 42012b5b */ if (a10 != 0) goto pc_42012b87;

pc_42012b5d:
    /* 42012b5d */ a9 = 0x3fcc37c0u; /* IROM word at 0x42000d08 */
    /* 42012b60 */ a2 = a2 + a7;
    /* 42012b62 */ a8 = a2 * 4u + a8;
    /* 42012b65 */ m->fence(m->ctx);
    /* 42012b68 */ a11 = (uint32_t)m->read(m->ctx, a9 + 0u, 4u);
    /* 42012b6a */ a9 = (uint32_t)m->read(m->ctx, a8 + 0u, 4u);
    /* 42012b6c */ a8 = 0x3fcc37a4u; /* IROM word at 0x42000c58 */
    /* 42012b6f */ a9 = a9 - a11;
    /* 42012b72 */ a10 = (uint32_t)m->read(m->ctx, a8 + 0u, 4u);
    /* 42012b74 */ a8 = 1u;
    /* 42012b76 */ if (a9 < a10) goto pc_42012b82;
    /* 42012b79 */ if (a10 == 0) return MEDIUS_CAPTURE_DIVIDE_BY_ZERO;
                   a8 = a9 / a10;
    /* 42012b7c */ a9 = 255u;
    /* 42012b7f */ a8 = a8 < a9 ? a8 : a9;

pc_42012b82:
    /* 42012b82 */ a9 = a6 + a4;
    /* 42012b84 */ m->write(m->ctx, a9 + 30u, 1u, (uint8_t)a8);

pc_42012b87:
    /* 42012b87 */ a3 = a3 + 1u;

pc_42012b89:
    /* 42012b89 */ a8 = 0x40377010u; /* IROM word at 0x4200081c */
    /* 42012b8c */ if (!invoke8(m, a8, 0x42012b8fu)) return MEDIUS_CAPTURE_STOPPED;
    /* 42012b8f */ a8 = (uint32_t)m->read(m->ctx, a1 + 44u, 4u);
    /* 42012b91 */ if ((a11 ^ 0x80000000u) >= (a8 ^ 0x80000000u)) goto pc_42012b97;
    /* 42012b94 */ goto pc_420127bc;

pc_42012b97:
    /* 42012b97 */ if (a8 == a11) goto pc_42012b9d;
    /* 42012b9a */ goto pc_42013f08;

pc_42012b9d:
    /* 42012b9d */ a8 = (uint32_t)m->read(m->ctx, a1 + 124u, 4u);
    /* 42012ba0 */ if (a10 >= a8) goto pc_42012ba6;
    /* 42012ba3 */ goto pc_420127bc;

pc_42012ba6:
    /* 42012ba6 */ goto pc_42013f08;

pc_42012ba9:
    /* 42012ba9 */ a9 = 0u;

pc_42012bab:
    /* 42012bab */ a8 = (uint32_t)m->read(m->ctx, a1 + 40u, 4u);
    /* 42012bad */ if (a8 == 1u) goto pc_42012bb3;
    /* 42012bb0 */ goto pc_42012d79;

pc_42012bb3:
    /* 42012bb3 */ a8 = 0x3fcc3742u; /* IROM word at 0x42000c80 */
    /* 42012bb6 */ a15 = a9;
    /* 42012bb8 */ a9 = (uint8_t)m->read(m->ctx, a8 + 0u, 1u);
    /* 42012bbb */ a7 = (uint32_t)m->read(m->ctx, a1 + 132u, 4u);
    /* 42012bbe */ if (a9 == 0) goto pc_42012da5;

pc_42012bc1:
    /* 42012bc1 */ a9 = 0x3fcc3740u; /* IROM word at 0x42000cf0 */
    /* 42012bc4 */ a11 = 0u;
    /* 42012bc6 */ a10 = (uint8_t)m->read(m->ctx, a9 + 0u, 1u);
    /* 42012bc9 */ a9 = 0x3fcc3741u; /* IROM word at 0x42000cf4 */
    /* 42012bcc */ m->write(m->ctx, a1 + 24u, 4u, (uint32_t)a8);
    /* 42012bce */ m->fence(m->ctx);
    /* 42012bd1 */ m->write(m->ctx, a9 + 0u, 1u, (uint8_t)a11);
    /* 42012bd4 */ m->write(m->ctx, a1 + 20u, 4u, (uint32_t)a15);
    /* 42012bd6 */ if (!invoke8(m, 0x420345ccu, 0x42012bd9u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42012bd9 */ a10 = 2u;
    /* 42012bdb */ a8 = 0x40388840u; /* IROM word at 0x42000b1c */
    /* 42012bde */ if (!invoke8(m, a8, 0x42012be1u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42012be1 */ a8 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 42012be3 */ a15 = (uint32_t)m->read(m->ctx, a1 + 20u, 4u);
    /* 42012be5 */ a9 = (uint8_t)m->read(m->ctx, a8 + 0u, 1u);
    /* 42012be8 */ if (a9 != 0) goto pc_42012bf5;

pc_42012bea:
    /* 42012bea */ a9 = 0u;
    /* 42012bec */ m->write(m->ctx, a8 + 0u, 1u, (uint8_t)a9);
    /* 42012bef */ goto pc_42012da5;

pc_42012bf5:
    /* 42012bf5 */ a9 = 0x3fcc3744u; /* IROM word at 0x42000bb4 */
    /* 42012bf8 */ a3 = 0u;
    /* 42012bfa */ a2 = a9;
    /* 42012bfc */ m->write(m->ctx, a1 + 28u, 4u, (uint32_t)a15);
    /* 42012bfe */ m->write(m->ctx, a1 + 40u, 4u, (uint32_t)a9);
    /* 42012c00 */ m->write(m->ctx, a1 + 44u, 4u, (uint32_t)a7);
    /* 42012c02 */ m->write(m->ctx, a1 + 24u, 4u, (uint32_t)a8);

pc_42012c04:
    /* 42012c04 */ a8 = 0x40377010u; /* IROM word at 0x4200081c */
    /* 42012c07 */ if (!invoke8(m, a8, 0x42012c0au)) return MEDIUS_CAPTURE_STOPPED;
    /* 42012c0a */ a8 = 0x3fcc3744u; /* IROM word at 0x42000bb4 */
    /* 42012c0d */ a6 = a3 * 2u + a3;
    /* 42012c10 */ a6 = a6 * 4u + a8;
    /* 42012c13 */ m->fence(m->ctx);
    /* 42012c16 */ a8 = (uint8_t)m->read(m->ctx, a6 + 9u, 1u);
    /* 42012c19 */ a7 = a10;
    /* 42012c1b */ a8 = (a8 >> 0u) & 0xffu;
    /* 42012c1e */ a4 = a11;
    /* 42012c20 */ a9 = a3 + a3;
    /* 42012c22 */ a6 = a6 + 9u;
    /* 42012c24 */ if (a8 != 0) goto pc_42012c5c;
    /* 42012c26 */ goto pc_42012c2b;

pc_42012c29:
    /* 42012c29 */ a9 = (uint32_t)m->read(m->ctx, a1 + 20u, 4u);

pc_42012c2b:
    /* 42012c2b */ a8 = 0x3fcc3744u; /* IROM word at 0x42000bb4 */
    /* 42012c2e */ a9 = a9 + a3;
    /* 42012c30 */ a4 = a9 * 4u + a8;
    /* 42012c33 */ m->fence(m->ctx);
    /* 42012c36 */ a8 = (uint8_t)m->read(m->ctx, a4 + 9u, 1u);
    /* 42012c39 */ a6 = a4 + 9u;
    /* 42012c3b */ a8 = (a8 >> 0u) & 0xffu;
    /* 42012c3e */ if (a8 == 0) goto pc_42012c80;
    /* 42012c40 */ goto pc_42012ca7;

pc_42012c44:
    /* 42012c44 */ a10 = 1u;
    /* 42012c46 */ a8 = 0x40388840u; /* IROM word at 0x42000b1c */
    /* 42012c49 */ if (!invoke8(m, a8, 0x42012c4cu)) return MEDIUS_CAPTURE_STOPPED;
    /* 42012c4c */ m->fence(m->ctx);
    /* 42012c4f */ a8 = (uint8_t)m->read(m->ctx, a6 + 0u, 1u);
    /* 42012c52 */ a8 = (a8 >> 0u) & 0xffu;
    /* 42012c55 */ if (a8 == 0) goto pc_42012c29;
    /* 42012c58 */ goto pc_42012c5e;

pc_42012c5c:
    /* 42012c5c */ m->write(m->ctx, a1 + 20u, 4u, (uint32_t)a9);

pc_42012c5e:
    /* 42012c5e */ a8 = 0x40377010u; /* IROM word at 0x4200081c */
    /* 42012c61 */ if (!invoke8(m, a8, 0x42012c64u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42012c64 */ a9 = a10 < a7;
    /* 42012c67 */ a8 = a11 - a4;
    /* 42012c6a */ a8 = a8 - a9;
    /* 42012c6d */ a10 = a10 - a7;
    /* 42012c70 */ if ((a8 ^ 0x80000000u) >= (1u ^ 0x80000000u)) goto pc_42012c29;
    /* 42012c73 */ if (a8 != 0) goto pc_42012c44;
    /* 42012c76 */ a8 = 0x00000bb7u; /* IROM word at 0x42000d0c */
    /* 42012c79 */ if (a8 >= a10) goto pc_42012c44;
    /* 42012c7c */ goto pc_42012c29;

pc_42012c80:
    /* 42012c80 */ a8 = 0x3fcc37ccu; /* IROM word at 0x42000c08 */
    /* 42012c83 */ a11 = (uint32_t)m->read(m->ctx, a2 + 0u, 4u);
    /* 42012c86 */ a10 = (uint8_t)m->read(m->ctx, a8 + 0u, 1u);
    /* 42012c89 */ a3 = a3 + 1u;
    /* 42012c8c */ if (!invoke8(m, 0x42027438u, 0x42012c8fu)) return MEDIUS_CAPTURE_STOPPED;
    /* 42012c8f */ a8 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 42012c92 */ a10 = (uint8_t)m->read(m->ctx, a8 + 0u, 1u);
    /* 42012c95 */ a8 = 0xffffffffu;
    /* 42012c97 */ m->write(m->ctx, a2 + 0u, 4u, (uint32_t)a8);
    /* 42012c99 */ a8 = (a3 >> 0u) & 0xffu;
    /* 42012c9c */ a2 = a2 + 12u;
    /* 42012c9e */ if (a8 >= a10) goto pc_42012ca4;
    /* 42012ca1 */ goto pc_42012c04;

pc_42012ca4:
    /* 42012ca4 */ goto pc_42012d05;

pc_42012ca7:
    /* 42012ca7 */ a8 = 0x3fcc37ccu; /* IROM word at 0x42000c08 */
    /* 42012caa */ a11 = (uint32_t)m->read(m->ctx, a2 + 0u, 4u);
    /* 42012cac */ a10 = (uint8_t)m->read(m->ctx, a8 + 0u, 1u);
    /* 42012caf */ a8 = 0x40383204u; /* IROM word at 0x42000c2c */
    /* 42012cb2 */ if (!invoke8(m, a8, 0x42012cb5u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42012cb5 */ if (a10 == 0) goto pc_42012c80;
    /* 42012cb8 */ a8 = 0x40377010u; /* IROM word at 0x4200081c */
    /* 42012cbb */ if (!invoke8(m, a8, 0x42012cbeu)) return MEDIUS_CAPTURE_STOPPED;
    /* 42012cbe */ m->fence(m->ctx);
    /* 42012cc1 */ a8 = (uint8_t)m->read(m->ctx, a4 + 9u, 1u);
    /* 42012cc4 */ a7 = a10;
    /* 42012cc6 */ a8 = (a8 >> 0u) & 0xffu;
    /* 42012cc9 */ a4 = a11;
    /* 42012ccb */ if (a8 != 0) goto pc_42012ce2;
    /* 42012ccd */ goto pc_42012c80;

pc_42012cd0:
    /* 42012cd0 */ a8 = 0x4038a5e0u; /* IROM word at 0x42000c30 */
    /* 42012cd3 */ if (!invoke8(m, a8, 0x42012cd6u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42012cd6 */ m->fence(m->ctx);
    /* 42012cd9 */ a8 = (uint8_t)m->read(m->ctx, a6 + 0u, 1u);
    /* 42012cdc */ a8 = (a8 >> 0u) & 0xffu;
    /* 42012cdf */ if (a8 == 0) goto pc_42012c80;

pc_42012ce2:
    /* 42012ce2 */ a8 = 0x40377010u; /* IROM word at 0x4200081c */
    /* 42012ce5 */ if (!invoke8(m, a8, 0x42012ce8u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42012ce8 */ a8 = a10;
    /* 42012cea */ a9 = a11 - a4;
    /* 42012ced */ a10 = a10 < a7;
    /* 42012cf0 */ a9 = a9 - a10;
    /* 42012cf3 */ a8 = a8 - a7;
    /* 42012cf6 */ if ((a9 ^ 0x80000000u) >= (1u ^ 0x80000000u)) goto pc_42012c80;
    /* 42012cf9 */ if (a9 != 0) goto pc_42012cd0;
    /* 42012cfc */ a9 = 0x00000bb7u; /* IROM word at 0x42000d0c */
    /* 42012cff */ if (a9 >= a8) goto pc_42012cd0;
    /* 42012d02 */ goto pc_42012c80;

pc_42012d05:
    /* 42012d05 */ a15 = (uint32_t)m->read(m->ctx, a1 + 28u, 4u);
    /* 42012d07 */ a9 = (uint32_t)m->read(m->ctx, a1 + 40u, 4u);
    /* 42012d09 */ a7 = (uint32_t)m->read(m->ctx, a1 + 44u, 4u);
    /* 42012d0b */ a8 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 42012d0d */ if (a10 == 0) goto pc_42012bea;
    /* 42012d10 */ a10 = 844u;
    /* 42012d13 */ a11 = 176u;
    /* 42012d16 */ a6 = 0u;
    /* 42012d18 */ a11 = a11 + a10;
    /* 42012d1a */ a3 = 258u;
    /* 42012d1d */ a2 = a6;
    /* 42012d1f */ a13 = a6;
    /* 42012d21 */ a12 = a11 + a1;
    /* 42012d23 */ a4 = a9;

pc_42012d25:
    /* 42012d25 */ a14 = 176u;
    /* 42012d28 */ a9 = (uint8_t)m->read(m->ctx, a4 + 4u, 1u);
    /* 42012d2b */ a14 = a14 + a1;
    /* 42012d2e */ m->write(m->ctx, a1 + 28u, 4u, (uint32_t)a8);
    /* 42012d31 */ a8 = 848u;
    /* 42012d34 */ m->write(m->ctx, a1 + 1020u, 4u, (uint32_t)a3);
    /* 42012d37 */ a8 = a8 + a14;
    /* 42012d3a */ m->write(m->ctx, a8 + 0u, 1u, (uint8_t)a9);
    /* 42012d3d */ a8 = 849u;
    /* 42012d40 */ a8 = a8 + a14;
    /* 42012d42 */ m->write(m->ctx, a8 + 0u, 1u, (uint8_t)a2);
    /* 42012d45 */ a8 = 850u;
    /* 42012d48 */ a8 = a8 + a14;
    /* 42012d4a */ a11 = 0u;
    /* 42012d4c */ m->write(m->ctx, a8 + 0u, 2u, (uint16_t)a13);
    /* 42012d4f */ a10 = a11;
    /* 42012d51 */ m->write(m->ctx, a1 + 24u, 4u, (uint32_t)a15);
    /* 42012d53 */ m->write(m->ctx, a1 + 20u, 4u, (uint32_t)a13);
    /* 42012d55 */ if (!invoke8(m, 0x4200f44cu, 0x42012d58u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42012d58 */ a8 = (uint32_t)m->read(m->ctx, a1 + 28u, 4u);
    /* 42012d5a */ a6 = a6 + 1u;
    /* 42012d5c */ a10 = 176u;
    /* 42012d5f */ a9 = (uint8_t)m->read(m->ctx, a8 + 0u, 1u);
    /* 42012d62 */ a12 = 844u;
    /* 42012d65 */ a10 = a10 + a1;
    /* 42012d67 */ a6 = (a6 >> 0u) & 0xffu;
    /* 42012d6a */ a13 = (uint32_t)m->read(m->ctx, a1 + 20u, 4u);
    /* 42012d6c */ a15 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 42012d6e */ a4 = a4 + 12u;
    /* 42012d70 */ a12 = a12 + a10;
    /* 42012d72 */ if (a6 < a9) goto pc_42012d25;
    /* 42012d75 */ goto pc_42012bea;

pc_42012d79:
    /* 42012d79 */ a8 = (uint32_t)m->read(m->ctx, a1 + 188u, 4u);
    /* 42012d7c */ if (a8 == 0) goto pc_42012da0;
    /* 42012d7f */ if (a9 == 0) goto pc_42012da0;
    /* 42012d82 */ a11 = (uint32_t)m->read(m->ctx, a1 + 104u, 4u);
    /* 42012d85 */ a10 = (uint32_t)m->read(m->ctx, a1 + 84u, 4u);
    /* 42012d88 */ if (!invoke8(m, 0x4200e824u, 0x42012d8bu)) return MEDIUS_CAPTURE_STOPPED;
    /* 42012d8b */ a2 = 0x3fcc3742u; /* IROM word at 0x42000c80 */
    /* 42012d8e */ a9 = 0u;
    /* 42012d91 */ m->write(m->ctx, a2 + 0u, 1u, (uint8_t)a9);
    /* 42012d94 */ a8 = a10;
    /* 42012d96 */ if (a10 == 0) goto pc_42012d9b;
    /* 42012d98 */ goto pc_42012339;

pc_42012d9b:
    /* 42012d9b */ goto pc_4201232d;

pc_42012da0:
    /* 42012da0 */ a7 = (uint32_t)m->read(m->ctx, a1 + 132u, 4u);
    /* 42012da3 */ a15 = a9;

pc_42012da5:
    /* 42012da5 */ a9 = (uint8_t)m->read(m->ctx, a5 + 5u, 1u);
    /* 42012da8 */ if (a15 != 0) goto pc_42012daf;

pc_42012daa:
    /* 42012daa */ a15 = 1u;
    /* 42012dac */ goto pc_42012ddf;

pc_42012daf:
    /* 42012daf */ a8 = (uint32_t)m->read(m->ctx, a1 + 136u, 4u);
    /* 42012db2 */ a10 = (uint32_t)m->read(m->ctx, a1 + 144u, 4u);
    /* 42012db5 */ a12 = 12u;
    /* 42012db7 */ a10 = a8 + a10;
    /* 42012db9 */ a8 = (uint32_t)m->read(m->ctx, a1 + 128u, 4u);
    /* 42012dbc */ a12 = a9 < a12 ? a9 : a12;
    /* 42012dbf */ m->write(m->ctx, a1 + 4u, 4u, (uint32_t)a8);
    /* 42012dc1 */ a9 = 176u;
    /* 42012dc4 */ a8 = 764u;
    /* 42012dc7 */ a9 = a9 + a8;
    /* 42012dc9 */ a8 = a9 + a1;
    /* 42012dcb */ a11 = (uint32_t)m->read(m->ctx, a1 + 180u, 4u);
    /* 42012dce */ m->write(m->ctx, a1 + 0u, 4u, (uint32_t)a7);
    /* 42012dd0 */ a14 = 1u;
    /* 42012dd2 */ a13 = 0u;
    /* 42012dd4 */ a10 = a8 + a10;
    /* 42012dd6 */ m->write(m->ctx, a1 + 20u, 4u, (uint32_t)a15);
    /* 42012dd8 */ if (!invoke8(m, 0x42010970u, 0x42012ddbu)) return MEDIUS_CAPTURE_STOPPED;
    /* 42012ddb */ a15 = (uint32_t)m->read(m->ctx, a1 + 20u, 4u);
    /* 42012ddd */ m->write(m->ctx, a1 + 32u, 4u, (uint32_t)a10);

pc_42012ddf:
    /* 42012ddf */ a8 = (uint32_t)m->read(m->ctx, a1 + 52u, 4u);
    /* 42012de1 */ a3 = (uint8_t)m->read(m->ctx, a5 + 5u, 1u);
    /* 42012de4 */ a4 = a8 + 8u;
    /* 42012de6 */ a7 = a4;
    /* 42012de8 */ a6 = 0u;
    /* 42012dea */ a2 = a15;

pc_42012dec:
    /* 42012dec */ a10 = (uint32_t)m->read(m->ctx, a1 + 100u, 4u);
    /* 42012def */ a13 = a7 + 3u;
    /* 42012df1 */ a12 = a6;
    /* 42012df3 */ a11 = a3;
    /* 42012df5 */ if (!invoke8(m, 0x4200f794u, 0x42012df8u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42012df8 */ a8 = (uint8_t)m->read(m->ctx, a7 + 0u, 1u);
    /* 42012dfb */ a6 = a6 + 1u;
    /* 42012dfd */ a8 = a10 | a8;
    /* 42012e00 */ m->write(m->ctx, a7 + 0u, 1u, (uint8_t)a8);
    /* 42012e03 */ a8 = (uint32_t)m->read(m->ctx, a1 + 48u, 4u);
    /* 42012e05 */ a7 = a7 + 16u;
    /* 42012e08 */ if (a8 != a6) goto pc_42012dec;
    /* 42012e0b */ a9 = 1u;
    /* 42012e0d */ if (a3 == 0) a9 = a3;
    /* 42012e10 */ a8 = (uint16_t)m->read(m->ctx, a1 + 48u, 2u);
    /* 42012e13 */ m->write(m->ctx, a1 + 28u, 4u, (uint32_t)a9);
    /* 42012e15 */ a9 = (uint32_t)m->read(m->ctx, a1 + 52u, 4u);
    /* 42012e17 */ a8 = a8 + a8;
    /* 42012e19 */ a7 = a9 + 13u;
    /* 42012e1b */ m->write(m->ctx, a1 + 84u, 4u, (uint32_t)a8);
    /* 42012e1e */ a9 = a3 + a3;
    /* 42012e20 */ a8 = 0u;
    /* 42012e22 */ m->write(m->ctx, a1 + 96u, 4u, (uint32_t)a9);
    /* 42012e25 */ a15 = a2;
    /* 42012e27 */ a9 = a8;
    /* 42012e29 */ a10 = 255u;
    /* 42012e2c */ goto pc_42012e79;

pc_42012e30:
    /* 42012e30 */ a13 = a3 < a13 ? a3 : a13;
    /* 42012e33 */ a12 = (uint32_t)m->read(m->ctx, a1 + 100u, 4u);
    /* 42012e36 */ a2 = a13 + 0xffffffffu;
    /* 42012e38 */ a2 = (a2 >> 0u) & 0xffu;
    /* 42012e3b */ a11 = a14 * 8u - a14;
    /* 42012e3e */ a2 = a2 + 1u;
    /* 42012e40 */ a11 = a12 + a11;
    /* 42012e43 */ a12 = 1u;
    /* 42012e46 */ if (a13 != 0) a12 = a2;
    /* 42012e49 */ loop_end = 0x42012e54u;
                   loop_count = a12 - 1u;

pc_42012e4c:
    /* 42012e4c */ a13 = (uint8_t)m->read(m->ctx, a11 + 2u, 1u);
    /* 42012e4f */ a11 = a11 + 7u;
    /* 42012e51 */ a10 = a13 < a10 ? a13 : a10;
    if (loop_end == 0x42012e54u && loop_count != 0) {
        --loop_count;
        goto pc_42012e4c;
    }

pc_42012e54:
    /* 42012e54 */ a6 = a6 + 1u;
    /* 42012e56 */ a14 = a14 + a3;
    /* 42012e58 */ if (a7 == a6) goto pc_42012e69;

pc_42012e5b:
    /* 42012e5b */ a13 = (uint8_t)m->read(m->ctx, a6 + 0u, 1u);
    /* 42012e5e */ if (a13 == 0) goto pc_42012e54;
    /* 42012e61 */ a11 = (uint32_t)m->read(m->ctx, a1 + 28u, 4u);
    /* 42012e63 */ if (a11 != 0) goto pc_42012e30;
    /* 42012e66 */ goto pc_42012e54;

pc_42012e69:
    /* 42012e69 */ a11 = (uint32_t)m->read(m->ctx, a1 + 96u, 4u);
    /* 42012e6c */ a8 = a8 + 2u;
    /* 42012e6e */ a9 = a9 + a11;
    /* 42012e70 */ a11 = (uint32_t)m->read(m->ctx, a1 + 84u, 4u);
    /* 42012e73 */ a7 = a7 + 16u;
    /* 42012e76 */ if (a11 == a8) goto pc_42012e81;

pc_42012e79:
    /* 42012e79 */ a6 = a7 + 0xfffffffeu;
    /* 42012e7c */ a14 = a9;
    /* 42012e7e */ goto pc_42012e5b;

pc_42012e81:
    /* 42012e81 */ a8 = ((a10 & 0xffu) ^ 0x80u) - 0x80u;
    /* 42012e84 */ m->write(m->ctx, a1 + 20u, 4u, (uint32_t)a10);
    /* 42012e86 */ if ((a8 >> 31) == 0) goto pc_42012ebe;
    /* 42012e89 */ a9 = 0x00800000u; /* IROM word at 0x42000894 */
    /* 42012e8c */ a8 = 0x000112b9u; /* IROM word at 0x42000bbc */
    /* 42012e8f */ a12 = 0u;
    /* 42012e91 */ if (a10 == 128u) goto pc_42012ebe;
    /* 42012e94 */ a10 = a10 + 0xffffff80u;
    /* 42012e97 */ a10 = 0u - a10;
    /* 42012e9a */ a11 = 0xffffffffu;
    /* 42012e9c */ a10 = a10 ^ a11;
    /* 42012e9f */ a10 = (a10 >> 0u) & 0xffu;
    /* 42012ea2 */ a13 = a10 + 1u;
    /* 42012ea5 */ loop_end = 0x42012ebcu;
                   loop_count = a13 - 1u;

pc_42012ea8:
    /* 42012ea8 */ a12 = a8 * a12;
    /* 42012eab */ a10 = (uint32_t)(((uint64_t)a9 * a8) >> 32);
    /* 42012eae */ a9 = a8 * a9;
    /* 42012eb1 */ a10 = a12 + a10;
    /* 42012eb3 */ sar = 16u;
    /* 42012eb6 */ a9 = (uint32_t)((((uint64_t)a10 << 32) | a9) >> sar);
    /* 42012eb9 */ a12 = (a10 >> 16u) & 0xffffu;
    if (loop_end == 0x42012ebcu && loop_count != 0) {
        --loop_count;
        goto pc_42012ea8;
    }
    /* 42012ebc */ m->write(m->ctx, a1 + 20u, 4u, (uint32_t)a10);

pc_42012ebe:
    /* 42012ebe */ a8 = 32u;
    /* 42012ec0 */ if (a8 >= a3) goto pc_42012ec6;
    /* 42012ec3 */ goto pc_42013404;

pc_42012ec6:
    /* 42012ec6 */ a8 = (uint32_t)m->read(m->ctx, a1 + 168u, 4u);
    /* 42012ec9 */ if (a8 != 0) goto pc_42013404;
    /* 42012ecc */ a9 = 0x3fcc3730u; /* IROM word at 0x42000c34 */
    /* 42012ecf */ m->write(m->ctx, a1 + 44u, 4u, (uint32_t)a8);
    /* 42012ed1 */ m->write(m->ctx, a1 + 104u, 4u, (uint32_t)a9);
    /* 42012ed4 */ m->write(m->ctx, a1 + 60u, 4u, (uint32_t)a8);
    /* 42012ed6 */ m->write(m->ctx, a1 + 24u, 4u, (uint32_t)a8);
    /* 42012ed8 */ a9 = 176u;
    /* 42012edb */ a8 = 700u;
    /* 42012ede */ a9 = a9 + a8;
    /* 42012ee0 */ a6 = a9 + a1;
    /* 42012ee2 */ a2 = a3;
    /* 42012ee4 */ m->write(m->ctx, a1 + 72u, 4u, (uint32_t)a15);
    /* 42012ee7 */ a7 = a4;
    /* 42012ee9 */ goto pc_42013386;

pc_42012eec:
    /* 42012eec */ a8 = 0x40377010u; /* IROM word at 0x4200081c */
    /* 42012eef */ if (!invoke8(m, a8, 0x42012ef2u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42012ef2 */ a8 = (uint32_t)m->read(m->ctx, a1 + 104u, 4u);
    /* 42012ef5 */ a12 = (uint32_t)m->read(m->ctx, a8 + 0u, 4u);
    /* 42012ef7 */ a9 = (uint32_t)m->read(m->ctx, a8 + 4u, 4u);
    /* 42012ef9 */ a8 = a10;
    /* 42012efb */ a9 = a11 - a9;
    /* 42012efe */ a10 = a10 < a12;
    /* 42012f01 */ a9 = a9 - a10;
    /* 42012f04 */ a8 = a8 - a12;
    /* 42012f07 */ if ((a9 ^ 0x80000000u) >= (1u ^ 0x80000000u)) goto pc_42012f12;
    /* 42012f0a */ if (a9 != 0) goto pc_42012f28;
    /* 42012f0c */ a9 = 0x00004e1fu; /* IROM word at 0x42000c38 */
    /* 42012f0f */ if (a9 >= a8) goto pc_42012f28;

pc_42012f12:
    /* 42012f12 */ a10 = 1u;
    /* 42012f14 */ a8 = 0x40388840u; /* IROM word at 0x42000b1c */
    /* 42012f17 */ if (!invoke8(m, a8, 0x42012f1au)) return MEDIUS_CAPTURE_STOPPED;
    /* 42012f1a */ a8 = 0x40377010u; /* IROM word at 0x4200081c */
    /* 42012f1d */ if (!invoke8(m, a8, 0x42012f20u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42012f20 */ a8 = (uint32_t)m->read(m->ctx, a1 + 104u, 4u);
    /* 42012f23 */ m->write(m->ctx, a8 + 0u, 4u, (uint32_t)a10);
    /* 42012f25 */ m->write(m->ctx, a8 + 4u, 4u, (uint32_t)a11);

pc_42012f28:
    /* 42012f28 */ a8 = (uint32_t)m->read(m->ctx, a1 + 40u, 4u);
    /* 42012f2a */ a10 = (uint32_t)m->read(m->ctx, a1 + 68u, 4u);
    /* 42012f2d */ a4 = a8 + 3u;
    /* 42012f2f */ a7 = 0u;
    /* 42012f31 */ a8 = a8 + 5u;
    /* 42012f33 */ goto pc_42013008;

pc_42012f39:
    /* 42012f39 */ a9 = (uint32_t)m->read(m->ctx, a1 + 100u, 4u);
    /* 42012f3c */ a14 = a10 * 8u - a10;
    /* 42012f3f */ a13 = 0x000112b9u; /* IROM word at 0x42000bbc */
    /* 42012f42 */ a14 = a9 + a14;
    /* 42012f44 */ a12 = 0u;
    /* 42012f47 */ m->write(m->ctx, a1 + 76u, 4u, (uint32_t)a10);
    /* 42012f4a */ m->write(m->ctx, a1 + 80u, 4u, (uint32_t)a8);

pc_42012f4d:
    /* 42012f4d */ a15 = (uint8_t)m->read(m->ctx, a14 + 0u, 1u);
    /* 42012f50 */ a8 = a6 + a7;
    /* 42012f52 */ m->write(m->ctx, a8 + 0u, 1u, (uint8_t)a15);
    /* 42012f55 */ a8 = (uint8_t)m->read(m->ctx, a14 + 2u, 1u);
    /* 42012f58 */ a9 = ((a8 & 0xffu) ^ 0x80u) - 0x80u;
    /* 42012f5b */ if ((a9 >> 31) == 0) goto pc_42012fd7;
    /* 42012f5e */ a3 = (uint8_t)m->read(m->ctx, a14 + 6u, 1u);
    /* 42012f61 */ if (a8 == 128u) goto pc_42012f94;
    /* 42012f64 */ a8 = a8 + 0xffffff80u;
    /* 42012f67 */ a8 = 0u - a8;
    /* 42012f6a */ a9 = 0xffffffffu;
    /* 42012f6c */ a8 = a8 ^ a9;
    /* 42012f6f */ a8 = (a8 >> 0u) & 0xffu;
    /* 42012f72 */ a10 = 0x00800000u; /* IROM word at 0x42000894 */
    /* 42012f75 */ a11 = 0u;
    /* 42012f77 */ a8 = a8 + 1u;
    /* 42012f79 */ loop_end = 0x42012f90u;
                   loop_count = a8 - 1u;

pc_42012f7c:
    /* 42012f7c */ a11 = a13 * a11;
    /* 42012f7f */ a9 = (uint32_t)(((uint64_t)a10 * a13) >> 32);
    /* 42012f82 */ a10 = a13 * a10;
    /* 42012f85 */ a9 = a11 + a9;
    /* 42012f87 */ sar = 16u;
    /* 42012f8a */ a10 = (uint32_t)((((uint64_t)a9 << 32) | a10) >> sar);
    /* 42012f8d */ a11 = (a9 >> 16u) & 0xffffu;
    if (loop_end == 0x42012f90u && loop_count != 0) {
        --loop_count;
        goto pc_42012f7c;
    }
    /* 42012f90 */ goto pc_42012f96;

pc_42012f94:
    /* 42012f94 */ a9 = a8;

pc_42012f96:
    /* 42012f96 */ a8 = a3 << 2u;
    /* 42012f99 */ a15 = a15 << 2u;
    /* 42012f9c */ if (a8 < a15) goto pc_42012fa4;
    /* 42012f9f */ goto pc_42012fa9;

pc_42012fa4:
    /* 42012fa4 */ a10 = 1000u;
    /* 42012fa7 */ a8 = a8 + a10;

pc_42012fa9:
    /* 42012fa9 */ a8 = a8 - a15;
    /* 42012fac */ a10 = 500u;
    /* 42012faf */ a10 = a8 + a10;
    /* 42012fb1 */ if (a10 >= a9) goto pc_42012fd1;
    /* 42012fb4 */ a10 = 499u;
    /* 42012fb7 */ a9 = a9 + a10;
    /* 42012fb9 */ a10 = 0x10624dd3u; /* IROM word at 0x420007a4 */
    /* 42012fbc */ a9 = a9 - a8;
    /* 42012fbf */ a9 = (uint32_t)(((uint64_t)a9 * a10) >> 32);
    /* 42012fc2 */ a9 = a9 >> 6u;
    /* 42012fc5 */ a10 = a9 << 5u;
    /* 42012fc8 */ a10 = a10 - a9;
    /* 42012fcb */ a10 = a10 * 4u + a9;
    /* 42012fce */ a8 = a10 * 8u + a8;

pc_42012fd1:
    /* 42012fd1 */ a9 = 0x0000ffffu; /* IROM word at 0x42000244 */
    /* 42012fd4 */ if (a9 < a8) goto pc_42012fd9;

pc_42012fd7:
    /* 42012fd7 */ a9 = a8;

pc_42012fd9:
    /* 42012fd9 */ a8 = 0u;
    /* 42012fdb */ a8 = a1 + a8;
    /* 42012fdd */ a8 = a7 * 2u + a8;
    /* 42012fe0 */ m->write(m->ctx, a8 + 228u, 2u, (uint16_t)a9);
    /* 42012fe3 */ a8 = (uint8_t)m->read(m->ctx, a4 + 0u, 1u);
    /* 42012fe6 */ a12 = a12 + 1u;
    /* 42012fe8 */ a7 = a7 + 1u;
    /* 42012fea */ a12 = (a12 >> 0u) & 0xffu;
    /* 42012fed */ a8 = a8 < a2 ? a8 : a2;
    /* 42012ff0 */ a7 = (a7 >> 0u) & 0xffu;
    /* 42012ff3 */ a14 = a14 + 7u;
    /* 42012ff5 */ if (a12 >= a8) goto pc_42012ffb;
    /* 42012ff8 */ goto pc_42012f4d;

pc_42012ffb:
    /* 42012ffb */ a10 = (uint32_t)m->read(m->ctx, a1 + 76u, 4u);
    /* 42012ffe */ a8 = (uint32_t)m->read(m->ctx, a1 + 80u, 4u);

pc_42013001:
    /* 42013001 */ a4 = a4 + 1u;
    /* 42013003 */ a10 = a10 + a2;
    /* 42013005 */ if (a8 == a4) goto pc_42013016;

pc_42013008:
    /* 42013008 */ a9 = (uint8_t)m->read(m->ctx, a4 + 0u, 1u);
    /* 4201300b */ if (a9 == 0) goto pc_42013001;
    /* 4201300e */ a9 = (uint32_t)m->read(m->ctx, a1 + 28u, 4u);
    /* 42013010 */ if (a9 != 0) goto pc_42012f39;
    /* 42013013 */ goto pc_42013001;

pc_42013016:
    /* 42013016 */ a8 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 42013018 */ if (a8 != 0) goto pc_4201323d;
    /* 4201301b */ if (a7 >= 6u) goto pc_42013021;
    /* 4201301e */ goto pc_42013344;

pc_42013021:
    /* 42013021 */ a9 = (uint32_t)m->read(m->ctx, a1 + 44u, 4u);
    /* 42013023 */ a8 = a7 + 0xfffffffdu;
    /* 42013026 */ a10 = a9 + 1u;
    /* 42013028 */ a10 = (a10 >> 0u) & 0xffu;
    /* 4201302b */ a8 = (a8 >> 0u) & 0xffu;
    /* 4201302e */ a9 = 61u;
    /* 42013030 */ m->write(m->ctx, a1 + 44u, 4u, (uint32_t)a10);
    /* 42013032 */ if (a9 >= a8) goto pc_42013081;
    /* 42013035 */ goto pc_42013344;

pc_42013038:
    /* 42013038 */ a4 = a8;

pc_4201303a:
    /* 4201303a */ if (a4 == a12) goto pc_4201304e;
    /* 4201303d */ a11 = (uint16_t)m->read(m->ctx, a9 + 0u, 2u);
    /* 42013040 */ a8 = (uint16_t)m->read(m->ctx, a14 + 0u, 2u);
    /* 42013043 */ a2 = a8 - a11;
    /* 42013046 */ if (a8 >= a11) goto pc_4201304c;
    /* 42013049 */ a2 = a11 - a8;

pc_4201304c:
    /* 4201304c */ a15 = a15 + a2;

pc_4201304e:
    /* 4201304e */ a8 = a4 + 1u;
    /* 42013050 */ a8 = (a8 >> 0u) & 0xffu;
    /* 42013053 */ a9 = a9 + 2u;
    /* 42013055 */ if (a7 != a8) goto pc_42013038;
    /* 42013058 */ a9 = (uint32_t)m->read(m->ctx, a1 + 76u, 4u);
    /* 4201305b */ a14 = a14 + 2u;
    /* 4201305d */ if (a9 == 0) return MEDIUS_CAPTURE_DIVIDE_BY_ZERO;
                   a15 = a15 / a9;
    /* 42013060 */ m->write(m->ctx, a10 + 0u, 4u, (uint32_t)a15);
    /* 42013062 */ a9 = a12 + 1u;
    /* 42013064 */ a9 = (a9 >> 0u) & 0xffu;
    /* 42013067 */ a10 = a10 + 4u;
    /* 42013069 */ if (a4 != a12) goto pc_420130a1;
    /* 4201306c */ a10 = 176u;
    /* 4201306f */ a9 = 436u;
    /* 42013072 */ a10 = a10 + a1;
    /* 42013074 */ a9 = a9 + a10;
    /* 42013076 */ a2 = (uint32_t)m->read(m->ctx, a1 + 80u, 4u);
    /* 42013079 */ a3 = 0u;
    /* 4201307b */ a15 = a9 + 0xfffffffcu;
    /* 4201307e */ goto pc_420130dd;

pc_42013081:
    /* 42013081 */ a8 = 180u;
    /* 42013084 */ a9 = 176u;
    /* 42013087 */ a9 = a9 + a8;
    /* 42013089 */ a8 = 228u;
    /* 4201308c */ a3 = a1 + a8;
    /* 4201308e */ a13 = a9 + a1;
    /* 42013090 */ a8 = a7 + 0xffffffffu;
    /* 42013092 */ a12 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 42013094 */ m->write(m->ctx, a1 + 76u, 4u, (uint32_t)a8);
    /* 42013097 */ a14 = a3;
    /* 42013099 */ a10 = a13;
    /* 4201309b */ m->write(m->ctx, a1 + 80u, 4u, (uint32_t)a2);
    /* 4201309e */ goto pc_420130a3;

pc_420130a1:
    /* 420130a1 */ a12 = a9;

pc_420130a3:
    /* 420130a3 */ a4 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 420130a5 */ a9 = a3;
    /* 420130a7 */ a15 = 0u;
    /* 420130a9 */ goto pc_4201303a;

pc_420130ac:
    /* 420130ac */ m->write(m->ctx, a9 + 4u, 4u, (uint32_t)a14);
    /* 420130ae */ a11 = a11 + 0xffffffffu;
    /* 420130b0 */ a9 = a9 + 0xfffffffcu;
    /* 420130b3 */ a10 = a10 + 0xffffffffu;
    /* 420130b5 */ if (a10 != 0) goto pc_420130ba;
    /* 420130b7 */ goto pc_420130c2;

pc_420130ba:
    /* 420130ba */ a14 = (uint32_t)m->read(m->ctx, a9 + 0u, 4u);
    /* 420130bc */ if (a12 < a14) goto pc_420130ac;
    /* 420130bf */ goto pc_420130c4;

pc_420130c2:
    /* 420130c2 */ a11 = 0u;

pc_420130c4:
    /* 420130c4 */ a12 = 0u;
    /* 420130c6 */ a10 = 0u;
    /* 420130c8 */ a12 = a12 + a1;
    /* 420130ca */ a9 = (uint32_t)m->read(m->ctx, a13 + 0u, 4u);
    /* 420130cc */ a10 = a10 + a12;
    /* 420130ce */ a11 = a11 * 4u + a10;
    /* 420130d1 */ m->write(m->ctx, a11 + 612u, 4u, (uint32_t)a9);
    /* 420130d4 */ a3 = a3 + 1u;
    /* 420130d6 */ if (a8 == a3) goto pc_420130f5;
    /* 420130d9 */ a13 = a13 + 4u;
    /* 420130db */ a15 = a15 + 4u;

pc_420130dd:
    /* 420130dd */ if (a3 != 0) goto pc_420130e2;
    /* 420130df */ goto pc_42013f7c;

pc_420130e2:
    /* 420130e2 */ a10 = a3 + 0xffffffffu;
    /* 420130e4 */ a10 = (a10 >> 0u) & 0xffu;
    /* 420130e7 */ a12 = (uint32_t)m->read(m->ctx, a13 + 0u, 4u);
    /* 420130e9 */ a9 = a15;
    /* 420130eb */ a11 = a3;
    /* 420130ed */ a10 = a10 + 1u;
    /* 420130ef */ goto pc_420130ba;

pc_420130f5:
    /* 420130f5 */ a8 = (uint32_t)m->read(m->ctx, a1 + 76u, 4u);
    /* 420130f8 */ a11 = 0u;
    /* 420130fb */ a11 = a11 + a1;
    /* 420130fe */ a10 = 0u;
    /* 42013101 */ a10 = a10 + a11;
    /* 42013103 */ a8 = arithmetic_right(a8, 1u);
    /* 42013106 */ a11 = 0u;
    /* 42013108 */ a8 = a8 * 4u + a10;
    /* 4201310b */ a11 = a11 + a1;
    /* 4201310d */ a10 = 0u;
    /* 4201310f */ a9 = (a3 >> 1u) & 0xffu;
    /* 42013112 */ a10 = a10 + a11;
    /* 42013114 */ a9 = a9 * 4u + a10;
    /* 42013117 */ a8 = (uint32_t)m->read(m->ctx, a8 + 612u, 4u);
    /* 4201311a */ a9 = (uint32_t)m->read(m->ctx, a9 + 612u, 4u);
    /* 4201311d */ a8 = a8 + a9;
    /* 4201311f */ if (a8 >= a9) goto pc_42013141;
    /* 42013122 */ a8 = 228u;
    /* 42013125 */ a11 = a1 + a8;
    /* 42013127 */ a9 = 176u;
    /* 4201312a */ a8 = 700u;
    /* 4201312d */ a9 = a9 + a8;
    /* 4201312f */ a13 = (uint32_t)m->read(m->ctx, a1 + 20u, 4u);
    /* 42013131 */ a12 = a7;
    /* 42013133 */ a10 = a9 + a1;
    /* 42013135 */ if (!invoke8(m, 0x4200f0ecu, 0x42013138u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42013138 */ a8 = 0x7fffffffu; /* IROM word at 0x42000268 */
    /* 4201313b */ a12 = a10;
    /* 4201313d */ goto pc_4201316d;

pc_42013141:
    /* 42013141 */ a8 = a8 >> 1u;
    /* 42013144 */ a9 = 24u;
    /* 42013147 */ if (a9 < a8) goto pc_4201314d;
    /* 4201314a */ goto pc_42013344;

pc_4201314d:
    /* 4201314d */ a9 = 228u;
    /* 42013150 */ a11 = a1 + a9;
    /* 42013153 */ a10 = 176u;
    /* 42013156 */ a9 = 700u;
    /* 42013159 */ a10 = a10 + a9;
    /* 4201315c */ a13 = (uint32_t)m->read(m->ctx, a1 + 20u, 4u);
    /* 4201315e */ a12 = a7;
    /* 42013160 */ a10 = a10 + a1;
    /* 42013162 */ m->write(m->ctx, a1 + 76u, 4u, (uint32_t)a8);
    /* 42013165 */ if (!invoke8(m, 0x4200f0ecu, 0x42013168u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42013168 */ a8 = (uint32_t)m->read(m->ctx, a1 + 76u, 4u);
    /* 4201316b */ a12 = a10;

pc_4201316d:
    /* 4201316d */ a9 = a12 + a12;
    /* 4201316f */ if (a8 >= a9) goto pc_42013175;
    /* 42013172 */ goto pc_42013344;

pc_42013175:
    /* 42013175 */ a8 = 844u;
    /* 42013178 */ a9 = 176u;
    /* 4201317b */ a9 = a9 + a8;
    /* 4201317d */ a15 = a9 + a1;
    /* 4201317f */ a8 = (uint16_t)m->read(m->ctx, a1 + 64u, 2u);
    /* 42013182 */ a11 = 0x9e3779b9u; /* IROM word at 0x42000d10 */
    /* 42013185 */ a9 = a4 + 0xffffffffu;
    /* 42013187 */ a10 = a15 + 0xffffffffu;
    /* 42013189 */ a8 = a8 << 7u;
    /* 4201318c */ a10 = a10 + a4;
    /* 4201318e */ a9 = (a9 >> 0u) & 0xffu;
    /* 42013191 */ a8 = a8 ^ a11;
    /* 42013194 */ a9 = a10 - a9;
    /* 42013197 */ a11 = 49u;
    /* 42013199 */ m->write(m->ctx, a1 + 80u, 4u, (uint32_t)a2);
    /* 4201319c */ m->write(m->ctx, a1 + 116u, 4u, (uint32_t)a7);
    /* 4201319f */ m->write(m->ctx, a1 + 76u, 4u, (uint32_t)a11);
    /* 420131a2 */ m->write(m->ctx, a1 + 108u, 4u, (uint32_t)a9);
    /* 420131a5 */ a7 = a8;
    /* 420131a7 */ a2 = a12;

pc_420131a9:
    /* 420131a9 */ a12 = a3;
    /* 420131ab */ a11 = a6;
    /* 420131ad */ a10 = a15;
    /* 420131af */ a8 = 0x400011f4u; /* IROM word at 0x420000a8 */
    /* 420131b2 */ if (!invoke8(m, a8, 0x420131b5u)) return MEDIUS_CAPTURE_STOPPED;
    /* 420131b5 */ a8 = 176u;
    /* 420131b8 */ a8 = a8 + a1;
    /* 420131ba */ a15 = 844u;
    /* 420131bd */ a15 = a15 + a8;
    /* 420131bf */ a8 = (uint32_t)m->read(m->ctx, a1 + 108u, 4u);
    /* 420131c2 */ a10 = a15 + a4;
    /* 420131c4 */ a12 = a15 + 0xffffffffu;
    /* 420131c7 */ a12 = 0u - a12;
    /* 420131ca */ a11 = a10 - a8;
    /* 420131cd */ loop_end = 0x42013201u;
                   loop_count = a11 - 1u;

pc_420131d0:
    /* 420131d0 */ a8 = a7 << 13u;
    /* 420131d3 */ a8 = a7 ^ a8;
    /* 420131d6 */ a9 = (a8 >> 17u) & 0x7fffu;
    /* 420131d9 */ a8 = a8 ^ a9;
    /* 420131dc */ a7 = a8 << 5u;
    /* 420131df */ a9 = a12 + a10;
    /* 420131e1 */ a7 = a8 ^ a7;
    /* 420131e4 */ a13 = 176u;
    /* 420131e7 */ if (a9 == 0) return MEDIUS_CAPTURE_DIVIDE_BY_ZERO;
                   a8 = a7 % a9;
    /* 420131ea */ a13 = a13 + a1;
    /* 420131ec */ a9 = 720u;
    /* 420131ef */ a9 = a9 + a13;
    /* 420131f1 */ a8 = a9 + a8;
    /* 420131f3 */ a13 = (uint8_t)m->read(m->ctx, a8 + 124u, 1u);
    /* 420131f6 */ a9 = (uint8_t)m->read(m->ctx, a10 + 0u, 1u);
    /* 420131f9 */ m->write(m->ctx, a10 + 0u, 1u, (uint8_t)a13);
    /* 420131fc */ m->write(m->ctx, a8 + 124u, 1u, (uint8_t)a9);
    /* 420131ff */ a10 = a10 + 0xffffffffu;
    if (loop_end == 0x42013201u && loop_count != 0) {
        --loop_count;
        goto pc_420131d0;
    }
    /* 42013201 */ a8 = 228u;
    /* 42013204 */ a13 = (uint32_t)m->read(m->ctx, a1 + 20u, 4u);
    /* 42013206 */ a12 = (uint32_t)m->read(m->ctx, a1 + 116u, 4u);
    /* 42013209 */ a11 = a1 + a8;
    /* 4201320b */ a10 = a15;
    /* 4201320d */ if (!invoke8(m, 0x4200f0ecu, 0x42013210u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42013210 */ if (a2 < a10) goto pc_42013216;
    /* 42013213 */ goto pc_42013341;

pc_42013216:
    /* 42013216 */ a8 = (uint32_t)m->read(m->ctx, a1 + 76u, 4u);
    /* 42013219 */ a15 = 844u;
    /* 4201321c */ a9 = a8 + 0xffffffffu;
    /* 4201321e */ a8 = (a9 >> 0u) & 0xffu;
    /* 42013221 */ a9 = 176u;
    /* 42013224 */ a9 = a9 + a1;
    /* 42013226 */ m->write(m->ctx, a1 + 76u, 4u, (uint32_t)a8);
    /* 42013229 */ a15 = a15 + a9;
    /* 4201322b */ if (a8 != 0) goto pc_420131a9;
    /* 4201322e */ a8 = (uint32_t)m->read(m->ctx, a1 + 60u, 4u);
    /* 42013230 */ a2 = (uint32_t)m->read(m->ctx, a1 + 80u, 4u);
    /* 42013233 */ a8 = a8 + 1u;
    /* 42013235 */ a8 = (a8 >> 0u) & 0xffu;
    /* 42013238 */ m->write(m->ctx, a1 + 60u, 4u, (uint32_t)a8);
    /* 4201323a */ goto pc_42013344;

pc_4201323d:
    /* 4201323d */ a8 = a7 + 0xfffffffdu;
    /* 42013240 */ a8 = (a8 >> 0u) & 0xffu;
    /* 42013243 */ a9 = 61u;
    /* 42013245 */ if (a9 >= a8) goto pc_4201324b;
    /* 42013248 */ goto pc_42013344;

pc_4201324b:
    /* 4201324b */ a8 = 180u;
    /* 4201324e */ a9 = 176u;
    /* 42013251 */ a9 = a9 + a8;
    /* 42013253 */ a8 = 228u;
    /* 42013256 */ a3 = a1 + a8;
    /* 42013258 */ a13 = a9 + a1;
    /* 4201325a */ a8 = a7 + 0xffffffffu;
    /* 4201325c */ m->write(m->ctx, a1 + 76u, 4u, (uint32_t)a8);
    /* 4201325f */ a15 = a3;
    /* 42013261 */ a11 = a13;
    /* 42013263 */ a14 = 0u;
    /* 42013265 */ m->write(m->ctx, a1 + 80u, 4u, (uint32_t)a2);
    /* 42013268 */ goto pc_420132b7;

pc_4201326c:
    /* 4201326c */ a9 = a8;

pc_4201326e:
    /* 4201326e */ if (a14 == a9) goto pc_42013282;
    /* 42013271 */ a12 = (uint16_t)m->read(m->ctx, a10 + 0u, 2u);
    /* 42013274 */ a8 = (uint16_t)m->read(m->ctx, a15 + 0u, 2u);
    /* 42013277 */ a2 = a8 - a12;
    /* 4201327a */ if (a8 >= a12) goto pc_42013280;
    /* 4201327d */ a2 = a12 - a8;

pc_42013280:
    /* 42013280 */ a4 = a4 + a2;

pc_42013282:
    /* 42013282 */ a8 = a9 + 1u;
    /* 42013284 */ a8 = (a8 >> 0u) & 0xffu;
    /* 42013287 */ a10 = a10 + 2u;
    /* 42013289 */ if (a7 != a8) goto pc_4201326c;
    /* 4201328c */ a10 = (uint32_t)m->read(m->ctx, a1 + 76u, 4u);
    /* 4201328f */ a15 = a15 + 2u;
    /* 42013291 */ if (a10 == 0) return MEDIUS_CAPTURE_DIVIDE_BY_ZERO;
                   a4 = a4 / a10;
    /* 42013294 */ m->write(m->ctx, a11 + 0u, 4u, (uint32_t)a4);
    /* 42013296 */ a10 = a14 + 1u;
    /* 42013298 */ a10 = (a10 >> 0u) & 0xffu;
    /* 4201329b */ a11 = a11 + 4u;
    /* 4201329d */ if (a14 != a9) goto pc_420132b5;
    /* 420132a0 */ a9 = 436u;
    /* 420132a3 */ a10 = 176u;
    /* 420132a6 */ a10 = a10 + a9;
    /* 420132a8 */ a4 = a10 + a1;
    /* 420132aa */ a2 = (uint32_t)m->read(m->ctx, a1 + 80u, 4u);
    /* 420132ad */ a15 = 0u;
    /* 420132af */ a3 = a4 + 0xfffffffcu;
    /* 420132b2 */ goto pc_420132e8;

pc_420132b5:
    /* 420132b5 */ a14 = a10;

pc_420132b7:
    /* 420132b7 */ a4 = 0u;
    /* 420132b9 */ a10 = a3;
    /* 420132bb */ a9 = a4;
    /* 420132bd */ goto pc_4201326e;

pc_420132c0:
    /* 420132c0 */ m->write(m->ctx, a9 + 4u, 4u, (uint32_t)a14);
    /* 420132c2 */ a11 = a11 + 0xffffffffu;
    /* 420132c4 */ a9 = a9 + 0xfffffffcu;
    /* 420132c7 */ a10 = a10 + 0xffffffffu;
    /* 420132c9 */ if (a10 != 0) goto pc_420132ce;
    /* 420132cb */ goto pc_420132d6;

pc_420132ce:
    /* 420132ce */ a14 = (uint32_t)m->read(m->ctx, a9 + 0u, 4u);
    /* 420132d0 */ if (a12 < a14) goto pc_420132c0;
    /* 420132d3 */ goto pc_420132d8;

pc_420132d6:
    /* 420132d6 */ a11 = 0u;

pc_420132d8:
    /* 420132d8 */ a9 = (uint32_t)m->read(m->ctx, a13 + 0u, 4u);
    /* 420132da */ a11 = a11 * 4u + a4;
    /* 420132dd */ m->write(m->ctx, a11 + 0u, 4u, (uint32_t)a9);
    /* 420132df */ a15 = a15 + 1u;
    /* 420132e1 */ if (a8 == a15) goto pc_420132fd;
    /* 420132e4 */ a13 = a13 + 4u;
    /* 420132e6 */ a3 = a3 + 4u;

pc_420132e8:
    /* 420132e8 */ if (a15 != 0) goto pc_420132ed;
    /* 420132ea */ goto pc_42013f92;

pc_420132ed:
    /* 420132ed */ a10 = a15 + 0xffffffffu;
    /* 420132ef */ a10 = (a10 >> 0u) & 0xffu;
    /* 420132f2 */ a12 = (uint32_t)m->read(m->ctx, a13 + 0u, 4u);
    /* 420132f4 */ a9 = a3;
    /* 420132f6 */ a11 = a15;
    /* 420132f8 */ a10 = a10 + 1u;
    /* 420132fa */ goto pc_420132ce;

pc_420132fd:
    /* 420132fd */ a9 = (uint32_t)m->read(m->ctx, a1 + 76u, 4u);
    /* 42013300 */ a8 = a8 >> 1u;
    /* 42013303 */ a9 = arithmetic_right(a9, 1u);
    /* 42013306 */ a8 = a8 * 4u + a4;
    /* 42013309 */ a9 = a9 * 4u + a4;
    /* 4201330c */ a4 = (uint32_t)m->read(m->ctx, a9 + 0u, 4u);
    /* 4201330e */ a8 = (uint32_t)m->read(m->ctx, a8 + 0u, 4u);
    /* 42013310 */ a4 = a4 + a8;
    /* 42013312 */ if (a4 < a8) goto pc_4201332f;
    /* 42013315 */ a4 = a4 >> 1u;
    /* 42013318 */ a8 = 24u;
    /* 4201331a */ if (a8 >= a4) goto pc_42013344;
    /* 4201331d */ a8 = 228u;
    /* 42013320 */ a13 = (uint32_t)m->read(m->ctx, a1 + 20u, 4u);
    /* 42013322 */ a12 = a7;
    /* 42013324 */ a11 = a1 + a8;
    /* 42013326 */ a10 = a6;
    /* 42013329 */ if (!invoke8(m, 0x4200f0ecu, 0x4201332cu)) return MEDIUS_CAPTURE_STOPPED;
    /* 4201332c */ if (a4 < a10) goto pc_42013344;

pc_4201332f:
    /* 4201332f */ a10 = (uint32_t)m->read(m->ctx, a1 + 40u, 4u);
    /* 42013331 */ a9 = 72u;
    /* 42013333 */ a8 = (uint8_t)m->read(m->ctx, a10 + 0u, 1u);
    /* 42013336 */ a8 = a8 | a9;
    /* 42013339 */ m->write(m->ctx, a10 + 0u, 1u, (uint8_t)a8);
    /* 4201333c */ goto pc_42013344;

pc_42013341:
    /* 42013341 */ a2 = (uint32_t)m->read(m->ctx, a1 + 80u, 4u);

pc_42013344:
    /* 42013344 */ a9 = (uint32_t)m->read(m->ctx, a1 + 40u, 4u);
    /* 42013346 */ a10 = (uint32_t)m->read(m->ctx, a1 + 96u, 4u);
    /* 42013349 */ a9 = a9 + 16u;
    /* 4201334c */ m->write(m->ctx, a1 + 40u, 4u, (uint32_t)a9);
    /* 4201334e */ a9 = (uint32_t)m->read(m->ctx, a1 + 68u, 4u);
    /* 42013351 */ a8 = (uint32_t)m->read(m->ctx, a1 + 64u, 4u);
    /* 42013354 */ a9 = a9 + a10;
    /* 42013356 */ a8 = a8 + 2u;
    /* 42013358 */ m->write(m->ctx, a1 + 68u, 4u, (uint32_t)a9);
    /* 4201335b */ a9 = (uint32_t)m->read(m->ctx, a1 + 84u, 4u);
    /* 4201335e */ m->write(m->ctx, a1 + 64u, 4u, (uint32_t)a8);
    /* 42013361 */ if (a9 == a8) goto pc_42013367;
    /* 42013364 */ goto pc_42012eec;

pc_42013367:
    /* 42013367 */ a8 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 42013369 */ a7 = (uint32_t)m->read(m->ctx, a1 + 112u, 4u);
    /* 4201336c */ if (a8 != 0) goto pc_42013401;
    /* 4201336f */ a8 = (uint32_t)m->read(m->ctx, a1 + 60u, 4u);
    /* 42013371 */ if (a8 >= 3u) goto pc_42013377;
    /* 42013374 */ goto pc_42013401;

pc_42013377:
    /* 42013377 */ a9 = 1u;
    /* 42013379 */ m->write(m->ctx, a1 + 24u, 4u, (uint32_t)a9);
    /* 4201337b */ a9 = (uint32_t)m->read(m->ctx, a1 + 44u, 4u);
    /* 4201337d */ a8 = a8 * 2u + a8;
    /* 42013380 */ if (a8 >= a9) goto pc_42013386;
    /* 42013383 */ goto pc_42013401;

pc_42013386:
    /* 42013386 */ a8 = 0u;
    /* 42013388 */ m->write(m->ctx, a1 + 64u, 4u, (uint32_t)a8);
    /* 4201338b */ m->write(m->ctx, a1 + 40u, 4u, (uint32_t)a7);
    /* 4201338d */ m->write(m->ctx, a1 + 68u, 4u, (uint32_t)a8);
    /* 42013390 */ m->write(m->ctx, a1 + 112u, 4u, (uint32_t)a7);
    /* 42013393 */ goto pc_42012eec;

pc_42013396:
    /* 42013396 */ a8 = (uint32_t)m->read(m->ctx, a5 + 0u, 4u);
    /* 42013398 */ a2 = a6 << 4u;
    /* 4201339b */ a8 = a8 + a2;
    /* 4201339d */ a8 = (uint8_t)m->read(m->ctx, a8 + 8u, 1u);
    /* 420133a0 */ a9 = 96u;
    /* 420133a3 */ if ((a8 & a9) == 0) goto pc_420133b4;

pc_420133a6:
    /* 420133a6 */ a6 = a6 + 1u;
    /* 420133a8 */ a8 = (uint8_t)m->read(m->ctx, a5 + 4u, 1u);
    /* 420133ab */ a10 = (a6 >> 0u) & 0xffu;
    /* 420133ae */ if (a10 < a8) goto pc_42013396;
    /* 420133b1 */ goto pc_420133f8;

pc_420133b4:
    /* 420133b4 */ a8 = (uint32_t)m->read(m->ctx, a1 + 36u, 4u);
    /* 420133b6 */ a4 = a2 - a6;
    /* 420133b9 */ a4 = a4 * 8u + a8;
    /* 420133bc */ a3 = a7;
    /* 420133be */ m->write(m->ctx, a1 + 24u, 4u, (uint32_t)a15);

pc_420133c0:
    /* 420133c0 */ a14 = 8u;
    /* 420133c3 */ a13 = 2u;
    /* 420133c6 */ a12 = a3;
    /* 420133c8 */ a11 = a6;
    /* 420133ca */ a10 = a4;
    /* 420133cc */ if (!invoke8(m, 0x4200ec00u, 0x420133cfu)) return MEDIUS_CAPTURE_STOPPED;
    /* 420133cf */ a8 = (uint32_t)m->read(m->ctx, a5 + 0u, 4u);
    /* 420133d1 */ a9 = 4u;
    /* 420133d3 */ a8 = a8 + a2;
    /* 420133d5 */ a8 = (uint8_t)m->read(m->ctx, a8 + 8u, 1u);
    /* 420133d8 */ if ((a8 & a9) == 0) goto pc_420133e9;
    /* 420133db */ a14 = a7;
    /* 420133dd */ a13 = 5u;
    /* 420133df */ a12 = a3;
    /* 420133e1 */ a11 = a6;
    /* 420133e3 */ a10 = a4 + 30u;
    /* 420133e6 */ if (!invoke8(m, 0x4200ec00u, 0x420133e9u)) return MEDIUS_CAPTURE_STOPPED;

pc_420133e9:
    /* 420133e9 */ a8 = a3 + 1u;
    /* 420133eb */ a4 = a4 + 60u;
    /* 420133ee */ a3 = 1u;
    /* 420133f0 */ if (a8 != 2u) goto pc_420133c0;
    /* 420133f3 */ a15 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 420133f5 */ goto pc_420133a6;

pc_420133f8:
    /* 420133f8 */ a8 = (uint32_t)m->read(m->ctx, a1 + 32u, 4u);
    /* 420133fa */ if (a8 != 0) goto pc_42013411;
    /* 420133fc */ a15 = a8;
    /* 420133fe */ goto pc_4201342c;

pc_42013401:
    /* 42013401 */ a15 = (uint32_t)m->read(m->ctx, a1 + 72u, 4u);

pc_42013404:
    /* 42013404 */ a9 = (uint8_t)m->read(m->ctx, a5 + 4u, 1u);
    /* 42013407 */ a6 = 0u;
    /* 42013409 */ a7 = a6;
    /* 4201340b */ if (a9 != 0) goto pc_42013396;
    /* 4201340e */ goto pc_420133f8;

pc_42013411:
    /* 42013411 */ a11 = 0u;
    /* 42013414 */ a12 = 0x3c046d40u; /* IROM word at 0x42000c3c */
    /* 42013417 */ a10 = a11;
    /* 42013419 */ m->write(m->ctx, a1 + 24u, 4u, (uint32_t)a15);
    /* 4201341b */ if (!invoke8(m, 0x4200f44cu, 0x4201341eu)) return MEDIUS_CAPTURE_STOPPED;
    /* 4201341e */ a15 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 42013420 */ a8 = a10 + 0xffffffffu;
    /* 42013422 */ a9 = 1u;
    /* 42013424 */ if (a8 != 0) a8 = a9;
    /* 42013427 */ m->write(m->ctx, a1 + 32u, 4u, (uint32_t)a8);
    /* 42013429 */ a15 = a15 & a8;

pc_4201342c:
    /* 4201342c */ a8 = 0x3fcc37d4u; /* IROM word at 0x42000c18 */
    /* 4201342f */ a11 = (uint32_t)m->read(m->ctx, a8 + 0u, 4u);
    /* 42013431 */ a8 = 0x3fcc37ccu; /* IROM word at 0x42000c08 */
    /* 42013434 */ a10 = (uint8_t)m->read(m->ctx, a8 + 0u, 1u);
    /* 42013437 */ a8 = 0x3fcc372cu; /* IROM word at 0x42000c88 */
    /* 4201343a */ m->write(m->ctx, a8 + 0u, 1u, (uint8_t)a15);
    /* 4201343d */ if (!invoke8(m, 0x42027438u, 0x42013440u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42013440 */ a8 = 0x3fcc37d0u; /* IROM word at 0x42000c04 */
    /* 42013443 */ a11 = (uint32_t)m->read(m->ctx, a8 + 0u, 4u);
    /* 42013445 */ if ((a11 >> 31) != 0) goto pc_42013451;
    /* 42013448 */ a8 = 0x3fcc37ccu; /* IROM word at 0x42000c08 */
    /* 4201344b */ a10 = (uint8_t)m->read(m->ctx, a8 + 0u, 1u);
    /* 4201344e */ if (!invoke8(m, 0x42027438u, 0x42013451u)) return MEDIUS_CAPTURE_STOPPED;

pc_42013451:
    /* 42013451 */ a12 = (uint32_t)m->read(m->ctx, a1 + 92u, 4u);
    /* 42013454 */ a9 = (uint32_t)m->read(m->ctx, a1 + 120u, 4u);
    /* 42013457 */ a8 = 32u;
    /* 42013459 */ a3 = (uint16_t)m->read(m->ctx, a12 + 0u, 2u);
    /* 4201345c */ if (a8 < a9) goto pc_42013462;
    /* 4201345f */ goto pc_42013a3c;

pc_42013462:
    /* 42013462 */ a9 = a9 + 0xffffffe0u;
    /* 42013465 */ a9 = (a9 >> 0u) & 0xffffu;
    /* 42013468 */ m->write(m->ctx, a1 + 44u, 4u, (uint32_t)a9);
    /* 4201346a */ if (a9 >= 7u) goto pc_42013470;
    /* 4201346d */ goto pc_42013a3c;

pc_42013470:
    /* 42013470 */ a2 = (uint8_t)m->read(m->ctx, a5 + 5u, 1u);
    /* 42013473 */ a9 = a9 < a3;
    /* 42013476 */ a8 = a8 < a2;
    /* 42013479 */ a10 = a9 | a8;
    /* 4201347c */ m->write(m->ctx, a1 + 116u, 4u, (uint32_t)a10);
    /* 4201347f */ a11 = a10;
    /* 42013481 */ if (a10 != 0) goto pc_42013a3c;
    /* 42013484 */ if (a3 != 0) goto pc_420134b0;
    /* 42013486 */ a10 = (uint32_t)m->read(m->ctx, a1 + 88u, 4u);
    /* 42013489 */ a8 = 0xffffffffu;
    /* 4201348b */ a9 = 6u;
    /* 4201348d */ m->write(m->ctx, a10 + 5u, 1u, (uint8_t)a8);
    /* 42013490 */ m->write(m->ctx, a10 + 4u, 1u, (uint8_t)a8);
    /* 42013493 */ m->write(m->ctx, a10 + 0u, 1u, (uint8_t)a9);
    /* 42013496 */ a8 = 7u;
    /* 42013498 */ m->write(m->ctx, a10 + 3u, 1u, (uint8_t)a11);
    /* 4201349b */ m->write(m->ctx, a10 + 2u, 1u, (uint8_t)a11);
    /* 4201349e */ m->write(m->ctx, a10 + 1u, 1u, (uint8_t)a11);
    /* 420134a1 */ m->write(m->ctx, a10 + 6u, 1u, (uint8_t)a11);
    /* 420134a4 */ m->write(m->ctx, a12 + 0u, 2u, (uint16_t)a8);
    /* 420134a7 */ a8 = 7u;
    /* 420134a9 */ m->write(m->ctx, a1 + 24u, 4u, (uint32_t)a8);
    /* 420134ab */ goto pc_420134b8;

pc_420134b0:
    /* 420134b0 */ if (a3 >= 7u) goto pc_420134b6;
    /* 420134b3 */ goto pc_42013af3;

pc_420134b6:
    /* 420134b6 */ m->write(m->ctx, a1 + 24u, 4u, (uint32_t)a3);

pc_420134b8:
    /* 420134b8 */ a9 = (uint32_t)m->read(m->ctx, a1 + 48u, 4u);
    /* 420134ba */ a8 = 128u;
    /* 420134bd */ a8 = a9 < a8 ? a9 : a8;
    /* 420134c0 */ a9 = (uint32_t)m->read(m->ctx, a1 + 88u, 4u);
    /* 420134c3 */ a10 = 0xffffff80u;
    /* 420134c6 */ a11 = (uint8_t)m->read(m->ctx, a9 + 1u, 1u);
    /* 420134c9 */ a9 = (a8 >> 0u) & 0xffu;
    /* 420134cc */ a10 = a10 - a11;
    /* 420134cf */ a12 = (a10 >> 0u) & 0xffu;
    /* 420134d2 */ a8 = (a8 >> 0u) & 0xffu;
    /* 420134d5 */ a10 = 436u;
    /* 420134d8 */ a9 = a9 << 4u;
    /* 420134db */ a13 = 176u;
    /* 420134de */ a13 = a13 + a10;
    /* 420134e0 */ a9 = a9 + 0xfffffff0u;
    /* 420134e3 */ m->write(m->ctx, a1 + 60u, 4u, (uint32_t)a8);
    /* 420134e5 */ a10 = 176u;
    /* 420134e8 */ a8 = 180u;
    /* 420134eb */ a14 = 0u;
    /* 420134ed */ a11 = ((a11 & 0xffu) ^ 0x80u) - 0x80u;
    /* 420134f0 */ a4 = a13 + a1;
    /* 420134f2 */ a9 = a9 >> 4u;
    /* 420134f5 */ a10 = a10 + a8;
    /* 420134f7 */ a3 = 1u;
    /* 420134f9 */ a15 = (uint32_t)m->read(m->ctx, a1 + 52u, 4u);
    /* 420134fb */ a6 = a14;
    /* 420134fd */ m->write(m->ctx, a1 + 28u, 4u, (uint32_t)a4);
    /* 420134ff */ if ((a11 >> 31) == 0) a14 = a12;
    /* 42013502 */ a7 = a10 + a1;
    /* 42013504 */ a12 = a9 + a3;
    /* 42013506 */ loop_end = 0x4201359du;
                   loop_count = a12 - 1u;

pc_42013509:
    /* 42013509 */ a8 = 0u;
    /* 4201350b */ m->write(m->ctx, a4 + 0u, 2u, (uint16_t)a8);
    /* 4201350e */ m->write(m->ctx, a7 + 0u, 1u, (uint8_t)a8);
    /* 42013511 */ a11 = (uint8_t)m->read(m->ctx, a15 + 11u, 1u);
    /* 42013514 */ a10 = (uint8_t)m->read(m->ctx, a15 + 12u, 1u);
    /* 42013517 */ a8 = 3u;
    /* 42013519 */ a9 = a11 + a10;
    /* 4201351b */ a8 = a8 < a9;
    /* 4201351e */ a8 = a8 + 0xffffffffu;
    /* 42013520 */ a8 = 0u - a8;
    /* 42013523 */ a8 = (a8 >> 0u) & 0xffu;
    /* 42013526 */ if (a8 != 0) goto pc_42013596;
    /* 42013529 */ a13 = a11 > a10 ? a11 : a10;
    /* 4201352c */ a8 = a2 < a13;
    /* 4201352f */ if (a2 < a13) goto pc_42013596;
    /* 42013532 */ if (a14 == 0) goto pc_42013596;
    /* 42013535 */ a13 = a8;
    /* 42013537 */ if (a10 != 0) a13 = a3;
    /* 4201353a */ if (a11 != 0) a8 = a3;
    /* 4201353d */ a13 = a13 & a8;
    /* 42013540 */ a14 = a14 + 0xffffffffu;
    /* 42013542 */ a13 = (a13 >> 0u) & 0xffu;
    /* 42013545 */ a8 = (uint8_t)m->read(m->ctx, a15 + 8u, 1u);
    /* 42013548 */ a14 = (a14 >> 0u) & 0xffu;
    /* 4201354b */ if (a13 == 0) goto pc_42013550;
    /* 4201354d */ if (((a8 >> (4u & 31u)) & 1u) != 0) goto pc_4201355d;

pc_42013550:
    /* 42013550 */ a9 = (a9 >> 0u) & 0xffu;
    /* 42013553 */ a10 = 0xffffffefu;
    /* 42013555 */ a11 = a9;
    /* 42013557 */ a8 = a8 & a10;
    /* 4201355a */ goto pc_42013566;

pc_4201355d:
    /* 4201355d */ a10 = a10 << 8u;
    /* 42013560 */ a11 = a11 | a10;
    /* 42013563 */ m->write(m->ctx, a7 + 0u, 1u, (uint8_t)a3);

pc_42013566:
    /* 42013566 */ a13 = (a8 >> 1u) & 0x1u;
    /* 42013569 */ a10 = (a8 >> 5u) & 0x1u;
    /* 4201356c */ a10 = a10 + a13;
    /* 4201356e */ a13 = (a8 >> 0u) & 0x1u;
    /* 42013571 */ a5 = (a8 >> 2u) & 0x1u;
    /* 42013574 */ a10 = a10 + a13;
    /* 42013576 */ a13 = 8u;
    /* 42013578 */ a13 = a8 & a13;
    /* 4201357b */ a10 = a10 + a5;
    /* 4201357d */ a8 = (a8 >> 6u) & 0x1u;
    /* 42013580 */ a5 = 2u;
    /* 42013582 */ if (a13 == 0) a5 = a3;
    /* 42013585 */ a10 = a10 + a8;
    /* 42013587 */ a8 = a5 + a10;
    /* 42013589 */ a8 = (a8 >> 0u) & 0xffu;
    /* 4201358c */ a8 = (a8 & 0xffffu) * (a9 & 0xffffu);
    /* 4201358f */ a6 = a6 + 15u;
    /* 42013591 */ m->write(m->ctx, a4 + 0u, 2u, (uint16_t)a11);
    /* 42013594 */ a6 = a8 + a6;

pc_42013596:
    /* 42013596 */ a4 = a4 + 2u;
    /* 42013598 */ a7 = a7 + 1u;
    /* 4201359a */ a15 = a15 + 16u;
    if (loop_end == 0x4201359du && loop_count != 0) {
        --loop_count;
        goto pc_42013509;
    }
    /* 4201359d */ a8 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 4201359f */ a9 = (uint32_t)m->read(m->ctx, a1 + 44u, 4u);
    /* 420135a1 */ a8 = a6 + a8;
    /* 420135a3 */ if (a9 < a8) goto pc_420135a9;
    /* 420135a6 */ goto pc_42013a2c;

pc_420135a9:
    /* 420135a9 */ a4 = 0u;
    /* 420135ab */ a3 = 8u;
    /* 420135ad */ a7 = 1u;
    /* 420135af */ goto pc_42013664;

pc_420135b4:
    /* 420135b4 */ a14 = (uint8_t)m->read(m->ctx, a13 + 0u, 1u);
    /* 420135b7 */ if (a9 < a14) goto pc_420135bf;
    /* 420135ba */ a14 = a9;
    /* 420135bc */ goto pc_420135c3;

pc_420135bf:
    /* 420135bf */ a10 = a12;
    /* 420135c1 */ a11 = a4;

pc_420135c3:
    /* 420135c3 */ a9 = (uint8_t)m->read(m->ctx, a13 + 1u, 1u);
    /* 420135c6 */ if (a14 < a9) goto pc_420135ce;
    /* 420135c9 */ a9 = a14;
    /* 420135cb */ goto pc_420135d2;

pc_420135ce:
    /* 420135ce */ a10 = a12;
    /* 420135d0 */ a11 = a7;

pc_420135d2:
    /* 420135d2 */ a12 = a12 + 1u;
    /* 420135d4 */ a12 = (a12 >> 0u) & 0xffu;
    /* 420135d7 */ a13 = a13 + 2u;
    /* 420135d9 */ a8 = a8 + 0xffffffffu;
    /* 420135db */ if (a8 != 0) goto pc_420135b4;
    /* 420135de */ if (a3 < a9) goto pc_420135e4;
    /* 420135e1 */ goto pc_42013a2c;

pc_420135e4:
    /* 420135e4 */ a8 = 17u;
    /* 420135e6 */ if (a8 >= a9) goto pc_420135f1;
    /* 420135e9 */ a12 = (a9 >> 1u) & 0xffu;
    /* 420135ec */ a14 = a12;
    /* 420135ee */ goto pc_420135f5;

pc_420135f1:
    /* 420135f1 */ a14 = a3;
    /* 420135f3 */ a12 = a3;

pc_420135f5:
    /* 420135f5 */ a13 = (uint32_t)m->read(m->ctx, a1 + 52u, 4u);
    /* 420135f7 */ a8 = (a10 >> 0u) & 0xffffu;
    /* 420135fa */ a8 = a8 << 4u;
    /* 420135fd */ a15 = 176u;
    /* 42013600 */ a8 = a13 + a8;
    /* 42013602 */ a15 = a15 + a1;
    /* 42013604 */ a13 = 180u;
    /* 42013607 */ a13 = a13 + a15;
    /* 42013609 */ a13 = a13 + a10;
    /* 4201360b */ a8 = (uint8_t)m->read(m->ctx, a8 + 8u, 1u);
    /* 4201360e */ a15 = (uint8_t)m->read(m->ctx, a13 + 0u, 1u);
    /* 42013611 */ a13 = 0xffffffefu;
    /* 42013613 */ a13 = a8 & a13;
    /* 42013616 */ if (a15 == 0) a8 = a13;
    /* 42013619 */ a15 = (a8 >> 1u) & 0x1u;
    /* 4201361c */ a13 = (a8 >> 5u) & 0x1u;
    /* 4201361f */ a13 = a13 + a15;
    /* 42013621 */ a15 = (a8 >> 0u) & 0x1u;
    /* 42013624 */ a5 = (a8 >> 2u) & 0x1u;
    /* 42013627 */ a13 = a13 + a15;
    /* 42013629 */ a13 = a13 + a5;
    /* 4201362b */ a15 = (a8 >> 3u) & 0x1u;
    /* 4201362e */ a5 = (a8 >> 6u) & 0x1u;
    /* 42013631 */ a8 = 2u;
    /* 42013633 */ a13 = a13 + a5;
    /* 42013635 */ if (a15 == 0) a8 = a7;
    /* 42013638 */ a8 = a8 + a13;
    /* 4201363a */ a13 = 176u;
    /* 4201363d */ a14 = a9 - a14;
    /* 42013640 */ a8 = (a8 >> 0u) & 0xffu;
    /* 42013643 */ a9 = 436u;
    /* 42013646 */ a13 = a13 + a1;
    /* 42013648 */ a8 = a8 * a14;
    /* 4201364b */ a9 = a9 + a13;
    /* 4201364d */ a10 = a10 * 2u + a9;
    /* 42013650 */ a6 = a6 - a8;
    /* 42013653 */ a8 = a10 + a11;
    /* 42013655 */ m->write(m->ctx, a8 + 0u, 1u, (uint8_t)a12);
    /* 42013658 */ a8 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 4201365a */ a9 = (uint32_t)m->read(m->ctx, a1 + 44u, 4u);
    /* 4201365c */ a8 = a6 + a8;
    /* 4201365e */ if (a9 < a8) goto pc_42013664;
    /* 42013661 */ goto pc_42013a2c;

pc_42013664:
    /* 42013664 */ a8 = (uint32_t)m->read(m->ctx, a1 + 60u, 4u);
    /* 42013666 */ a13 = (uint32_t)m->read(m->ctx, a1 + 28u, 4u);
    /* 42013668 */ a8 = a8 + 0xffffffffu;
    /* 4201366a */ a8 = (a8 >> 0u) & 0xffu;
    /* 4201366d */ a11 = a4;
    /* 4201366f */ a10 = a4;
    /* 42013671 */ a9 = a3;
    /* 42013673 */ a12 = a4;
    /* 42013675 */ a8 = a8 + 1u;
    /* 42013677 */ goto pc_420135b4;

pc_4201367a:
    /* 4201367a */ a8 = (uint32_t)m->read(m->ctx, a1 + 28u, 4u);
    /* 4201367c */ a10 = (uint8_t)m->read(m->ctx, a8 + 0u, 1u);
    /* 4201367f */ m->write(m->ctx, a1 + 80u, 4u, (uint32_t)a10);
    /* 42013682 */ if (a10 != 0) goto pc_4201368a;
    /* 42013684 */ a8 = (uint8_t)m->read(m->ctx, a8 + 1u, 1u);
    /* 42013687 */ if (a8 == 0) goto pc_42013a0c;

pc_4201368a:
    /* 4201368a */ a8 = 180u;
    /* 4201368d */ a10 = 176u;
    /* 42013690 */ a6 = (uint32_t)m->read(m->ctx, a1 + 48u, 4u);
    /* 42013692 */ a10 = a10 + a8;
    /* 42013694 */ a8 = a10 + a1;
    /* 42013696 */ a12 = (uint8_t)m->read(m->ctx, a9 + 8u, 1u);
    /* 42013699 */ a8 = a8 + a6;
    /* 4201369b */ a8 = (uint8_t)m->read(m->ctx, a8 + 0u, 1u);
    /* 4201369e */ a10 = 0xffffffefu;
    /* 420136a0 */ a3 = a12 & a10;
    /* 420136a3 */ if (a8 != 0) a3 = a12;
    /* 420136a6 */ a10 = 2u;
    /* 420136a8 */ a14 = a3 & a10;
    /* 420136ab */ a13 = 32u;
    /* 420136ad */ a15 = (a14 >> 1u) & 0x1u;
    /* 420136b0 */ a11 = a3 & a13;
    /* 420136b3 */ m->write(m->ctx, a1 + 104u, 4u, (uint32_t)a14);
    /* 420136b6 */ a14 = 4u;
    /* 420136b8 */ a5 = a3 & a14;
    /* 420136bb */ m->write(m->ctx, a1 + 84u, 4u, (uint32_t)a11);
    /* 420136be */ a14 = 64u;
    /* 420136c0 */ a11 = (a11 >> 5u) & 0x1u;
    /* 420136c3 */ a7 = (a3 >> 0u) & 0x1u;
    /* 420136c6 */ a11 = a11 + a15;
    /* 420136c8 */ a14 = a3 & a14;
    /* 420136cb */ m->write(m->ctx, a1 + 68u, 4u, (uint32_t)a14);
    /* 420136ce */ a14 = a7 + a11;
    /* 420136d0 */ a11 = 8u;
    /* 420136d2 */ a11 = a3 & a11;
    /* 420136d5 */ a15 = (a5 >> 2u) & 0x1u;
    /* 420136d8 */ m->write(m->ctx, a1 + 64u, 4u, (uint32_t)a11);
    /* 420136db */ a11 = a14 + a15;
    /* 420136dd */ a15 = (uint32_t)m->read(m->ctx, a1 + 64u, 4u);
    /* 420136e0 */ a14 = (uint32_t)m->read(m->ctx, a1 + 68u, 4u);
    /* 420136e3 */ m->write(m->ctx, a1 + 24u, 4u, (uint32_t)a8);
    /* 420136e5 */ a8 = 1u;
    /* 420136e7 */ a14 = (a14 >> 6u) & 0x1u;
    /* 420136ea */ if (a15 == 0) a10 = a8;
    /* 420136ed */ a15 = a10;
    /* 420136ef */ a10 = a11 + a14;
    /* 420136f1 */ a10 = a15 + a10;
    /* 420136f3 */ a11 = (a10 >> 0u) & 0xffu;
    /* 420136f6 */ m->write(m->ctx, a1 + 96u, 4u, (uint32_t)a7);
    /* 420136f9 */ m->write(m->ctx, a1 + 108u, 4u, (uint32_t)a5);
    /* 420136fc */ a7 = (uint8_t)m->read(m->ctx, a9 + 11u, 1u);
    /* 420136ff */ a5 = (uint8_t)m->read(m->ctx, a9 + 12u, 1u);
    /* 42013702 */ a10 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 42013704 */ m->write(m->ctx, a1 + 112u, 4u, (uint32_t)a11);
    /* 42013707 */ a6 = a6 + a6;
    /* 42013709 */ a15 = a7 < a2 ? a7 : a2;
    /* 4201370c */ a14 = a5 < a2 ? a5 : a2;
    /* 4201370f */ if (a10 == 0) goto pc_4201379d;
    /* 42013712 */ if (a15 != 0) goto pc_42013742;
    /* 42013714 */ a7 = a12 & a13;
    /* 42013717 */ if ((a12 & a13) != 0) goto pc_42013728;
    /* 4201371a */ a5 = a7;
    /* 4201371c */ a10 = a14;
    /* 4201371e */ a11 = a7;
    /* 42013720 */ a15 = a8;
    /* 42013722 */ if (a14 != 0) goto pc_4201374c;
    /* 42013724 */ goto pc_42013f77;

pc_42013728:
    /* 42013728 */ a7 = a15;
    /* 4201372a */ a11 = a15;

pc_4201372c:
    /* 4201372c */ a5 = (uint32_t)m->read(m->ctx, a1 + 116u, 4u);
    /* 4201372f */ a15 = 1u;
    /* 42013731 */ a10 = a14;
    /* 42013733 */ if (a14 != 0) goto pc_4201374c;
    /* 42013735 */ a10 = (uint8_t)m->read(m->ctx, a9 + 8u, 1u);
    /* 42013738 */ if (((a10 >> (5u & 31u)) & 1u) != 0) goto pc_4201373e;
    /* 4201373b */ goto pc_420138f5;

pc_4201373e:
    /* 4201373e */ goto pc_42013826;

pc_42013742:
    /* 42013742 */ a11 = 0u;
    /* 42013744 */ a5 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 42013746 */ a10 = a15;
    /* 42013748 */ a7 = a11;
    /* 4201374a */ a15 = a11;

pc_4201374c:
    /* 4201374c */ a8 = 700u;
    /* 4201374f */ a12 = 176u;
    /* 42013752 */ a12 = a12 + a8;
    /* 42013754 */ a12 = a12 + a1;
    /* 42013756 */ a13 = a15 << 6u;
    /* 42013759 */ a13 = a13 - a12;
    /* 4201375c */ m->write(m->ctx, a1 + 40u, 4u, (uint32_t)a10);
    /* 4201375e */ goto pc_42013763;

pc_42013761:
    /* 42013761 */ m->write(m->ctx, a1 + 40u, 4u, (uint32_t)a8);

pc_42013763:
    /* 42013763 */ a8 = a13 + a12;
    /* 42013765 */ m->write(m->ctx, a12 + 0u, 1u, (uint8_t)a8);
    /* 42013768 */ a8 = (uint32_t)m->read(m->ctx, a1 + 40u, 4u);
    /* 4201376a */ a12 = a12 + 1u;
    /* 4201376c */ a8 = a8 + 0xffffffffu;
    /* 4201376e */ if (a8 != 0) goto pc_42013761;
    /* 42013771 */ a8 = (uint32_t)m->read(m->ctx, a1 + 28u, 4u);
    /* 42013773 */ a13 = a7;
    /* 42013775 */ a15 = a8 + a15;
    /* 42013777 */ goto pc_420137b9;

pc_4201377a:
    /* 4201377a */ a8 = a13 + a10;
    /* 4201377c */ m->write(m->ctx, a8 + 0u, 1u, (uint8_t)a11);
    /* 4201377f */ a10 = a10 + 1u;
    /* 42013782 */ a10 = (a10 >> 0u) & 0xffu;
    /* 42013785 */ if (a11 >= a14) goto pc_42013795;

pc_42013788:
    /* 42013788 */ a12 = a13 + a10;
    /* 4201378a */ a7 = a10 + 1u;
    /* 4201378c */ a8 = a11 + 64u;
    /* 4201378f */ a10 = (a7 >> 0u) & 0xffu;
    /* 42013792 */ m->write(m->ctx, a12 + 0u, 1u, (uint8_t)a8);

pc_42013795:
    /* 42013795 */ a11 = a11 + 1u;
    /* 42013797 */ a11 = (a11 >> 0u) & 0xffu;
    /* 4201379a */ goto pc_420137ab;

pc_4201379d:
    /* 4201379d */ a10 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 4201379f */ a8 = 700u;
    /* 420137a2 */ a12 = 176u;
    /* 420137a5 */ a12 = a12 + a8;
    /* 420137a7 */ a11 = a10;
    /* 420137a9 */ a13 = a12 + a1;

pc_420137ab:
    /* 420137ab */ if (a11 < a15) goto pc_4201377a;
    /* 420137ae */ if (a11 < a14) goto pc_42013788;
    /* 420137b1 */ a11 = 0u;
    /* 420137b3 */ a5 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 420137b5 */ a15 = (uint32_t)m->read(m->ctx, a1 + 28u, 4u);
    /* 420137b7 */ a13 = a11;

pc_420137b9:
    /* 420137b9 */ a12 = (uint8_t)m->read(m->ctx, a15 + 0u, 1u);
    /* 420137bc */ a12 = a12 < a10 ? a12 : a10;
    /* 420137bf */ a8 = (a12 >> 0u) & 0xffu;
    /* 420137c2 */ m->write(m->ctx, a1 + 40u, 4u, (uint32_t)a8);
    /* 420137c4 */ if (a8 == 0) goto pc_42013818;
    /* 420137c7 */ a7 = a13 + a8;
    /* 420137c9 */ a11 = 0xffffffffu;
    /* 420137cb */ a7 = (a7 >> 0u) & 0xffu;
    /* 420137ce */ a11 = a13 ^ a11;
    /* 420137d1 */ a11 = a11 + a7;
    /* 420137d3 */ a8 = (a11 >> 0u) & 0xffu;
    /* 420137d6 */ a12 = 0u;
    /* 420137d8 */ a11 = a13;
    /* 420137da */ a8 = a8 + 1u;
    /* 420137dc */ m->write(m->ctx, a1 + 72u, 4u, (uint32_t)a2);
    /* 420137df */ m->write(m->ctx, a1 + 16u, 4u, (uint32_t)a9);
    /* 420137e1 */ loop_end = 0x4201380eu;
                   loop_count = a8 - 1u;

pc_420137e4:
    /* 420137e4 */ a15 = (uint32_t)m->read(m->ctx, a1 + 40u, 4u);
    /* 420137e6 */ a9 = 176u;
    /* 420137e9 */ a9 = a9 + a1;
    /* 420137eb */ a2 = 700u;
    /* 420137ee */ a2 = a2 + a9;
    /* 420137f0 */ if (a15 == 0) return MEDIUS_CAPTURE_DIVIDE_BY_ZERO;
                   a15 = a12 / a15;
    /* 420137f3 */ a15 = a2 + a15;
    /* 420137f5 */ a9 = 176u;
    /* 420137f8 */ a2 = (uint8_t)m->read(m->ctx, a15 + 0u, 1u);
    /* 420137fb */ a9 = a9 + a1;
    /* 420137fd */ a15 = 844u;
    /* 42013800 */ a15 = a15 + a9;
    /* 42013802 */ a15 = a15 + a11;
    /* 42013804 */ m->write(m->ctx, a15 + 0u, 1u, (uint8_t)a2);
    /* 42013807 */ a11 = a11 + 1u;
    /* 42013809 */ a11 = (a11 >> 0u) & 0xffu;
    /* 4201380c */ a12 = a12 + a10;
    if (loop_end == 0x4201380eu && loop_count != 0) {
        --loop_count;
        goto pc_420137e4;
    }
    /* 4201380e */ a2 = (uint32_t)m->read(m->ctx, a1 + 72u, 4u);
    /* 42013811 */ a9 = (uint32_t)m->read(m->ctx, a1 + 16u, 4u);
    /* 42013813 */ a11 = a7;
    /* 42013815 */ goto pc_4201381a;

pc_42013818:
    /* 42013818 */ a7 = a13;

pc_4201381a:
    /* 4201381a */ a10 = (uint8_t)m->read(m->ctx, a9 + 8u, 1u);
    /* 4201381d */ if (((a10 >> (5u & 31u)) & 1u) != 0) goto pc_42013835;

pc_42013820:
    /* 42013820 */ if (a5 == 0) goto pc_420138f5;
    /* 42013823 */ goto pc_4201372c;

pc_42013826:
    /* 42013826 */ a12 = a7 + 1u;
    /* 42013828 */ a12 = (a12 >> 0u) & 0xffu;
    /* 4201382b */ a5 = a14;
    /* 4201382d */ a13 = a7;
    /* 4201382f */ if (a12 < a7) goto pc_4201383d;
    /* 42013832 */ goto pc_420138f5;

pc_42013835:
    /* 42013835 */ a12 = a13 + 1u;
    /* 42013837 */ a12 = (a12 >> 0u) & 0xffu;
    /* 4201383a */ if (a12 >= a7) goto pc_42013820;

pc_4201383d:
    /* 4201383d */ a10 = 176u;
    /* 42013840 */ a10 = a10 + a1;
    /* 42013842 */ a8 = 844u;
    /* 42013845 */ a8 = a8 + a10;
    /* 42013847 */ a8 = a12 + a8;
    /* 42013849 */ a10 = 176u;
    /* 4201384c */ m->write(m->ctx, a1 + 40u, 4u, (uint32_t)a8);
    /* 4201384e */ a10 = a10 + a1;
    /* 42013850 */ a8 = 844u;
    /* 42013853 */ a8 = a8 + a10;
    /* 42013855 */ a8 = a8 + a13;
    /* 42013857 */ m->write(m->ctx, a1 + 124u, 4u, (uint32_t)a8);
    /* 4201385a */ m->write(m->ctx, a1 + 128u, 4u, (uint32_t)a3);
    /* 4201385d */ m->write(m->ctx, a1 + 132u, 4u, (uint32_t)a14);
    /* 42013860 */ a8 = a11;
    /* 42013862 */ a3 = a9;

pc_42013864:
    /* 42013864 */ a10 = (uint32_t)m->read(m->ctx, a1 + 40u, 4u);
    /* 42013866 */ a14 = (uint8_t)m->read(m->ctx, a10 + 0u, 1u);
    /* 42013869 */ if (a13 < a12) goto pc_42013889;
    /* 4201386c */ goto pc_420138d3;

pc_42013870:
    /* 42013870 */ a9 = a9 + 0xffffffffu;
    /* 42013872 */ m->write(m->ctx, a10 + 1u, 1u, (uint8_t)a12);
    /* 42013875 */ a9 = (a9 >> 0u) & 0xffu;
    /* 42013878 */ a10 = a10 + 0xffffffffu;
    /* 4201387a */ if (a9 != a13) goto pc_420138ad;
    /* 4201387d */ a7 = (uint32_t)m->read(m->ctx, a1 + 72u, 4u);
    /* 42013880 */ a12 = (uint32_t)m->read(m->ctx, a1 + 76u, 4u);
    /* 42013883 */ a10 = (uint32_t)m->read(m->ctx, a1 + 124u, 4u);
    /* 42013886 */ goto pc_420138d3;

pc_42013889:
    /* 42013889 */ a9 = a14 >> 6u;
    /* 4201388c */ a9 = a9 + a6;
    /* 4201388e */ a9 = (a9 & 0xffffu) * (a2 & 0xffffu);
    /* 42013891 */ a10 = (a14 >> 0u) & 0x3fu;
    /* 42013894 */ a9 = a9 + a10;
    /* 42013896 */ a9 = (a9 >> 0u) & 0xffffu;
    /* 42013899 */ a9 = a9 * 8u - a9;
    /* 4201389c */ a9 = a4 + a9;
    /* 4201389e */ a15 = (uint8_t)m->read(m->ctx, a9 + 1u, 1u);
    /* 420138a1 */ a9 = (uint32_t)m->read(m->ctx, a1 + 40u, 4u);
    /* 420138a3 */ m->write(m->ctx, a1 + 72u, 4u, (uint32_t)a7);
    /* 420138a6 */ a10 = a9 + 0xffffffffu;
    /* 420138a8 */ m->write(m->ctx, a1 + 76u, 4u, (uint32_t)a12);
    /* 420138ab */ a9 = a12;

pc_420138ad:
    /* 420138ad */ a12 = (uint8_t)m->read(m->ctx, a10 + 0u, 1u);
    /* 420138b0 */ a11 = a12 >> 6u;
    /* 420138b3 */ a11 = a11 + a6;
    /* 420138b5 */ a11 = (a11 & 0xffffu) * (a2 & 0xffffu);
    /* 420138b8 */ a7 = (a12 >> 0u) & 0x3fu;
    /* 420138bb */ a11 = a11 + a7;
    /* 420138bd */ a11 = (a11 >> 0u) & 0xffffu;
    /* 420138c0 */ a11 = a11 * 8u - a11;
    /* 420138c3 */ a11 = a4 + a11;
    /* 420138c5 */ a11 = (uint8_t)m->read(m->ctx, a11 + 1u, 1u);
    /* 420138c8 */ if (a15 < a11) goto pc_42013870;
    /* 420138cb */ a7 = (uint32_t)m->read(m->ctx, a1 + 72u, 4u);
    /* 420138ce */ a12 = (uint32_t)m->read(m->ctx, a1 + 76u, 4u);
    /* 420138d1 */ a10 = a10 + 1u;

pc_420138d3:
    /* 420138d3 */ a9 = (uint32_t)m->read(m->ctx, a1 + 40u, 4u);
    /* 420138d5 */ a12 = a12 + 1u;
    /* 420138d7 */ a9 = a9 + 1u;
    /* 420138d9 */ m->write(m->ctx, a10 + 0u, 1u, (uint8_t)a14);
    /* 420138dc */ a12 = (a12 >> 0u) & 0xffu;
    /* 420138df */ m->write(m->ctx, a1 + 40u, 4u, (uint32_t)a9);
    /* 420138e1 */ if (a12 == a7) goto pc_420138e7;
    /* 420138e4 */ goto pc_42013864;

pc_420138e7:
    /* 420138e7 */ a9 = a3;
    /* 420138e9 */ a14 = (uint32_t)m->read(m->ctx, a1 + 132u, 4u);
    /* 420138ec */ a3 = (uint32_t)m->read(m->ctx, a1 + 128u, 4u);
    /* 420138ef */ a11 = a8;
    /* 420138f1 */ goto pc_42013820;

pc_420138f5:
    /* 420138f5 */ a8 = (uint32_t)m->read(m->ctx, a1 + 112u, 4u);
    /* 420138f8 */ a11 = (a11 & 0xffffu) * (a8 & 0xffffu);
    /* 420138fb */ a8 = (uint32_t)m->read(m->ctx, a1 + 92u, 4u);
    /* 420138fe */ a13 = a11 + 15u;
    /* 42013900 */ a5 = (uint16_t)m->read(m->ctx, a8 + 0u, 2u);
    /* 42013903 */ a8 = (uint32_t)m->read(m->ctx, a1 + 44u, 4u);
    /* 42013905 */ a10 = a13 + a5;
    /* 42013907 */ if (a8 >= a10) goto pc_4201390d;
    /* 4201390a */ goto pc_42013a3a;

pc_4201390d:
    /* 4201390d */ a8 = (uint32_t)m->read(m->ctx, a1 + 88u, 4u);
    /* 42013910 */ a10 = (uint8_t)m->read(m->ctx, a8 + 1u, 1u);
    /* 42013913 */ if (((a10 >> (7u & 31u)) & 1u) == 0) goto pc_42013919;
    /* 42013916 */ goto pc_42013a3a;

pc_42013919:
    /* 42013919 */ a5 = a8 + a5;
    /* 4201391b */ a11 = a9;
    /* 4201391d */ a12 = 8u;
    /* 4201391f */ a10 = a5;
    /* 42013921 */ m->write(m->ctx, a1 + 40u, 4u, (uint32_t)a9);
    /* 42013923 */ m->write(m->ctx, a1 + 72u, 4u, (uint32_t)a13);
    /* 42013926 */ a8 = 0x400011f4u; /* IROM word at 0x420000a8 */
    /* 42013929 */ if (!invoke8(m, a8, 0x4201392cu)) return MEDIUS_CAPTURE_STOPPED;
    /* 4201392c */ a8 = (uint32_t)m->read(m->ctx, a1 + 56u, 4u);
    /* 4201392e */ a9 = (uint32_t)m->read(m->ctx, a1 + 40u, 4u);
    /* 42013930 */ m->write(m->ctx, a5 + 8u, 1u, (uint8_t)a8);
    /* 42013933 */ m->write(m->ctx, a5 + 9u, 1u, (uint8_t)a3);
    /* 42013936 */ a11 = (uint8_t)m->read(m->ctx, a9 + 9u, 1u);
    /* 42013939 */ a8 = (uint32_t)m->read(m->ctx, a1 + 80u, 4u);
    /* 4201393c */ m->write(m->ctx, a5 + 10u, 1u, (uint8_t)a11);
    /* 4201393f */ a11 = (uint16_t)m->read(m->ctx, a9 + 14u, 2u);
    /* 42013942 */ a10 = a7 - a8;
    /* 42013945 */ m->write(m->ctx, a5 + 11u, 1u, (uint8_t)a11);
    /* 42013948 */ a11 = (uint16_t)m->read(m->ctx, a9 + 14u, 2u);
    /* 4201394b */ a8 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 4201394d */ a12 = a11 >> 8u;
    /* 42013950 */ a10 = (a10 >> 0u) & 0xffu;
    /* 42013953 */ a11 = 0u;
    /* 42013955 */ if (a8 == 0) a10 = a11;
    /* 42013958 */ m->write(m->ctx, a5 + 14u, 1u, (uint8_t)a10);
    /* 4201395b */ a8 = 844u;
    /* 4201395e */ a10 = 176u;
    /* 42013961 */ m->write(m->ctx, a5 + 12u, 1u, (uint8_t)a12);
    /* 42013964 */ m->write(m->ctx, a5 + 13u, 1u, (uint8_t)a7);
    /* 42013967 */ a10 = a10 + a8;
    /* 42013969 */ a13 = (uint32_t)m->read(m->ctx, a1 + 72u, 4u);
    /* 4201396c */ a5 = a5 + 15u;
    /* 4201396e */ a10 = a10 + a1;
    /* 42013970 */ if (a7 != 0) goto pc_4201398c;

pc_42013972:
    /* 42013972 */ a10 = (uint32_t)m->read(m->ctx, a1 + 92u, 4u);
    /* 42013975 */ a8 = (uint16_t)m->read(m->ctx, a10 + 0u, 2u);
    /* 42013978 */ a8 = a13 + a8;
    /* 4201397a */ m->write(m->ctx, a10 + 0u, 2u, (uint16_t)a8);
    /* 4201397d */ a10 = (uint32_t)m->read(m->ctx, a1 + 88u, 4u);
    /* 42013980 */ a8 = (uint8_t)m->read(m->ctx, a10 + 1u, 1u);
    /* 42013983 */ a8 = a8 + 1u;
    /* 42013985 */ m->write(m->ctx, a10 + 1u, 1u, (uint8_t)a8);
    /* 42013988 */ goto pc_42013a0c;

pc_4201398c:
    /* 4201398c */ a11 = (uint8_t)m->read(m->ctx, a10 + 0u, 1u);
    /* 4201398f */ a8 = a11 >> 6u;
    /* 42013992 */ a8 = a8 + a6;
    /* 42013994 */ a8 = (a8 & 0xffffu) * (a2 & 0xffffu);
    /* 42013997 */ a11 = (a11 >> 0u) & 0x3fu;
    /* 4201399a */ a8 = a8 + a11;
    /* 4201399c */ a8 = (a8 >> 0u) & 0xffffu;
    /* 4201399f */ a11 = (uint32_t)m->read(m->ctx, a1 + 64u, 4u);
    /* 420139a2 */ a8 = a8 * 8u - a8;
    /* 420139a5 */ a8 = a4 + a8;
    /* 420139a7 */ if (a11 == 0) goto pc_420139b1;
    /* 420139a9 */ a11 = (uint8_t)m->read(m->ctx, a8 + 0u, 1u);
    /* 420139ac */ m->write(m->ctx, a5 + 0u, 1u, (uint8_t)a11);
    /* 420139af */ a5 = a5 + 1u;

pc_420139b1:
    /* 420139b1 */ a11 = (uint32_t)m->read(m->ctx, a1 + 84u, 4u);
    /* 420139b4 */ if (a11 == 0) goto pc_420139c0;
    /* 420139b7 */ a11 = (uint8_t)m->read(m->ctx, a8 + 1u, 1u);
    /* 420139ba */ m->write(m->ctx, a5 + 0u, 1u, (uint8_t)a11);
    /* 420139bd */ a5 = a5 + 1u;

pc_420139c0:
    /* 420139c0 */ a11 = (uint8_t)m->read(m->ctx, a8 + 2u, 1u);
    /* 420139c3 */ m->write(m->ctx, a5 + 0u, 1u, (uint8_t)a11);
    /* 420139c6 */ a11 = (uint32_t)m->read(m->ctx, a1 + 96u, 4u);
    /* 420139c9 */ if (a11 != 0) goto pc_420139d0;
    /* 420139cb */ a5 = a5 + 1u;
    /* 420139cd */ goto pc_420139d8;

pc_420139d0:
    /* 420139d0 */ a11 = (uint8_t)m->read(m->ctx, a8 + 3u, 1u);
    /* 420139d3 */ m->write(m->ctx, a5 + 1u, 1u, (uint8_t)a11);
    /* 420139d6 */ a5 = a5 + 2u;

pc_420139d8:
    /* 420139d8 */ a11 = (uint32_t)m->read(m->ctx, a1 + 104u, 4u);
    /* 420139db */ if (a11 == 0) goto pc_420139e5;
    /* 420139dd */ a11 = (uint8_t)m->read(m->ctx, a8 + 4u, 1u);
    /* 420139e0 */ m->write(m->ctx, a5 + 0u, 1u, (uint8_t)a11);
    /* 420139e3 */ a5 = a5 + 1u;

pc_420139e5:
    /* 420139e5 */ a11 = (uint32_t)m->read(m->ctx, a1 + 108u, 4u);
    /* 420139e8 */ if (a11 == 0) goto pc_420139f4;
    /* 420139eb */ a11 = (uint8_t)m->read(m->ctx, a8 + 5u, 1u);
    /* 420139ee */ m->write(m->ctx, a5 + 0u, 1u, (uint8_t)a11);
    /* 420139f1 */ a5 = a5 + 1u;

pc_420139f4:
    /* 420139f4 */ a11 = (uint32_t)m->read(m->ctx, a1 + 68u, 4u);
    /* 420139f7 */ if (a11 == 0) goto pc_42013a01;
    /* 420139f9 */ a8 = (uint8_t)m->read(m->ctx, a8 + 6u, 1u);
    /* 420139fc */ m->write(m->ctx, a5 + 0u, 1u, (uint8_t)a8);
    /* 420139ff */ a5 = a5 + 1u;

pc_42013a01:
    /* 42013a01 */ a10 = a10 + 1u;
    /* 42013a03 */ a7 = a7 + 0xffffffffu;
    /* 42013a05 */ if (a7 != 0) goto pc_4201398c;
    /* 42013a08 */ goto pc_42013972;

pc_42013a0c:
    /* 42013a0c */ a10 = (uint32_t)m->read(m->ctx, a1 + 28u, 4u);
    /* 42013a0e */ a8 = (uint32_t)m->read(m->ctx, a1 + 48u, 4u);
    /* 42013a10 */ a10 = a10 + 2u;
    /* 42013a12 */ a8 = a8 + 1u;
    /* 42013a14 */ m->write(m->ctx, a1 + 28u, 4u, (uint32_t)a10);
    /* 42013a16 */ a10 = (uint32_t)m->read(m->ctx, a1 + 60u, 4u);
    /* 42013a18 */ m->write(m->ctx, a1 + 48u, 4u, (uint32_t)a8);
    /* 42013a1a */ a9 = a9 + 16u;
    /* 42013a1d */ if (a8 == a10) goto pc_42013a23;
    /* 42013a20 */ goto pc_4201367a;

pc_42013a23:
    /* 42013a23 */ a8 = (uint32_t)m->read(m->ctx, a1 + 92u, 4u);
    /* 42013a26 */ a3 = (uint16_t)m->read(m->ctx, a8 + 0u, 2u);
    /* 42013a29 */ goto pc_42013a3c;

pc_42013a2c:
    /* 42013a2c */ a8 = 0u;
    /* 42013a2e */ a4 = (uint32_t)m->read(m->ctx, a1 + 100u, 4u);
    /* 42013a31 */ a9 = (uint32_t)m->read(m->ctx, a1 + 184u, 4u);
    /* 42013a34 */ m->write(m->ctx, a1 + 48u, 4u, (uint32_t)a8);
    /* 42013a36 */ goto pc_4201367a;

pc_42013a3a:
    /* 42013a3a */ a3 = a5;

pc_42013a3c:
    /* 42013a3c */ a8 = 6u;
    /* 42013a3e */ if (a8 < a3) goto pc_42013a44;
    /* 42013a41 */ goto pc_42013af3;

pc_42013a44:
    /* 42013a44 */ a9 = (uint32_t)m->read(m->ctx, a1 + 56u, 4u);
    /* 42013a46 */ a8 = 1u;
    /* 42013a48 */ a8 = a8 < a9;
    /* 42013a4b */ a8 = a8 + 0xffffffffu;
    /* 42013a4d */ a8 = 0u - a8;
    /* 42013a50 */ a8 = (a8 >> 0u) & 0xffu;
    /* 42013a53 */ if (a8 == 0) goto pc_42013af3;
    /* 42013a56 */ a10 = (uint32_t)m->read(m->ctx, a1 + 88u, 4u);
    /* 42013a59 */ a8 = a9 + 4u;
    /* 42013a5b */ a10 = a10 + a8;
    /* 42013a5d */ a8 = (uint32_t)m->read(m->ctx, a1 + 20u, 4u);
    /* 42013a5f */ a9 = 127u;
    /* 42013a62 */ a14 = a8;
    /* 42013a64 */ if (a9 < a8) goto pc_42013a6a;
    /* 42013a67 */ goto pc_42013af0;

pc_42013a6a:
    /* 42013a6a */ goto pc_42013a96;

pc_42013a6d:
    /* 42013a6d */ a12 = a13 + 127u;
    /* 42013a70 */ a12 = (a12 >> 0u) & 0xffu;
    /* 42013a73 */ a11 = 0x00800000u; /* IROM word at 0x42000894 */
    /* 42013a76 */ a9 = 0u;
    /* 42013a78 */ a12 = a12 + 1u;
    /* 42013a7a */ loop_end = 0x42013a91u;
                   loop_count = a12 - 1u;

pc_42013a7d:
    /* 42013a7d */ a9 = a8 * a9;
    /* 42013a80 */ a7 = (uint32_t)(((uint64_t)a11 * a8) >> 32);
    /* 42013a83 */ a11 = a8 * a11;
    /* 42013a86 */ a7 = a9 + a7;
    /* 42013a88 */ sar = 16u;
    /* 42013a8b */ a11 = (uint32_t)((((uint64_t)a7 << 32) | a11) >> sar);
    /* 42013a8e */ a9 = (a7 >> 16u) & 0xffffu;
    if (loop_end == 0x42013a91u && loop_count != 0) {
        --loop_count;
        goto pc_42013a7d;
    }
    /* 42013a91 */ a15 = a14;
    /* 42013a93 */ goto pc_42013aa1;

pc_42013a96:
    /* 42013a96 */ a15 = 128u;
    /* 42013a99 */ a8 = 0x000112b9u; /* IROM word at 0x42000bbc */
    /* 42013a9c */ a7 = a15;
    /* 42013a9e */ a6 = 255u;

pc_42013aa1:
    /* 42013aa1 */ a13 = a15 + 1u;
    /* 42013aa3 */ a14 = (a13 >> 0u) & 0xffu;
    /* 42013aa6 */ a5 = a14 + 127u;
    /* 42013aa9 */ a5 = (a5 >> 0u) & 0xffu;
    /* 42013aac */ a12 = 0x00800000u; /* IROM word at 0x42000894 */
    /* 42013aaf */ a11 = 0u;
    /* 42013ab1 */ a5 = a5 + 1u;

pc_42013ab4:
    /* 42013ab4 */ a11 = a8 * a11;
    /* 42013ab7 */ a9 = (uint32_t)(((uint64_t)a12 * a8) >> 32);
    /* 42013aba */ a12 = a8 * a12;
    /* 42013abd */ a9 = a11 + a9;
    /* 42013abf */ sar = 16u;
    /* 42013ac2 */ a12 = (uint32_t)((((uint64_t)a9 << 32) | a12) >> sar);
    /* 42013ac5 */ a11 = (a9 >> 16u) & 0xffffu;
    /* 42013ac8 */ a5 = a5 + 0xffffffffu;
    /* 42013aca */ if (a5 != 0) goto pc_42013ab4;
    /* 42013acd */ a11 = (uint32_t)m->read(m->ctx, a1 + 20u, 4u);
    /* 42013acf */ if (a11 >= a9) goto pc_42013aea;
    /* 42013ad2 */ a8 = a11 - a7;
    /* 42013ad5 */ a11 = (a8 >> 31u) & 0x1u;
    /* 42013ad8 */ a12 = 0u;
    /* 42013ada */ a9 = a9 - a7;
    /* 42013add */ a8 = a8 + a8;
    /* 42013adf */ if (a12 != a11) goto pc_42013af0;
    /* 42013ae2 */ if (a8 >= a9) goto pc_42013af0;
    /* 42013ae5 */ a14 = a15;
    /* 42013ae7 */ goto pc_42013af0;

pc_42013aea:
    /* 42013aea */ if (a14 == a6) goto pc_42013af0;
    /* 42013aed */ goto pc_42013a6d;

pc_42013af0:
    /* 42013af0 */ m->write(m->ctx, a10 + 0u, 1u, (uint8_t)a14);

pc_42013af3:
    /* 42013af3 */ a8 = (uint32_t)m->read(m->ctx, a1 + 56u, 4u);
    /* 42013af5 */ if (a8 != 0) goto pc_42013ebc;
    /* 42013af8 */ a8 = 128u;
    /* 42013afb */ a8 = a1 + a8;
    /* 42013afd */ a8 = a8 + 100u;
    /* 42013b00 */ a9 = 8u;
    /* 42013b02 */ loop_end = 0x42013b0bu;
                   loop_count = a9 - 1u;

pc_42013b05:
    /* 42013b05 */ a10 = (uint32_t)m->read(m->ctx, a1 + 56u, 4u);
    /* 42013b07 */ m->write(m->ctx, a8 + 0u, 4u, (uint32_t)a10);
    /* 42013b09 */ a8 = a8 + 4u;
    if (loop_end == 0x42013b0bu && loop_count != 0) {
        --loop_count;
        goto pc_42013b05;
    }
    /* 42013b0b */ a11 = 0u;
    /* 42013b0d */ a8 = (uint32_t)m->read(m->ctx, a1 + 140u, 4u);
    /* 42013b10 */ a10 = a11;
    /* 42013b12 */ a9 = 128u;
    /* 42013b15 */ loop_end = 0x42013b24u;
                   loop_count = a9 - 1u;

pc_42013b18:
    /* 42013b18 */ a13 = (uint8_t)m->read(m->ctx, a8 + 0u, 1u);
    /* 42013b1b */ a12 = (uint8_t)m->read(m->ctx, a8 + 128u, 1u);
    /* 42013b1e */ a10 = a10 + a13;
    /* 42013b20 */ a11 = a11 + a12;
    /* 42013b22 */ a8 = a8 + 1u;
    if (loop_end == 0x42013b24u && loop_count != 0) {
        --loop_count;
        goto pc_42013b18;
    }
    /* 42013b24 */ a8 = 63u;
    /* 42013b26 */ a8 = a8 < a10;
    /* 42013b29 */ a8 = a8 + 0xffffffffu;
    /* 42013b2b */ a8 = 0u - a8;
    /* 42013b2e */ a8 = (a8 >> 0u) & 0xffu;
    /* 42013b31 */ if (a8 != 0) goto pc_42013c88;
    /* 42013b34 */ a9 = 1u;
    /* 42013b36 */ if (a11 != 0) a9 = a8;
    /* 42013b39 */ if (a9 != 0) goto pc_42013c88;
    /* 42013b3c */ a8 = 180u;
    /* 42013b3f */ a10 = 176u;
    /* 42013b42 */ a10 = a10 + a8;
    /* 42013b44 */ a4 = a10 + a1;
    /* 42013b46 */ a8 = 436u;
    /* 42013b49 */ a10 = 176u;
    /* 42013b4c */ a10 = a10 + a8;
    /* 42013b4e */ a8 = (uint32_t)m->read(m->ctx, a1 + 56u, 4u);
    /* 42013b50 */ a3 = a10 + a1;
    /* 42013b52 */ a14 = (uint32_t)m->read(m->ctx, a1 + 140u, 4u);
    /* 42013b55 */ a12 = a8;
    /* 42013b57 */ a15 = a9;
    /* 42013b5a */ a7 = a4 + 0xfffffffcu;
    /* 42013b5d */ a6 = a3 + 0xfffffffcu;

pc_42013b60:
    /* 42013b60 */ a9 = (uint8_t)m->read(m->ctx, a14 + 0u, 1u);
    /* 42013b63 */ if (a9 == 0) goto pc_42013be0;
    /* 42013b66 */ a11 = 176u;
    /* 42013b69 */ a11 = a11 + a1;
    /* 42013b6b */ a10 = 720u;
    /* 42013b6e */ a10 = a10 + a11;
    /* 42013b70 */ a10 = a10 + a8;
    /* 42013b72 */ a12 = (a15 >> 0u) & 0xffu;
    /* 42013b75 */ m->write(m->ctx, a10 + 124u, 1u, (uint8_t)a12);
    /* 42013b78 */ a13 = (uint8_t)m->read(m->ctx, a14 + 128u, 1u);
    /* 42013b7b */ a11 = a8 * 2u + a4;
    /* 42013b7e */ a10 = a8 * 2u + a3;
    /* 42013b81 */ a8 = a8 + 1u;
    /* 42013b83 */ m->write(m->ctx, a11 + 0u, 2u, (uint16_t)a13);
    /* 42013b86 */ m->write(m->ctx, a10 + 0u, 2u, (uint16_t)a9);
    /* 42013b89 */ a8 = (a8 >> 0u) & 0xffu;
    /* 42013b8c */ if (a8 < 2u) goto pc_42013be0;
    /* 42013b8f */ a13 = a8 + 0xfffffffeu;
    /* 42013b92 */ a13 = (a13 >> 0u) & 0xffu;
    /* 42013b95 */ a10 = a8 * 2u + a7;
    /* 42013b98 */ a9 = a8 * 2u + a6;
    /* 42013b9b */ a13 = a13 + 1u;
    /* 42013b9d */ m->write(m->ctx, a1 + 20u, 4u, (uint32_t)a12);
    /* 42013b9f */ m->write(m->ctx, a1 + 24u, 4u, (uint32_t)a15);
    /* 42013ba1 */ m->write(m->ctx, a1 + 28u, 4u, (uint32_t)a14);
    /* 42013ba3 */ goto pc_42013bc5;

pc_42013ba6:
    /* 42013ba6 */ a12 = a15 + a12;
    /* 42013ba8 */ a11 = a14 + a11;
    /* 42013baa */ m->write(m->ctx, a10 + 0u, 2u, (uint16_t)a12);
    /* 42013bad */ m->write(m->ctx, a9 + 0u, 2u, (uint16_t)a11);
    /* 42013bb0 */ a8 = a8 + 0xffffffffu;
    /* 42013bb2 */ a8 = (a8 >> 0u) & 0xffu;
    /* 42013bb5 */ a10 = a10 + 0xfffffffeu;
    /* 42013bb8 */ a9 = a9 + 0xfffffffeu;
    /* 42013bbb */ a13 = a13 + 0xffffffffu;
    /* 42013bbd */ if (a13 != 0) goto pc_42013bc5;
    /* 42013bbf */ goto pc_42013bda;

pc_42013bc5:
    /* 42013bc5 */ a15 = (uint16_t)m->read(m->ctx, a10 + 2u, 2u);
    /* 42013bc8 */ a14 = (uint16_t)m->read(m->ctx, a9 + 0u, 2u);
    /* 42013bcb */ a12 = (uint16_t)m->read(m->ctx, a10 + 0u, 2u);
    /* 42013bce */ a11 = (uint16_t)m->read(m->ctx, a9 + 2u, 2u);
    /* 42013bd1 */ a5 = (a15 & 0xffffu) * (a14 & 0xffffu);
    /* 42013bd4 */ a2 = (a12 & 0xffffu) * (a11 & 0xffffu);
    /* 42013bd7 */ if (a2 < a5) goto pc_42013ba6;

pc_42013bda:
    /* 42013bda */ a12 = (uint32_t)m->read(m->ctx, a1 + 20u, 4u);
    /* 42013bdc */ a15 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 42013bde */ a14 = (uint32_t)m->read(m->ctx, a1 + 28u, 4u);

pc_42013be0:
    /* 42013be0 */ a15 = a15 + 1u;
    /* 42013be2 */ a15 = (a15 >> 0u) & 0xffffu;
    /* 42013be5 */ a14 = a14 + 1u;
    /* 42013be7 */ if (a15 == 128u) goto pc_42013bed;
    /* 42013bea */ goto pc_42013b60;

pc_42013bed:
    /* 42013bed */ a9 = 254u;
    /* 42013bf0 */ a12 = a12 < a9 ? a12 : a9;
    /* 42013bf3 */ a9 = 228u;
    /* 42013bf6 */ a9 = a1 + a9;
    /* 42013bf8 */ a6 = a12 + 1u;
    /* 42013bfa */ a11 = a9 + 16u;
    /* 42013bfd */ a7 = 31u;
    /* 42013bff */ if (a8 == 0) goto pc_42013c55;

pc_42013c02:
    /* 42013c02 */ a10 = 180u;
    /* 42013c05 */ a12 = 176u;
    /* 42013c08 */ a12 = a12 + a10;
    /* 42013c0a */ a5 = a12 + a1;
    /* 42013c0c */ a10 = 436u;
    /* 42013c0f */ a12 = 176u;
    /* 42013c12 */ a12 = a12 + a10;
    /* 42013c14 */ a15 = a12 + a1;
    /* 42013c16 */ a13 = 0u;
    /* 42013c18 */ a14 = a8;
    /* 42013c1a */ loop_end = 0x42013c52u;
                   loop_count = a14 - 1u;

pc_42013c1d:
    /* 42013c1d */ a12 = (uint16_t)m->read(m->ctx, a15 + 0u, 2u);
    /* 42013c20 */ a10 = (uint16_t)m->read(m->ctx, a5 + 0u, 2u);
    /* 42013c23 */ a12 = a12 * a7;
    /* 42013c26 */ a10 = a10 << 5u;
    /* 42013c29 */ if (a12 < a10) goto pc_42013c4c;
    /* 42013c2c */ a10 = (a13 >> 0u) & 0xffu;
    /* 42013c2f */ if (a10 == 0) goto pc_42013c74;
    /* 42013c32 */ a12 = 176u;
    /* 42013c35 */ a10 = 720u;
    /* 42013c38 */ a12 = a12 + a1;
    /* 42013c3a */ a10 = a10 + a12;
    /* 42013c3c */ a13 = a10 + a13;
    /* 42013c3e */ a10 = (uint8_t)m->read(m->ctx, a13 + 124u, 1u);
    /* 42013c41 */ m->write(m->ctx, a9 + 0u, 1u, (uint8_t)a10);
    /* 42013c44 */ a9 = a9 + 1u;
    /* 42013c46 */ if (a9 != a11) goto pc_42013c7c;
    /* 42013c49 */ goto pc_42013c82;

pc_42013c4c:
    /* 42013c4c */ a13 = a13 + 1u;
    /* 42013c4e */ a5 = a5 + 2u;
    /* 42013c50 */ a15 = a15 + 2u;
    if (loop_end == 0x42013c52u && loop_count != 0) {
        --loop_count;
        goto pc_42013c1d;
    }
    /* 42013c52 */ goto pc_42013c69;

pc_42013c55:
    /* 42013c55 */ m->write(m->ctx, a9 + 0u, 1u, (uint8_t)a6);
    /* 42013c58 */ a8 = a9 + 1u;
    /* 42013c5a */ if (a11 == a8) goto pc_42013c82;
    /* 42013c5d */ m->write(m->ctx, a9 + 1u, 1u, (uint8_t)a6);
    /* 42013c60 */ a9 = a9 + 2u;
    /* 42013c62 */ if (a9 != a11) goto pc_42013c55;
    /* 42013c65 */ goto pc_42013c82;

pc_42013c69:
    /* 42013c69 */ m->write(m->ctx, a9 + 0u, 1u, (uint8_t)a6);
    /* 42013c6c */ a9 = a9 + 1u;
    /* 42013c6e */ if (a9 == a11) goto pc_42013c82;
    /* 42013c71 */ goto pc_42013c7c;

pc_42013c74:
    /* 42013c74 */ m->write(m->ctx, a9 + 0u, 1u, (uint8_t)a10);
    /* 42013c77 */ a9 = a9 + 1u;
    /* 42013c79 */ if (a9 == a11) goto pc_42013c82;

pc_42013c7c:
    /* 42013c7c */ a7 = a7 + 0xfffffffeu;
    /* 42013c7f */ goto pc_42013c02;

pc_42013c82:
    /* 42013c82 */ a6 = 16u;
    /* 42013c84 */ goto pc_42013c8a;

pc_42013c88:
    /* 42013c88 */ a6 = (uint32_t)m->read(m->ctx, a1 + 56u, 4u);

pc_42013c8a:
    /* 42013c8a */ a8 = (uint32_t)m->read(m->ctx, a1 + 140u, 4u);
    /* 42013c8d */ a10 = 0u;
    /* 42013c8f */ a14 = a8 + 256u;
    /* 42013c92 */ a8 = a14;
    /* 42013c94 */ a11 = a10;
    /* 42013c96 */ a9 = 128u;
    /* 42013c99 */ loop_end = 0x42013ca8u;
                   loop_count = a9 - 1u;

pc_42013c9c:
    /* 42013c9c */ a13 = (uint8_t)m->read(m->ctx, a8 + 0u, 1u);
    /* 42013c9f */ a12 = (uint8_t)m->read(m->ctx, a8 + 128u, 1u);
    /* 42013ca2 */ a11 = a11 + a13;
    /* 42013ca4 */ a10 = a10 + a12;
    /* 42013ca6 */ a8 = a8 + 1u;
    if (loop_end == 0x42013ca8u && loop_count != 0) {
        --loop_count;
        goto pc_42013c9c;
    }
    /* 42013ca8 */ a8 = 63u;
    /* 42013caa */ a8 = a8 < a11;
    /* 42013cad */ a8 = a8 + 0xffffffffu;
    /* 42013caf */ a8 = 0u - a8;
    /* 42013cb2 */ a8 = (a8 >> 0u) & 0xffu;
    /* 42013cb5 */ if (a8 != 0) goto pc_42013e11;
    /* 42013cb8 */ a9 = 1u;
    /* 42013cba */ if (a10 != 0) a9 = a8;
    /* 42013cbd */ if (a9 != 0) goto pc_42013e11;
    /* 42013cc0 */ a8 = 180u;
    /* 42013cc3 */ a10 = 176u;
    /* 42013cc6 */ a10 = a10 + a8;
    /* 42013cc8 */ a4 = a10 + a1;
    /* 42013cca */ a8 = 436u;
    /* 42013ccd */ a10 = 176u;
    /* 42013cd0 */ a10 = a10 + a8;
    /* 42013cd2 */ a3 = a10 + a1;
    /* 42013cd4 */ a8 = (uint32_t)m->read(m->ctx, a1 + 56u, 4u);
    /* 42013cd7 */ a15 = a9;
    /* 42013cda */ a7 = a4 + 0xfffffffcu;
    /* 42013cdd */ a2 = a3 + 0xfffffffcu;

pc_42013ce0:
    /* 42013ce0 */ a9 = (uint8_t)m->read(m->ctx, a14 + 0u, 1u);
    /* 42013ce3 */ if (a9 == 0) goto pc_42013d62;
    /* 42013ce6 */ a11 = 176u;
    /* 42013ce9 */ a11 = a11 + a1;
    /* 42013ceb */ a10 = 720u;
    /* 42013cee */ a10 = a10 + a11;
    /* 42013cf0 */ a10 = a10 + a8;
    /* 42013cf2 */ a11 = (a15 >> 0u) & 0xffu;
    /* 42013cf5 */ m->write(m->ctx, a10 + 124u, 1u, (uint8_t)a11);
    /* 42013cf8 */ a12 = (uint8_t)m->read(m->ctx, a14 + 128u, 1u);
    /* 42013cfb */ a10 = a8 * 2u + a3;
    /* 42013cfe */ m->write(m->ctx, a1 + 56u, 4u, (uint32_t)a11);
    /* 42013d00 */ a11 = a8 * 2u + a4;
    /* 42013d03 */ a8 = a8 + 1u;
    /* 42013d05 */ m->write(m->ctx, a11 + 0u, 2u, (uint16_t)a12);
    /* 42013d08 */ m->write(m->ctx, a10 + 0u, 2u, (uint16_t)a9);
    /* 42013d0b */ a8 = (a8 >> 0u) & 0xffu;
    /* 42013d0e */ if (a8 < 2u) goto pc_42013d62;
    /* 42013d11 */ a13 = a8 + 0xfffffffeu;
    /* 42013d14 */ a13 = (a13 >> 0u) & 0xffu;
    /* 42013d17 */ a10 = a8 * 2u + a7;
    /* 42013d1a */ a9 = a8 * 2u + a2;
    /* 42013d1d */ a13 = a13 + 1u;
    /* 42013d1f */ m->write(m->ctx, a1 + 20u, 4u, (uint32_t)a15);
    /* 42013d21 */ m->write(m->ctx, a1 + 24u, 4u, (uint32_t)a6);
    /* 42013d23 */ m->write(m->ctx, a1 + 28u, 4u, (uint32_t)a14);
    /* 42013d25 */ goto pc_42013d45;

pc_42013d28:
    /* 42013d28 */ a12 = a15 + a12;
    /* 42013d2a */ a11 = a14 + a11;
    /* 42013d2c */ m->write(m->ctx, a10 + 0u, 2u, (uint16_t)a12);
    /* 42013d2f */ m->write(m->ctx, a9 + 0u, 2u, (uint16_t)a11);
    /* 42013d32 */ a8 = a8 + 0xffffffffu;
    /* 42013d34 */ a8 = (a8 >> 0u) & 0xffu;
    /* 42013d37 */ a10 = a10 + 0xfffffffeu;
    /* 42013d3a */ a9 = a9 + 0xfffffffeu;
    /* 42013d3d */ a13 = a13 + 0xffffffffu;
    /* 42013d3f */ if (a13 != 0) goto pc_42013d45;
    /* 42013d41 */ goto pc_42013d5a;

pc_42013d45:
    /* 42013d45 */ a15 = (uint16_t)m->read(m->ctx, a10 + 2u, 2u);
    /* 42013d48 */ a14 = (uint16_t)m->read(m->ctx, a9 + 0u, 2u);
    /* 42013d4b */ a12 = (uint16_t)m->read(m->ctx, a10 + 0u, 2u);
    /* 42013d4e */ a11 = (uint16_t)m->read(m->ctx, a9 + 2u, 2u);
    /* 42013d51 */ a6 = (a15 & 0xffffu) * (a14 & 0xffffu);
    /* 42013d54 */ a5 = (a12 & 0xffffu) * (a11 & 0xffffu);
    /* 42013d57 */ if (a5 < a6) goto pc_42013d28;

pc_42013d5a:
    /* 42013d5a */ a15 = (uint32_t)m->read(m->ctx, a1 + 20u, 4u);
    /* 42013d5c */ a6 = (uint32_t)m->read(m->ctx, a1 + 24u, 4u);
    /* 42013d5f */ a14 = (uint32_t)m->read(m->ctx, a1 + 28u, 4u);

pc_42013d62:
    /* 42013d62 */ a15 = a15 + 1u;
    /* 42013d64 */ a15 = (a15 >> 0u) & 0xffffu;
    /* 42013d67 */ a14 = a14 + 1u;
    /* 42013d69 */ if (a15 == 128u) goto pc_42013d6f;
    /* 42013d6c */ goto pc_42013ce0;

pc_42013d6f:
    /* 42013d6f */ a11 = (uint32_t)m->read(m->ctx, a1 + 56u, 4u);
    /* 42013d71 */ a9 = 228u;
    /* 42013d74 */ a10 = a1 + a9;
    /* 42013d76 */ a9 = 254u;
    /* 42013d79 */ a9 = a11 < a9 ? a11 : a9;
    /* 42013d7c */ a4 = a9 + 1u;
    /* 42013d7e */ a11 = a10 + 32u;
    /* 42013d81 */ a9 = a10 + 16u;
    /* 42013d84 */ a7 = 31u;
    /* 42013d86 */ if (a8 == 0) goto pc_42013ddc;

pc_42013d89:
    /* 42013d89 */ a10 = 180u;
    /* 42013d8c */ a12 = 176u;
    /* 42013d8f */ a12 = a12 + a10;
    /* 42013d91 */ a5 = a12 + a1;
    /* 42013d93 */ a10 = 436u;
    /* 42013d96 */ a12 = 176u;
    /* 42013d99 */ a12 = a12 + a10;
    /* 42013d9b */ a15 = a12 + a1;
    /* 42013d9d */ a13 = 0u;
    /* 42013d9f */ a14 = a8;
    /* 42013da1 */ loop_end = 0x42013dd9u;
                   loop_count = a14 - 1u;

pc_42013da4:
    /* 42013da4 */ a12 = (uint16_t)m->read(m->ctx, a15 + 0u, 2u);
    /* 42013da7 */ a10 = (uint16_t)m->read(m->ctx, a5 + 0u, 2u);
    /* 42013daa */ a12 = a12 * a7;
    /* 42013dad */ a10 = a10 << 5u;
    /* 42013db0 */ if (a12 < a10) goto pc_42013dd3;
    /* 42013db3 */ a10 = (a13 >> 0u) & 0xffu;
    /* 42013db6 */ if (a10 == 0) goto pc_42013dfc;
    /* 42013db9 */ a12 = 176u;
    /* 42013dbc */ a10 = 720u;
    /* 42013dbf */ a12 = a12 + a1;
    /* 42013dc1 */ a10 = a10 + a12;
    /* 42013dc3 */ a13 = a10 + a13;
    /* 42013dc5 */ a10 = (uint8_t)m->read(m->ctx, a13 + 124u, 1u);
    /* 42013dc8 */ m->write(m->ctx, a9 + 0u, 1u, (uint8_t)a10);
    /* 42013dcb */ a9 = a9 + 1u;
    /* 42013dcd */ if (a11 != a9) goto pc_42013e04;
    /* 42013dd0 */ goto pc_42013e0c;

pc_42013dd3:
    /* 42013dd3 */ a13 = a13 + 1u;
    /* 42013dd5 */ a5 = a5 + 2u;
    /* 42013dd7 */ a15 = a15 + 2u;
    if (loop_end == 0x42013dd9u && loop_count != 0) {
        --loop_count;
        goto pc_42013da4;
    }
    /* 42013dd9 */ goto pc_42013df1;

pc_42013ddc:
    /* 42013ddc */ m->write(m->ctx, a9 + 0u, 1u, (uint8_t)a4);
    /* 42013ddf */ a8 = a9 + 1u;
    /* 42013de1 */ if (a11 == a8) goto pc_42013e0c;
    /* 42013de4 */ m->write(m->ctx, a9 + 1u, 1u, (uint8_t)a4);
    /* 42013de7 */ a9 = a9 + 2u;
    /* 42013de9 */ if (a11 != a9) goto pc_42013ddc;
    /* 42013dec */ goto pc_42013e0c;

pc_42013df1:
    /* 42013df1 */ m->write(m->ctx, a9 + 0u, 1u, (uint8_t)a4);
    /* 42013df4 */ a9 = a9 + 1u;
    /* 42013df6 */ if (a11 == a9) goto pc_42013e0c;
    /* 42013df9 */ goto pc_42013e04;

pc_42013dfc:
    /* 42013dfc */ m->write(m->ctx, a9 + 0u, 1u, (uint8_t)a10);
    /* 42013dff */ a9 = a9 + 1u;
    /* 42013e01 */ if (a11 == a9) goto pc_42013e0c;

pc_42013e04:
    /* 42013e04 */ a7 = a7 + 0xfffffffeu;
    /* 42013e07 */ goto pc_42013d89;

pc_42013e0c:
    /* 42013e0c */ a8 = 16u;
    /* 42013e0e */ m->write(m->ctx, a1 + 56u, 4u, (uint32_t)a8);

pc_42013e11:
    /* 42013e11 */ a8 = (uint32_t)m->read(m->ctx, a1 + 92u, 4u);
    /* 42013e14 */ a10 = (uint16_t)m->read(m->ctx, a8 + 0u, 2u);
    /* 42013e17 */ a8 = 6u;
    /* 42013e19 */ a8 = a8 < a10;
    /* 42013e1c */ a8 = a8 + 0xffffffffu;
    /* 42013e1e */ a8 = 0u - a8;
    /* 42013e21 */ a8 = (a8 >> 0u) & 0xffu;
    /* 42013e24 */ if (a8 != 0) goto pc_42013eac;
    /* 42013e27 */ a12 = (uint32_t)m->read(m->ctx, a1 + 120u, 4u);
    /* 42013e2a */ if (a12 < a10) goto pc_42013eac;
    /* 42013e2d */ a13 = (uint32_t)m->read(m->ctx, a1 + 88u, 4u);
    /* 42013e30 */ a8 = (uint8_t)m->read(m->ctx, a13 + 0u, 1u);
    /* 42013e33 */ if (a8 != 6u) goto pc_42013eac;
    /* 42013e36 */ a9 = (uint8_t)m->read(m->ctx, a13 + 2u, 1u);
    /* 42013e39 */ a4 = 16u;
    /* 42013e3b */ if (a4 < a9) goto pc_42013eac;
    /* 42013e3e */ a8 = (uint8_t)m->read(m->ctx, a13 + 3u, 1u);
    /* 42013e41 */ if (a4 < a8) goto pc_42013eac;
    /* 42013e44 */ a9 = a9 + a8;
    /* 42013e46 */ a11 = a9 + 7u;
    /* 42013e48 */ if (a10 < a11) goto pc_42013eac;
    /* 42013e4b */ a8 = (uint32_t)m->read(m->ctx, a1 + 56u, 4u);
    /* 42013e4d */ a7 = a8 + a6;
    /* 42013e4f */ a8 = a10 - a9;
    /* 42013e52 */ a9 = a7 + a8;
    /* 42013e54 */ if (a12 < a9) goto pc_42013eac;
    /* 42013e57 */ a5 = a8 + 0xfffffff9u;
    /* 42013e5a */ a8 = a7 + 7u;
    /* 42013e5c */ a12 = a5;
    /* 42013e5e */ a11 = a13 + a11;
    /* 42013e60 */ a10 = a13 + a8;
    /* 42013e62 */ a8 = 0x40001200u; /* IROM word at 0x42000a30 */
    /* 42013e65 */ if (!invoke8(m, a8, 0x42013e68u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42013e68 */ if (a6 == 0) goto pc_42013e7c;
    /* 42013e6a */ a8 = 228u;
    /* 42013e6d */ a11 = a1 + a8;
    /* 42013e6f */ a8 = (uint32_t)m->read(m->ctx, a1 + 88u, 4u);
    /* 42013e72 */ a12 = a4;
    /* 42013e74 */ a10 = a8 + 7u;
    /* 42013e76 */ a8 = 0x400011f4u; /* IROM word at 0x420000a8 */
    /* 42013e79 */ if (!invoke8(m, a8, 0x42013e7cu)) return MEDIUS_CAPTURE_STOPPED;

pc_42013e7c:
    /* 42013e7c */ a8 = (uint32_t)m->read(m->ctx, a1 + 56u, 4u);
    /* 42013e7e */ if (a8 == 0) goto pc_42013e94;
    /* 42013e80 */ a9 = 244u;
    /* 42013e83 */ a11 = a1 + a9;
    /* 42013e85 */ a9 = (uint32_t)m->read(m->ctx, a1 + 88u, 4u);
    /* 42013e88 */ a8 = a6 + 7u;
    /* 42013e8a */ a12 = 16u;
    /* 42013e8c */ a10 = a9 + a8;
    /* 42013e8e */ a8 = 0x400011f4u; /* IROM word at 0x420000a8 */
    /* 42013e91 */ if (!invoke8(m, a8, 0x42013e94u)) return MEDIUS_CAPTURE_STOPPED;

pc_42013e94:
    /* 42013e94 */ a9 = (uint32_t)m->read(m->ctx, a1 + 88u, 4u);
    /* 42013e97 */ a10 = (uint32_t)m->read(m->ctx, a1 + 56u, 4u);
    /* 42013e99 */ a8 = a5 + 7u;
    /* 42013e9b */ m->write(m->ctx, a9 + 2u, 1u, (uint8_t)a6);
    /* 42013e9e */ m->write(m->ctx, a9 + 3u, 1u, (uint8_t)a10);
    /* 42013ea1 */ a9 = (uint32_t)m->read(m->ctx, a1 + 92u, 4u);
    /* 42013ea4 */ a8 = a8 + a7;
    /* 42013ea6 */ m->write(m->ctx, a9 + 0u, 2u, (uint16_t)a8);
    /* 42013ea9 */ goto pc_42013ebc;

pc_42013eac:
    /* 42013eac */ a10 = 0x3c043548u; /* IROM word at 0x42000d14 */
    /* 42013eaf */ if (!invoke8(m, 0x42036398u, 0x42013eb2u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42013eb2 */ goto pc_42013ebc;

pc_42013eb8:
    /* 42013eb8 */ a8 = 1u;
    /* 42013eba */ m->write(m->ctx, a1 + 32u, 4u, (uint32_t)a8);

pc_42013ebc:
    /* 42013ebc */ a10 = (uint32_t)m->read(m->ctx, a1 + 52u, 4u);
    /* 42013ebe */ a8 = 0x403871e0u; /* IROM word at 0x42000180 */
    /* 42013ec1 */ if (!invoke8(m, a8, 0x42013ec4u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42013ec4 */ a10 = (uint32_t)m->read(m->ctx, a1 + 140u, 4u);
    /* 42013ec7 */ a8 = 0x403871e0u; /* IROM word at 0x42000180 */
    /* 42013eca */ if (!invoke8(m, a8, 0x42013ecdu)) return MEDIUS_CAPTURE_STOPPED;
    /* 42013ecd */ a10 = (uint32_t)m->read(m->ctx, a1 + 100u, 4u);
    /* 42013ed0 */ a8 = 0x403871e0u; /* IROM word at 0x42000180 */
    /* 42013ed3 */ if (!invoke8(m, a8, 0x42013ed6u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42013ed6 */ a8 = (uint32_t)m->read(m->ctx, a1 + 164u, 4u);
    /* 42013ed9 */ if (a8 == 0) goto pc_42013eec;
    /* 42013edb */ a10 = (uint32_t)m->read(m->ctx, a1 + 36u, 4u);
    /* 42013ede */ a8 = 0x403871e0u; /* IROM word at 0x42000180 */
    /* 42013ee1 */ if (!invoke8(m, a8, 0x42013ee4u)) return MEDIUS_CAPTURE_STOPPED;
    /* 42013ee4 */ goto pc_42013eec;

pc_42013ee8:
    /* 42013ee8 */ a8 = 1u;
    /* 42013eea */ m->write(m->ctx, a1 + 32u, 4u, (uint32_t)a8);

pc_42013eec:
    /* 42013eec */ a8 = 1148u;
    /* 42013eef */ a8 = a8 + a1;
    /* 42013ef1 */ m->fence(m->ctx);
    /* 42013ef4 */ a9 = (uint32_t)m->read(m->ctx, a8 + 0u, 4u);
    /* 42013ef6 */ a8 = 0x3fcb3174u; /* IROM word at 0x42000080 */
    /* 42013ef9 */ m->fence(m->ctx);
    /* 42013efc */ a8 = (uint32_t)m->read(m->ctx, a8 + 0u, 4u);
    /* 42013efe */ if (a9 != a8) goto pc_42013f04;
    /* 42013f01 */ goto pc_42013ffa;

pc_42013f04:
    /* 42013f04 */ goto pc_42013ff4;

pc_42013f08:
    /* 42013f08 */ a9 = (uint32_t)m->read(m->ctx, a1 + 96u, 4u);
    /* 42013f0b */ goto pc_42012bab;

pc_42013f10:
    /* 42013f10 */ a4 = (a4 >> 0u) & 0xffu;
    /* 42013f13 */ a13 = a7 - a4;
    /* 42013f16 */ a13 = (a13 >> 0u) & 0x7u;
    /* 42013f19 */ a10 = (a11 & 0xffffu) * (a13 & 0xffffu);
    /* 42013f1c */ a7 = 1u;
    /* 42013f1e */ a11 = 0x3fcc37cau; /* IROM word at 0x42000ce8 */
    /* 42013f21 */ a10 = a10 >> 3u;
    /* 42013f24 */ a10 = a10 + a7;
    /* 42013f26 */ m->fence(m->ctx);
    /* 42013f29 */ m->write(m->ctx, a11 + 0u, 2u, (uint16_t)a10);
    /* 42013f2c */ goto pc_420129dd;

pc_42013f30:
    /* 42013f30 */ a10 = (uint8_t)m->read(m->ctx, a12 + 10u, 1u);
    /* 42013f33 */ if (a10 == 0) goto pc_42013f38;
    /* 42013f35 */ goto pc_42012b87;

pc_42013f38:
    /* 42013f38 */ a11 = 0x3fcc37cau; /* IROM word at 0x42000ce8 */
    /* 42013f3b */ a4 = (a4 >> 0u) & 0xffu;
    /* 42013f3e */ a13 = a7 - a4;
    /* 42013f41 */ m->fence(m->ctx);
    /* 42013f44 */ m->write(m->ctx, a11 + 0u, 2u, (uint16_t)a10);
    /* 42013f47 */ a13 = (a13 >> 0u) & 0x7u;
    /* 42013f4a */ a7 = a10;
    /* 42013f4c */ goto pc_420129dd;

pc_42013f4f:
    /* 42013f4f */ a9 = (uint8_t)m->read(m->ctx, a12 + 10u, 1u);
    /* 42013f52 */ if (a9 == 0) goto pc_42013fa8;
    /* 42013f55 */ goto pc_42012b87;

pc_42013f58:
    /* 42013f58 */ a9 = (uint16_t)m->read(m->ctx, a6 + 58u, 2u);
    /* 42013f5b */ if (a9 != 0) goto pc_42013f4f;
    /* 42013f5e */ goto pc_42012b87;

pc_42013f61:
    /* 42013f61 */ a9 = (uint32_t)m->read(m->ctx, a1 + 48u, 4u);
    /* 42013f63 */ if (a9 != a6) goto pc_42013f69;
    /* 42013f66 */ goto pc_42011ef0;

pc_42013f69:
    /* 42013f69 */ a9 = (uint32_t)m->read(m->ctx, a1 + 56u, 4u);
    /* 42013f6b */ a3 = a9;
    /* 42013f6d */ m->write(m->ctx, a1 + 20u, 4u, (uint32_t)a9);
    /* 42013f6f */ m->write(m->ctx, a1 + 40u, 4u, (uint32_t)a9);
    /* 42013f71 */ m->write(m->ctx, a1 + 24u, 4u, (uint32_t)a9);
    /* 42013f73 */ goto pc_42011bed;

pc_42013f77:
    /* 42013f77 */ a7 = 0u;
    /* 42013f79 */ goto pc_420138f5;

pc_42013f7c:
    /* 42013f7c */ a9 = 0u;
    /* 42013f7e */ a11 = 0u;
    /* 42013f80 */ a10 = (uint32_t)m->read(m->ctx, a13 + 0u, 4u);
    /* 42013f82 */ a11 = a11 + a9;
    /* 42013f84 */ a9 = a11 + a1;
    /* 42013f86 */ m->write(m->ctx, a9 + 612u, 4u, (uint32_t)a10);
    /* 42013f89 */ a13 = a13 + 4u;
    /* 42013f8b */ a15 = a15 + 4u;
    /* 42013f8d */ a3 = 1u;
    /* 42013f8f */ goto pc_420130e2;

pc_42013f92:
    /* 42013f92 */ a9 = 0u;
    /* 42013f94 */ a11 = 0u;
    /* 42013f96 */ a10 = (uint32_t)m->read(m->ctx, a13 + 0u, 4u);
    /* 42013f98 */ a11 = a11 + a9;
    /* 42013f9a */ a9 = a11 + a1;
    /* 42013f9c */ m->write(m->ctx, a9 + 612u, 4u, (uint32_t)a10);
    /* 42013f9f */ a13 = a13 + 4u;
    /* 42013fa1 */ a3 = a3 + 4u;
    /* 42013fa3 */ a15 = 1u;
    /* 42013fa5 */ goto pc_420132ed;

pc_42013fa8:
    /* 42013fa8 */ a4 = (a4 >> 0u) & 0xffu;
    /* 42013fab */ a9 = a4 + 0xfffffff8u;
    /* 42013fae */ a11 = 0x3fcc37cau; /* IROM word at 0x42000ce8 */
    /* 42013fb1 */ a9 = a9 * 8u - a9;
    /* 42013fb4 */ a9 = a9 + a7;
    /* 42013fb6 */ a10 = 0u;
    /* 42013fb8 */ m->fence(m->ctx);
    /* 42013fbb */ m->write(m->ctx, a11 + 0u, 2u, (uint16_t)a10);
    /* 42013fbe */ a9 = (a9 >> 0u) & 0xfu;
    /* 42013fc1 */ a2 = 0u;
    /* 42013fc3 */ goto pc_420129ed;

pc_42013fc6:
    /* 42013fc6 */ a9 = (uint16_t)m->read(m->ctx, a6 + 54u, 2u);

pc_42013fc9:
    /* 42013fc9 */ if (a9 != 0) goto pc_42013fce;
    /* 42013fcb */ goto pc_42012b87;

pc_42013fce:
    /* 42013fce */ goto pc_42013f58;

pc_42013fd2:
    /* 42013fd2 */ a3 = (uint32_t)m->read(m->ctx, a1 + 60u, 4u);
    /* 42013fd4 */ a7 = (uint32_t)m->read(m->ctx, a1 + 64u, 4u);
    /* 42013fd7 */ a4 = (uint32_t)m->read(m->ctx, a1 + 68u, 4u);
    /* 42013fda */ a6 = (uint32_t)m->read(m->ctx, a1 + 72u, 4u);
    /* 42013fdd */ a8 = (uint32_t)m->read(m->ctx, a1 + 76u, 4u);

pc_42013fe0:
    /* 42013fe0 */ a9 = (uint16_t)m->read(m->ctx, a6 + 24u, 2u);
    /* 42013fe3 */ a12 = (uint32_t)m->read(m->ctx, a5 + 0u, 4u);
    /* 42013fe5 */ if (a9 == 0) goto pc_42013fea;
    /* 42013fe7 */ goto pc_42012960;

pc_42013fea:
    /* 42013fea */ goto pc_42013fc6;

pc_42013fed:
    /* 42013fed */ a8 = a6;
    /* 42013fef */ m->write(m->ctx, a1 + 48u, 4u, (uint32_t)a6);
    /* 42013ff1 */ goto pc_42011ef0;

pc_42013ff4:
    /* 42013ff4 */ a8 = 0x40387578u; /* IROM word at 0x420000ac */
    /* 42013ff7 */ if (!invoke8(m, a8, 0x42013ffau)) return MEDIUS_CAPTURE_STOPPED;

pc_42013ffa:
    /* 42013ffa */ a2 = (uint32_t)m->read(m->ctx, a1 + 32u, 4u);
    /* 42013ffc */ a1 += 0x4a0u;
                   return MEDIUS_CAPTURE_RETURNED;
}

#undef a1
#undef a2
#undef a3
#undef a4
#undef a5
#undef a6
#undef a7
#undef a8
#undef a9
#undef a10
#undef a11
#undef a12
#undef a13
#undef a14
#undef a15
