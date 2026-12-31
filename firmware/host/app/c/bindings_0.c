/* Fixed-address accessors and call adapters recovered from straight-line code.
 * Argument types describe observed register values, not original SDK prototypes. */
#include <stdint.h>

/* Native entry 0x40375480 | 8 bytes
 * SHA-256 85ea3184cb3b7106aad5684fd29e5da4d079f0f5632453836e6038ec5a83ff8c */
extern void call_40375480(void) __asm__("entry_40375570");
void invoke_40375480(void)
{
    call_40375480();
}

/* Native entry 0x403754b0 | 8 bytes
 * SHA-256 3b0284bb2732748a5b245d3dfb4b67aea8cdecb0a1b0aaa1ffd7e5fd07a0477b */
extern void call_403754b0(void) __asm__("entry_403755f4");
void invoke_403754b0(void)
{
    call_403754b0();
}

/* Native entry 0x40375514 | 8 bytes
 * SHA-256 6eed8ffb26fbe0ca8e83b73ce9dbfd027257933c014daa9b159366c1e38fa257 */
extern void call_40375514(void) __asm__("entry_403872f0");
void invoke_40375514(void)
{
    call_40375514();
}

/* Native entry 0x4037551c | 8 bytes
 * SHA-256 983385367e7a33fca484f95b3811cde50ebeaccfe294558d439c7c4e1a8a23e5 */
extern void call_4037551c(void) __asm__("entry_403872f0");
void invoke_4037551c(void)
{
    call_4037551c();
}

/* Native entry 0x40375524 | 8 bytes
 * SHA-256 6eed8ffb26fbe0ca8e83b73ce9dbfd027257933c014daa9b159366c1e38fa257 */
extern void call_40375524(void) __asm__("entry_40387300");
void invoke_40375524(void)
{
    call_40375524();
}

/* Native entry 0x4037552c | 8 bytes
 * SHA-256 983385367e7a33fca484f95b3811cde50ebeaccfe294558d439c7c4e1a8a23e5 */
extern void call_4037552c(void) __asm__("entry_40387300");
void invoke_4037552c(void)
{
    call_4037552c();
}

/* Native entry 0x4037565c | 8 bytes
 * SHA-256 1055d6aacadf1d40c5ebcbff35c8230ce51701c7cdf5e5de468fa93140273bb6 */
extern void call_4037565c(void) __asm__("entry_40375524");
void invoke_4037565c(void)
{
    call_4037565c();
}

/* Native entry 0x40375764 | 10 bytes
 * SHA-256 c54969ce559e5700780dd6916d6ab21ee1355af5b36b549a3cc96aa42d3bcd35 */
extern uint32_t memory_3fcb3110_32_r[];
void set_40375764(uint32_t arg0)
{
    memory_3fcb3110_32_r[0] = arg0;
}

/* Native entry 0x40375b00 | 15 bytes
 * SHA-256 abd1a47be6618ee167779c3bbfc4ccb0fb9c39eec9cca4ab782999868f72fe7f */
extern volatile uint32_t memory_3fcb318c_32_v[];
void set_40375b00(void)
{
    memory_3fcb318c_32_v[0] = 0u;
}

/* Native entry 0x40376050 | 17 bytes
 * SHA-256 8d80353eafc1f600c4ab9d722a9b6fd1a017b86e01a4608b62ce5f2fdfff655e */
extern volatile uint32_t memory_60007000_32_v[];
uint32_t get_40376050(void)
{
    uint32_t value0 = memory_60007000_32_v[16];
    return (value0 & 0x1u);
}

/* Native entry 0x40376064 | 17 bytes
 * SHA-256 1fa482de72872a30665522c12306fc9485c41eeb04ba07647942113733a3c9f9 */
extern volatile uint32_t memory_60007000_32_v[];
uint32_t get_40376064(void)
{
    uint32_t value0 = memory_60007000_32_v[16];
    return ((value0 >> 1) & 0x1u);
}

/* Native entry 0x40376358 | 16 bytes
 * SHA-256 f467c75be162f2f4b3e7cd3296e1f8d8c5217a4387efcec518ec5595db5fe771 */
extern uint32_t call_40376358(uint32_t, uint32_t, uint32_t) __asm__("entry_403762cc");
uint32_t invoke_40376358(uint32_t arg0, uint32_t arg1)
{
    uint32_t result = call_40376358(4u, arg0, arg1);
    return result;
}

/* Native entry 0x40376b14 | 10 bytes
 * SHA-256 b29a1b3500b886cb0fc624a64df6329ecc971085bb6f4a93732a653151c64aac */
extern uint32_t memory_3fcb33d0_32_r[];
void set_40376b14(uint32_t arg0)
{
    memory_3fcb33d0_32_r[0] = arg0;
}

/* Native entry 0x40376dc0 | 14 bytes
 * SHA-256 d928e42270ecbf283e25a615a4fba3fff3937f279b3acd3a1af8c3ff86666c9f */
extern void call_40376dc0(uint32_t, uint32_t, uint32_t) __asm__("entry_40376c08");
void invoke_40376dc0(uint32_t arg0)
{
    call_40376dc0(arg0, -1, 1u);
}

/* Native entry 0x40376dd0 | 14 bytes
 * SHA-256 ed55d94ec29563f1b0b175b075153583bdcbacef1435ee7f5d4f67a674237f1a */
extern void call_40376dd0(uint32_t, uint32_t, uint32_t) __asm__("entry_40376c08");
void invoke_40376dd0(uint32_t arg0)
{
    call_40376dd0(arg0, -1, 4u);
}

/* Native entry 0x4037707c | 13 bytes
 * SHA-256 c6a683ca1e21cc1da4f26aa16f727522c5c8881486b96d01b0f1432fd5652ca9 */
