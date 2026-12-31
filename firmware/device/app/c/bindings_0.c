/* Fixed-address accessors and call adapters recovered from straight-line code.
 * Argument types describe observed register values, not original SDK prototypes. */
#include <stdint.h>

/* Native entry 0x40375988 | 8 bytes
 * SHA-256 85ea3184cb3b7106aad5684fd29e5da4d079f0f5632453836e6038ec5a83ff8c */
extern void call_40375988(void) __asm__("entry_40375a78");
void invoke_40375988(void)
{
    call_40375988();
}

/* Native entry 0x403759b8 | 8 bytes
 * SHA-256 c531e6e36976731a9d0a72d7905a37a6d560e406a09e9f84c70feb7c03d84cef */
extern void call_403759b8(void) __asm__("entry_40375b00");
void invoke_403759b8(void)
{
    call_403759b8();
}

/* Native entry 0x40375a1c | 8 bytes
 * SHA-256 b122bbb7b1f665e1c9f6a4ce6e79ce2e636131bfb725a52f3138e3fac74a7620 */
extern void call_40375a1c(void) __asm__("entry_4039612c");
void invoke_40375a1c(void)
{
    call_40375a1c();
}

/* Native entry 0x40375a24 | 8 bytes
 * SHA-256 3fa2d0e03cc587cec39e525dfa79e04a855760eae1b32d7c0bdfb3f577b2cfd5 */
extern void call_40375a24(void) __asm__("entry_4039612c");
void invoke_40375a24(void)
{
    call_40375a24();
}

/* Native entry 0x40375a2c | 8 bytes
 * SHA-256 b122bbb7b1f665e1c9f6a4ce6e79ce2e636131bfb725a52f3138e3fac74a7620 */
extern void call_40375a2c(void) __asm__("entry_4039613c");
void invoke_40375a2c(void)
{
    call_40375a2c();
}

/* Native entry 0x40375a34 | 8 bytes
 * SHA-256 3fa2d0e03cc587cec39e525dfa79e04a855760eae1b32d7c0bdfb3f577b2cfd5 */
extern void call_40375a34(void) __asm__("entry_4039613c");
void invoke_40375a34(void)
{
    call_40375a34();
}

/* Native entry 0x40375b5c | 8 bytes
 * SHA-256 cb6a4b5b7f7db0f6d235e6a65676615939b89b4b5e071fb23271c9a4219c2f49 */
extern void call_40375b5c(void) __asm__("entry_40375a2c");
void invoke_40375b5c(void)
{
    call_40375b5c();
}

/* Native entry 0x40375c5c | 10 bytes
 * SHA-256 0b43c5df253a0cb7b889a85eae934b28fac629f1b8a66e9c1dd5ecbfb6f93c1c */
extern uint32_t memory_3fcc6864_32_r[];
void set_40375c5c(uint32_t arg0)
{
    memory_3fcc6864_32_r[0] = arg0;
}

/* Native entry 0x40375fd0 | 15 bytes
 * SHA-256 ee1c0a34228cc1b631d7d38c515724107c0bf50c93f334f6ac9408003074fe79 */
extern volatile uint32_t memory_3fcc68dc_32_v[];
void set_40375fd0(void)
{
    memory_3fcc68dc_32_v[0] = 0u;
}

/* Native entry 0x403764c8 | 17 bytes
 * SHA-256 5b869652b1d1e543042dc5bc57bca21ab86a9fd53120ddae43c133d3538b084e */
extern volatile uint32_t memory_60007000_32_v[];
uint32_t get_403764c8(void)
{
    uint32_t value0 = memory_60007000_32_v[16];
    return (value0 & 0x1u);
}

/* Native entry 0x403764dc | 17 bytes
 * SHA-256 45248db97aebe018010e5923fb4a6f0c4dd4d1cc5c195f2b530e3a551a9d5106 */
extern volatile uint32_t memory_60007000_32_v[];
uint32_t get_403764dc(void)
{
    uint32_t value0 = memory_60007000_32_v[16];
    return ((value0 >> 1) & 0x1u);
}

/* Native entry 0x40376ab8 | 10 bytes
 * SHA-256 eb6cc9da60ba16e42cd30282d2dbd4c50f4189ea7ce813e28b0dc9284f91ca49 */
extern uint32_t memory_3fcc6b18_32_r[];
void set_40376ab8(uint32_t arg0)
{
    memory_3fcc6b18_32_r[0] = arg0;
}

/* Native entry 0x40376f20 | 37 bytes
 * SHA-256 42996c377fe84e6a923e961717fd16e27f4a0733d3f3195d5bcfb5bfd53c4174 */
extern uint32_t memory_3fcc70d0_32_r[];
extern uint32_t memory_3fcc70dc_32_r[];
void invoke_40376f20(uint32_t arg0)
{
    uint32_t value0 = memory_3fcc70d0_32_r[0];
    uint32_t value1 = ((volatile uint32_t *)value0)[27];
    ((volatile uint32_t *)value0)[27] = (value1 | 4u);
    uint32_t value3 = memory_3fcc70dc_32_r[0];
    ((void (*)(uint32_t, uint32_t))value3)(arg0, 4u);
}

/* Native entry 0x40376fdc | 11 bytes
 * SHA-256 80135af56d112733a0c1196591745f57774858df7c0da711388931585b65db56 */
extern uint8_t memory_3fcc70e4_8_r[];
uint32_t get_40376fdc(void)
{
    uint32_t value0 = memory_3fcc70e4_8_r[1];
    return value0;
}

/* Native entry 0x403787ac | 16 bytes
 * SHA-256 791ad344db59230fd9020fb3c0eb34bd39eceaafc80bb2e551e36b6472e3780c */
extern void call_403787ac(uint32_t, uint32_t) __asm__("entry_4038dabc");
void invoke_403787ac(uint32_t arg0)
{
    call_403787ac(0u, (arg0 | 0x80u));
}

/* Native entry 0x4037c9d8 | 22 bytes
 * SHA-256 182b69dd6fe7b88b281891813bc6e9d255d2d5361956202b7e4536765c441ea4 */
extern volatile uint8_t memory_3fcd0238_8_v[];
uint32_t get_4037c9d8(void)
{
    uint32_t value0 = memory_3fcd0238_8_v[0];
    return ((value0 & 0xffu) ? 1u : (value0 & 0xffu));
}

/* Native entry 0x4037caf8 | 8 bytes
 * SHA-256 cd661bddc080650c52f8d1743ac696b35b1c3bd782a6d246c172577e911e3cb6 */
extern void call_4037caf8(void) __asm__("entry_403772a4");
void invoke_4037caf8(void)
{
    call_4037caf8();
}

/* Native entry 0x4037cf20 | 16 bytes
 * SHA-256 70054056b0e9c62b5d12ab1766b9da1d2d86853ec1fea8b1a44d0bf05725d778 */
extern uint8_t memory_3fcd1964_8_r[];
uint32_t get_4037cf20(void)
{
    uint32_t value0 = memory_3fcd1964_8_r[0];
    return (value0 ? value0 : 0x40u);
}

/* Native entry 0x4037e574 | 24 bytes
 * SHA-256 46d5eee86f92fcf4e2f8457cf5a82ec12be7485fb807ddca25b0bdc08aaa9e0d */
extern volatile uint32_t memory_3fcc9a78_32_v[];
uint32_t get_4037e574(void)
{
    uint32_t value0 = memory_3fcc9a78_32_v[0];
    return ((((value0 >> 12) & 0xfu) << 0xcu) ? 1u : (((value0 >> 12) & 0xfu) << 0xcu));
}

/* Native entry 0x4037e5a4 | 13 bytes
 * SHA-256 a8bbbdbe80477e8654b264f5e738cab4526c0a103095baa3e4f5b0deec3d38ef */
extern uint32_t call_4037e5a4(uint32_t) __asm__("entry_4037ac10");
uint32_t invoke_4037e5a4(uint32_t arg0)
{
    uint32_t result = call_4037e5a4((arg0 & 0xffu));
    return result;
}

/* Native entry 0x4037ecec | 11 bytes
 * SHA-256 8caa3250ea3a7050db165a805b5fbd08ecb65ec20b5e9b7e79ad447d9dc4cf9e */
extern uint8_t memory_3fcc8c58_8_r[];
uint32_t get_4037ecec(void)
{
    uint32_t value0 = memory_3fcc8c58_8_r[113];
    return value0;
}

/* Native entry 0x4037ee60 | 22 bytes
 * SHA-256 54fc79837d4ed298928be596446e2c2ba43beea56126bd9c52026db21bdee417 */
