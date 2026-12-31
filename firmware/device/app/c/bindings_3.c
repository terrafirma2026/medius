/* Fixed-address accessors and call adapters recovered from straight-line code.
 * Argument types describe observed register values, not original SDK prototypes. */
#include <stdint.h>

/* Native entry 0x40378698 | 29 bytes
 * SHA-256 901cc573f0fe640f152a22b8abd3e61dc7c3b8a1a2c1600c88ea9433c5c39cce */
extern volatile uint8_t memory_3fcc9398_8_v[];
void set_40378698(void)
{
    ((void (*)(uint32_t, uint32_t, uint32_t))0x400011e8u)(0x3fcc939cu, 0u, 0x10u);
    memory_3fcc9398_8_v[0] = 0u;
}

/* Native entry 0x40390c04 | 18 bytes
 * SHA-256 dcf4a1716c87bc113de8066b5ab43761b9f6e2b54007351e6060e09b66ea7063 */
void invoke_40390c04(uint32_t arg0, uint32_t arg1)
{
    ((void (*)(uint32_t, uint32_t, uint32_t))0x400011f4u)(arg1, 0x3fcc5d04u, 0x40u);
}

/* Native entry 0x40395294 | 32 bytes
 * SHA-256 00aa6ea94f6fc52bb942da71599631d343a5dc153ff015108cb838c3cfdd1037 */
extern volatile uint32_t memory_60008074_32_v[];
void invoke_40395294(void)
{
    uint32_t value0 = memory_60008074_32_v[0];
    memory_60008074_32_v[0] = (value0 | 0x400u);
    ((void (*)(uint32_t))0x40000600u)(5u);
}

/* Native entry 0x403952b4 | 32 bytes
 * SHA-256 0e5e3c5235a4be20c761c6343889d36c83427a18a90fece1e4b600b005724853 */
extern volatile uint32_t memory_60008074_32_v[];
void invoke_403952b4(void)
{
    uint32_t value0 = memory_60008074_32_v[0];
    memory_60008074_32_v[0] = (value0 & 0xfffffbffu);
    ((void (*)(uint32_t))0x40000600u)(5u);
}

/* Native entry 0x40396f70 | 20 bytes
 * SHA-256 6ce4fc75c421726590d4e26d28eb5738986b757fa2e6330314281048ea26604b */
uint32_t invoke_40396f70(uint32_t arg0)
{
    uint32_t result = ((uint32_t (*)(uint32_t, uint32_t))0x42003a24u)(arg0, (4u + 0x800u));
    return result;
}

/* Native entry 0x40396f84 | 13 bytes
 * SHA-256 2032ee252bb7e59d6cfe48ae272359040530b6616994236f2a8ebd5e07a79f93 */
void invoke_40396f84(uint32_t arg0)
{
    ((void (*)(uint32_t))0x42004fbcu)(arg0);
}

/* Native entry 0x4039cc40 | 20 bytes
 * SHA-256 100366cce57712ae1d4283a80a694be1b2619608522157101d152406822ad128 */
void invoke_4039cc40(uint32_t arg0, uint32_t arg1)
{
    ((void (*)(uint32_t, uint32_t, uint32_t))0x400011f4u)((arg0 + 0x63cu), arg1, 0x20u);
}

/* Native entry 0x403a1130 | 15 bytes
 * SHA-256 c679cd1f5c9d363152e501b171118b5d75c5d172d64a41d8021e0e61b30bec16 */
uint32_t invoke_403a1130(uint32_t arg0, uint32_t arg1)
{
    ((void (*)(uint32_t))0x40000600u)(arg1);
    return 0u;
}

/* Native entry 0x403a11b4 | 13 bytes
 * SHA-256 97dc1cd3d152112aa2652377d06d2139d537a98a87c34a835489f03becc4d95e */
void invoke_403a11b4(uint32_t arg0, uint32_t arg1)
{
    ((void (*)(uint32_t))0x42007598u)(arg1);
}

/* Native entry 0x403a121c | 15 bytes
 * SHA-256 4bfac2aa0340c336ec787a688d44b74b381f2e4e1bb250c8b74e6674a5d7bdbb */
uint32_t invoke_403a121c(uint32_t arg0, uint32_t arg1)
{
    ((void (*)(uint32_t))0x40000600u)(arg1);
    return 0u;
}

/* Native entry 0x42002174 | 18 bytes
 * SHA-256 0e2f8556a4daf952e6399fb65f8fcd39920a74824cd12ff14c8e168086d52244 */
extern uint32_t memory_3fcc6844_32_r[];
void invoke_42002174(void)
{
    uint32_t value0 = memory_3fcc6844_32_r[0];
    ((void (*)(uint32_t, uint32_t))0x403978a4u)(value0, -1);
}