extern volatile uint32_t memory_3fcb49ac_32_v[];
uint32_t get_4037707c(void)
{
    uint32_t value0 = memory_3fcb49ac_32_v[0];
    return value0;
}

/* Native entry 0x403770a4 | 16 bytes
 * SHA-256 14108bd2ad26090343d46dcdec67d648f13dda594d16a4ae767f3e1aac171790 */
extern volatile uint8_t memory_3fcb49a0_8_v[];
void set_403770a4(void)
{
    memory_3fcb49a0_8_v[0] = 1u;
}

/* Native entry 0x403770b4 | 17 bytes
 * SHA-256 db2540d54e5d24bae024263c2a07a866ba88a16b6debc21e6998c7019bfade58 */
extern volatile uint8_t memory_3fcbb8ea_8_v[];
uint32_t get_403770b4(void)
{
    uint32_t value0 = memory_3fcbb8ea_8_v[0];
    return (value0 & 0xffu);
}

/* Native entry 0x403770c8 | 17 bytes
 * SHA-256 fd10332c3a95edb42b57ad74fe61fedc4f60af8df88a01d4b72a39e2d4bc9215 */
extern volatile uint8_t memory_3fcb49b3_8_v[];
uint32_t get_403770c8(void)
{
    uint32_t value0 = memory_3fcb49b3_8_v[0];
    return (value0 & 0xffu);
}

/* Native entry 0x403770dc | 17 bytes
 * SHA-256 e9b3ac18d5406f3451686bd92f04b07fd644f1b1bf3c6193d8f8504581370543 */
extern volatile uint8_t memory_3fcb49a2_8_v[];
uint32_t get_403770dc(void)
{
    uint32_t value0 = memory_3fcb49a2_8_v[0];
    return (value0 & 0xffu);
}

/* Native entry 0x4037797c | 10 bytes
 * SHA-256 3747733b28474551d3302d96d95f88ace291b1cd27aecda00031b27cea7a43ce */
extern uint32_t memory_3fcbdf28_32_r[];
uint32_t get_4037797c(void)
{
    uint32_t value0 = memory_3fcbdf28_32_r[0];
    return value0;
}

/* Native entry 0x40381448 | 10 bytes
 * SHA-256 f7494be1fc7c9c60283fef6f9ac7c4b126cf398813bdb335ea5300f3ac28d4ca */
extern uint32_t call_40381448(void) __asm__("entry_40376078");
uint32_t invoke_40381448(void)
{
    uint32_t result = call_40381448();
    return result;
}

/* Native entry 0x40381454 | 8 bytes
 * SHA-256 ed03b50f0be6d4c381a64a56e37920fd61ce9e6abf30dcbfce859b88567ad9a3 */
extern void call_40381454(void) __asm__("entry_40387330");
void invoke_40381454(void)
{
    call_40381454();
}

/* Native entry 0x40381470 | 8 bytes
 * SHA-256 85751832e4148714641ad6e39d8c1e2e673100d855be0fbb0f040b3d8dd6579d */
extern void call_40381470(void) __asm__("entry_40387370");
void invoke_40381470(void)
{
    call_40381470();
}

/* Native entry 0x4038190c | 16 bytes
 * SHA-256 83126031c0b88aec67e7719ef15962764567f5ce1410c34a28fd53d61de19ce0 */
extern volatile uint32_t memory_60007000_32_v[];
uint32_t get_4038190c(void)
{
    uint32_t value0 = memory_60007000_32_v[15];
    return ((value0 >> 9) & 0x1u);
}

/* Native entry 0x40381e38 | 11 bytes
 * SHA-256 41279119be30e3badf07e8294e73b92484e1340cf2bbb000b857d1b47b4dc3fe */
extern void call_40381e38(uint32_t) __asm__("entry_40381e44");
void invoke_40381e38(uint32_t arg0)
{
    call_40381e38((arg0 & 0xffu));
}

/* Native entry 0x40383c08 | 33 bytes
 * SHA-256 f421657cfd2197358231e9681cd24d8e1c58a16cd20cb8fb78b14bb52273317c */
extern volatile uint32_t memory_3fcd5bfc_32_v[];
extern volatile uint32_t memory_3fcd5bf4_32_v[];
extern volatile uint32_t memory_3fcd5bf0_32_v[];
uint32_t get_40383c08(void)
{
    uint32_t value0 = memory_3fcd5bfc_32_v[0];
    uint32_t value1 = memory_3fcd5bf4_32_v[0];
    uint32_t value2 = memory_3fcd5bf0_32_v[0];
    return ((value0 + value1) + value2);
}

/* Native entry 0x40383c2c | 13 bytes
 * SHA-256 a2ddab8f389c994eff203611ae333b699d53e31c1c496b8267f683ccd272f99d */
extern volatile uint32_t memory_3fcd5bf8_32_v[];
uint32_t get_40383c2c(void)
{
    uint32_t value0 = memory_3fcd5bf8_32_v[0];
    return value0;
}

/* Native entry 0x40383c3c | 24 bytes
 * SHA-256 d0a2237fd82dc3ab27d351056f22b988c2ccde890c8e58da7d9856429521fc12 */
extern uint32_t call_40383c3c(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("entry_40383aa4");
uint32_t invoke_40383c3c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    uint32_t result = call_40383c3c((arg0 & 0xffu), (arg1 & 0xffu), arg2, (arg3 & 0xffffu), 0x64u);
    return result;
}

/* Native entry 0x40384324 | 18 bytes
 * SHA-256 f069f899795b57607b4c5d27640e5e069825c5d11371af0f301bc9d70666c848 */
void invoke_40384324(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    uint32_t value0 = ((uint32_t *)arg0)[15];
    ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t))value0)(arg0, arg1, arg2, arg3);
}

/* Native entry 0x40384338 | 18 bytes
 * SHA-256 23f852fdf74c6543159fb9d207336c60888062f013b60ef578fcefa613e090c8 */