extern volatile uint8_t memory_3fcc8c58_8_v[];
uint32_t get_4037ee60(void)
{
    uint32_t value0 = memory_3fcc8c58_8_v[5];
    return ((value0 & 0xffu) ? 1u : (value0 & 0xffu));
}

/* Native entry 0x403801ec | 11 bytes
 * SHA-256 28447c5c075abe9a006f8c2643e4e13d8a5dadecce4467d5f49bcdb3e430719c */
extern uint32_t memory_3fcca840_32_r[];
uint32_t get_403801ec(void)
{
    uint32_t value0 = memory_3fcca840_32_r[97];
    return value0;
}

/* Native entry 0x403828fc | 16 bytes
 * SHA-256 6ad654bcffc4181d5388a32432522107cf4e2472a2cae72a76b31fafb293016f */
extern uint16_t memory_3fcd1b6c_16_r[];
uint32_t get_403828fc(void)
{
    uint32_t value0 = memory_3fcd1b6c_16_r[0];
    return (value0 ? 1u : value0);
}

/* Native entry 0x40382bf8 | 16 bytes
 * SHA-256 716d7b070b18b61b70c746c877b25ad8173f3794be74f8058db2d552986e77ea */
extern volatile uint8_t memory_3fcd1c58_8_v[];
void set_40382bf8(void)
{
    memory_3fcd1c58_8_v[0] = 0u;
}

/* Native entry 0x403843e4 | 22 bytes
 * SHA-256 21f78ab7a728915e277655e93ca2d3126effe4236cfd2bb4cbd08a15364b98fc */
extern volatile uint8_t memory_3fcd1c70_8_v[];
uint32_t get_403843e4(void)
{
    uint32_t value0 = memory_3fcd1c70_8_v[0];
    return ((value0 & 0xffu) ? 1u : (value0 & 0xffu));
}

/* Native entry 0x403852e4 | 16 bytes
 * SHA-256 f1b1cd1d9ca1757f6a5ef412aa08096f574665a2ddaabd37bd46842924174463 */
extern volatile uint8_t memory_3fcd35de_8_v[];
void set_403852e4(void)
{
    memory_3fcd35de_8_v[0] = 0u;
}

/* Native entry 0x403852f4 | 16 bytes
 * SHA-256 a0eed2c9b20e1bb3681caf08b3276e023c78c02af5851185519e59c308542bdb */
extern volatile uint8_t memory_3fcd35df_8_v[];
void set_403852f4(void)
{
    memory_3fcd35df_8_v[0] = 0u;
}

/* Native entry 0x40385398 | 16 bytes
 * SHA-256 a778503db76fd6ba41ea2b18e2fa4a39b9a7a0140661c9f746e721a13baa68d5 */
extern volatile uint8_t memory_3fcd35d4_8_v[];
void set_40385398(void)
{
    memory_3fcd35d4_8_v[0] = 0u;
}

/* Native entry 0x40385900 | 10 bytes
 * SHA-256 b610edb0070708c427baf482e7a266205aacc2a54c2e83f4a4c76d19f194b3c3 */
extern uint32_t memory_3fcd4450_32_r[];
uint32_t get_40385900(void)
{
    uint32_t value0 = memory_3fcd4450_32_r[0];
    return value0;
}

/* Native entry 0x4038590c | 26 bytes
 * SHA-256 c448423a271a75e75cd374347cad3664727c6bb9daee688223b4ee6b8a493d4a */
extern volatile uint32_t memory_3fcd444c_32_v[];
extern uint32_t memory_3fcd4444_32_r[];
uint32_t get_4038590c(void)
{
    uint32_t value0 = memory_3fcd444c_32_v[0];
    uint32_t value1 = memory_3fcd4444_32_r[0];
    return ((value1 - value0) ? 1u : (value1 - value0));
}

/* Native entry 0x403877a8 | 10 bytes
 * SHA-256 9a29a64ccb9a27d935a01b3f67dcff31231c230cdf725defa5b3224dfed92130 */
extern uint32_t call_403877a8(void) __asm__("entry_403764f0");
uint32_t invoke_403877a8(void)
{
    uint32_t result = call_403877a8();
    return result;
}

/* Native entry 0x403877b4 | 8 bytes
 * SHA-256 30b03a6ef7b1924ef4b9e87c62f953b72e2ebd259e43817c4fe6a9f8c12b77cd */
extern void call_403877b4(void) __asm__("entry_4039616c");
void invoke_403877b4(void)
{
    call_403877b4();
}

/* Native entry 0x403877d0 | 8 bytes
 * SHA-256 e0fd75c380d0924d59689dc0756b53346f1fab37a8908521dd0a6ec0e38d5675 */
extern void call_403877d0(void) __asm__("entry_403961ac");
void invoke_403877d0(void)
{
    call_403877d0();
}

/* Native entry 0x40387c74 | 16 bytes
 * SHA-256 77358a0f10a42e2b460d0b511dc6246e629ea1f9eb55a900fbd2400831d739e9 */
extern volatile uint32_t memory_60007000_32_v[];
uint32_t get_40387c74(void)
{
    uint32_t value0 = memory_60007000_32_v[15];
    return ((value0 >> 9) & 0x1u);
}

/* Native entry 0x40390b50 | 11 bytes
 * SHA-256 b885772a0036c2892ff9130b5fe8b2f189dc45044549e492ca41c09fc9cc3dab */
extern void call_40390b50(uint32_t) __asm__("entry_4038f978");
void invoke_40390b50(uint32_t arg0)
{
    call_40390b50((arg0 & 0xffu));
}

/* Native entry 0x40390c18 | 11 bytes
 * SHA-256 27f10c6cd94ddd3ae54b7735f7ef8a19377512850cd69f87a877a04e5be7fb34 */
extern void call_40390c18(uint32_t) __asm__("entry_403986c4");
void invoke_40390c18(uint32_t arg0)
{
    call_40390c18((arg0 & 0xffu));
}

/* Native entry 0x40390c24 | 10 bytes
 * SHA-256 f25ab82762db2d4149dcca9e296daa4e7860c3021f41d046857ec68347646ed2 */
extern uint32_t memory_3fcb85e8_32_r[];
uint32_t get_40390c24(void)
{
    uint32_t value0 = memory_3fcb85e8_32_r[0];
    return value0;
}

/* Native entry 0x40392d48 | 18 bytes
 * SHA-256 f069f899795b57607b4c5d27640e5e069825c5d11371af0f301bc9d70666c848 */
void invoke_40392d48(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    uint32_t value0 = ((uint32_t *)arg0)[15];
    ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t))value0)(arg0, arg1, arg2, arg3);
}

/* Native entry 0x40392d5c | 18 bytes
 * SHA-256 23f852fdf74c6543159fb9d207336c60888062f013b60ef578fcefa613e090c8 */
void invoke_40392d5c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    uint32_t value0 = ((uint32_t *)arg0)[2];
    ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t))value0)(arg0, arg1, arg2, arg3);
}

/* Native entry 0x40392eb8 | 33 bytes
 * SHA-256 2f8a419fb2ba9ef5350820ac15afa36fdae718564bd4c32c4561d85941f56ee1 */
extern volatile uint32_t memory_600c004c_32_v[];
extern volatile uint32_t memory_600cc044_32_v[];
void set_40392eb8(void)
{
    uint32_t value0 = memory_600c004c_32_v[0];
    memory_600c004c_32_v[0] = (value0 | 9u);
    memory_600cc044_32_v[0] = 0u;
}

/* Native entry 0x40392edc | 23 bytes
 * SHA-256 ff0646cfa252b44a71a9ab55b9d5b192c4677a3330674b0f610c993d63b7bb05 */
extern volatile uint32_t memory_600c004c_32_v[];
void set_40392edc(void)
{
    uint32_t value0 = memory_600c004c_32_v[0];
    memory_600c004c_32_v[0] = (value0 & -2);
}

/* Native entry 0x40392f5c | 15 bytes
 * SHA-256 c283faa0c81849577e6ede9fa7cbe25ab964497ac2575f47f15fb09cb3a78967 */
extern volatile uint32_t memory_600cc054_32_v[];
void set_40392f5c(void)
{
    memory_600cc054_32_v[0] = 1u;
}

/* Native entry 0x403945b4 | 41 bytes
 * SHA-256 3d3a0ecf840404ee237f2a66bd81ff9b1d7c1bc823f351831ea33ae78304e1e5 */
