#include "registers.h"

/* 0x4201da58  sub_4201da58 */
void fn_sub_4201da58(void)
{
    frame_allocate(32);
    r8 = literal_42001044;  /* 0x3fcb85d0 */
    r9 = *(volatile u32 *)r8;
    if (r2 == r9) goto block_4201da84;
    *(volatile u32 *)r8 = r2;
    r8 = literal_42001048;  /* 0x3fcb85d4 */
    r12 = 255;
    r8 = *(volatile u8 *)r8;
    r12 = r12 - r2;
    r11 = 0;
    if (r8 != 0) r12 = r2;
    r10 = 0;
    fn_ledc_set_duty();
    r11 = 0;
    r10 = 0;
    fn_ledc_update_duty();
block_4201da84: ;
    return;
}

/* 0x4201da88  sub_4201da88 */
void fn_sub_4201da88(void)
{
    frame_allocate(32);
    r8 = literal_42001054;  /* 0x3fcd6688 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4201dae8;
    r8 = literal_42001058;  /* 0x3fcd6684 */
    r6 = literal_4200104c;  /* 0x000a2990 */
    memory_barrier();
    r5 = *(volatile u32 *)r8;
    r8 = literal_4200105c;  /* 0x3fcd6680 */
    memory_barrier();
    r7 = *(volatile u8 *)r8;
    r7 = (r7 >> 0) & 0xffu;
block_4201dab1: ;
    r8 = literal_420007f8;  /* esp_timer_get_time */
    invoke(r8);
    if (r5 == 1) goto block_4201dae1;
    if (r5 != 2) goto block_4201dade;
    r12 = r6 | r6;
    r13 = 0;
    r8 = literal_42001068;  /* rom___moddi3 */
    invoke(r8);
    r8 = literal_42001050;  /* 0x00027100 */
    r9 = literal_42001064;  /* 0x000514c8 */
    r6 = r6 - r8;
    r8 = 0x271;
    r8 = r8 << 7;
    if (r6 != 0) r8 = r9;
    if (r10 < r8) goto block_4201dae1;
block_4201dade: ;
    r7 = 0;
block_4201dae1: ;
    r10 = r7;
    fn_sub_4201da58();
    return;
block_4201dae8: ;
    r9 = literal_42001060;  /* 0x3fcd668c */
    r7 = 100;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r5 = 1;
    if (r8 == 2) goto block_4201db06;
    r10 = -3;
    r8 = r8 & r10;
    r5 = 2;
    if (r8 == 1) goto block_4201db06;
    r7 = 0;
    r5 = 0;
block_4201db06: ;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r6 = literal_4200104c;  /* 0x000a2990 */
    if (r8 != 3) goto block_4201dab1;
    r6 = literal_42001050;  /* 0x00027100 */
    goto block_4201dab1;
}

/* 0x42028df4  sub_42028df4 */
void fn_sub_42028df4(void)
{
    frame_allocate(32);
    r8 = -1;
    *(volatile u32 *)r5 = r8;
    r8 = 0;
    *(volatile u32 *)(r5 + 28) = r8;
    r8 = 6;
    r4 = signed_min(r4, r8);
    r10 = r2;
    r9 = r2;
    r8 = 0;
    r11 = 0x130;
block_42028e0d: ;
    if ((s32)r8 < (s32)r4) goto block_42028e29;
    r8 = 0;
    r9 = 0x130;
block_42028e15: ;
    if ((s32)r8 >= (s32)r4) goto block_42028e3c;
    r11 = *(volatile u8 *)r2;
    if (r11 == 0) goto block_42028e22;
    r11 = *(volatile u8 *)(r2 + 155);
    if (r11 != 0) goto block_42028e3a;
block_42028e22: ;
    r8 = r8 + 1;
    r2 = r2 + r9;
    goto block_42028e15;
block_42028e29: ;
    r12 = *(volatile u8 *)r9;
    if (r12 == 0) goto block_42028e46;
    r12 = *(volatile u8 *)(r9 + 155);
    if (r12 == 0) goto block_42028e46;
    r12 = r3 + r8;
    r12 = *(volatile u8 *)r12;
    if (r12 == 0) goto block_42028e46;
block_42028e3a: ;
    *(volatile u32 *)r5 = r8;
block_42028e3c: ;
    r8 = 0;
    r11 = 0x130;
block_42028e41: ;
    if ((s32)r8 < (s32)r4) goto block_42028e4d;
    return;
block_42028e46: ;
    r8 = r8 + 1;
    r9 = r9 + r11;
    goto block_42028e0d;
block_42028e4d: ;
    r9 = *(volatile u32 *)r5;
    if (r9 == r8) goto block_42028e6a;
    r9 = *(volatile u8 *)r10;
    if (r9 == 0) goto block_42028e6a;
    r9 = *(volatile u8 *)(r10 + 155);
    if (r9 == 0) goto block_42028e6a;
    r9 = *(volatile u32 *)(r5 + 28);
    if ((s32)r9 >= 6) goto block_42028e6a;
    r12 = r9 + 1;
    *(volatile u32 *)(r5 + 28) = r12;
    r9 = r9 * 4u + r5;
    *(volatile u32 *)(r9 + 4) = r8;
block_42028e6a: ;
    r8 = r8 + 1;
    r10 = r10 + r11;
    goto block_42028e41;
}