void invoke_40384338(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    uint32_t value0 = ((uint32_t *)arg0)[2];
    ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t))value0)(arg0, arg1, arg2, arg3);
}

/* Native entry 0x40384490 | 33 bytes
 * SHA-256 541ca1a6f59663d08bc5b1961d06b19a52fb556f57fca734fcfb2f3c806c83bf */
extern volatile uint32_t memory_600c004c_32_v[];
extern volatile uint32_t memory_600cc044_32_v[];
void set_40384490(void)
{
    uint32_t value0 = memory_600c004c_32_v[0];
    memory_600c004c_32_v[0] = (value0 | 9u);
    memory_600cc044_32_v[0] = 0u;
}

/* Native entry 0x403844b4 | 23 bytes
 * SHA-256 9e2cdfc70dd51fd6f453768a313e9c288ed8dd6cf663ec5ba109d802e250683f */
extern volatile uint32_t memory_600c004c_32_v[];
void set_403844b4(void)
{
    uint32_t value0 = memory_600c004c_32_v[0];
    memory_600c004c_32_v[0] = (value0 & -2);
}

/* Native entry 0x40384530 | 15 bytes
 * SHA-256 ee6aa0299cb57fec4072e8fcc0f0a2f71b3998bcd9b5fd4a71a303903b7c75e8 */
extern volatile uint32_t memory_600cc054_32_v[];
void set_40384530(void)
{
    memory_600cc054_32_v[0] = 1u;
}

/* Native entry 0x403871c0 | 12 bytes
 * SHA-256 134c4cfd2060719a34ca1e7f0f6bbd867f1a06683fa61a33018d566e5836aaca */
extern uint32_t call_403871c0(uint32_t) __asm__("entry_40376158");
uint32_t invoke_403871c0(uint32_t arg0)
{
    uint32_t result = call_403871c0(arg0);
    return result;
}

/* Native entry 0x403871e0 | 10 bytes
 * SHA-256 72054eed1261b49528332a3855e16581b685f629cc6c5a4222831a69a35901f7 */
extern void call_403871e0(uint32_t) __asm__("entry_40376284");
void invoke_403871e0(uint32_t arg0)
{
    call_403871e0(arg0);
}

/* Native entry 0x40388a4c | 13 bytes
 * SHA-256 9a0253db8652cf1213a44d97ec87f4f1ca4cfda1a93692af347d4d77f4885886 */
extern volatile uint32_t memory_3fcb3408_32_v[];
uint32_t get_40388a4c(void)
{
    uint32_t value0 = memory_3fcb3408_32_v[0];
    return value0;
}

/* Native entry 0x4038a410 | 10 bytes
 * SHA-256 24ffef1c16a25bb6d9cb4be97e4ab69f24e3621fae9b5cf83bfd518fe3b804a7 */
extern void call_4038a410(uint32_t) __asm__("entry_403819c8");
void invoke_4038a410(uint32_t arg0)
{
    call_4038a410(arg0);
}

/* Native entry 0x4038a6fc | 10 bytes
 * SHA-256 030260bd57032c6a3e4e84aacb0e39875e9e64e05edd7677ea23146281e0eaa9 */
extern void call_4038a6fc(uint32_t) __asm__("entry_40376284");
void invoke_4038a6fc(uint32_t arg0)
{
    call_4038a6fc(arg0);
}

/* Native entry 0x4038a988 | 8 bytes
 * SHA-256 cb6a4b5b7f7db0f6d235e6a65676615939b89b4b5e071fb23271c9a4219c2f49 */
extern void call_4038a988(void) __asm__("entry_4038a858");
void invoke_4038a988(void)
{
    call_4038a988();
}

/* Native entry 0x4038ab28 | 58 bytes
 * SHA-256 06bb5435aee4ecd0a1616eaf29c91cffd4e5458e40c51de73df0f64a8364c185 */
extern volatile uint32_t memory_600c404c_32_v[];
extern uint8_t memory_3fcb3258_8_r[];
extern volatile uint32_t memory_600c40a0_32_v[];
void set_4038ab28(void)
{
    uint32_t value0 = memory_600c404c_32_v[0];
    memory_3fcb3258_8_r[1] = ((value0 >> 2) & 0x1u);
    uint32_t value2 = memory_600c40a0_32_v[0];
    memory_3fcb3258_8_r[0] = ((value2 >> 2) & 0x1u);
    uint32_t value4 = memory_600c404c_32_v[0];
    memory_3fcb3258_8_r[3] = ((value4 >> 2) & 0x1u);
    uint32_t value6 = memory_600c40a0_32_v[0];
    memory_3fcb3258_8_r[2] = ((value6 >> 2) & 0x1u);
}

/* Native entry 0x4038adc0 | 14 bytes
 * SHA-256 8cf1c43e8dee526b3102e8b8e081436b3c49139a14171a20aff0f03ba550b406 */
extern uint8_t memory_3fcb3254_8_r[];
void set_4038adc0(uint32_t arg0)
{
    uint32_t value0 = ((uint8_t *)arg0)[0];
    memory_3fcb3254_8_r[0] = value0;
}

/* Native entry 0x4038b0b8 | 12 bytes
 * SHA-256 e85dce883ea6a194d5748d0aa1fbebfb93c44400f329324793f6337d6c3faf96 */
extern uint32_t call_4038b0b8(uint32_t) __asm__("entry_4038b1c4");
uint32_t invoke_4038b0b8(uint32_t arg0, uint32_t arg1)
{
    uint32_t result = call_4038b0b8(arg1);
    return result;
}

/* Native entry 0x4038c194 | 10 bytes
 * SHA-256 63c948c81118d1d09166e5c1ab9e1ff2d8b221ee41d1d01b26c9118900e06f04 */