void set_403945b4(uint32_t arg0)
{
    uint32_t value0 = ((uint32_t *)arg0)[0];
    uint32_t value1 = ((volatile uint32_t *)value0)[8];
    ((volatile uint32_t *)value0)[8] = (value1 | (1u << 0x12u));
    uint32_t value3 = ((volatile uint32_t *)value0)[8];
    ((volatile uint32_t *)value0)[8] = (value3 & 0xfffbffffu);
}

/* Native entry 0x403945e0 | 41 bytes
 * SHA-256 0e9f7afb89d230df7da02f178e309d044876f562e5e3c4ff69cd2baa29273805 */
void set_403945e0(uint32_t arg0)
{
    uint32_t value0 = ((uint32_t *)arg0)[0];
    uint32_t value1 = ((volatile uint32_t *)value0)[8];
    ((volatile uint32_t *)value0)[8] = (value1 | (1u << 0x11u));
    uint32_t value3 = ((volatile uint32_t *)value0)[8];
    ((volatile uint32_t *)value0)[8] = (value3 & 0xfffdffffu);
}

/* Native entry 0x40394cbc | 80 bytes
 * SHA-256 a1b7dbaf3ed35c9b4cf17bc85edfbed221ad599b46a930ff4a7fe86c07980e25 */
extern volatile uint32_t memory_60009040_32_v[];
extern volatile uint32_t memory_600080d8_32_v[];
extern volatile uint32_t memory_60008060_32_v[];
void set_40394cbc(void)
{
    uint32_t value0 = memory_60009040_32_v[0];
    memory_60009040_32_v[0] = (value0 & 0xfffffdffu);
    uint32_t value2 = memory_600080d8_32_v[0];
    memory_600080d8_32_v[0] = (value2 & (-1 + 0xffff8000u));
    uint32_t value4 = memory_60008060_32_v[0];
    memory_60008060_32_v[0] = (value4 | 0x80u);
    uint32_t value6 = memory_60008060_32_v[0];
    memory_60008060_32_v[0] = (value6 & 0xfffeffffu);
}

/* Native entry 0x403961c0 | 11 bytes
 * SHA-256 0064d7c2f4881c991c5e03741b9f300edb18efc5979e35154b63001992302108 */
extern uint8_t memory_3fcb74b8_8_r[];
uint32_t get_403961c0(void)
{
    uint32_t value0 = memory_3fcb74b8_8_r[0];
    return value0;
}

/* Native entry 0x40397180 | 10 bytes
 * SHA-256 64bfc46bab77e55de6c0b2e5548eef672c789bc2e446a59c6bce722226d636bf */
extern void call_40397180(uint32_t) __asm__("entry_40387d20");
void invoke_40397180(uint32_t arg0)
{
    call_40397180(arg0);
}

/* Native entry 0x40397dac | 13 bytes
 * SHA-256 04500d71fc869afa04a5f2c3a33776dd391aeef7f6fc62d29c63ada3a1ac2000 */
extern volatile uint32_t memory_3fcc6b50_32_v[];
uint32_t get_40397dac(void)
{
    uint32_t value0 = memory_3fcc6b50_32_v[0];
    return value0;
}

/* Native entry 0x40398438 | 25 bytes
 * SHA-256 89fac24f051ab6d49beb502be96bf380a07de125197b9d721d3ce73d6ed58637 */
extern volatile uint32_t memory_3fcc6b38_32_v[];
extern volatile uint32_t memory_3fcc6b50_32_v[];
void set_40398438(uint32_t arg0)
{
    uint32_t value0 = memory_3fcc6b38_32_v[0];
    ((uint32_t *)arg0)[0] = value0;
    uint32_t value2 = memory_3fcc6b50_32_v[0];
    ((uint32_t *)arg0)[1] = value2;
}

/* Native entry 0x40399258 | 58 bytes
 * SHA-256 1bbca15cd263e4e8d769d86866b6c11fdaff7abed63d2c242be1252fcdbd0e8d */
extern volatile uint32_t memory_600c404c_32_v[];
extern uint8_t memory_3fcc699d_8_r[];
extern volatile uint32_t memory_600c40a0_32_v[];
void set_40399258(void)
{
    uint32_t value0 = memory_600c404c_32_v[0];
    memory_3fcc699d_8_r[1] = ((value0 >> 2) & 0x1u);
    uint32_t value2 = memory_600c40a0_32_v[0];
    memory_3fcc699d_8_r[0] = ((value2 >> 2) & 0x1u);
    uint32_t value4 = memory_600c404c_32_v[0];
    memory_3fcc699d_8_r[3] = ((value4 >> 2) & 0x1u);
    uint32_t value6 = memory_600c40a0_32_v[0];
    memory_3fcc699d_8_r[2] = ((value6 >> 2) & 0x1u);
}

/* Native entry 0x40399518 | 14 bytes
 * SHA-256 452c8ad09e878ae6986f89010593a6666713a7549fdf41ad3f61b6ca0a3dc85c */
extern uint8_t memory_3fcc699c_8_r[];
void set_40399518(uint32_t arg0)
{
    uint32_t value0 = ((uint8_t *)arg0)[0];
    memory_3fcc699c_8_r[0] = value0;
}

/* Native entry 0x4039e024 | 10 bytes
 * SHA-256 37e73d8e46d81d15097f2ae68f0a06739f1de3dc50317b546ad9af5e1aa00f35 */
extern uint32_t memory_3fcc69a8_32_r[];
void set_4039e024(uint32_t arg0)
{
    memory_3fcc69a8_32_r[0] = arg0;
}

/* Native entry 0x4039f04c | 11 bytes
 * SHA-256 fce5857fd6a108f0bd9240c935ad3231dd3977fca116a0f535cddc6395a623e6 */
extern uint8_t memory_3fcc6840_8_r[];
void set_4039f04c(uint32_t arg0)
{
    memory_3fcc6840_8_r[0] = arg0;
}

/* Native entry 0x403a027c | 18 bytes
 * SHA-256 bd309e94530854c14a959e9bcd8359553e1dcc184aec0ea9aea7ae7192c9d524 */
uint32_t invoke_403a027c(uint32_t arg0, uint32_t arg1, uint32_t arg2)
{
    uint32_t value0 = ((uint32_t *)arg0)[0];
    uint32_t value1 = ((uint32_t *)value0)[0];
    uint32_t value2 = ((uint32_t *)value1)[6];
    uint32_t result = ((uint32_t (*)(uint32_t, uint32_t))value2)(value0, arg2);
    return result;
}

/* Native entry 0x403a117c | 11 bytes
 * SHA-256 c63cfe4377e0945e561fcc0022394e456398203347cfafe92cc6023e9e58e200 */
extern void call_403a117c(uint32_t) __asm__("entry_4039f04c");
void invoke_403a117c(uint32_t arg0)
{
    call_403a117c((arg0 & 0x1u));
}

/* Native entry 0x403a1f94 | 8 bytes
 * SHA-256 c1924c199de2c1afa09bb66634ea43e6e9e0a6f110723764d686060d9e9ffacd */
uint32_t get_403a1f94(void)
{
    return 0x3fcb8508u;
}

/* Native entry 0x403a3694 | 8 bytes
 * SHA-256 0c2a748051d7eafbb057327de570d410948dd98b1e32aeebc5a6ae4c775dad70 */
uint32_t get_403a3694(void)
{
    return 0x3fcbd0e0u;
}

/* Native entry 0x403a4a64 | 31 bytes
 * SHA-256 fa4bbd4eee241ce09759df39efbc41a48c2f78fd62d2a2bf5afbaf7b16e1554e */
extern uint8_t memory_3fcd0cfc_8_r[];
uint32_t get_403a4a64(void)
{
    uint32_t value0 = memory_3fcd0cfc_8_r[62];
    return (((value0 + -1) ? 0u : 1u) | ((value0 + -4) ? 0u : 1u));
}

/* Native entry 0x403a4ce4 | 16 bytes
 * SHA-256 6ec06f572c04775bad4aad9b1e83b392226e30059cb982c0d7d5a6ec17f70560 */
extern uint32_t call_403a4ce4(uint32_t, uint32_t) __asm__("entry_4037a404");
uint32_t invoke_403a4ce4(uint32_t arg0, uint32_t arg1)
{
    uint32_t value0 = ((uint8_t *)arg1)[1];
    uint32_t value1 = ((uint8_t *)arg1)[0];
    uint32_t result = call_403a4ce4(value1, value0);
    return result;
}

/* Native entry 0x403a516c | 17 bytes
 * SHA-256 43effaba115e6990365d0cdc3e7dc4767257de2d5cb4cd1218456248d5b22020 */