/* Native entry 0x42002188 | 16 bytes
 * SHA-256 96b7b8e480e2ae211e3c45b47f8f9317de0f71e401b4a50067afb7b0a7107539 */
extern uint32_t memory_3fcc6844_32_r[];
void invoke_42002188(void)
{
    uint32_t value0 = memory_3fcc6844_32_r[0];
    ((void (*)(uint32_t))0x40397560u)(value0);
}

/* Native entry 0x420031a8 | 17 bytes
 * SHA-256 6f66e7be014d24d079c29825835fbfc2694fc2eacab3ea2116a4eebcc1f4b323 */
void invoke_420031a8(void)
{
    ((void (*)(uint32_t, uint32_t))0x40000630u)(0x403760c0u, 0x403760b0u);
}

/* Native entry 0x4200760c | 21 bytes
 * SHA-256 76288a9a9fc781a2d4cd0d3ba6b2c2e8dccf8772471c9ac18eba0be5879d0b09 */
uint32_t set_4200760c(uint32_t arg0)
{
    ((uint32_t *)arg0)[0] = 0u;
    ((uint32_t *)arg0)[1] = 0u;
    uint32_t result = ((uint32_t (*)(void))0x40387fbcu)();
    ((uint32_t *)arg0)[2] = result;
    return 0u;
}

/* Native entry 0x42007790 | 21 bytes
 * SHA-256 eea2938764fd1e84da159512cb4b44c128b87db6684aa26e88df336d772dd3b3 */
uint32_t set_42007790(uint32_t arg0)
{
    ((uint32_t *)arg0)[0] = 0u;
    ((uint32_t *)arg0)[1] = 0u;
    uint32_t result = ((uint32_t (*)(void))0x40387fbcu)();
    ((uint32_t *)arg0)[2] = result;
    return 0u;
}

/* Native entry 0x42008644 | 13 bytes
 * SHA-256 3bb4eb0f4af861c8881627dd4f4d1b7828bb751f0e33e99700746d97c469c41d */
uint32_t invoke_42008644(void)
{
    uint32_t result = ((uint32_t (*)(void))0x403961c0u)();
    return result;
}

/* Native entry 0x4200aa24 | 14 bytes
 * SHA-256 c88ca2f210b12642ca05bf7dd7efad77054e878ced79a8bfc32360b5a029ebc6 */
void invoke_4200aa24(void)
{
    ((void (*)(uint32_t))0x40376d74u)(0x3fcc7130u);
}

/* Native entry 0x4200aa34 | 14 bytes
 * SHA-256 274433759cc1769625d67673ecc732e2cd210af4035c3f4ca7665dec2c7b4aef */
void invoke_4200aa34(void)
{
    ((void (*)(uint32_t))0x40376dc4u)(0x3fcc7130u);
}

/* Native entry 0x4200ab8c | 18 bytes
 * SHA-256 6907068e37db4966041b29d8ac70b29b51d4dd4b840aa089fd1ba3b2a96e428c */
void invoke_4200ab8c(uint32_t arg0)
{
    ((void (*)(uint32_t, uint32_t, uint32_t))0x400011e8u)((arg0 + 9u), 0xffu, 0x13u);
}

/* Native entry 0x4200abcc | 19 bytes
 * SHA-256 5f8ee43321fe544f193b14b2c01066fe86f10a67ca5edef9553f166bb4c04d1f */
uint32_t invoke_4200abcc(uint32_t arg0)
{
    uint32_t result = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))0x40001c98u)(-1, (arg0 + 4u), 0x18u);
    return result;
}

/* Native entry 0x4200f7fc | 18 bytes
 * SHA-256 2632568d0ee4d0fafb652d0f7adf79aa2f75cf1bff0925dcc2941cc50cb43200 */
void invoke_4200f7fc(uint32_t arg0)
{
    ((void (*)(uint32_t, uint32_t, uint32_t))0x400011e8u)(arg0, 0u, 0x194u);
}

/* Native entry 0x420134e8 | 18 bytes
 * SHA-256 fa56133b268b945605703bf20e3bda257e9e76007eb412947bb507da03037d07 */
void invoke_420134e8(uint32_t arg0)
{
    ((void (*)(uint32_t, uint32_t, uint32_t))0x400011e8u)(arg0, 0u, 0x132u);
}

/* Native entry 0x42018714 | 60 bytes
 * SHA-256 04018a43916e1cf4897dae6aca4080bc04c475bb92d3511e57898613d1dadad5 */