extern uint32_t memory_3fcb3260_32_r[];
void set_4038c194(uint32_t arg0)
{
    memory_3fcb3260_32_r[0] = arg0;
}

/* Native entry 0x4038e9ac | 16 bytes
 * SHA-256 cf32e3cc5a12d57b6a80ac6648e26bce877eb1e09c8d6a4dc936796657b093c6 */
extern volatile uint32_t memory_60080400_32_v[];
uint32_t get_4038e9ac(void)
{
    uint32_t value0 = memory_60080400_32_v[2];
    return (value0 & 0xffffu);
}

/* Native entry 0x4038e9f0 | 10 bytes
 * SHA-256 c1a50f6665fd90ecee0a52675f0967431770c94e6e6fb815cba56f96d190110e */
extern uint32_t memory_3fcbc1e0_32_r[];
uint32_t get_4038e9f0(void)
{
    uint32_t value0 = memory_3fcbc1e0_32_r[0];
    return value0;
}

/* Native entry 0x4038e9fc | 10 bytes
 * SHA-256 b33e732311fb46a8d34a7f237850d19b733d0bc330ce6b8eab5145af0bdcd716 */
extern uint32_t memory_3fcbc1e4_32_r[];
uint32_t get_4038e9fc(void)
{
    uint32_t value0 = memory_3fcbc1e4_32_r[0];
    return value0;
}

/* Native entry 0x40391dc8 | 13 bytes
 * SHA-256 b22ea2df4495f82f66a81740fe24b40c6b3a848a1b5a2c39a85d9ac656c8c977 */
extern volatile uint32_t memory_3fcb4954_32_v[];
uint32_t get_40391dc8(void)
{
    uint32_t value0 = memory_3fcb4954_32_v[0];
    return value0;
}

/* Native entry 0x40392690 | 17 bytes
 * SHA-256 1683aa32cdee4fcca309bb5b92c31b05956111e81bcc718eca425532ee127b61 */
extern volatile uint8_t memory_3fcc5648_8_v[];
uint32_t get_40392690(void)
{
    uint32_t value0 = memory_3fcc5648_8_v[0];
    return (value0 & 0xffu);
}

/* Native entry 0x40393370 | 11 bytes
 * SHA-256 fca59c45d52656c45fa4e8b2070af159ac49075b7b39cd0ab4a7b5e6edb94a11 */
extern uint8_t memory_3fcb30ec_8_r[];
void set_40393370(uint32_t arg0)
{
    memory_3fcb30ec_8_r[0] = arg0;
}

/* Native entry 0x40394738 | 18 bytes
 * SHA-256 bd309e94530854c14a959e9bcd8359553e1dcc184aec0ea9aea7ae7192c9d524 */
uint32_t invoke_40394738(uint32_t arg0, uint32_t arg1, uint32_t arg2)
{
    uint32_t value0 = ((uint32_t *)arg0)[0];
    uint32_t value1 = ((uint32_t *)value0)[0];
    uint32_t value2 = ((uint32_t *)value1)[6];
    uint32_t result = ((uint32_t (*)(uint32_t, uint32_t))value2)(value0, arg2);
    return result;
}

/* Native entry 0x40394770 | 20 bytes
 * SHA-256 2ad1ddb3dfeb17eb8670b0fdba7cd6666ef18fb94a3a50b2f9b75ee6aae41819 */