extern volatile uint8_t memory_3fcc9a58_8_v[];
uint32_t get_403a516c(void)
{
    uint32_t value0 = memory_3fcc9a58_8_v[0];
    return (value0 & 0xffu);
}

/* Native entry 0x403a51dc | 11 bytes
 * SHA-256 6fb4849cdec6959c432a4bc7ab900bb8ba10d84567711aa2be80393de3d6e24b */
extern uint16_t memory_3fcd0cfc_16_r[];
uint32_t get_403a51dc(void)
{
    uint32_t value0 = memory_3fcd0cfc_16_r[35];
    return value0;
}

/* Native entry 0x403a51e8 | 8 bytes
 * SHA-256 1573a710718203652888035e8098dc19bd7e9644b98e5ed2770eb3438bd33c8c */
uint32_t get_403a51e8(void)
{
    return 0x3fcd0cfcu;
}

/* Native entry 0x403a51f0 | 11 bytes
 * SHA-256 ab0cdd5c3cf618108f95c4ee380b0eedabd8dd36ab8f69efe761dda5cff5ddc8 */
extern uint16_t memory_3fcd0cfc_16_r[];
uint32_t get_403a51f0(void)
{
    uint32_t value0 = memory_3fcd0cfc_16_r[34];
    return value0;
}

/* Native entry 0x403a51fc | 11 bytes
 * SHA-256 068ae56ac6de2be36da087700c0f40d7aa5f36d5275b5b0acdeccbe61503fc02 */
extern uint16_t memory_3fcd0cfc_16_r[];
uint32_t get_403a51fc(void)
{
    uint32_t value0 = memory_3fcd0cfc_16_r[36];
    return value0;
}

/* Native entry 0x403a5208 | 11 bytes
 * SHA-256 e85a2066725ac8492c716113a96fdc105b8a4719b1ac22e2d3a3bf62c2cc273c */
extern uint16_t memory_3fcd0cfc_16_r[];
uint32_t get_403a5208(void)
{
    uint32_t value0 = memory_3fcd0cfc_16_r[33];
    return value0;
}

/* Native entry 0x403a6b88 | 15 bytes
 * SHA-256 ffdab556416d665fefcedbc90ba4c06381e0b125618cbbf06fe0a662368a041a */
extern uint32_t memory_3fcb75cc_32_r[];
uint32_t get_403a6b88(void)
{
    uint32_t value0 = memory_3fcb75cc_32_r[8];
    return (value0 ? 1u : value0);
}

/* Native entry 0x42001a34 | 10 bytes
 * SHA-256 3827410bc8527abcd567406f2aa1263f664562890515ea9e403971ca946a0ef8 */
extern uint32_t call_42001a34(void) __asm__("entry_420019d8");
uint32_t invoke_42001a34(void)
{
    uint32_t result = call_42001a34();
    return result;
}

/* Native entry 0x42001a88 | 8 bytes
 * SHA-256 ca9d0aaef6cfd753a84700fda0ce8db1caf6da301397a38889716e5b72527752 */
uint32_t get_42001a88(void)
{
    return 0x3c050020u;
}

/* Native entry 0x42001cd8 | 10 bytes
 * SHA-256 57897cf6e8555ba43ae7624eb0fefce2444ba03f6f2df478e98887e385792c77 */
extern uint32_t call_42001cd8(void) __asm__("entry_42027df4");
uint32_t invoke_42001cd8(void)
{
    uint32_t result = call_42001cd8();
    return result;
}

/* Native entry 0x42002354 | 10 bytes
 * SHA-256 cad28280f3c352925dce3bc616770214404479de6f6aeeff4b5f956788666d8f */
extern uint32_t call_42002354(void) __asm__("entry_42002198");
uint32_t invoke_42002354(void)
{
    uint32_t result = call_42002354();
    return result;
}

/* Native entry 0x42002360 | 8 bytes
 * SHA-256 600a63012ac6c25f4734f763a1f255488365a1d656c635e92342a547e121c374 */
extern void call_42002360(void) __asm__("entry_420021ec");
void invoke_42002360(void)
{
    call_42002360();
}

/* Native entry 0x42002368 | 8 bytes
 * SHA-256 60471fb4a14fc43a848c2dbd6abd8589a1c47539f73e13ff02894ab37fd1c61a */
extern void call_42002368(void) __asm__("entry_42002274");
void invoke_42002368(void)
{
    call_42002368();
}

/* Native entry 0x420028f0 | 10 bytes
 * SHA-256 f6f896e05138b0defcade940303c0e57b70d3da9d1bf7cd131e9d0e1bca04a30 */
extern void call_420028f0(void) __asm__("entry_420031a8");
uint32_t invoke_420028f0(void)
{
    call_420028f0();
    return 0u;
}

/* Native entry 0x42002c1c | 8 bytes
 * SHA-256 ee0efd1e1520d8d5777f256d45be7be11bdc7507c375479af7cc947c5313a107 */
extern void call_42002c1c(void) __asm__("entry_42002d18");
void invoke_42002c1c(void)
{
    call_42002c1c();
}

/* Native entry 0x42002c24 | 16 bytes
 * SHA-256 bf80a8ff63bd77e372118a7a306b7a09e965c60353ee1b570b95aff2e724c643 */
extern volatile uint8_t memory_3fcc68d4_8_v[];
void set_42002c24(void)
{
    memory_3fcc68d4_8_v[0] = 1u;
}

/* Native entry 0x4200319c | 10 bytes
 * SHA-256 638b971e44ede1fa86c9dd89b43bb83d955b472a9c84e043efde2e34567188a0 */
extern uint32_t memory_3fcc68ec_32_r[];
uint32_t get_4200319c(void)
{
    uint32_t value0 = memory_3fcc68ec_32_r[0];
    return value0;
}

/* Native entry 0x42003844 | 8 bytes
 * SHA-256 bbae7b3f303823b33cc48954f52f06455f5c36d9716a489500aacbfe00b2b667 */
uint32_t get_42003844(void)
{
    return 0x3c056890u;
}

/* Native entry 0x42003e58 | 10 bytes
 * SHA-256 e675290547a63a73a82a0fcf627e61fa9f1ed8bdba25fd05cc373ef9f0c89305 */
extern void call_42003e58(void) __asm__("entry_42003c3c");
uint32_t invoke_42003e58(void)
{
    call_42003e58();
    return 0u;
}

/* Native entry 0x42005198 | 16 bytes
 * SHA-256 a806baa4701f33322f719eada5ef3b0cf2456f07cf55b5773e98d5fb09f61c01 */
extern void call_42005198(void) __asm__("entry_420050e8");
extern volatile uint32_t memory_60008054_32_v[];
void set_42005198(uint32_t arg0)
{
    call_42005198();
    memory_60008054_32_v[0] = arg0;
}

/* Native entry 0x42005974 | 10 bytes
 * SHA-256 e021d6353e10283fae34c83e60199119dc08c13dbe54d9aa86d2328e7045bc46 */
extern void call_42005974(uint32_t) __asm__("entry_420058ac");
void invoke_42005974(uint32_t arg0)
{
    call_42005974(arg0);
}

/* Native entry 0x42005f90 | 44 bytes
 * SHA-256 721bebeb2612b83b35f2880a2995da287da2f7287ef957d9fe8f856a149dfb00 */
extern volatile uint32_t memory_60008800_32_v[];
void set_42005f90(void)
{
    uint32_t value0 = memory_60008800_32_v[65];
    memory_60008800_32_v[65] = (value0 | (1u << 0x1eu));
    uint32_t value2 = memory_60008800_32_v[15];
    memory_60008800_32_v[15] = (value2 & 0x9fffffffu);
}

/* Native entry 0x42007560 | 10 bytes
 * SHA-256 cc27fcbb6b38e6900a4e5adf1b81975e0bc3772cd8b34cc0a892f61f91917737 */
extern void call_42007560(void) __asm__("entry_42007c78");
uint32_t invoke_42007560(void)
{
    call_42007560();
    return 0u;
}

/* Native entry 0x4200756c | 13 bytes
 * SHA-256 0def92ee88a578726e81fe7adb3e13c04e0921438fde8faf73605a6b90991194 */
extern void call_4200756c(uint32_t) __asm__("entry_42007ca4");
uint32_t invoke_4200756c(void)
{
    call_4200756c(0x3c05018eu);
    return 0u;
}