/* 0x42028e74  sub_42028e74 */
void fn_sub_42028e74(void)
{
    frame_allocate(64);
    r8 = 6;
    r8 = signed_min(r4, r8);
    *(volatile u32 *)(sp + 12) = r8;
    r14 = 0;
    r9 = 0;
    r13 = 0;
    r12 = 0;
    r11 = 0;
    r10 = 0;
    r8 = 0;
    r7 = 0;
    r6 = 31;
    r5 = 0x130;
block_42028e93: ;
    r15 = *(volatile u32 *)(sp + 12);
    if ((s32)r14 < (s32)r15) goto block_42028ebe;
    r10 = (r10 >> 0) & 0xffu;
    r10 = r10 << 8;
    r8 = (r8 >> 0) & 0xffu;
    r11 = (r11 >> 0) & 0xffu;
    r11 = r11 << 16;
    r8 = r8 | r10;
    r3 = (r9 >> 0) & 0xffu;
    r2 = r12 << 24;
    r8 = r8 | r11;
    r3 = r3 << 8;
    r2 = r8 | r2;
    r3 = r13 | r3;
    return;
block_42028ebe: ;
    r15 = *(volatile u8 *)r3;
    if (r15 == 0) goto block_42028ecc;
    r4 = *(volatile u8 *)(r3 + 1);
    if (r4 == 2) goto block_42028efc;
    if (r4 == 1) goto block_42028f03;
block_42028ecc: ;
    r15 = *(volatile u8 *)r2;
    if (r15 == 0) goto block_42028edc;
    r4 = *(volatile u8 *)(r2 + 155);
    r15 = 1;
    if (r4 == 0) r15 = r7;
    r8 = r8 | r15;
block_42028edc: ;
    r15 = *(volatile u8 *)(r2 + 218);
    if (r15 == 0) goto block_42028f0a;
    r9 = *(volatile u8 *)(r2 + 225);
    if (r9 == 0) goto block_42028f0f;
    r10 = *(volatile u16 *)(r2 + 0x11c);
    r15 = r9;
    r10 = r6 < r10;
    r11 = r11 | r10;
block_42028ef1: ;
    r14 = r14 + 1;
    r2 = r2 + r5;
    r3 = r3 + 2;
    r10 = r15;
    goto block_42028e93;
block_42028efc: ;
    r12 = r15;
    r8 = r15;
    goto block_42028ecc;
block_42028f03: ;
    r13 = r15;
    r10 = r15;
    goto block_42028ecc;
block_42028f0a: ;
    r15 = r10;
    goto block_42028ef1;
block_42028f0f: ;
    r9 = r15;
    goto block_42028ef1;
}

/* 0x42028f3c  sub_42028f3c */
void fn_sub_42028f3c(void)
{
    frame_allocate(32);
    r3 = (r3 >> 0) & 0xffffu;
    r8 = 0;
    r12 = 0;
    r10 = 0;
    r14 = 0;
    r15 = 8;
block_42028f4c: ;
    r9 = r8 + 1;
    if ((s32)r9 >= (s32)r3) goto block_42028f59;
    r9 = r2 + r8;
    r11 = *(volatile u8 *)r9;
    if (r11 >= 2) goto block_42028f63;
block_42028f59: ;
    if (r12 == 1) goto block_42028fa5;
    r2 = 2;
    if (r10 == 0) goto block_42028fa7;
block_42028f61: ;
    return;
block_42028f63: ;
    r8 = r11 + r8;
    if ((s32)r3 < (s32)r8) goto block_42028f59;
    r7 = *(volatile u8 *)(r9 + 1);
    r13 = 1;
    r7 = r7 - 4;
    if (r7 != 0) r13 = r14;
    r11 = r15 < r11;
    r11 = r13 & r11;
    if (r11 == 0) goto block_42028f9a;
    r7 = *(volatile u8 *)(r9 + 3);
    if (r7 != 0) goto block_42028f9a;
    r13 = *(volatile u8 *)(r9 + 5);
    if (r13 != 3) goto block_42028f9a;
    r13 = *(volatile u8 *)(r9 + 6);
    if (r13 != 1) goto block_42028f9a;
    r9 = *(volatile u8 *)(r9 + 7);
    if (r9 == 2) goto block_42028fa0;
    r9 = r9 - 1;
    if (r9 != 0) r13 = r7;
    r12 = r12 | r13;
block_42028f9a: ;
    r8 = (r8 >> 0) & 0xffffu;
    goto block_42028f4c;
block_42028fa0: ;
    r10 = r11;
    goto block_42028f9a;
block_42028fa5: ;
    if (r10 != 0) goto block_42028fac;
block_42028fa7: ;
    r2 = 1;
    if (r12 != 0) goto block_42028f61;
block_42028fac: ;
    r2 = r10 + r10;
    goto block_42028f61;
}

/* 0x420293b8  sub_420293b8 */
void fn_sub_420293b8(void)
{
    frame_allocate(32);
    if (r3 < r4) goto block_42029413;
    r8 = r3 - r4;
    if ((s32)r8 < 4) goto block_42029413;
    r8 = r2 + r4;
    r14 = *(volatile u8 *)(r8 + 1);
    r9 = *(volatile u8 *)r8;
    r10 = r14 << 8;
    r13 = 0;
    r8 = r4 + 3;
    r9 = r9 | r10;
    r8 = (r8 >> 0) & 0xffffu;
    *(volatile u32 *)(r5 + 4) = r13;
    *(volatile u32 *)(r5 + 8) = r13;
    *(volatile u32 *)(r5 + 12) = r13;
    *(volatile u16 *)r5 = r9;
    *(volatile u16 *)(r5 + 2) = r4;
    if (r8 >= r3) goto block_42029413;
    r12 = r2 + r8;
    r10 = r13;
block_420293ec: ;
    r9 = *(volatile u8 *)r12;
    r8 = r8 + 1;
    r11 = (r9 >> 0) & 0x7fu;
    set_left_shift(r10);
    r11 = r11 << shift_amount;
    r9 = sign_extend(r9, 7);
    r8 = (r8 >> 0) & 0xffffu;
    r13 = r13 | r11;
    if ((s32)r9 >= 0) goto block_42029417;
    r10 = r10 + 7;
    r9 = r10 - 28;
    r12 = r12 + 1;
    if (r8 >= r3) goto block_42029413;
    if (r9 != 0) goto block_420293ec;
block_42029413: ;
    r2 = 0;
block_42029415: ;
    return;
block_42029417: ;
    r14 = sign_extend(r14, 7);
    if ((s32)r14 < 0) goto block_42029434;
block_4202941d: ;
    r3 = r3 - r8;
    if (r3 < r13) goto block_42029413;
    r9 = r13 << 16;
    r9 = r8 | r9;
    r13 = r8 + r13;
    *(volatile u32 *)(r5 + 4) = r9;
    *(volatile u16 *)(r5 + 8) = r13;
    r2 = 1;
    return;
block_42029434: ;
    if (r8 >= r3) goto block_42029413;
    r12 = 0;
    r10 = r12;
block_4202943b: ;
    r9 = r2 + r8;
    r9 = *(volatile u8 *)r9;
    r8 = r8 + 1;
    r11 = (r9 >> 0) & 0x7fu;
    set_left_shift(r10);
    r11 = r11 << shift_amount;
    r12 = r12 | r11;
    *(volatile u32 *)(r5 + 12) = r12;
    r9 = sign_extend(r9, 7);
    r8 = (r8 >> 0) & 0xffffu;
    if ((s32)r9 >= 0) goto block_4202941d;
    r10 = r10 + 7;
    r9 = r10 - 28;
    if (r8 >= r3) goto block_42029413;
    if (r9 != 0) goto block_4202943b;
    r2 = 0;
    goto block_42029415;
}