extern uint32_t call_40394770(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("entry_403945e0");
uint32_t invoke_40394770(uint32_t arg0)
{
    uint32_t result = call_40394770(arg0, 0x40394538u, 0x403944e0u, 0x40u);
    return result;
}

/* Native entry 0x40395654 | 11 bytes
 * SHA-256 95f4dfeb3317ef6321e2ab3f622b6d25948598fb2004f8b84cd46323848635d0 */
extern void call_40395654(uint32_t) __asm__("entry_40393370");
void invoke_40395654(uint32_t arg0)
{
    call_40395654((arg0 & 0x1u));
}

/* Native entry 0x4039568c | 10 bytes
 * SHA-256 f4ee51b1e0f01eb73847164ab2c824f4e8abd6267ca24698b5477b0d6c7c214e */
extern void call_4039568c(uint32_t) __asm__("entry_403871e0");
void invoke_4039568c(uint32_t arg0, uint32_t arg1)
{
    call_4039568c(arg1);
}

/* Native entry 0x40395704 | 10 bytes
 * SHA-256 6a92215c16e867ea1f89161f051c2cba6c66b54b20a68dcbcd8877c1b27b8a46 */
extern uint32_t memory_3fcb39c0_32_r[];
uint32_t get_40395704(void)
{
    uint32_t value0 = memory_3fcb39c0_32_r[0];
    return value0;
}

/* Native entry 0x42002998 | 10 bytes
 * SHA-256 18b07532b31f4eafcaadc5c6a8d94c8da261d1936c2c3486178316cbd42cab1b */
extern uint32_t call_42002998(void) __asm__("entry_42002940");
uint32_t invoke_42002998(void)
{
    uint32_t result = call_42002998();
    return result;
}

/* Native entry 0x42002ac8 | 8 bytes
 * SHA-256 759c2f0b50d483e9149e39aa952d62cbe2813083f196e035d192d2ea6015fabb */
uint32_t get_42002ac8(void)
{
    return 0x3c040020u;
}

/* Native entry 0x42002b74 | 10 bytes
 * SHA-256 b6c928651e29b381e14c58a62b5373149dc0df7a0c5f7058f2053afae5375f51 */
extern uint32_t call_42002b74(void) __asm__("entry_42026134");
uint32_t invoke_42002b74(void)
{
    uint32_t result = call_42002b74();
    return result;
}

/* Native entry 0x42002fc8 | 10 bytes
 * SHA-256 bb5c5399d60173bf2651cfddfbfae4b8040a71f89222437f873d71de493e94a8 */
extern uint32_t call_42002fc8(void) __asm__("entry_42002dd8");
uint32_t invoke_42002fc8(void)
{
    uint32_t result = call_42002fc8();
    return result;
}

/* Native entry 0x42002fd4 | 8 bytes
 * SHA-256 36ddf9d62a6b285bc8f633c1a48a98ea6a6cfad56c2c6dbcc0cb364b8c3fbbb6 */
extern void call_42002fd4(void) __asm__("entry_42002e34");
void invoke_42002fd4(void)
{
    call_42002fd4();
}

/* Native entry 0x42002fdc | 8 bytes
 * SHA-256 440bbf593071abecda73e2d62209cc38e858c395706335868f2955f9d496a328 */
extern void call_42002fdc(void) __asm__("entry_42002ecc");
void invoke_42002fdc(void)
{
    call_42002fdc();
}

/* Native entry 0x420035e4 | 10 bytes
 * SHA-256 d77b558c68f1e8d54bc10ed4e46eed511042849093aa0d1ba7800fe9502e3025 */
extern void call_420035e4(void) __asm__("entry_42003fa0");
uint32_t invoke_420035e4(void)
{
    call_420035e4();
    return 0u;
}

/* Native entry 0x42003998 | 8 bytes
 * SHA-256 149848d416f4d192afdb856a9700cdc29c40f161b157572ea3c874e1a1e0f74a */
extern void call_42003998(void) __asm__("entry_42003ab4");
void invoke_42003998(void)
{
    call_42003998();
}

/* Native entry 0x420039a0 | 16 bytes
 * SHA-256 e6ccf3083e5f982ee9330be1b26bea1f2e5f95c47e957f3c8baefdf926def9a9 */
extern volatile uint8_t memory_3fcb3180_8_v[];
void set_420039a0(void)
{
    memory_3fcb3180_8_v[0] = 1u;
}

/* Native entry 0x42003f94 | 10 bytes
 * SHA-256 e21e4547c69b18df4ab9a966405777f3c3ccd36152e44866ebcbbf45fb8a2e40 */
extern uint32_t memory_3fcb319c_32_r[];
uint32_t get_42003f94(void)
{
    uint32_t value0 = memory_3fcb319c_32_r[0];
    return value0;
}

/* Native entry 0x420046a8 | 8 bytes
 * SHA-256 9d5181373aae747ce751c44bdeaff055b6d29670618b4fff49c2c19c24f1a128 */
uint32_t get_420046a8(void)
{
    return 0x3c046428u;
}

/* Native entry 0x42004ca8 | 10 bytes
 * SHA-256 57ec3d5e3531fd0aa5a07dd1d4993d8418db859fcd2424ea6c932d781d9589d9 */
extern void call_42004ca8(void) __asm__("entry_42004a24");
uint32_t invoke_42004ca8(void)
{
    call_42004ca8();
    return 0u;
}

/* Native entry 0x42004fac | 16 bytes
 * SHA-256 5d654711ca39cf2ea9918be30ae93f210b01d27ef2ec4a1f6abaeff946641238 */
extern void call_42004fac(void) __asm__("entry_42004ebc");
extern volatile uint32_t memory_60008054_32_v[];
void set_42004fac(uint32_t arg0)
{
    call_42004fac();
    memory_60008054_32_v[0] = arg0;
}

/* Native entry 0x420058d8 | 10 bytes
 * SHA-256 535f761be51718fdbdeaf6165d550ca2dc11eb1622a557fad94352b6fe2b5986 */
extern void call_420058d8(uint32_t) __asm__("entry_42005808");
void invoke_420058d8(uint32_t arg0)
{
    call_420058d8(arg0);
}

/* Native entry 0x42007f20 | 10 bytes
 * SHA-256 4eb3884472ae8378122a464ec9af584f7198dbb3a4ebb73915efac7e887bc1ff */
extern void call_42007f20(void) __asm__("entry_4200866c");
uint32_t invoke_42007f20(void)
{
    call_42007f20();
    return 0u;
}

/* Native entry 0x42007f2c | 13 bytes
 * SHA-256 a56691370c464236bfbe8898d5f592be14890d647118a1f7a64c0dc9c18c6344 */
extern void call_42007f2c(uint32_t) __asm__("entry_4200869c");
uint32_t invoke_42007f2c(void)
{
    call_42007f2c(0x3c040194u);
    return 0u;
}

/* Native entry 0x42007f3c | 10 bytes
 * SHA-256 45676dc7814f4f13c36a80b52e01bd78b2c7a9d57d6024d255d657c694a9601f */
extern void call_42007f3c(void) __asm__("entry_420081c4");
uint32_t invoke_42007f3c(void)
{
    call_42007f3c();
    return 0u;
}

/* Native entry 0x420084ec | 16 bytes
 * SHA-256 c2b4f7a1502ae83aca2db054e3cc7426411fefe1f9c64702ad429b0d8da445c5 */
extern uint32_t call_420084ec(uint32_t, uint32_t, uint32_t) __asm__("entry_4200817c");
uint32_t invoke_420084ec(uint32_t arg0, uint32_t arg1)
{
    uint32_t result = call_420084ec(0u, arg0, arg1);
    return result;
}

/* Native entry 0x420084fc | 16 bytes
 * SHA-256 bfcc1afe8eebae18881f2ea9ba735f80941b47416aeb96f7655a430cc7018c18 */
extern uint32_t call_420084fc(uint32_t, uint32_t, uint32_t) __asm__("entry_4203f658");
uint32_t invoke_420084fc(uint32_t arg0, uint32_t arg1)
{
    uint32_t result = call_420084fc(0u, arg0, arg1);
    return result;
}

/* Native entry 0x42009b14 | 8 bytes
 * SHA-256 9b86bf364da6f760d316c4fa4fbf51bc93b3fe6bf363718155b249917d365eec */
uint32_t get_42009b14(void)
{
    return 0x3fca5f18u;
}

/* Native entry 0x42009d88 | 20 bytes
 * SHA-256 2af519c6d6b9f2374371d1812b747fa548ce93afd938a9bd087e363bbd9695b7 */
extern uint32_t call_42009d88(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("entry_4203f104");
uint32_t invoke_42009d88(void)
{
    uint32_t result = call_42009d88(0x3c0423f0u, 0x3c046930u, 0xau, 0u);
    return result;
}

/* Native entry 0x4200bc88 | 16 bytes
 * SHA-256 1fdb350fc7a222dbe5d1da0c76e07d1e651d1161fe64135f8480b57e757e651f */
extern void call_4200bc88(uint32_t, uint32_t) __asm__("entry_42028524");
void invoke_4200bc88(uint32_t arg0)
{
    uint32_t value0 = ((uint32_t *)arg0)[177];
    uint32_t value1 = ((uint32_t *)value0)[208];
    call_4200bc88(value1, arg0);
}

/* Native entry 0x4201114c | 8 bytes
 * SHA-256 38cad7e0f3258e513234854ef9705b0cd0916de37fc8372207f11664e47f5cde */
uint32_t get_4201114c(void)
{
    return 0x3fcc3738u;
}

/* Native entry 0x42011154 | 11 bytes
 * SHA-256 756446f9e7d5190d273524da159ddd799c1c5668a921c79d29a803f4fd011dc1 */
extern uint8_t memory_3fcc372c_8_r[];
uint32_t get_42011154(void)
{
    uint32_t value0 = memory_3fcc372c_8_r[0];
    return value0;
}

/* Native entry 0x420174f0 | 10 bytes
 * SHA-256 270bb96cb337db0823ff0caa672e9d8923a25ff5a1aa469a264b9ff66c7389a6 */
extern void call_420174f0(uint32_t) __asm__("entry_42014760");
void invoke_420174f0(void)
{
    call_420174f0(1u);
}

/* Native entry 0x420174fc | 10 bytes
 * SHA-256 e982725cc98cf345339eb4ec35e0478ea061cc2fe807340f0f940c990060a7e2 */
extern void call_420174fc(uint32_t) __asm__("entry_42014760");
void invoke_420174fc(void)
{
    call_420174fc(0u);
}

/* Native entry 0x4201b730 | 8 bytes
 * SHA-256 7628b9e989e32459bc24f8cbb240f0625d75e39fe4a5027934935bfea5f2bd59 */
extern void call_4201b730(void) __asm__("entry_4202118c");
void invoke_4201b730(void)
{
    call_4201b730();
}

/* Native entry 0x4201bbfc | 8 bytes
 * SHA-256 f8de58718de6540609b2357983d7e0d6c4c54038b989f0c3ff19d49cca06df77 */
uint32_t get_4201bbfc(void)
{
    return 0x3c051d3cu;
}

/* Native entry 0x4201bc04 | 8 bytes
 * SHA-256 4e0a367f672b3c9c23a5fb8e4c3994e68f7b7ceed00fabce166b4ca72f9d2ce3 */
uint32_t get_4201bc04(void)
{
    return 0x3c051d30u;
}

/* Native entry 0x4201c08c | 13 bytes
 * SHA-256 7357a1c8a920fe2e5d0de33688989203fb7a85fc6520594b402e94d3f871a0e7 */
extern volatile uint32_t memory_3fcd5d10_32_v[];
void set_4201c08c(uint32_t arg0)
{
    memory_3fcd5d10_32_v[0] = arg0;
}

/* Native entry 0x4201d0d4 | 15 bytes
 * SHA-256 4305c0e3b741e9b93e1752f27de14c373e43bcb89f73e1ea4cc04b5428e86f19 */
void set_4201d0d4(uint32_t arg0, uint32_t arg1)
{
    ((uint32_t *)arg0)[0] = (arg1 ? 0u : 0x60019000u);
}

/* Native entry 0x4201d410 | 18 bytes
 * SHA-256 ae5822e049ae084ad997b5483a316da335baa35f14003d3e9b46efaf1165e764 */
uint32_t get_4201d410(uint32_t arg0)
{
    uint32_t value0 = ((uint32_t *)arg0)[1];
    return ((value0 - 0x60002000u) ? 1u : (value0 - 0x60002000u));
}

/* Native entry 0x4201d424 | 18 bytes
 * SHA-256 f049b57eeb67293eb7c06a8c376a55be0dbf66c7b2015385b10d172fc98dca61 */
uint32_t get_4201d424(uint32_t arg0)
{
    uint32_t value0 = ((uint32_t *)arg0)[1];
    return ((value0 - 0x60002000u) ? 1u : (value0 - 0x60002000u));
}

/* Native entry 0x4201deb0 | 12 bytes
 * SHA-256 ab7a4b2879a6ffe01a7502dfd58d10a98a0f2c082e2dfe2f5b89b527879e81a6 */
extern uint32_t call_4201deb0(uint32_t) __asm__("entry_4201dd78");
uint32_t invoke_4201deb0(void)
{
    uint32_t result = call_4201deb0(1u);
    return result;
}

/* Native entry 0x4201ea34 | 10 bytes
 * SHA-256 31dccab9136b57c41e6641589ad746827949f45c5ec98e258a56d17b66b3cdd1 */
extern void call_4201ea34(uint32_t) __asm__("entry_42003120");
void invoke_4201ea34(uint32_t arg0)
{
    call_4201ea34(arg0);
}

/* Native entry 0x42020270 | 8 bytes
 * SHA-256 3b07100646ff0159825fcff814869c1ba1cf1740c54d8ed74e3564529ac74ff6 */
extern void call_42020270(void) __asm__("entry_42021780");
void invoke_42020270(void)
{
    call_42020270();
}

/* Native entry 0x42020278 | 12 bytes
 * SHA-256 166f5aef8d14a62cbc63a5ef87f52d7d67ab29d92f6c994c4bd6e684f7dc84df */
extern uint32_t call_42020278(uint32_t) __asm__("entry_4200317c");
uint32_t invoke_42020278(void)
{
    uint32_t result = call_42020278(0u);
    return result;
}

/* Native entry 0x42020bfc | 16 bytes
 * SHA-256 f5f7e15ead693b4fbfe9bad35dee9f9021e88d13d19648eb13f5e7d42cd1ebba */
extern uint32_t call_42020bfc(uint32_t, uint32_t, uint32_t) __asm__("entry_42020a7c");
uint32_t invoke_42020bfc(uint32_t arg0, uint32_t arg1, uint32_t arg2)
{
    uint32_t result = call_42020bfc(arg0, arg1, arg2);
    return result;
}

/* Native entry 0x42021260 | 10 bytes
 * SHA-256 9ae1d68d43c0566190d9a5b0104c189e3835a32cdb486f0de88dd4c0b6051e11 */
extern void call_42021260(void) __asm__("entry_4202118c");
uint32_t invoke_42021260(void)
{
    call_42021260();
    return 1u;
}

/* Native entry 0x42023858 | 15 bytes
 * SHA-256 6e25c777e17dd826a2fe0d8485187979a1ae8215e44a83d8f776b86bfefb8c41 */
extern uint32_t memory_3fca6628_32_r[];
void invoke_42023858(uint32_t arg0)
{
    uint32_t value0 = memory_3fca6628_32_r[0];
    ((void (*)(uint32_t))value0)(arg0);
}

/* Native entry 0x42023894 | 17 bytes
 * SHA-256 1689f5554fd39686ff3ae8b9acf358db7e32f334cb6871de2817e428265ffb7c */
extern uint32_t call_42023894(uint32_t) __asm__("entry_42008824");
uint32_t invoke_42023894(uint32_t arg0)
{
    uint32_t result = call_42023894(arg0);
    return (result ? -30 : result);
}

/* Native entry 0x420238a8 | 17 bytes
 * SHA-256 78c0af7e41067e2c5759ac6b9b5d0a466e4d315bbbfdeaeecec1da0a4b70895e */
extern uint32_t call_420238a8(uint32_t) __asm__("entry_42008880");
uint32_t invoke_420238a8(uint32_t arg0)
{
    uint32_t result = call_420238a8(arg0);
    return (result ? -30 : result);
}

/* Native entry 0x420238ec | 16 bytes
 * SHA-256 860e96305943df3b2ae5cb52b3b85d28a68b0d2e93d3f8498624017383d7bac6 */
extern uint32_t call_420238ec(uint32_t, uint32_t, uint32_t) __asm__("entry_420238fc");
uint32_t invoke_420238ec(uint32_t arg0)
{
    uint32_t result = call_420238ec(arg0, 0u, 1u);
    return result;
}

/* Native entry 0x42023a7c | 13 bytes
 * SHA-256 3189b834fc752830922d75c9ea300be2b0d17420aac80271ae4e94b0c8b959e1 */
extern volatile uint32_t memory_6003b000_32_v[];
void set_42023a7c(uint32_t arg0)
{
    memory_6003b000_32_v[0] = arg0;
}

/* Native entry 0x42025594 | 14 bytes
 * SHA-256 0691a02f0534ed7b90e18c070adf3f10a29842ff00944f3243f60a0b31c434d3 */
uint32_t get_42025594(uint32_t arg0)
{
    return ((arg0 * 0x13441u) >> 18);
}

/* Native entry 0x420255a4 | 14 bytes
 * SHA-256 df6e6e53be92e113e3bc93f16b47a52abfc1fd4a68e31dd4d50b228c01e31c55 */
uint32_t get_420255a4(uint32_t arg0)
{
    return ((arg0 * 0xb2efbu) >> 20);
}

/* Native entry 0x420255b4 | 16 bytes
 * SHA-256 49c9cda3f851ec66c4d4887d1d902d4f0aadc98880dab35f50d8576fe9dfa06e */
uint32_t get_420255b4(uint32_t arg0)
{
    return (((arg0 * 0x12934fu) >> 19) + 1u);
}

/* Native entry 0x4202921c | 19 bytes
 * SHA-256 2a39207eaaedc848a6b2f199ceda11281cc5ecb514c8d5fd0cde0d28bb1461eb */
extern volatile uint32_t memory_3fca6150_32_v[];
void set_4202921c(uint32_t arg0)
{
    memory_3fca6150_32_v[0] = (arg0 ? arg0 : 0x64u);
}

/* Native entry 0x42029394 | 15 bytes
 * SHA-256 c8e48bab271092227ef41873cd00389e85cfa8ce8345b4f2080e446ad33fc7b2 */
extern uint32_t memory_3fcd510c_32_r[];
extern uint32_t memory_3fcd5108_32_r[];
void set_42029394(uint32_t arg0, uint32_t arg1)
{
    memory_3fcd510c_32_r[0] = arg0;
    memory_3fcd5108_32_r[0] = arg1;
}

/* Native entry 0x42029440 | 15 bytes
 * SHA-256 f972a45405a7dcf7ad6bf2ec65b1f3b6ddc46047ba7e851f27ac2b7e47e731d3 */
extern uint32_t memory_3fcd5bac_32_r[];
extern uint32_t memory_3fcd5ba8_32_r[];
void set_42029440(uint32_t arg0, uint32_t arg1)
{
    memory_3fcd5bac_32_r[0] = arg0;
    memory_3fcd5ba8_32_r[0] = arg1;
}

/* Native entry 0x4202af00 | 8 bytes
 * SHA-256 4ca66870c9fc138cb01e7d56f7954b48c6074330a3260040f9aa31654b369421 */
uint32_t get_4202af00(void)
{
    return 0x3c046844u;
}

/* Native entry 0x4202b2c0 | 18 bytes
 * SHA-256 bcd1f47ae1460e04f1fab95dc46a948aa1add256449190602b78ef1d3711440b */
void invoke_4202b2c0(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    uint32_t value0 = ((uint32_t *)arg0)[6];
    ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t))value0)(arg0, arg1, arg2, arg3);
}