/* Native entry 0x4200757c | 10 bytes
 * SHA-256 1a19b1de65256ea7dfa6bbc50da4c864753d9f2145be41c9202111850bbe3834 */
extern void call_4200757c(void) __asm__("entry_42007850");
uint32_t invoke_4200757c(void)
{
    call_4200757c();
    return 0u;
}

/* Native entry 0x42007598 | 10 bytes
 * SHA-256 baf4acf347195696ddc300cd817a8bd42cfd52588fe6e122fa2d38e3d6cf6513 */
extern void call_42007598(uint32_t) __asm__("entry_42004fbc");
void invoke_42007598(uint32_t arg0)
{
    call_42007598(arg0);
}

/* Native entry 0x4200833c | 10 bytes
 * SHA-256 32fa7e32a03e62774c6192deb60cac8b75103fead3909419917537f623cf6382 */
extern uint32_t call_4200833c(void) __asm__("entry_420081ec");
uint32_t invoke_4200833c(void)
{
    uint32_t result = call_4200833c();
    return result;
}

/* Native entry 0x42008794 | 13 bytes
 * SHA-256 71761024738985acc1139fb3bd580ffaaf801d4f4bfefa5e86ead43410f647a0 */
extern uint32_t call_42008794(uint32_t) __asm__("entry_42008748");
uint32_t invoke_42008794(void)
{
    uint32_t result = call_42008794(0x3c052152u);
    return result;
}

/* Native entry 0x42008d9c | 10 bytes
 * SHA-256 42a329b2f5734d6d4273f1b64d670b9fa85ca2b6276d62ebee029ba1dfbcc5bd */
extern void call_42008d9c(uint32_t) __asm__("entry_42007598");
void invoke_42008d9c(uint32_t arg0)
{
    call_42008d9c(arg0);
}

/* Native entry 0x42008e68 | 13 bytes
 * SHA-256 f390924d525d96803a0dc53637af1b655e66911e3d9f290e1f036266283d8188 */
extern uint32_t call_42008e68(uint32_t) __asm__("entry_42008dd4");
uint32_t invoke_42008e68(void)
{
    uint32_t result = call_42008e68(0x3c052152u);
    return result;
}

/* Native entry 0x4200a4c4 | 10 bytes
 * SHA-256 e771e873faa64b9792454f6f531d261d010e2210d2c0274b6fc51af8202c1e2c */
extern void call_4200a4c4(uint32_t) __asm__("entry_42007598");
void invoke_4200a4c4(uint32_t arg0)
{
    call_4200a4c4(arg0);
}

/* Native entry 0x4200a59c | 10 bytes
 * SHA-256 89c0aaeb746c2e4200fe18e29a5448e78c7a551e43d24d48dfb2da712d6a338c */
extern void call_4200a59c(uint32_t) __asm__("entry_42007598");
void invoke_4200a59c(uint32_t arg0)
{
    call_4200a59c(arg0);
}

/* Native entry 0x4200ab1c | 10 bytes
 * SHA-256 d99b976d6263ac1d286ca6b8ef9ae5ba8c7c5d2e8e1cca643bbe0cdfe0339c00 */
extern void call_4200ab1c(uint32_t) __asm__("entry_4200aafc");
void invoke_4200ab1c(uint32_t arg0)
{
    call_4200ab1c(arg0);
}

/* Native entry 0x4200c378 | 8 bytes
 * SHA-256 893cd7e8dd5369b56a27d00b0fe65930d308e2a87566fe04a1fd2ed1924a6652 */
uint32_t get_4200c378(void)
{
    return 0x3c056d34u;
}

/* Native entry 0x4200c398 | 10 bytes
 * SHA-256 e491e1b390ca2b04146cb0c273bd45750a683016e5462690fe3a7b603c3d0443 */
extern uint32_t call_4200c398(void) __asm__("entry_4200c380");
uint32_t invoke_4200c398(void)
{
    uint32_t result = call_4200c398();
    return result;
}

/* Native entry 0x4200d950 | 10 bytes
 * SHA-256 433f7e4253e29d3e62737e4921abf04cca779557fd7ba82502423c5868f432f7 */
extern uint32_t memory_3fcd1b04_32_r[];
void set_4200d950(uint32_t arg0)
{
    memory_3fcd1b04_32_r[0] = arg0;
}

/* Native entry 0x42012ca0 | 15 bytes
 * SHA-256 2afc90f567041eae1add532441cd34b96877f26737ba54415828cdcd4d4f3ed1 */
extern uint32_t memory_3fcd3bcc_32_r[];
uint32_t get_42012ca0(void)
{
    uint32_t value0 = memory_3fcd3bcc_32_r[0];
    return (value0 ? 1u : value0);
}

/* Native entry 0x42013b90 | 23 bytes
 * SHA-256 13e273387e144ab08ac8b133fda9358d7d25f042418de55c9a91dfc3ee5ba793 */
extern volatile uint32_t memory_3fcd4440_32_v[];
extern volatile uint32_t memory_3fcd443c_32_v[];
uint32_t get_42013b90(void)
{
    uint32_t value0 = memory_3fcd4440_32_v[0];
    uint32_t value1 = memory_3fcd443c_32_v[0];
    return (value0 + value1);
}

/* Native entry 0x42013ba8 | 10 bytes
 * SHA-256 cb1cb321660fdec88db714651f91b385557f423fe435280a2777e3695ef7f2ca */
extern uint32_t memory_3fcd41b0_32_r[];
void set_42013ba8(uint32_t arg0)
{
    memory_3fcd41b0_32_r[0] = arg0;
}

/* Native entry 0x42013bb4 | 15 bytes
 * SHA-256 d2bbafcc117005d13e3fda87f8d858f6715e4a91c367054d0b894522b66d560d */
extern uint32_t memory_3fcd41b4_32_r[];
extern uint32_t memory_3fcd41ac_32_r[];
void set_42013bb4(uint32_t arg0, uint32_t arg1)
{
    memory_3fcd41b4_32_r[0] = arg0;
    memory_3fcd41ac_32_r[0] = arg1;
}

/* Native entry 0x42013ec4 | 17 bytes
 * SHA-256 1bedfcc9d734044d0c2c2a7f1f4a65f42f611b6e57aa5b72352386d88a1971f0 */
extern volatile uint8_t memory_3fcd41a8_8_v[];
uint32_t get_42013ec4(void)
{
    uint32_t value0 = memory_3fcd41a8_8_v[0];
    return (value0 & 0xffu);
}

/* Native entry 0x42013ed8 | 10 bytes
 * SHA-256 c4160fa5d7596802758796242b7c499bc06315ae82954046ed3f06ff4c7d0bc3 */
extern uint32_t memory_3fcd4184_32_r[];
void set_42013ed8(uint32_t arg0)
{
    memory_3fcd4184_32_r[0] = arg0;
}

/* Native entry 0x42013ee4 | 13 bytes
 * SHA-256 9149e2a7595545ae010cd4204422457a3b1fe5c0c988130b6dc883696fd3420c */
extern volatile uint32_t memory_3fcd4188_32_v[];
uint32_t get_42013ee4(void)
{
    uint32_t value0 = memory_3fcd4188_32_v[0];
    return value0;
}

/* Native entry 0x42013ef4 | 10 bytes
 * SHA-256 a5fd8879f01baacc695e694c4b39fa28ea71fed1ac9e3e60140ca515775a47d0 */
extern uint32_t memory_3fcd4180_32_r[];
void set_42013ef4(uint32_t arg0)
{
    memory_3fcd4180_32_r[0] = arg0;
}

/* Native entry 0x42015580 | 10 bytes
 * SHA-256 99f0a7cee9e2d739e6371a8cf021fd107ed973ec32285de5e56d47469bea0dda */
extern void call_42015580(uint32_t) __asm__("entry_42014510");
void invoke_42015580(void)
{
    call_42015580(0u);
}

/* Native entry 0x42015928 | 11 bytes
 * SHA-256 c7e240c07f43a39a0d40694e70c1a80ad5be7fffb50ad04d90ca78bbcdc68bef */
extern uint8_t memory_3fcd56cd_8_r[];
uint32_t get_42015928(void)
{
    uint32_t value0 = memory_3fcd56cd_8_r[0];
    return value0;
}

/* Native entry 0x4201d29c | 8 bytes
 * SHA-256 2d233dab6f0eb7955f728a726a80ad062749636d50d328e613255817098f9f58 */
extern void call_4201d29c(void) __asm__("entry_420224ac");
void invoke_4201d29c(void)
{
    call_4201d29c();
}