/* 0x4202946c  sub_4202946c */
void fn_sub_4202946c(void)
{
    frame_allocate(48);
    r10 = *(volatile u32 *)(r2 + 24);
    r12 = *(volatile u32 *)(r2 + 28);
    if (r3 != 0) goto block_42029495;
    r13 = *(volatile u8 *)(r2 + 32);
    r9 = -33;
    *(volatile u32 *)(sp + 8) = r3;
    r9 = r9 & r10;
    r8 = sp;
    *(volatile u32 *)(sp + 12) = r3;
    *(volatile u32 *)sp = r9;
    *(volatile u32 *)(sp + 4) = r12;
    *(volatile u8 *)(sp + 8) = r13;
    r2 = *(volatile u32 *)r8;
    r3 = *(volatile u32 *)(r8 + 4);
    r4 = *(volatile u32 *)(r8 + 8);
    r5 = *(volatile u32 *)(r8 + 12);
    return;
block_42029495: ;
    r11 = 32;
    r9 = 0;
    r10 = r11 & r10;
    r8 = sp;
    *(volatile u32 *)(sp + 8) = r9;
    *(volatile u32 *)(sp + 12) = r9;
    *(volatile u32 *)sp = r10;
    *(volatile u32 *)(sp + 4) = r9;
    r2 = *(volatile u32 *)r8;
    r3 = *(volatile u32 *)(r8 + 4);
    r4 = *(volatile u32 *)(r8 + 8);
    r5 = *(volatile u32 *)(r8 + 12);
    return;
}

/* 0x420294b0  sub_420294b0 */
void fn_sub_420294b0(void)
{
    frame_allocate(64);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r10 = r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r3 = (r3 >> 0) & 0xffffu;
    r13 = sp + 12;
    r12 = 0;
    r11 = r3;
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r8;
    r2 = sp + 28;
    fn_sub_420293b8();
    if (r10 == 0) goto block_420294d6;
    r3 = *(volatile u16 *)(sp + 20);
block_420294d6: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_420294ea;
    r2 = r3;
    return;
block_420294ea: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
}

/* 0x4201d34c  sub_4201d34c */
void fn_sub_4201d34c(void)
{
    frame_allocate(32);
    r8 = 0;
    *(volatile u8 *)r7 = r8;
    r8 = *(volatile u8 *)(r2 + 12);
    r3 = (r3 >> 0) & 0xffffu;
    r5 = (r5 >> 0) & 0xffffu;
    if (r8 != 0) goto block_4201d366;
    *(volatile u32 *)r6 = r8;
block_4201d361: ;
    r2 = 26;
    goto block_4201d390;
block_4201d366: ;
    r8 = *(volatile u32 *)(r2 + 20);
    r9 = *(volatile u16 *)(r2 + 24);
    if (r8 == 0) goto block_4201d381;
    r10 = r9 - 1;
    r10 = (r10 >> 0) & 0xffffu;
    if (r10 != r3) goto block_4201d381;
    *(volatile u32 *)r6 = r9;
    r8 = 1;
    *(volatile u8 *)r7 = r8;
block_4201d37c: ;
    r2 = 0;
    goto block_4201d390;
block_4201d381: ;
    if (r9 == r3) goto block_4201d392;
    r10 = r2 | r2;
    *(volatile u32 *)r6 = r9;
    fn_app_4202904c_release_if_active();
    r2 = 19;
block_4201d390: ;
    return;
block_4201d392: ;
    r9 = r5 - 1;
    r9 = (r9 >> 0) & 0xffffu;
    r10 = 0x1f7;
    if (r10 >= r9) goto block_4201d3ad;
    r8 = 0x1f8;
block_4201d3a1: ;
    *(volatile u32 *)r6 = r8;
    r10 = r2 | r2;
    fn_app_4202904c_release_if_active();
    goto block_4201d361;
block_4201d3ad: ;
    r9 = *(volatile u32 *)(r2 + 16);
    r8 = r8 + r5;
    if (r9 >= r8) goto block_4201d3c3;
    r10 = r2 | r2;
    *(volatile u32 *)r6 = r9;
    fn_app_4202904c_release_if_active();
    r2 = 18;
    goto block_4201d390;
block_4201d3c3: ;
    r8 = *(volatile u32 *)r2;
    r10 = *(volatile u32 *)(r2 + 8);
    r8 = *(volatile u32 *)(r8 + 4);
    r12 = r5;
    r11 = r4;
    invoke(r8);
    r8 = -1000;
    r3 = r10;
    if (r10 != r8) goto block_4201d3dd;
    r8 = 0;
    goto block_4201d3a1;
block_4201d3dd: ;
    if (r10 == 0) goto block_4201d3ee;
    *(volatile u32 *)r6 = r10;
    r10 = r2 | r2;
    fn_app_4202904c_release_if_active();
    r2 = 20;
    goto block_4201d390;
block_4201d3ee: ;
    r8 = *(volatile u32 *)(r2 + 4);
    r10 = *(volatile u32 *)(r2 + 8);
    r8 = *(volatile u32 *)(r8 + 4);
    r12 = r5;
    r11 = r4;
    invoke(r8);
    r8 = *(volatile u16 *)(r2 + 24);
    r9 = *(volatile u16 *)(r2 + 26);
    r10 = *(volatile u32 *)(r2 + 20);
    r11 = *(volatile u8 *)(r2 + 28);
    r8 = r8 + 1;
    r9 = r9 + 1;
    r10 = r5 + r10;
    r8 = (r8 >> 0) & 0xffffu;
    r9 = (r9 >> 0) & 0xffffu;
    r12 = 16;
    *(volatile u32 *)(r2 + 20) = r10;
    *(volatile u16 *)(r2 + 24) = r8;
    *(volatile u16 *)(r2 + 26) = r9;
    if (r11 == 0) r11 = r12;
    if (r9 < r11) goto block_4201d42a;
    *(volatile u16 *)(r2 + 26) = r3;
    r9 = 1;
    *(volatile u8 *)r7 = r9;
block_4201d42a: ;
    r9 = *(volatile u32 *)(r2 + 16);
    if (r10 != r9) goto block_4201d434;
    r9 = 1;
    *(volatile u8 *)r7 = r9;
block_4201d434: ;
    *(volatile u32 *)r6 = r8;
    goto block_4201d37c;
}