/* Native entry 0x4202b2d4 | 18 bytes
 * SHA-256 446d2579ae95f810aadc9ac993a46726e844cc99e91df7bbe18376975e289f00 */
void invoke_4202b2d4(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    uint32_t value0 = ((uint32_t *)arg0)[7];
    ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t))value0)(arg0, arg1, arg2, arg3);
}

/* Native entry 0x4202b2e8 | 18 bytes
 * SHA-256 3fff3d149b7e19394e1975337eab8430c78663ee05c0c7e940e85432f171987d */
void invoke_4202b2e8(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    uint32_t value0 = ((uint32_t *)arg0)[8];
    ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t))value0)(arg0, arg1, arg2, arg3);
}

/* Native entry 0x4202b2fc | 16 bytes
 * SHA-256 36160d8144fa31f9947e8320c6d1de70dc8117f5aa0f0f68c03baad135e8767e */
void invoke_4202b2fc(uint32_t arg0, uint32_t arg1, uint32_t arg2)
{
    uint32_t value0 = ((uint32_t *)arg0)[9];
    ((void (*)(uint32_t, uint32_t, uint32_t))value0)(arg0, arg1, arg2);
}

/* Native entry 0x4202b30c | 22 bytes
 * SHA-256 08381786ad880247ce123b082215f29aa5e178dbbc20715a8bd3c616b776fc89 */