/* Native entry 0x4201d4e0 | 10 bytes
 * SHA-256 53aabc2bb0dfcbbdf49b4e9140e49c11ce78330872595c711ee6ff8bb209d791 */
extern void call_4201d4e0(uint32_t) __asm__("entry_4202904c");
void invoke_4201d4e0(uint32_t arg0)
{
    call_4201d4e0(arg0);
}

/* Native entry 0x4201d800 | 8 bytes
 * SHA-256 165f78386a03685d81dd45dc2fb60e831ade51e56f8892f10ab7e416eccdfec9 */
uint32_t get_4201d800(void)
{
    return 0x3c0576d8u;
}

/* Native entry 0x4201d808 | 8 bytes
 * SHA-256 e6ec378089405fc60389266a5d089ef1fbc91428fd5249e157a93dd2c0efe872 */
uint32_t get_4201d808(void)
{
    return 0x3c0576ccu;
}

/* Native entry 0x4201dbb4 | 13 bytes
 * SHA-256 d18d9d7aa1fee28b8b4c7ee076652f22f4fbd5b6195061abed2fb16c0c135508 */
extern volatile uint32_t memory_3fcd668c_32_v[];
void set_4201dbb4(uint32_t arg0)
{
    memory_3fcd668c_32_v[0] = arg0;
}

/* Native entry 0x4201ee4c | 18 bytes
 * SHA-256 54ff9736fba19572d0177c23b241e271c383730042fbcdd784bd63cb3e024d04 */
uint32_t get_4201ee4c(uint32_t arg0)
{
    uint32_t value0 = ((uint32_t *)arg0)[1];
    return ((value0 - 0x60002000u) ? 1u : (value0 - 0x60002000u));
}

/* Native entry 0x4201ee60 | 18 bytes
 * SHA-256 649099d7b569ab58f69094e9dbbf196278d8df41b1b59c5d4f6ea11be1c2b98d */
uint32_t get_4201ee60(uint32_t arg0)
{
    uint32_t value0 = ((uint32_t *)arg0)[1];
    return ((value0 - 0x60002000u) ? 1u : (value0 - 0x60002000u));
}

/* Native entry 0x4201fdbc | 10 bytes
 * SHA-256 9355b8a6f34d8154a5686eef7750aca22dd2fd8721df82581d06ca2e4d7eeeea */
extern void call_4201fdbc(uint32_t) __asm__("entry_42007598");
void invoke_4201fdbc(uint32_t arg0)
{
    call_4201fdbc(arg0);
}

/* Native entry 0x420202bc | 10 bytes
 * SHA-256 2b8dd13a7005e72e019de0cf28b72ce015aee9fdeb10076a5341ae2a7ac7b3f3 */
extern void call_420202bc(uint32_t) __asm__("entry_42002488");
void invoke_420202bc(uint32_t arg0)
{
    call_420202bc(arg0);
}

/* Native entry 0x420216e0 | 8 bytes
 * SHA-256 ff626794f88b195717f71f906f59bb81dc678e7d0cfc99df55ceb2983a2fcb24 */
extern void call_420216e0(void) __asm__("entry_42022a54");
void invoke_420216e0(void)
{
    call_420216e0();
}

/* Native entry 0x4202256c | 10 bytes
 * SHA-256 9a8316a57c2285ca8b03115a08973d64cb46fa6be77eff2aeca057b40ffbdc62 */
extern void call_4202256c(void) __asm__("entry_420224ac");
uint32_t invoke_4202256c(void)
{
    call_4202256c();
    return 1u;
}

/* Native entry 0x4202574c | 19 bytes
 * SHA-256 c710d1ca3a328c1b98bf7bfdcf8422b16073ebc7202d7533641e9f2bbf6a0960 */
extern uint32_t memory_3fcb8b3c_32_r[];
uint32_t invoke_4202574c(uint32_t arg0, uint32_t arg1)
{
    uint32_t value0 = memory_3fcb8b3c_32_r[0];
    uint32_t result = ((uint32_t (*)(uint32_t, uint32_t))value0)(arg0, arg1);
    return result;
}

/* Native entry 0x42025760 | 15 bytes
 * SHA-256 fd3f1de406da129a961bc4ee8a78b51c03840ca065fb89febd1602784661259d */
extern uint32_t memory_3fcb8b38_32_r[];
void invoke_42025760(uint32_t arg0)
{
    uint32_t value0 = memory_3fcb8b38_32_r[0];
    ((void (*)(uint32_t))value0)(arg0);
}

/* Native entry 0x42025984 | 13 bytes
 * SHA-256 47254ad6cb0d33b6de1f505c1a55d7a075a2552c3436dea9a780dbf8329fef0e */
extern volatile uint32_t memory_6003b000_32_v[];
void set_42025984(uint32_t arg0)
{
    memory_6003b000_32_v[0] = arg0;
}

/* Native entry 0x42025c08 | 10 bytes
 * SHA-256 da2aa6a81f7132b162df5ec27b5befc6210e534056c528aae75c3eca51b187e3 */
extern void call_42025c08(uint32_t) __asm__("entry_42004fbc");
void invoke_42025c08(uint32_t arg0)
{
    call_42025c08(arg0);
}

/* Native entry 0x420260f0 | 8 bytes
 * SHA-256 f59edeb4a6359ff5a3c279c3d3e39878ec28ea3af69a767841346cd57f1ef8c6 */
uint32_t get_420260f0(void)
{
    return 0x3c056296u;
}

/* Native entry 0x42027a00 | 14 bytes
 * SHA-256 23bc6f3e388aefdf2ca5f64f90400cba9da90658983205748337b5a4382cdee0 */
uint32_t get_42027a00(uint32_t arg0)
{
    return ((arg0 * 0x13441u) >> 18);
}

/* Native entry 0x42027a10 | 14 bytes
 * SHA-256 abf43f9db0ed1a5732c9538469c7dde298cb94af1acb5cdc6d0381ee40100866 */
uint32_t get_42027a10(uint32_t arg0)
{
    return ((arg0 * 0xb2efbu) >> 20);
}

/* Native entry 0x42027a20 | 16 bytes
 * SHA-256 f6fa97532a951edea42a017ee9bd42e3a71ddcdd3e1968650fb630cec02decba */
uint32_t get_42027a20(uint32_t arg0)
{
    return (((arg0 * 0x12934fu) >> 19) + 1u);
}

/* Native entry 0x42028128 | 18 bytes
 * SHA-256 e40d1c943b8a9b1be4dc3c1c8eb0ac64c00041cef4c161bdc29362981c2e4a4c */
uint32_t invoke_42028128(uint32_t arg0)
{
    uint32_t value0 = ((uint32_t *)arg0)[3];
    uint32_t value1 = ((uint32_t *)value0)[2];
    uint32_t value2 = ((uint32_t *)value1)[0];
    uint32_t value3 = ((uint32_t *)value2)[2];
    uint32_t result = ((uint32_t (*)(uint32_t))value3)(value1);
    return result;
}

/* Native entry 0x4202fd60 | 10 bytes
 * SHA-256 6216f28ed99a3cd12c8a895b8e2b3a503aaf9d8cda0fdff887b34102bf235625 */
extern void call_4202fd60(uint32_t) __asm__("entry_42033ff8");
void invoke_4202fd60(uint32_t arg0)
{
    call_4202fd60(arg0);
}

/* Native entry 0x4202fe34 | 10 bytes
 * SHA-256 0f54da97d068c1a3ee27b7c7f17cf1f31c47f6d28340a5b8f72f09a8711a054e */
extern void call_4202fe34(uint32_t) __asm__("entry_42033c74");
void invoke_4202fe34(uint32_t arg0)
{
    call_4202fe34(arg0);
}

/* Native entry 0x42030344 | 24 bytes
 * SHA-256 67fba919a6fdd821f03a2d244b2a1b531507dc53cc6ae52e0f9a73a79ddb196e */
uint32_t set_42030344(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    ((uint32_t *)arg1)[0] = 0x40392388u;
    ((uint32_t *)arg1)[1] = 0u;
    ((uint32_t *)arg1)[2] = 0u;
    ((uint32_t *)arg1)[3] = 0u;
    ((uint32_t *)arg1)[4] = arg2;
    ((uint32_t *)arg1)[5] = arg3;
    return arg1;
}

/* Native entry 0x42030da0 | 33 bytes
 * SHA-256 2b4419a256f6432cb06e096fab700d44d84afea43c3eba540e7022d703a5e5ba */