/* 0x4201d43c  sub_4201d43c */
void fn_sub_4201d43c(void)
{
    frame_allocate(80);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 44;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = 0;
    *(volatile u32 *)r3 = r8;
    r8 = *(volatile u8 *)(r2 + 12);
    if (r8 == 0) goto block_4201d46c;
    r9 = *(volatile u32 *)(r2 + 20);
    r8 = *(volatile u32 *)(r2 + 16);
    if (r9 == r8) goto block_4201d484;
    r8 = r8 - r9;
    *(volatile u32 *)r3 = r8;
    r10 = r2;
    fn_app_4202904c_release_if_active();
block_4201d46c: ;
    r2 = 26;
block_4201d46e: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4201d4de;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4201d484: ;
    r8 = *(volatile u32 *)(r2 + 4);
    r10 = *(volatile u32 *)(r2 + 8);
    r8 = *(volatile u32 *)(r8 + 8);
    r11 = sp + 12;
    invoke(r8);
    if (r10 != 0) goto block_4201d49e;
block_4201d491: ;
    r10 = r2;
    fn_app_4202904c_release_if_active();
    r2 = 21;
    goto block_4201d46e;
block_4201d49e: ;
    r12 = 32;
    r11 = r2 + 29;
    r10 = sp + 12;
    r8 = literal_42000900;  /* rom_memcmp */
    invoke(r8);
    r6 = r10;
    if (r10 != 0) goto block_4201d491;
    r8 = *(volatile u32 *)r2;
    r10 = *(volatile u32 *)(r2 + 8);
    r8 = *(volatile u32 *)(r8 + 8);
    invoke(r8);
    r8 = -1000;
    *(volatile u16 *)(r2 + 12) = r6;
    if (r10 != r8) goto block_4201d4c7;
    *(volatile u32 *)r3 = r6;
    goto block_4201d46c;
block_4201d4c7: ;
    if (r10 == 0) goto block_4201d4d0;
    *(volatile u32 *)r3 = r10;
    r2 = 22;
    goto block_4201d46e;
block_4201d4d0: ;
    r8 = 1;
    *(volatile u8 *)(r2 + 13) = r8;
    r8 = *(volatile u32 *)(r2 + 16);
    r2 = 3;
    *(volatile u32 *)r3 = r8;
    goto block_4201d46e;
block_4201d4de: ;
    return;
}

/* 0x4201d674  sub_4201d674 */
void fn_sub_4201d674(void)
{
    frame_allocate(48);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r12 = 32;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r11 = 0;
    r10 = r3;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r2 = literal_42000ff8;  /* 0x3fcd660c */
    r5 = *(volatile u8 *)r2;
    if (r5 == 0) goto block_4201d6e2;
    r13 = sp + 8;
    r6 = 0;
    r10 = literal_42000ffc;  /* 0x3fcd6610 */
    *(volatile u32 *)r13 = r6;
    r12 = 32;
    r11 = r3;
    fn_psa_hash_finish();
    if (r10 != 0) goto block_4201d6cd;
    r8 = *(volatile u32 *)(sp + 8);
    *(volatile u8 *)r2 = r10;
    if (r8 != 32) goto block_4201d6d6;
block_4201d6b7: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4201d6e7;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4201d6cd: ;
    r10 = literal_42000ffc;  /* 0x3fcd6610 */
    fn_psa_hash_abort();
    *(volatile u8 *)r2 = r6;
block_4201d6d6: ;
    r12 = 32;
    r11 = 0;
    r10 = r3;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
block_4201d6e2: ;
    r5 = 0;
    goto block_4201d6b7;
block_4201d6e7: ;
    r2 = r5;
    return;
}

/* 0x4201d6ec  sub_4201d6ec */
void fn_sub_4201d6ec(void)
{
    frame_allocate(32);
    r8 = literal_42000ff8;  /* 0x3fcd660c */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4201d6fd;
    r10 = literal_42000ffc;  /* 0x3fcd6610 */
    fn_psa_hash_abort();
block_4201d6fd: ;
    r10 = literal_42000ffc;  /* 0x3fcd6610 */
    r12 = 96;
    r11 = 0;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r11 = literal_42001000;  /* 0x02000009 */
    r10 = literal_42000ffc;  /* 0x3fcd6610 */
    fn_psa_hash_setup();
    r8 = literal_42000ff8;  /* 0x3fcd660c */
    r10 = count_leading_zeroes(r10);
    r10 = r10 >> 5;
    *(volatile u8 *)r8 = r10;
    return;
}