uint32_t set_42018714(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    ((void (*)(uint32_t, uint32_t))0x40388380u)(arg0, arg1);
    ((uint8_t *)arg0)[4] = 0u;
    ((uint8_t *)arg0)[5] = 0xfu;
    ((uint8_t *)arg0)[6] = arg2;
    uint32_t value4 = ((uint8_t *)arg3)[0];
    ((uint8_t *)arg0)[7] = value4;
    uint32_t value6 = ((uint16_t *)arg3)[1];
    ((uint8_t *)arg0)[8] = value6;
    ((uint8_t *)arg0)[9] = (value6 >> 8u);
    uint32_t value9 = ((uint16_t *)arg3)[2];
    ((uint8_t *)arg0)[10] = value9;
    ((uint8_t *)arg0)[11] = (value9 >> 8u);
    return 0xcu;
}

/* Native entry 0x4201889c | 39 bytes
 * SHA-256 df24a70ae8e25081aec0db89145865f61bb19c97a8039b62089688a557e94942 */
uint32_t set_4201889c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    ((void (*)(uint32_t, uint32_t))0x40388380u)(arg0, arg1);
    ((uint8_t *)arg0)[4] = 1u;
    ((uint8_t *)arg0)[7] = arg3;
    ((uint8_t *)arg0)[5] = 0x10u;
    ((uint8_t *)arg0)[6] = arg2;
    ((uint8_t *)arg0)[8] = (arg3 >> 8u);
    return 9u;
}

/* Native entry 0x4201cb14 | 22 bytes
 * SHA-256 b521e08fd7d32e9dc72f0d0ddcaece20a3cdbe68ff7451a804a6912c031f7ceb */
void set_4201cb14(uint32_t arg0)
{
    ((void (*)(uint32_t, uint32_t, uint32_t))0x400011e8u)(arg0, 0u, 0xbu);
    ((uint8_t *)arg0)[0] = 5u;
}

/* Native entry 0x4201cfe4 | 26 bytes
 * SHA-256 64448888a2eeac17f0930c945cefc5231576999b4aed6ef16ab95e91f6d60089 */
void set_4201cfe4(uint32_t arg0, uint32_t arg1, uint32_t arg2)
{
    ((void (*)(uint32_t, uint32_t, uint32_t))0x400011e8u)(arg0, 0u, 0x21cu);
    ((uint32_t *)arg0)[0] = arg1;
    ((uint32_t *)arg0)[1] = arg2;
    ((uint32_t *)arg0)[2] = 0u;
}

/* Native entry 0x4201d2a4 | 23 bytes
 * SHA-256 1a9b4bec6e288376c053062ec9c6af1e60c50f1c8487a57e3c017a180b61dec6 */
void set_4201d2a4(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    ((void (*)(uint32_t, uint32_t, uint32_t))0x400011e8u)(arg0, 0u, 0x40u);
    ((uint32_t *)arg0)[0] = arg1;
    ((uint32_t *)arg0)[1] = arg2;
    ((uint32_t *)arg0)[2] = arg3;
}

/* Native entry 0x42020340 | 14 bytes
 * SHA-256 e9a0481205fed00c6f64a26dd4ec27824300b84ea1f06d30216e26d20f80e534 */
void invoke_42020340(void)
{
    ((void (*)(uint32_t))0x40376d74u)(0x3fcd67f0u);
}

/* Native entry 0x42020350 | 14 bytes
 * SHA-256 af30b02b63662c2a253c612fc9446d50b1d1e7d60a2334e4b1270ca11425cf00 */
void invoke_42020350(void)
{
    ((void (*)(uint32_t))0x40376dc4u)(0x3fcd67f0u);
}

/* Native entry 0x42021544 | 19 bytes
 * SHA-256 9e9c20c30d841f9247b2bf5dc1320306ef9b6243ec07e616afc29374777fb333 */
uint32_t invoke_42021544(uint32_t arg0)
{
    uint32_t result = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))0x40001c98u)(-1, arg0, 4u);
    return result;
}

/* Native entry 0x420217dc | 18 bytes
 * SHA-256 a8cf7e7d446065dac856d8ecc040a406f491890adc31f735ee6badfa23786a61 */
extern uint32_t memory_3fceffe4_32_r[];
void set_420217dc(void)
{
    uint32_t value0 = memory_3fceffe4_32_r[0];
    uint32_t result = ((uint32_t (*)(void))0x40387bb4u)();
    ((uint32_t *)value0)[0] = result;
}

/* Native entry 0x42025110 | 20 bytes
 * SHA-256 f2b143454033214d0793f1018e4832fc4959448ff98f42d9bc6e96a8d04ccdf2 */
uint32_t invoke_42025110(uint32_t arg0)
{
    ((void (*)(uint32_t, uint32_t, uint32_t))0x400011e8u)(arg0, 0u, 0x64u);
    return 0u;
}

/* Native entry 0x420314c4 | 26 bytes
 * SHA-256 6ea40aacd1b021f36413876b2958879c57b1edfaeca01f0e325886fc8b2695be */