extern volatile uint32_t memory_3fcd6578_32_v[];
extern volatile uint32_t memory_3fcd6570_32_v[];
extern volatile uint32_t memory_3fcd656c_32_v[];
uint32_t get_42030da0(void)
{
    uint32_t value0 = memory_3fcd6578_32_v[0];
    uint32_t value1 = memory_3fcd6570_32_v[0];
    uint32_t value2 = memory_3fcd656c_32_v[0];
    return ((value0 + value1) + value2);
}

/* Native entry 0x42030dc4 | 13 bytes
 * SHA-256 db782768093b4e682ef57b6172d5567bfe49c5eaa46f12c212f7a28c326e8a3f */
extern volatile uint32_t memory_3fcd6574_32_v[];
uint32_t get_42030dc4(void)
{
    uint32_t value0 = memory_3fcd6574_32_v[0];
    return value0;
}

/* Native entry 0x42030dd4 | 10 bytes
 * SHA-256 7ef39c7efb572133a1c41f65f0c93526dbda57a43f3ea4a4c6424223b5a85dff */
extern uint32_t memory_3fcc25f0_32_r[];
void set_42030dd4(uint32_t arg0)
{
    memory_3fcc25f0_32_r[0] = arg0;
}

/* Native entry 0x420311f4 | 10 bytes
 * SHA-256 1f6587c794d83f5c466069867a0001f3d1a46e473ec5c81051abf21af8faf299 */
extern uint32_t memory_3fcd5a80_32_r[];
void set_420311f4(uint32_t arg0)
{
    memory_3fcd5a80_32_r[0] = arg0;
}

/* Native entry 0x4203121c | 15 bytes
 * SHA-256 f6c16a7b41ef32f8aace1836f0bfe34b23c9ebdd8b86b934cfc98c3017b9840f */
extern uint32_t memory_3fcd6528_32_r[];
extern uint32_t memory_3fcd6524_32_r[];
void set_4203121c(uint32_t arg0, uint32_t arg1)
{
    memory_3fcd6528_32_r[0] = arg0;
    memory_3fcd6524_32_r[0] = arg1;
}

/* Native entry 0x420326ac | 18 bytes
 * SHA-256 bcd1f47ae1460e04f1fab95dc46a948aa1add256449190602b78ef1d3711440b */
void invoke_420326ac(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    uint32_t value0 = ((uint32_t *)arg0)[6];
    ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t))value0)(arg0, arg1, arg2, arg3);
}

/* Native entry 0x420326c0 | 18 bytes
 * SHA-256 446d2579ae95f810aadc9ac993a46726e844cc99e91df7bbe18376975e289f00 */
void invoke_420326c0(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    uint32_t value0 = ((uint32_t *)arg0)[7];
    ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t))value0)(arg0, arg1, arg2, arg3);
}

/* Native entry 0x420326d4 | 18 bytes
 * SHA-256 3fff3d149b7e19394e1975337eab8430c78663ee05c0c7e940e85432f171987d */
void invoke_420326d4(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    uint32_t value0 = ((uint32_t *)arg0)[8];
    ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t))value0)(arg0, arg1, arg2, arg3);
}

/* Native entry 0x420326e8 | 16 bytes
 * SHA-256 36160d8144fa31f9947e8320c6d1de70dc8117f5aa0f0f68c03baad135e8767e */
void invoke_420326e8(uint32_t arg0, uint32_t arg1, uint32_t arg2)
{
    uint32_t value0 = ((uint32_t *)arg0)[9];
    ((void (*)(uint32_t, uint32_t, uint32_t))value0)(arg0, arg1, arg2);
}

/* Native entry 0x420326f8 | 22 bytes
 * SHA-256 08381786ad880247ce123b082215f29aa5e178dbbc20715a8bd3c616b776fc89 */
void invoke_420326f8(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4)
{
    uint32_t value0 = ((uint32_t *)arg0)[10];
    ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))value0)(arg0, arg1, arg2, (arg3 & 0xffu), (arg4 & 0xffu));
}

/* Native entry 0x42032724 | 21 bytes
 * SHA-256 e9a1730eac447b80355eba6425b69f149a5d257981e9edd578e50a0d0907d3a9 */
void invoke_42032724(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4)
{
    uint32_t value0 = ((uint32_t *)arg0)[14];
    ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))value0)(arg0, arg1, arg2, arg3, (arg4 & 0xffu));
}

/* Native entry 0x42033760 | 10 bytes
 * SHA-256 8daa572e204f46ac1dd3a171dccc3884361fc6d9025bbbdc91585cc2b7a5c96f */
extern uint32_t memory_3fcd6848_32_r[];
uint32_t get_42033760(void)
{
    uint32_t value0 = memory_3fcd6848_32_r[0];
    return value0;
}

/* Native entry 0x42033b0c | 8 bytes
 * SHA-256 d405cacf3e6f23311982895f9faf42543fbd22f2157075038afbdb8198f3f9ac */
extern void call_42033b0c(void) __asm__("entry_42033b14");
void invoke_42033b0c(void)
{
    call_42033b0c();
}

/* Native entry 0x420365a0 | 22 bytes
 * SHA-256 71c5fc0d3ca704916c1aba25b38a4b1ce8d4bac515fc317ce0013d53b12144d3 */
extern void call_420365a0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("entry_42035f48");
void invoke_420365a0(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    call_420365a0(arg0, (arg1 & 0xffu), (arg2 & 0xffffu), ((arg3 & 0xffu) + 0x40u));
}

/* Native entry 0x42036ce8 | 10 bytes
 * SHA-256 9c35b77f1af242acb6042079a6f8a72eb200c2feecd21994507aa0d3b1c09f29 */
extern void call_42036ce8(uint32_t) __asm__("entry_420352e4");
void invoke_42036ce8(uint32_t arg0)
{
    call_42036ce8(arg0);
}

/* Native entry 0x4203a240 | 13 bytes
 * SHA-256 97b4e65fe1888f9e0b02b1a4a190f67e7afd556c0a0b4021b8cfeefc25094da6 */
extern uint8_t memory_3fcd1c72_8_r[];
void set_4203a240(void)
{
    memory_3fcd1c72_8_r[0] = 1u;
}

/* Native entry 0x4203a818 | 10 bytes
 * SHA-256 1127bbd6b644e765e2d331040594a25f3e6fea5c8b4c3c760e220eb423d1fcce */
extern uint32_t memory_3fcd3570_32_r[];
uint32_t get_4203a818(void)
{
    uint32_t value0 = memory_3fcd3570_32_r[0];
    return value0;
}

/* Native entry 0x42041d6c | 13 bytes
 * SHA-256 0c254629765304eb56ebced9313b7245b4ebb314e0a770567a8a3b9245493b30 */
extern volatile uint32_t memory_3fcc9a64_32_v[];
uint32_t get_42041d6c(void)
{
    uint32_t value0 = memory_3fcc9a64_32_v[0];
    return value0;
}

/* Native entry 0x42043ad8 | 13 bytes
 * SHA-256 9e1b7c8dba44ab3e1db39a40fdbd0d3e5e4a293784517a95a32f1876a36905cb */
extern volatile uint32_t memory_3fcc958c_32_v[];
uint32_t get_42043ad8(void)
{
    uint32_t value0 = memory_3fcc958c_32_v[0];
    return value0;
}

/* Native entry 0x42043ae8 | 37 bytes
 * SHA-256 21eeeec6ceb05f4a1564e555381ef36095f99d6bba78fc6087a0873fc2927bfc */
extern volatile uint8_t memory_3fcc9582_8_v[];
extern volatile uint32_t memory_3fcc9588_32_v[];
extern volatile uint32_t memory_3fcc9584_32_v[];
void set_42043ae8(uint32_t arg0, uint32_t arg1, uint32_t arg2)
{
    uint32_t value0 = memory_3fcc9582_8_v[0];
    ((uint8_t *)arg0)[0] = value0;
    uint32_t value2 = memory_3fcc9588_32_v[0];
    ((uint32_t *)arg1)[0] = value2;
    uint32_t value4 = memory_3fcc9584_32_v[0];
    ((uint32_t *)arg2)[0] = value4;
}

/* Native entry 0x420468e8 | 10 bytes
 * SHA-256 074ad699356eac94b5d61c557d6a51ad0a513969019c63ab55c5d162afa36c9c */
extern uint32_t memory_3fcc92ac_32_r[];
void set_420468e8(uint32_t arg0)
{
    memory_3fcc92ac_32_r[0] = arg0;
}

/* Native entry 0x420469a8 | 13 bytes
 * SHA-256 c5f2e15d4a85b727596d1923e3a7c85ec261db61a6b5cf3550e2b57a97c6edbb */