/* 0x4201d724  sub_4201d724 */
void fn_sub_4201d724(void)
{
    frame_allocate(32);
    r7 = literal_42000fd8;  /* 0x3fcd6670 */
    r8 = *(volatile u8 *)r7;
    if (r8 == 0) goto block_4201d73e;
    r8 = literal_42000fdc;  /* 0x3fcd667c */
    r10 = *(volatile u32 *)r8;
    fn_esp_ota_abort();
    r8 = 0;
    *(volatile u8 *)r7 = r8;
block_4201d73e: ;
    r8 = literal_42000fe8;  /* 0x3fcd6674 */
    r7 = 0;
    *(volatile u32 *)r8 = r7;
    r8 = literal_42000ff8;  /* 0x3fcd660c */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4201d759;
    r10 = literal_42000ffc;  /* 0x3fcd6610 */
    fn_psa_hash_abort();
    r8 = literal_42000ff8;  /* 0x3fcd660c */
    *(volatile u8 *)r8 = r7;
block_4201d759: ;
    return;
}

/* 0x4201d75c  sub_4201d75c */
void fn_sub_4201d75c(void)
{
    frame_allocate(32);
    r8 = literal_42000ff8;  /* 0x3fcd660c */
    r11 = r3 | r3;
    r8 = *(volatile u8 *)r8;
    r12 = (r4 >> 0) & 0xffffu;
    if (r8 == 0) goto block_4201d774;
    r10 = literal_42000ffc;  /* 0x3fcd6610 */
    fn_psa_hash_update();
block_4201d774: ;
    return;
}

/* 0x4201d8a4  sub_4201d8a4 */
void fn_sub_4201d8a4(void)
{
    frame_allocate(48);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r11 = sp + 11;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = sp + 10;
    memory_barrier();
    *(volatile u32 *)(sp + 12) = r8;
    fn_firmware_get_slot_pair();
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r2 = *(volatile u8 *)(sp + 11);
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 12);
    r2 = r2 - 1;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r2 = count_leading_zeroes(r2);
    r7 = sp + 12;
    r2 = r2 >> 5;
    if (r9 == r8) goto block_4201d8e1;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4201d8e1: ;
    return;
}

/* 0x420283c4  sub_420283c4 */
void fn_sub_420283c4(void)
{
    frame_allocate(32);
    r9 = 17;
    r8 = r2;
    if (r2 != r9) goto block_420283df;
    r3 = r3 - 1;
    r3 = (r3 >> 0) & 0xffffu;
    r8 = 62;
    r2 = 1;
    if (r8 >= r3) goto block_42028404;
block_420283da: ;
    r2 = -1;
    goto block_42028404;
block_420283df: ;
    r2 = -1;
    if (r8 != 16) goto block_42028404;
    r2 = 2;
    if (r3 < 4) goto block_42028404;
    r8 = r3 - 6;
    r8 = (r8 >> 0) & 0xffffu;
    r2 = 5;
    if (r8 < 2) goto block_42028404;
    r2 = 3;
    if (r3 == 8) goto block_42028404;
    r3 = r3 - 9;
    r3 = (r3 >> 0) & 0xffffu;
    r2 = 1;
    if (r3 >= 3) goto block_420283da;
block_42028404: ;
    return;
}

/* 0x42028560  sub_42028560 */
void fn_sub_42028560(void)
{
    frame_allocate(48);
    r5 = (r5 >> 0) & 0xffu;
    r8 = r5 - 2;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = 0;
    *(volatile u8 *)r6 = r8;
    r8 = r2 + 0x100;
    r8 = *(volatile u8 *)(r8 + 128);
    r15 = -1;
    r3 = (r3 >> 0) & 0xffu;
    r4 = (r4 >> 0) & 0xffffu;
    *(volatile u32 *)(sp + 8) = r8;
    r9 = 0;
    r12 = -1;
    r11 = 0;
    r13 = 0;
    r15 = (r15 >> 16) & 0xffffu;
block_42028591: ;
    if (r9 == 32) goto block_42028599;
    r8 = *(volatile u32 *)(sp + 8);
    if (r9 < r8) goto block_420285ad;
block_42028599: ;
    r2 = -1;
    if (r11 == 0) goto block_420285ab;
    if (r5 == 0) goto block_420285a5;
    r5 = *(volatile u8 *)(r11 + 9);
    r5 = (r5 >> 1) & 0x1u;
block_420285a5: ;
    *(volatile u8 *)r6 = r5;
    r2 = *(volatile u8 *)(r11 + 8);
block_420285ab: ;
    return;
block_420285ad: ;
    r8 = *(volatile u8 *)(r2 + 6);
    r10 = -255;
    r10 = r8 + r10;
    if (r10 == 0) goto block_420285ba;
    if (r8 != r3) goto block_420285f7;
block_420285ba: ;
    r10 = *(volatile u16 *)(r2 + 4);
    if (r10 == r15) goto block_420285c3;
    if (r10 != r4) goto block_420285f7;
block_420285c3: ;
    r7 = *(volatile u8 *)(r2 + 7);
    r14 = *(volatile u32 *)(sp + 12);
    r14 = r7 - r14;
    if (r7 == 0) goto block_420285cf;
    if (r14 != 0) goto block_420285f7;
block_420285cf: ;
    r8 = r8 - r3;
    r10 = r10 - r4;
    r8 = count_leading_zeroes(r8);
    r7 = 1;
    r8 = r8 >> 5;
    if (r10 != 0) r7 = r13;
    r7 = r8 & r7;
    r10 = 1;
    r8 = r8 << 2;
    r8 = r7 * 2u + r8;
    if (r14 != 0) r10 = r13;
    r8 = r8 + r10;
    if ((s32)r12 >= (s32)r8) goto block_420285f7;
    r12 = r8;
    r11 = r2;
block_420285f7: ;
    r9 = r9 + 1;
    r9 = (r9 >> 0) & 0xffu;
    r2 = r2 + 12;
    goto block_42028591;
}