void invoke_4202b30c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4)
{
    uint32_t value0 = ((uint32_t *)arg0)[10];
    ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))value0)(arg0, arg1, arg2, (arg3 & 0xffu), (arg4 & 0xffu));
}

/* Native entry 0x4202c950 | 10 bytes
 * SHA-256 f6975ebc44d59fd0bd0d8c5bc420158ad6b50e0e076da8deee3a86e4d31e1a79 */
extern uint32_t memory_3fcd5dac_32_r[];
uint32_t get_4202c950(void)
{
    uint32_t value0 = memory_3fcd5dac_32_r[0];
    return value0;
}

/* Native entry 0x4202f50c | 17 bytes
 * SHA-256 da986abcf739762a187e848e0bba927f540f73a7b054ddff3622f91c73e00349 */
extern volatile uint8_t memory_3fcbca8b_8_v[];
uint32_t get_4202f50c(void)
{
    uint32_t value0 = memory_3fcbca8b_8_v[0];
    return (value0 & 0xffu);
}

/* Native entry 0x4202f664 | 16 bytes
 * SHA-256 127d69e2cfb0cadec3f0e078e2d10406c8d1baea3ce15346a4bf8c74ef652216 */
extern volatile uint8_t memory_3fcbca8b_8_v[];
void set_4202f664(void)
{
    memory_3fcbca8b_8_v[0] = 0u;
}