extern volatile uint32_t memory_3fccdc90_32_v[];
uint32_t get_420469a8(void)
{
    uint32_t value0 = memory_3fccdc90_32_v[0];
    return value0;
}

/* Native entry 0x420469b8 | 13 bytes
 * SHA-256 48c55b4f2162a9bdcee87d6e8b6268cf4a023f73bbe7d31ef641bb0d03ad85c1 */
extern volatile uint32_t memory_3fcc909c_32_v[];
uint32_t get_420469b8(void)
{
    uint32_t value0 = memory_3fcc909c_32_v[0];
    return value0;
}

/* Native entry 0x420469c8 | 13 bytes
 * SHA-256 a798e6944598c00a1b8ca5c1abc6f9edd56cf17641e840648c40687d172b6ef6 */
extern volatile uint32_t memory_3fcc9098_32_v[];
uint32_t get_420469c8(void)
{
    uint32_t value0 = memory_3fcc9098_32_v[0];
    return value0;
}

/* Native entry 0x42046aa8 | 16 bytes
 * SHA-256 8a95ba90d0fe53450b04ba54f62b8152dc92bc94275b422c0a0aaaa8a56cae74 */
extern uint16_t memory_3fccdc60_16_r[];
void set_42046aa8(void)
{
    uint32_t value0 = memory_3fccdc60_16_r[0];
    memory_3fccdc60_16_r[0] = (value0 + 1u);
}

/* Native entry 0x42046ab8 | 8 bytes
 * SHA-256 84afc720b289ad1431fcfd829a156a9b7457edfb9774e99684ef7727c89cb067 */
extern void call_42046ab8(void) __asm__("entry_42046aa8");
void invoke_42046ab8(void)
{
    call_42046ab8();
}

/* Native entry 0x42046b7c | 22 bytes
 * SHA-256 8b5188754cd8f102ba9c521d5d04560da6314651438b5def24dfcf872c83061c */
extern volatile uint8_t memory_3fcc9593_8_v[];
uint32_t get_42046b7c(void)
{
    uint32_t value0 = memory_3fcc9593_8_v[0];
    return ((value0 & 0xffu) ? 1u : (value0 & 0xffu));
}

/* Native entry 0x420493e4 | 17 bytes
 * SHA-256 204baee2a0cda99c3c3f3a06dac22002cc685dc20f18595fa4b9fe0d7a430d06 */
extern volatile uint8_t memory_3fccbaf8_8_v[];
uint32_t get_420493e4(void)
{
    uint32_t value0 = memory_3fccbaf8_8_v[0];
    return (value0 & 0xffu);
}

/* Native entry 0x42049504 | 11 bytes
 * SHA-256 8ca78389221312ea8ada72d20b07b175e97ed1d32cdfd17b1ce9d0c9a2b2f0ed */
extern uint8_t memory_3fcb765d_8_r[];
uint32_t get_42049504(void)
{
    uint32_t value0 = memory_3fcb765d_8_r[0];
    return value0;
}

/* Native entry 0x4204b700 | 19 bytes
 * SHA-256 a481c8e0f65280887ab9853a009bf5dafd87cce0a8a550d7262db72e72f91511 */
extern uint32_t call_4204b700(uint32_t, uint32_t, uint32_t) __asm__("entry_42028604");
uint32_t invoke_4204b700(uint32_t arg0, uint32_t arg1)
{
    uint32_t result = call_4204b700(0x3fcca840u, (arg0 & 0xffu), (arg1 & 0xffffu));
    return result;
}

/* Native entry 0x4204b714 | 13 bytes
 * SHA-256 3d542096c457b10a05d4ab36557e43b0ba785ff439e7187dc0fd6f15c79615af */
extern void call_4204b714(uint32_t, uint32_t) __asm__("entry_4200fd60");
void invoke_4204b714(uint32_t arg0)
{
    call_4204b714(0x3fcca840u, arg0);
}

/* Native entry 0x4204bb9c | 10 bytes
 * SHA-256 37924a9951291781217c0ac7473cd04873c1ff94ce7388a09365d778331adfb5 */
extern uint32_t memory_3fccac88_32_r[];
uint32_t get_4204bb9c(void)
{
    uint32_t value0 = memory_3fccac88_32_r[0];
    return value0;
}

/* Native entry 0x4204ca7c | 10 bytes
 * SHA-256 8ab34716b76d50e34f34f474aae211e806f2001c69bda59aba50b815f6c56a91 */
extern uint32_t memory_3fcc9a70_32_r[];
void set_4204ca7c(uint32_t arg0)
{
    memory_3fcc9a70_32_r[0] = arg0;
}

/* Native entry 0x4204caa0 | 13 bytes
 * SHA-256 875ac240024f6ee4dbbeab572a9d0d229b35e99cd2315a356af70695a0c56e2a */
extern volatile uint32_t memory_3fccdc58_32_v[];
uint32_t get_4204caa0(void)
{
    uint32_t value0 = memory_3fccdc58_32_v[0];
    return value0;
}

/* Native entry 0x4204cab0 | 13 bytes
 * SHA-256 ef071b20d4d8beb7c21f7c20d1f8213ca1aa133391c6b9dc598bb376451f39d6 */
extern volatile uint32_t memory_3fcc92dc_32_v[];
uint32_t get_4204cab0(void)
{
    uint32_t value0 = memory_3fcc92dc_32_v[0];
    return value0;
}

/* Native entry 0x4204cae0 | 10 bytes
 * SHA-256 a23a1558fbf8d9581036c22f1f119926edb515026a1a37ecbd2c98be1032f66a */
extern uint32_t memory_3fcc8788_32_r[];
uint32_t get_4204cae0(void)
{
    uint32_t value0 = memory_3fcc8788_32_r[2];
    return value0;
}

/* Native entry 0x4204d398 | 13 bytes
 * SHA-256 eb271b041e3006db2b57ef82dde38caa183db59eaba9e43bee6931d76b849c91 */
extern volatile uint32_t memory_3fccf804_32_v[];
uint32_t get_4204d398(void)
{
    uint32_t value0 = memory_3fccf804_32_v[0];
    return value0;
}

/* Native entry 0x4204d3a8 | 23 bytes
 * SHA-256 87be86ecf80b08abd2a2ae46935739e2677dff327ae6a9c3b60144f26c5ea114 */
extern volatile uint32_t memory_3fccff30_32_v[];
extern volatile uint32_t memory_3fcc92d4_32_v[];
uint32_t get_4204d3a8(void)
{
    uint32_t value0 = memory_3fccff30_32_v[0];
    uint32_t value1 = memory_3fcc92d4_32_v[0];
    return (value0 + value1);
}

/* Native entry 0x4204d3c0 | 37 bytes
 * SHA-256 24c80ee3770c82c7e455e0884e08c22a38b067d35649487f3c40d05fa947a1a4 */
extern volatile uint32_t memory_3fcd0760_32_v[];
extern volatile uint32_t memory_3fcc92d8_32_v[];
extern volatile uint16_t memory_3fcc90ae_16_v[];
uint32_t get_4204d3c0(void)
{
    uint32_t value0 = memory_3fcd0760_32_v[0];
    uint32_t value1 = memory_3fcc92d8_32_v[0];
    uint32_t value2 = memory_3fcc90ae_16_v[0];
    return ((value0 + value1) + (value2 & 0xffffu));
}

/* Native entry 0x4204d414 | 13 bytes
 * SHA-256 ccf1be72fc3288b8df561e76776734dea105791b6bf6cc299338f0aaa261a013 */
extern volatile uint32_t memory_3fccff2c_32_v[];
uint32_t get_4204d414(void)
{
    uint32_t value0 = memory_3fccff2c_32_v[0];
    return value0;
}

/* Native entry 0x4204d424 | 13 bytes
 * SHA-256 899782fe244259981326b8f9afc41ca8503e58036a1352e5cd4e800bf1621431 */
extern volatile uint32_t memory_3fccff28_32_v[];
uint32_t get_4204d424(void)
{
    uint32_t value0 = memory_3fccff28_32_v[0];
    return value0;
}

/* Native entry 0x4204d434 | 13 bytes
 * SHA-256 4bb3887c1a4564e57d451fc929bc0ebcdb1cf13550387608268a8be663943ba8 */
extern volatile uint32_t memory_3fcc9a5c_32_v[];
uint32_t get_4204d434(void)
{
    uint32_t value0 = memory_3fcc9a5c_32_v[0];
    return value0;
}