/* 0x42028604  sub_42028604 */
void fn_sub_42028604(void)
{
    frame_allocate(32);
    r12 = *(volatile u32 *)(r2 + 0x190);
    r8 = r2;
    r3 = (r3 >> 0) & 0xffu;
    r4 = (r4 >> 0) & 0xffffu;
    r2 = 0;
    if (r12 == 0) goto block_42028635;
    r11 = r8 + 4;
    r10 = 0;
    r9 = r8 + 0x100;
    r14 = 0;
block_4202861f: ;
    r2 = *(volatile u8 *)(r9 + 128);
    r8 = (r10 >> 0) & 0xffu;
    r2 = r8 < r2;
    r13 = 1;
    r8 = r8 - 32;
    if (r8 == 0) r13 = r14;
    r2 = r2 & r13;
    if (r2 != 0) goto block_42028637;
block_42028635: ;
    return;
block_42028637: ;
    if ((r12 & (1u << (r10 & 31u))) == 0) goto block_42028646;
    r8 = *(volatile u8 *)(r11 + 2);
    if (r8 != r3) goto block_42028646;
    r8 = *(volatile u16 *)r11;
    if (r8 == r4) goto block_42028635;
block_42028646: ;
    r10 = r10 + 1;
    r11 = r11 + 12;
    goto block_4202861f;
}

/* 0x420286a0  sub_420286a0 */
void fn_sub_420286a0(void)
{
    frame_allocate(32);
    r8 = r2 + 0x100;
    r10 = *(volatile u8 *)(r8 + 48);
    r9 = 0;
    r8 = r2 + 2;
    r12 = 1;
    r2 = 0;
block_420286b1: ;
    if (r9 == 12) goto block_420286ba;
    r11 = (r9 >> 0) & 0xffu;
    if (r11 < r10) goto block_420286bc;
block_420286ba: ;
    return;
block_420286bc: ;
    r11 = *(volatile u8 *)r8;
    if (r11 != r3) goto block_420286ce;
    set_left_shift(r9);
    r11 = r12 << shift_amount;
    r2 = r2 | r11;
    r2 = (r2 >> 0) & 0xffffu;
block_420286ce: ;
    r9 = r9 + 1;
    r8 = r8 + 4;
    goto block_420286b1;
}

/* 0x42028738  sub_42028738 */
void fn_sub_42028738(void)
{
    frame_allocate(32);
    r9 = 0;
    r8 = 0;
    *(volatile u32 *)(r2 + 0x18c) = r8;
    *(volatile u32 *)(r2 + 0x174) = r8;
    *(volatile u32 *)(r2 + 0x16c) = r8;
    *(volatile u32 *)(r2 + 0x164) = r8;
    *(volatile u32 *)(r2 + 0x1cc) = r8;
    *(volatile u32 *)(r2 + 0x1d4) = r8;
    *(volatile u32 *)(r2 + 0x188) = r9;
    r8 = r2 + 0x100;
    *(volatile u32 *)(r2 + 0x170) = r9;
    *(volatile u32 *)(r2 + 0x168) = r9;
    *(volatile u32 *)(r2 + 0x160) = r9;
    *(volatile u32 *)(r2 + 0x1c8) = r9;
    *(volatile u32 *)(r2 + 0x1d0) = r9;
    *(volatile u32 *)(r2 + 0x1d8) = r9;
    *(volatile u8 *)(r8 + 221) = r9;
    r9 = *(volatile u8 *)(r8 + 80);
    r8 = 0x136;
    r2 = r2 + r8;
    r10 = 0;
    r8 = 0;
block_42028778: ;
    if (r9 != r8) goto block_4202877d;
    return;
block_4202877d: ;
    r8 = r8 + 1;
    *(volatile u8 *)r2 = r10;
    r8 = (r8 >> 0) & 0xffu;
    r2 = r2 + 5;
    goto block_42028778;
}

/* 0x4202894c  sub_4202894c */
void fn_sub_4202894c(void)
{
    frame_allocate(32);
    r4 = (r4 >> 0) & 0xffffu;
    r8 = 63;
    r3 = (r3 >> 0) & 0xffu;
    r8 = r8 < r4;
    r12 = 0;
    r10 = r3 - 12;
    r9 = 1;
    r8 = r8 - 1;
    r11 = r12;
    if (r10 == 0) r11 = r9;
    r8 = -r8;
    r10 = r2;
    r5 = (r5 >> 0) & 0xffu;
    r2 = r11 & r8;
    if ((r11 & r8) == 0) goto block_420289a2;
    r10 = *(volatile u32 *)r10;
    r8 = 32;
    r8 = r4 & r8;
    set_left_shift(r4);
    r9 = r9 << shift_amount;
    r2 = *(volatile u32 *)(r10 + 8);
    r11 = r9;
    if (r8 != 0) r9 = r12;
    if (r8 == 0) r11 = r12;
    r2 = r2 & r9;
    r8 = *(volatile u32 *)(r10 + 12);
    r2 = r2 << 6;
    r8 = r8 & r11;
    r2 = r2 >> 6;
    r2 = r2 | r8;
    if (r2 != 0) goto block_420289bb;
block_420289a0: ;
    return;
block_420289a2: ;
    r8 = r9 < r4;
    r3 = r3 - 15;
    r8 = r8 - 1;
    if (r3 != 0) r9 = r2;
    r8 = -r8;
    if ((r9 & r8) == 0) goto block_420289a0;
    r8 = *(volatile u32 *)r10;
    r8 = *(volatile u8 *)(r8 + 18);
    if ((r8 & (1u << (r4 & 31u))) == 0) goto block_420289a0;
block_420289bb: ;
    r2 = 2;
    r2 = r2 < r5;
    r2 = r2 - 1;
    r2 = -r2;
    r2 = (r2 >> 0) & 0xffu;
    return;
}