/* Native entry 0x4203153c | 16 bytes
 * SHA-256 c3331aeabf960f20582a331523427d2dc47049949c4b897db0cd0cf44138b7c2 */
extern volatile uint8_t memory_3fcbcaac_8_v[];
void set_4203153c(void)
{
    memory_3fcbcaac_8_v[0] = 0u;
}

/* Native entry 0x42034638 | 24 bytes
 * SHA-256 99f8d12281246a4a6ef933b3c79ccfa7e99cd1373d8911434aec3c1da9f0c9ab */
extern volatile uint32_t memory_3fcb4940_32_v[];
extern volatile uint8_t memory_3fcb493c_8_v[];
void set_42034638(uint32_t arg0, uint32_t arg1)
{
    memory_3fcb4940_32_v[0] = arg1;
    memory_3fcb493c_8_v[0] = 1u;
}

/* Native entry 0x42036338 | 13 bytes
 * SHA-256 51549b766a8389379e0017b9f97f2059f459257d2d26b2c1927e7bd6d58032f5 */
extern volatile uint32_t memory_3fcb49a8_32_v[];
uint32_t get_42036338(void)
{
    uint32_t value0 = memory_3fcb49a8_32_v[0];
    return value0;
}

/* Native entry 0x42036348 | 16 bytes
 * SHA-256 f8200b4f90cd136e82c25ecbb39f26cb970daccf072cbfca8fb4ea3b487460d9 */
extern uint8_t memory_3fcb4974_8_r[];
uint32_t get_42036348(void)
{
    uint32_t value0 = memory_3fcb4974_8_r[0];
    return (value0 ? 1u : value0);
}

/* Native entry 0x4203638c | 11 bytes
 * SHA-256 c342296fd57f7b851527654bd0ca297ed88ace31a0ecf588d2ef4249c10ae9a8 */
extern void call_4203638c(uint32_t) __asm__("entry_4202cfc4");
void invoke_4203638c(void)
{
    call_4203638c(0x42034650u);
}

/* Native entry 0x4203cb1c | 17 bytes
 * SHA-256 8b0f0525434a9bbeb818d7405cca55c7e6c41d0556605e6dcf2e3a2eece9079e */
extern volatile uint8_t memory_3fcb49a1_8_v[];
uint32_t get_4203cb1c(void)
{
    uint32_t value0 = memory_3fcb49a1_8_v[0];
    return (value0 & 0xffu);
}

/* Native entry 0x4203d964 | 8 bytes
 * SHA-256 1f12fba46c677afea8b1bc53d7bdb040ba762e87963d2b869f775e8e1120ae75 */
extern void call_4203d964(void) __asm__("entry_42039104");
void invoke_4203d964(void)
{
    call_4203d964();
}