uint32_t invoke_420314c4(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    uint32_t result = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))0x40392478u)((arg0 & 0xffu), (arg1 & 0xffu), arg2, (arg3 & 0xffffu), 0u);
    return result;
}

/* Native entry 0x42033840 | 16 bytes
 * SHA-256 6651e1e68f1907a4f6b1ad888a9bfd8895d60328d4cbe9ac84b0800ae101d78f */
extern uint32_t memory_3fcc68c8_32_r[];
void set_42033840(void)
{
    uint32_t result = ((uint32_t (*)(void))0x403765d4u)();
    memory_3fcc68c8_32_r[0] = result;
}

/* Native entry 0x4203397c | 15 bytes
 * SHA-256 dc54e2e6383c6bbacbfa4c22bfbab4076f87ee5802337dcbce55711d15667b6e */
uint32_t invoke_4203397c(uint32_t arg0)
{
    uint32_t result = ((uint32_t (*)(uint32_t))0x40394838u)(arg0);
    return result;
}

/* Native entry 0x42037cdc | 43 bytes
 * SHA-256 1873ab2744cd94752c3d7dadbf6d41fb910a7f2140db06cf8518093a782c4782 */
uint32_t set_42037cdc(uint32_t arg0, uint32_t arg1, uint32_t arg2)
{
    ((void (*)(uint32_t, uint32_t, uint32_t))0x400011e8u)(arg0, 0u, 0x7f0u);
    ((uint32_t *)(arg0 + 0x700u))[36] = 0x3e8u;
    ((uint32_t *)(arg0 + 0x700u))[38] = -9;
    ((uint32_t *)(arg0 + 0x700u))[39] = -1;
    ((uint32_t *)(arg0 + 0x700u))[58] = arg1;
    ((uint32_t *)(arg0 + 0x700u))[59] = arg2;
    return (arg0 + 0x700u);
}

/* Native entry 0x42038370 | 20 bytes
 * SHA-256 7d690b10d89ad047bf4df42b6c1c28889a010a9c35382598c42b32c67613c5d0 */
uint32_t invoke_42038370(uint32_t arg0)
{
    uint32_t result = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))0x40395ab4u)(0x3fcb71d8u, arg0, 5u);
    return result;
}

/* Native entry 0x42039644 | 19 bytes
 * SHA-256 783d553cb039f57d1a851e1fb4e215895eae447e5678b7f89b5aff25f96fcc60 */
uint32_t invoke_42039644(uint32_t arg0, uint32_t arg1)
{
    uint32_t result = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))0x40375ca0u)(arg0, arg1, 1u);
    return result;
}

/* Native entry 0x4203c084 | 18 bytes
 * SHA-256 aae43828f8607f62f45130662b54b8d79ce8a4ef1280a2af883b2f9b1493ba4f */
void invoke_4203c084(uint32_t arg0)
{
    ((void (*)(uint32_t, uint32_t, uint32_t))0x400011e8u)(arg0, 0u, 0x4a6u);
}

/* Native entry 0x4203ecc4 | 11 bytes
 * SHA-256 1abf13d2d45c1a150290f95e45d0c04bb65372b00c9a0b54a568a164e40b40dd */
void invoke_4203ecc4(void)
{
    ((void (*)(void))0x4037a110u)();
}

/* Native entry 0x42041d58 | 19 bytes
 * SHA-256 817541f6757f0aa746214d313dbecf73bf553e05cecefe566277cf080db2a401 */
extern volatile uint32_t memory_3fcd0294_32_v[];
void invoke_42041d58(void)
{
    uint32_t value0 = memory_3fcd0294_32_v[0];
    ((void (*)(uint32_t))0x4037848cu)(value0);
}

/* Native entry 0x42046a9c | 11 bytes
 * SHA-256 35ef2a909b0646720cf624e6a7964086b78ca1f0388de6f82d1e65599fc92b70 */
void invoke_42046a9c(void)
{
    ((void (*)(void))0x40377f68u)();
}

/* Native entry 0x42046b94 | 21 bytes
 * SHA-256 a5f405c532d227c9dca6bf262e2c96508818081cfa66ca5833011c38cf33dc2a */
uint32_t invoke_42046b94(uint32_t arg0)
{
    uint32_t result = ((uint32_t (*)(uint32_t))0x40377790u)((arg0 & 0xffu));
    return ((result + 1u) ? 1u : (result + 1u));
}

/* Native entry 0x4204c3fc | 20 bytes
 * SHA-256 85037c0278b9780e22ddcc4cf9a4ef1f9e37e35b672fa3b4a05951044c4d1d61 */
void invoke_4204c3fc(uint32_t arg0, uint32_t arg1, uint32_t arg2)
{
    ((void (*)(uint32_t, uint32_t, uint32_t))0x4037cc54u)((arg0 & 0xffu), (arg1 & 0xffu), (arg2 & 0xffu));
}