/* 0x42028af0  sub_42028af0 */
void fn_sub_42028af0(void)
{
    frame_allocate(32);
    r12 = (r3 >> 0) & 0xffffu;
    r12 = r12 * 8u - r12;
    r12 = r2 + r12;
block_42028afb: ;
    r8 = *(volatile u8 *)r2;
    if ((r6 & (1u << (r8 & 31u))) == 0) goto block_42028b72;
    r8 = *(volatile u8 *)(r2 + 1);
    r9 = *(volatile u8 *)(r2 + 2);
    r8 = r4 + r8;
    r8 = *(volatile u8 *)r8;
    if ((r8 & r9) == 0) goto block_42028b72;
    r9 = *(volatile u8 *)(r2 + 3);
    r8 = *(volatile u8 *)(r2 + 4);
    r10 = r9 + r8;
    if ((s32)r5 < (s32)r10) goto block_42028b72;
    if (r8 == 0) goto block_42028b72;
    r10 = *(volatile u8 *)(r2 + 6);
    r9 = r4 + r9;
    r8 = *(volatile u8 *)(r2 + 5);
    r11 = *(volatile u8 *)r9;
    r10 = r7 + r10;
    r13 = *(volatile u8 *)r10;
    r10 = r8 & r11;
    r10 = r10 ^ r11;
    r8 = r8 & r13;
    r8 = r8 | r10;
    *(volatile u8 *)r9 = r8;
    r8 = *(volatile u8 *)(r2 + 4);
    r10 = 1;
    if (r8 < 2) goto block_42028b72;
block_42028b44: ;
    r8 = *(volatile u8 *)(r2 + 3);
    r14 = *(volatile u8 *)(r2 + 6);
    r8 = r8 + r10;
    r8 = r4 + r8;
    r11 = r7 + r10;
    r13 = *(volatile u8 *)r8;
    r9 = *(volatile u8 *)(r2 + 5);
    r11 = r11 + r14;
    r14 = *(volatile u8 *)r11;
    r11 = r9 & r13;
    r11 = r11 ^ r13;
    r9 = r9 & r14;
    r9 = r9 | r11;
    *(volatile u8 *)r8 = r9;
    r8 = *(volatile u8 *)(r2 + 4);
    r10 = r10 + 1;
    if (r10 < r8) goto block_42028b44;
block_42028b72: ;
    r2 = r2 + 7;
    if (r2 != r12) goto block_42028afb;
    return;
}

/* 0x4201f898  sub_4201f898 */
void fn_sub_4201f898(void)
{
    frame_allocate(32);
    r10 = 1;
    fn_erase_last_boot_app_partition();
    r2 = r10 | r10;
    return;
}

/* 0x420296ac  sub_420296ac */
void fn_sub_420296ac(void)
{
    frame_allocate(32);
    r8 = r2 + r3;
    r9 = *(volatile u8 *)(r8 + 120);
    r10 = 0;
    *(volatile u8 *)(r8 + 120) = r10;
    r12 = *(volatile u8 *)(r8 + 122);
    if (r9 == 0) goto block_420296d0;
    if (r9 == 1) goto block_4202972b;
    if (r3 != 0) goto block_420296d2;
    r8 = 1;
    *(volatile u8 *)(r2 + 192) = r8;
    *(volatile u8 *)(r2 + 2) = r8;
block_420296cb: ;
    r8 = 1;
    *(volatile u8 *)(r2 + 83) = r8;
block_420296d0: ;
    return;
block_420296d2: ;
    r10 = *(volatile u8 *)(r2 + 15);
    if (r12 != r10) goto block_420296db;
    goto block_4202975c;
block_420296db: ;
    r11 = *(volatile u8 *)(r2 + 3);
    r14 = 255;
    r13 = r11 + 1;
    r8 = r10 + 1;
    r11 = r11 - r14;
    r9 = 1;
    r13 = (r13 >> 0) & 0xffu;
    if (r11 != 0) r9 = r13;
    r8 = (r8 >> 0) & 0xffu;
    r10 = r10 - r14;
    r11 = 1;
    if (r10 == 0) r8 = r11;
    r9 = r12 - r9;
    r8 = r12 - r8;
    r9 = count_leading_zeroes(r9);
    r8 = count_leading_zeroes(r8);
    r9 = r9 >> 5;
    r8 = r8 >> 5;
    if (r9 == r8) goto block_42029753;
    r9 = r2 + 0x100;
    *(volatile u8 *)(r9 + 60) = r8;
block_42029716: ;
    *(volatile u8 *)(r2 + 15) = r12;
    *(volatile u8 *)(r2 + 3) = r12;
block_4202971c: ;
    r10 = r2 + 15;
    r9 = r2 + 3;
    if (r8 != 0) r9 = r10;
    r8 = 1;
    *(volatile u8 *)(r9 + 2) = r8;
    goto block_420296cb;
block_4202972b: ;
    if (r3 == 0) goto block_42029738;
    r13 = 0;
    r11 = 7;
    r10 = r2;
    fn_sub_420294f0();
    return;
block_42029738: ;
    r13 = r3;
    r11 = 32;
    r10 = r2;
    fn_sub_420294f0();
    r11 = 154;
    r12 = 15;
    r11 = r2 + r11;
    r10 = r2 + 104;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    return;
block_42029753: ;
    r8 = r2 + 0x100;
    r8 = *(volatile u8 *)(r8 + 60);
    goto block_42029716;
block_4202975c: ;
    r8 = r2 + 0x100;
    r8 = *(volatile u8 *)(r8 + 60);
    goto block_4202971c;
}

/* 0x420294f0  sub_420294f0 */
void fn_sub_420294f0(void)
{
    frame_allocate(32);
    r11 = r2;
    if (r3 != 4) goto block_420294fb;
    goto block_4202961c;
block_420294fb: ;
    if (r3 < 5) goto block_42029501;
    goto block_4202959b;
block_42029501: ;
    if (r3 != 2) goto block_42029507;
    goto block_420295cc;
block_42029507: ;
    r13 = 1;
    if (r3 == 3) goto block_4202950f;
    goto block_420295a3;
block_4202950f: ;
    if (r5 != 0) goto block_420295d1;
block_42029512: ;
    r9 = *(volatile u8 *)(r11 + 82);
    r10 = 16;
    r9 = r9 - 1;
    loop_remaining = r10; do {
        r8 = (r9 >> 0) & 0xfu;
        r8 = r8 * 4u + r11;
        r12 = *(volatile u8 *)(r8 + 18);
        r9 = r9 - 1;
        if (r12 != r3) goto block_4202952d;
        goto block_420295b8;
    block_4202952d: ;
        idle_cycle();
    } while (--loop_remaining != 0);
block_4202952f: ;
    r9 = (r13 >> 0) & 0xffffu;
    r9 = r9 * 2u + r9;
    r12 = r11 + r9;
    r8 = *(volatile u8 *)(r12 + 6);
    if (r4 != r8) goto block_42029540;
    goto block_42029699;
block_42029540: ;
    r15 = *(volatile u8 *)(r11 + 3);
    r7 = 255;
    r2 = r15 + 1;
    r10 = r8 + 1;
    r15 = r15 - r7;
    r14 = 1;
    r2 = (r2 >> 0) & 0xffu;
    r8 = r8 - r7;
    if (r15 != 0) r14 = r2;
    r10 = (r10 >> 0) & 0xffu;
    r15 = 1;
    if (r8 == 0) r10 = r15;
    r10 = r4 - r10;
    r8 = r4 - r14;
    r8 = count_leading_zeroes(r8);
    r10 = count_leading_zeroes(r10);
    r8 = r8 >> 5;
    r10 = r10 >> 5;
    if (r8 != r10) goto block_42029578;
    goto block_42029680;
block_42029578: ;
    r8 = r11 + 0x100;
    *(volatile u8 *)(r8 + 60) = r10;
block_4202957e: ;
    r9 = r9 + 6;
    *(volatile u8 *)(r12 + 6) = r4;
    r9 = r11 + r9;
    r8 = r11 + 3;
    *(volatile u8 *)(r11 + 3) = r4;
    if (r10 != 0) r8 = r9;
block_4202958d: ;
    r9 = *(volatile u8 *)(r8 + 2);
    if (r9 != 0) goto block_42029643;
    *(volatile u8 *)(r8 + 2) = r9;
    r2 = r4;
    goto block_420295f2;
block_4202959b: ;
    r13 = 3;
    if (r3 != 7) goto block_420295a3;
    goto block_4202950f;
block_420295a3: ;
    r8 = r11;
    if (r5 != 0) goto block_42029664;
    r9 = *(volatile u8 *)(r11 + 2);
    if (r9 != 0) goto block_42029641;
    r2 = r4;
    *(volatile u8 *)(r8 + 2) = r5;
    *(volatile u8 *)(r8 + 1) = r2;
block_420295b6: ;
    return;
block_420295b8: ;
    r12 = *(volatile u8 *)(r8 + 21);
    if (r12 != 0) goto block_4202952d;
    r12 = *(volatile u8 *)(r8 + 19);
    if (r12 == r4) goto block_420295c7;
    goto block_4202952d;
block_420295c7: ;
    r2 = *(volatile u8 *)(r8 + 20);
    return;
block_420295cc: ;
    r13 = 0;
    if (r5 == 0) goto block_42029512;
block_420295d1: ;
    r8 = r11 + 0x100;
    r9 = *(volatile u8 *)(r8 + 60);
    r8 = r11 + 3;
    if (r9 != 0) goto block_42029621;
    r2 = *(volatile u8 *)(r8 + 1);
    r9 = 255;
    if (r2 == r9) goto block_42029634;
block_420295e5: ;
    r9 = 1;
    r2 = r2 + 1;
    *(volatile u8 *)(r8 + 2) = r9;
    r2 = (r2 >> 0) & 0xffu;
    *(volatile u8 *)(r11 + 83) = r9;
block_420295f2: ;
    r13 = r13 * 2u + r13;
    r13 = r11 + r13;
    *(volatile u8 *)(r13 + 7) = r2;
    r8 = *(volatile u8 *)(r11 + 82);
    r4 = r4 << 8;
    r9 = r8 * 4u + r11;
    *(volatile u8 *)(r11 + 4) = r2;
    r4 = r3 | r4;
    r8 = r8 + 1;
    *(volatile u16 *)(r9 + 18) = r4;
    *(volatile u8 *)(r9 + 20) = r2;
    *(volatile u8 *)(r9 + 21) = r5;
    r8 = (r8 >> 0) & 0xfu;
    *(volatile u8 *)(r11 + 82) = r8;
    return;
block_4202961c: ;
    r13 = 2;
    goto block_4202950f;
block_42029621: ;
    r8 = (r13 >> 0) & 0xffffu;
    r8 = r8 * 2u + r8;
    r8 = r8 + 6;
    r8 = r11 + r8;
    r2 = *(volatile u8 *)(r8 + 1);
    r9 = 255;
    if (r2 != r9) goto block_420295e5;
block_42029634: ;
    r9 = 1;
    *(volatile u8 *)(r8 + 2) = r9;
    *(volatile u8 *)(r11 + 83) = r9;
    r2 = 1;
    goto block_420295f2;
block_42029641: ;
    r13 = -1;
block_42029643: ;
    r9 = *(volatile u8 *)(r8 + 1);
    r12 = 255;
    r10 = r9 + 1;
    r9 = r9 - r12;
    r12 = 1;
    r2 = 1;
    r10 = (r10 >> 0) & 0xffu;
    *(volatile u8 *)(r8 + 2) = r12;
    if (r9 != 0) r2 = r10;
    if (r13 != -1) goto block_420295f2;
    *(volatile u8 *)(r8 + 1) = r2;
    goto block_420295b6;
block_42029664: ;
    r9 = *(volatile u8 *)(r11 + 1);
    r10 = 255;
    if (r9 == r10) goto block_42029689;
    r10 = 1;
    r9 = r9 + 1;
    r2 = (r9 >> 0) & 0xffu;
    *(volatile u8 *)(r11 + 2) = r10;
    *(volatile u8 *)(r11 + 83) = r10;
    *(volatile u8 *)(r8 + 1) = r2;
    goto block_420295b6;
block_42029680: ;
    r8 = r11 + 0x100;
    r10 = *(volatile u8 *)(r8 + 60);
    goto block_4202957e;
block_42029689: ;
    r9 = 1;
    r2 = 1;
    *(volatile u8 *)(r8 + 2) = r9;
    *(volatile u8 *)(r8 + 83) = r9;
    *(volatile u8 *)(r8 + 1) = r2;
    goto block_420295b6;
block_42029699: ;
    r8 = r11 + 0x100;
    r10 = *(volatile u8 *)(r8 + 60);
    r9 = r9 + 6;
    r9 = r11 + r9;
    r8 = r11 + 3;
    if (r10 != 0) r8 = r9;
    goto block_4202958d;
}
