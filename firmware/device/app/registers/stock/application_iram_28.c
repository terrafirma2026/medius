#include "registers.h"

/* 0x403a414c  sub_403a414c */
void fn_sub_403a414c(void)
{
    frame_allocate(32);
block_403a414f: ;
    r8 = literal_40374774;  /* 0x3fcd028c */
    r11 = 10;
    r10 = *(volatile u32 *)r8;
    fn_xQueueSemaphoreTake();
    r8 = literal_4037470c;  /* 0x3fcd01f4 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r10 != 1) goto block_403a417f;
    r2 = 1;
    if (r8 == 0) goto block_403a4184;
    r8 = literal_40374774;  /* 0x3fcd028c */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = 0;
    r11 = 0;
    fn_xQueueGenericSend();
    goto block_403a4182;
block_403a417f: ;
    if (r8 == 0) goto block_403a414f;
block_403a4182: ;
    r2 = 0;
block_403a4184: ;
    return;
}

/* 0x403a4188  sub_403a4188 */
void fn_sub_403a4188(void)
{
    frame_allocate(176);
    r8 = 140;
    r7 = sp + r8;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r6 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r11 = r3;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = 64;
    r5 = unsigned_min(r5, r8);
    r12 = r5;
    r10 = r6;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r3 = sp + 76;
    r11 = r4;
    r12 = r5;
    r10 = r3;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r4 = *(volatile u32 *)r2;
    if (r4 != 0) goto block_403a41ea;
block_403a41c6: ;
    r12 = r5;
    r11 = r3;
    r10 = sp + 12;
    r8 = literal_403747f4;  /* rom_memcmp */
    invoke(r8);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r2 = 1;
    if (r10 == 0) r2 = r10;
    if (r9 == r8) goto block_403a4237;
    fn___stack_chk_fail();
block_403a41ea: ;
    r10 = r4 | r4;
    r12 = r5 | r5;
    r11 = r6;
    fn_sub_403a6c64();
    r12 = r5;
    r11 = r3;
    r10 = r4;
    fn_sub_403a6c64();
    r8 = 204;
    r11 = *(volatile u8 *)(r4 + 216);
    r12 = 0;
    r4 = r4 + r8;
    r8 = 0;
block_403a420a: ;
    if (r8 == 2) goto block_403a41c6;
    r9 = (r8 >> 0) & 0xffu;
    if (r9 >= r11) goto block_403a41c6;
    r9 = r2 + r8;
    r9 = *(volatile u8 *)(r9 + 200);
    r10 = *(volatile u16 *)r4;
    if ((r9 & (1u << 7)) != 0) goto block_403a4230;
    if (r10 >= r5) goto block_403a4230;
    r9 = r3 + r10;
    *(volatile u8 *)r9 = r12;
    r9 = sp - 112;
    r9 = r9 + r10;
    r10 = 0;
    *(volatile u8 *)(r9 + 124) = r10;
block_403a4230: ;
    r8 = r8 + 1;
    r4 = r4 + 6;
    goto block_403a420a;
block_403a4237: ;
    return;
}

/* 0x403a423c  sub_403a423c */
void fn_sub_403a423c(void)
{
    frame_allocate(32);
    r8 = literal_40374704;  /* 0x3fccdc9c */
    r10 = r2;
    r12 = *(volatile u32 *)r8;
    r8 = literal_40374708;  /* 0x3fccdca0 */
    r9 = 0;
    r13 = 0x410;
block_403a424e: ;
    if (r9 == 6) goto block_403a4254;
    if ((s32)r9 < (s32)r12) goto block_403a4258;
block_403a4254: ;
    r2 = 0;
block_403a4256: ;
    return;
block_403a4258: ;
    r11 = *(volatile u32 *)r8;
    r2 = r8;
    if (r11 != r10) goto block_403a4275;
    r11 = *(volatile u16 *)(r8 + 4);
    if (r11 != r4) goto block_403a4275;
    r11 = *(volatile u32 *)(r8 + 8);
    r11 = *(volatile u8 *)(r11 + 4);
    if (r11 == 0) goto block_403a4256;
    if (r4 == 0) goto block_403a4275;
    r14 = *(volatile u8 *)r3;
    if (r14 == r11) goto block_403a4256;
block_403a4275: ;
    r9 = r9 + 1;
    r8 = r8 + r13;
    goto block_403a424e;
}

/* 0x403a4524  sub_403a4524 */
void fn_sub_403a4524(void)
{
    frame_allocate(32);
    r12 = 40;
    r11 = r4;
    r10 = r2 + 1;
    r8 = literal_403744bc;  /* rom_memset */
    invoke(r8);
    r10 = r3 + 42;
    r9 = 0;
    r12 = 39;
block_403a453a: ;
    r8 = *(volatile u8 *)r3;
    r11 = (r9 >> 0) & 0xffu;
    if (r11 >= r8) goto block_403a454e;
    r8 = r9 - 40;
    if (r8 == 0) goto block_403a454e;
    r8 = *(volatile u8 *)r2;
    if (r12 >= r8) goto block_403a4550;
block_403a454e: ;
    return;
block_403a4550: ;
    r11 = r3 + r9;
    r11 = *(volatile u8 *)(r11 + 1);
    if (r11 == r4) goto block_403a456b;
    r13 = r2 + r8;
    *(volatile u8 *)(r13 + 1) = r11;
    r11 = r8 + 1;
    *(volatile u8 *)r2 = r11;
    r11 = *(volatile u16 *)r10;
    r8 = r8 * 2u + r2;
    *(volatile u16 *)(r8 + 42) = r11;
block_403a456b: ;
    r9 = r9 + 1;
    r10 = r10 + 2;
    goto block_403a453a;
}

/* 0x403a6c64  sub_403a6c64 */
void fn_sub_403a6c64(void)
{
    frame_allocate(48);
    r7 = r2;
    r10 = r3;
    r2 = r2 + 8;
    r3 = 0;
block_403a6c6f: ;
    r8 = *(volatile u8 *)(r7 + 5);
    if (r3 >= r8) goto block_403a6c78;
    if (r3 != 12) goto block_403a6c7a;
block_403a6c78: ;
    return;
block_403a6c7a: ;
    r13 = *(volatile u8 *)(r2 + 2);
    r12 = *(volatile u16 *)r2;
    r11 = r4 | r4;
    *(volatile u32 *)(sp + 12) = r10;
    fn_leaf_403881cc_clear_bits();
    r8 = r3 + 1;
    r10 = *(volatile u32 *)(sp + 12);
    r3 = (r8 >> 0) & 0xffu;
    r2 = r2 + 12;
    goto block_403a6c6f;
}

/* 0x403a430c  sub_403a430c */
void fn_sub_403a430c(void)
{
    frame_allocate(32);
    r12 = r2 | r2;
    r2 = literal_4037480c;  /* 0x3fccc660 */
    r13 = r3 | r3;
    r7 = r2 + 0x600;
    r8 = *(volatile u8 *)r7;
    if (r8 == 0) goto block_403a4326;
    r10 = r2;
    fn_sub_4039cd64();
block_403a4326: ;
    r8 = literal_40374a50;  /* 0x3fccc658 */
    r9 = *(volatile u8 *)(r7 + 3);
    r3 = *(volatile u8 *)r8;
    r4 = r4 & r9;
    r4 = r4 ^ r9;
    r4 = r3 | r4;
    r9 = 0;
    *(volatile u8 *)r8 = r9;
    r8 = (r4 >> 3) & 0x3u;
    if (r8 == 0) goto block_403a4348;
    r8 = literal_4037585c;  /* sub_420122ac */
    invoke(r8);
block_403a4348: ;
    if ((r4 & (1u << 5)) == 0) goto block_403a4351;
    sp = sp | sp;
    fn_sub_40379d24();
block_403a4351: ;
    r4 = literal_40375858;  /* 0x3fcb7ae0 */
    r7 = 1;
    r6 = 0x470;
block_403a4359: ;
    if ((r3 & (1u << (r7 & 31u))) == 0) goto block_403a4378;
    r8 = r4 - 4;
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_403a4378;
    r10 = r4;
    fn_leaf_4039c2c8_pending_byte();
    if (r10 == 0) goto block_403a4378;
    r10 = r4;
    fn_leaf_40399d68_is_ready();
    if (r10 != 0) goto block_403a4378;
    r10 = r7;
    fn_app_4037e3bc_dispatch_forever();
block_403a4378: ;
    r8 = r7 + 1;
    r4 = r4 + r6;
    r7 = 2;
    if (r8 != 3) goto block_403a4359;
    r3 = (r3 >> 0) & 0x7u;
    r8 = literal_40375860;  /* sub_420445d0 */
    invoke(r8);
    if (r3 == 0) goto block_403a4393;
block_403a438c: ;
    r2 = 1;
block_403a438e: ;
    r2 = (r2 >> 0) & 0x1u;
    return;
block_403a4393: ;
    r10 = r2;
    fn_sub_4039d49c();
    if (r10 != 0) goto block_403a438c;
    r8 = literal_40374810;  /* app_42011fb4_state_pending */
    invoke(r8);
    if (r10 != 0) goto block_403a438c;
    r8 = literal_40374808;  /* 0x3fccc475 */
    memory_barrier();
    r2 = *(volatile u8 *)r8;
    goto block_403a438e;
}

/* 0x403a43b0  sub_403a43b0 */
void fn_sub_403a43b0(void)
{
    frame_allocate(48);
    *(volatile u32 *)(sp + 8) = r6;
    r6 = r2 << 4;
    r6 = r6 - r2;
    *(volatile u32 *)(sp + 4) = r5;
    r6 = r6 * 4u + r2;
    r5 = literal_40375864;  /* 0x3fcca350 */
    r6 = r6 + r6;
    r8 = r5 + r6;
    r11 = r8;
    r10 = r3;
    *(volatile u32 *)(sp + 12) = r8;
    fn_sub_40377408();
    *(volatile u32 *)sp = r10;
    if (r10 != 0) goto block_403a43e0;
    r10 = *(volatile u32 *)(sp + 12);
    r11 = r3;
    fn_sub_40377408();
    if (r10 == 0) goto block_403a4425;
block_403a43e0: ;
    if (r2 != 1) goto block_403a43f8;
    fn_esp_timer_get_time();
    r8 = r10 | r10;
    r10 = literal_40375868;  /* 0x3fccace8 */
    memory_barrier();
    *(volatile u32 *)r10 = r8;
    memory_barrier();
    *(volatile u32 *)(r10 + 4) = r11;
block_403a43f8: ;
    r8 = *(volatile u32 *)r7;
    if ((s32)r8 >= 2) goto block_403a4425;
    r10 = r8 << 4;
    r10 = r10 + r8;
    r8 = *(volatile u32 *)sp;
    r15 = *(volatile u32 *)(sp + 4);
    r13 = r8 - 2;
    r8 = *(volatile u32 *)(sp + 8);
    r14 = 0;
    r13 = -r13;
    r12 = r3;
    r11 = r2;
    r10 = r10 * 8u + r8;
    fn_sub_403a31b8();
    if (r10 == 0) goto block_403a4425;
    r8 = *(volatile u32 *)r7;
    r8 = r8 + 1;
    *(volatile u32 *)r7 = r8;
block_403a4425: ;
    r8 = r2 << 4;
    r10 = r8 - r2;
    r10 = r10 * 4u + r2;
    r11 = r3 | r3;
    r12 = 122;
    r10 = r10 * 2u + r5;
    *(volatile u32 *)(sp + 4) = r8;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r8 = 0x16e;
    r8 = r6 + r8;
    r8 = r5 + r8;
    r11 = r8;
    r10 = r4;
    *(volatile u32 *)sp = r8;
    fn_sub_40377408();
    if (r10 != 0) goto block_403a4478;
    r10 = *(volatile u32 *)sp;
    r11 = r4;
    fn_sub_40377408();
    if (r10 != 0) goto block_403a4478;
block_403a445b: ;
    r8 = *(volatile u32 *)(sp + 4);
    r10 = 0x16e;
    r8 = r8 - r2;
    r8 = r8 * 4u + r2;
    r8 = r8 * 2u + r5;
    r12 = 122;
    r11 = r4;
    r10 = r8 + r10;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    return;
block_403a4478: ;
    r8 = literal_40374880;  /* 0x3fcca840 */
    r8 = *(volatile u32 *)(r8 + 0x184);
    if ((r8 & (1u << (r2 & 31u))) != 0) goto block_403a448a;
    r8 = literal_4037586c;  /* 0x3fcca62c */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_403a445b;
block_403a448a: ;
    r3 = r4 + 42;
    r7 = 0;
block_403a4490: ;
    r8 = *(volatile u8 *)r4;
    if (r7 >= r8) goto block_403a449c;
    r8 = r7 - 40;
    if (r8 != 0) goto block_403a44ed;
block_403a449c: ;
    r8 = *(volatile u32 *)(sp + 4);
    r6 = r5 + r6;
    r7 = r8 - r2;
    r7 = r7 * 4u + r2;
    r7 = r7 * 2u + r5;
    r8 = 0x16e;
    r3 = 0;
    r7 = r7 + r8;
block_403a44b2: ;
    r8 = *(volatile u8 *)r7;
    if (r3 >= r8) goto block_403a445b;
    r8 = r3 - 40;
    if (r8 == 0) goto block_403a445b;
    r11 = *(volatile u16 *)(r6 + 0x198);
    r10 = r4;
    *(volatile u32 *)sp = r11;
    fn_sub_4038817c();
    if (r10 != 0) goto block_403a44e3;
    r11 = *(volatile u32 *)sp;
    r12 = 0;
    r10 = r2;
    r8 = literal_40374f58;  /* sub_4204a0dc */
    invoke(r8);
    r11 = *(volatile u16 *)(r6 + 0x198);
    r12 = 0;
    r10 = r2;
    r8 = literal_40375870;  /* sub_4203d494 */
    invoke(r8);
block_403a44e3: ;
    r3 = r3 + 1;
    r3 = (r3 >> 0) & 0xffu;
    r6 = r6 + 2;
    goto block_403a44b2;
block_403a44ed: ;
    r11 = *(volatile u16 *)r3;
    r10 = *(volatile u32 *)sp;
    *(volatile u32 *)(sp + 8) = r11;
    fn_sub_4038817c();
    r11 = *(volatile u32 *)(sp + 8);
    if (r10 != 0) goto block_403a4517;
    r12 = 1;
    r10 = r2;
    r8 = literal_40374f58;  /* sub_4204a0dc */
    invoke(r8);
    if (r10 == 0) goto block_403a4517;
    r11 = *(volatile u16 *)r3;
    r12 = 1;
    r10 = r2;
    r8 = literal_40375870;  /* sub_4203d494 */
    invoke(r8);
block_403a4517: ;
    r7 = r7 + 1;
    r7 = (r7 >> 0) & 0xffu;
    r3 = r3 + 2;
    goto block_403a4490;
}

/* 0x403a4574  sub_403a4574 */
void fn_sub_403a4574(void)
{
    frame_allocate(96);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    *(volatile u32 *)(sp + 12) = r4;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r11 = *(volatile u32 *)(sp + 12);
    r14 = sp + 28;
    r13 = sp + 27;
    r12 = r5;
    memory_barrier();
    *(volatile u32 *)(sp + 60) = r8;
    r15 = 32;
    r10 = r3;
    fn_sub_4039a07c();
    r8 = 0;
    r12 = *(volatile u8 *)(sp + 27);
    r4 = sp + 60;
    *(volatile u8 *)r2 = r8;
    r7 = (r7 >> 0) & 0xffu;
    r8 = 0;
    r13 = 224;
    r11 = 8;
    r14 = sp + 28;
    loop_remaining = r11; do {
        if ((r12 & (1u << (r8 & 31u))) == 0) goto block_403a45c9;
        r9 = *(volatile u8 *)r2;
        r15 = r9 + 1;
        *(volatile u8 *)r2 = r15;
        r9 = r9 * 2u + r2;
        r15 = r8 + r13;
        *(volatile u16 *)(r9 + 42) = r15;
    block_403a45c9: ;
        r8 = r8 + 1;
    } while (--loop_remaining != 0);
block_403a45cb: ;
    r8 = 0;
block_403a45cd: ;
    r9 = (r8 >> 0) & 0xffu;
    if (r9 >= r10) goto block_403a45d6;
    if (r8 != 32) goto block_403a461b;
block_403a45d6: ;
    r11 = *(volatile u32 *)(sp + 12);
    r12 = r5;
    r10 = r3;
    fn_sub_4039a538();
    if (r10 == 0) goto block_403a45ff;
    r10 = r6 + 42;
    r9 = 0;
    r12 = 39;
    r13 = 223;
block_403a45eb: ;
    r8 = *(volatile u8 *)r6;
    r11 = (r9 >> 0) & 0xffu;
    if (r11 >= r8) goto block_403a45ff;
    r8 = r9 - 40;
    if (r8 == 0) goto block_403a45ff;
    r8 = *(volatile u8 *)r2;
    if (r12 >= r8) goto block_403a4633;
block_403a45ff: ;
    r12 = r7;
    r11 = r6;
    r10 = r2;
    fn_sub_403a4524();
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r4;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_403a4653;
    fn___stack_chk_fail();
block_403a461b: ;
    r9 = r14 + r8;
    r11 = *(volatile u8 *)r9;
    r9 = *(volatile u8 *)r2;
    r8 = r8 + 1;
    r12 = r9 + 1;
    *(volatile u8 *)r2 = r12;
    r9 = r9 * 2u + r2;
    *(volatile u16 *)(r9 + 42) = r11;
    goto block_403a45cd;
block_403a4633: ;
    r11 = *(volatile u16 *)r10;
    if (r13 < r11) goto block_403a464c;
    r14 = r6 + r9;
    r14 = *(volatile u8 *)(r14 + 1);
    if (r14 != r7) goto block_403a464c;
    r14 = r8 + 1;
    *(volatile u8 *)r2 = r14;
    r8 = r8 * 2u + r2;
    *(volatile u16 *)(r8 + 42) = r11;
block_403a464c: ;
    r9 = r9 + 1;
    r10 = r10 + 2;
    goto block_403a45eb;
block_403a4653: ;
    return;
}

/* 0x403a4a84  sub_403a4a84 */
void fn_sub_403a4a84(void)
{
    frame_allocate(144);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r5 = r4;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r4 = (r3 >> 0) & 0xffu;
    memory_barrier();
    *(volatile u32 *)(sp + 108) = r8;
    r3 = (r3 >> 0) & 0x7fu;
    r5 = (r5 >> 0) & 0xffu;
    if (r3 == 0) goto block_403a4b10;
    r11 = r4;
    r10 = 8;
    r8 = literal_403758ac;  /* sub_4203d090 */
    invoke(r8);
    r11 = (r4 >> 7) & 0x1u;
    r6 = (r4 >> 0) & 0xfu;
    r11 = r11 << 4;
    r11 = r11 | r6;
    r3 = 1;
    set_left_shift(r11);
    r11 = r3 << shift_amount;
    r8 = -1;
    r10 = literal_403747bc;  /* 0x3fcd020c */
    r7 = sign_extend(r4, 7);
    r12 = 0;
    r11 = r11 ^ r8;
    fn___atomic_fetch_and_4();
    if ((s32)r7 >= 0) goto block_403a4c7c;
    r3 = literal_4037473c;  /* 0x3fcb8490 */
    if (r5 == 0) goto block_403a4b27;
    r11 = -1;
    r10 = r3;
    fn_xPortEnterCriticalTimeout();
    r11 = 1;
    r10 = r4;
    fn_sub_403a1398();
    r10 = r3;
    fn_vPortExitCritical();
    r11 = r4;
    r10 = 0;
    fn_usb_device_set_stall();
    r11 = -1;
    r10 = r3;
    fn_xPortEnterCriticalTimeout();
    r10 = r4;
    fn_sub_403a18e8();
    r10 = r3;
    fn_vPortExitCritical();
    r8 = literal_40374720;  /* 0x3fcd00e3 */
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
block_403a4b10: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 108);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_403a4b24;
    goto block_403a4cd9;
block_403a4b24: ;
    fn___stack_chk_fail();
block_403a4b27: ;
    fn_app_40378388_take_clone_mutex();
    r11 = -1;
    r10 = r3;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_403746a0;  /* 0x3fcd0ce4 */
    r9 = 0;
    r12 = literal_403746a8;  /* 0x3fcd0cba */
    r10 = *(volatile u32 *)r8;
    *(volatile u32 *)(sp + 20) = r9;
    r8 = 0;
    r5 = 1;
    r11 = 0;
block_403a4b43: ;
    r9 = r8 - 6;
    r7 = r11;
    if (r9 != 0) r7 = r5;
    r9 = (s32)r8 < (s32)r10;
    r7 = r7 & r9;
    if (r7 != 0) goto block_403a4c23;
    r11 = 0;
    r10 = r4;
    fn_sub_403a1398();
    r10 = r4;
    fn_sub_403a1970();
    r10 = r6;
    fn_invoke_403787ac();
    r10 = r3;
    fn_vPortExitCritical();
    set_left_shift(r6);
    r10 = r5 << shift_amount;
    fn_sub_403a122c();
    r8 = literal_403746ec;  /* 0x03004048 */
    *(volatile u8 *)(sp + 42) = r7;
    r8 = r6 + r8;
    r8 = r8 << 5;
    memory_barrier();
    r2 = *(volatile u32 *)r8;
    *(volatile u8 *)(sp + 43) = r7;
    fn_esp_timer_get_time();
    r5 = (s32)r2 >> 31;
    *(volatile u32 *)(sp + 28) = r10;
    r11 = -1;
    r10 = r3;
    r5 = r5 + 1;
    fn_xPortEnterCriticalTimeout();
    if ((s32)r2 < 0) goto block_403a4baa;
    r13 = sp + 43;
    r12 = sp + 42;
    r11 = sp + 44;
    r10 = r4;
    fn_sub_403a19d0();
    r7 = r10;
block_403a4baa: ;
    r10 = r3;
    fn_vPortExitCritical();
    if ((s32)r2 < 0) goto block_403a4bc0;
    r11 = r4;
    r10 = 0;
    fn_dwc2_in_fifo_cancel();
    r11 = r4;
    r10 = 0;
    fn_usb_device_clear_stall();
block_403a4bc0: ;
    fn_esp_timer_get_time();
    *(volatile u32 *)(sp + 24) = r10;
    r2 = r11;
    r10 = r3;
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r10 = r4;
    r11 = r5;
    fn_sub_403a1314();
    r4 = 0;
block_403a4bd7: ;
    r8 = literal_403746a0;  /* 0x3fcd0ce4 */
    r9 = *(volatile u32 *)r8;
    if ((s32)r4 < (s32)r9) goto block_403a4c3d;
    r10 = r3;
    fn_vPortExitCritical();
    fn_app_4037835c_give_clone_mutex();
    if (r7 == 0) goto block_403a4b10;
    r8 = literal_40374684;  /* 0x3fcc9a78 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if ((r8 & (1u << 9)) != 0) goto block_403a4bf8;
    goto block_403a4b10;
block_403a4bf8: ;
    r8 = *(volatile u8 *)(sp + 42);
    r9 = 1;
    r13 = 0;
    r10 = *(volatile u8 *)(sp + 43);
    if (r8 == 0) r13 = r9;
    *(volatile u32 *)(sp + 4) = r8;
    r14 = *(volatile u32 *)(sp + 28);
    r8 = sp + 44;
    r13 = r13 + r13;
    r13 = r13 | r10;
    *(volatile u32 *)(sp + 8) = r9;
    *(volatile u32 *)sp = r8;
    r15 = 1;
    r12 = 1;
    r11 = r6;
    r10 = 9;
    fn_sub_4037ce4c();
    goto block_403a4b10;
block_403a4c23: ;
    r9 = r8 + r12;
    r9 = *(volatile u8 *)r9;
    if (r9 != r4) goto block_403a4c38;
    r13 = *(volatile u32 *)(sp + 20);
    set_left_shift(r8);
    r9 = r5 << shift_amount;
    r9 = r13 | r9;
    *(volatile u32 *)(sp + 20) = r9;
block_403a4c38: ;
    r8 = r8 + 1;
    goto block_403a4b43;
block_403a4c3d: ;
    r8 = *(volatile u32 *)(sp + 20);
    if ((r8 & (1u << (r4 & 31u))) == 0) goto block_403a4c77;
    r10 = r4 | r4;
    fn_report_slot_context();
    r11 = r10;
    if (r10 == 0) goto block_403a4c77;
    if (r5 == 0) goto block_403a4c77;
    r9 = literal_40374714;  /* 0x3fcc9a61 */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_403a4c77;
    r9 = r10 + 0x200;
    r10 = *(volatile u8 *)(r9 + 252);
    if (r10 != 0) goto block_403a4c77;
    r9 = *(volatile u8 *)(r9 + 248);
    if (r9 == 0) goto block_403a4c77;
    r14 = *(volatile u32 *)(sp + 24);
    r15 = r2;
    r12 = r14;
    r13 = r2;
    r10 = r4;
    fn_sub_4037c630();
block_403a4c77: ;
    r4 = r4 + 1;
    goto block_403a4bd7;
block_403a4c7c: ;
    if (r5 != 0) goto block_403a4b10;
    r7 = literal_40374a64;  /* 0x3fcb84a8 */
    r11 = -1;
    r10 = r7 | r7;
    fn_xPortEnterCriticalTimeout();
    r10 = r4 | r4;
    fn_sub_40377270();
    if (r10 == 0) goto block_403a4cc4;
    r9 = *(volatile u8 *)(r10 + 9);
    r8 = *(volatile u8 *)(r10 + 6);
    r12 = *(volatile u8 *)(r10 + 7);
    r11 = *(volatile u8 *)(r10 + 8);
    r8 = r9 + r8;
    r8 = r8 - r12;
    r8 = r8 - r11;
    r8 = (r8 >> 0) & 0xffu;
    r12 = r5;
    r9 = r9 - r11;
    if (r8 != 0) r12 = r3;
    if (r9 == 0) r3 = r5;
    *(volatile u8 *)(r10 + 11) = r8;
    r8 = r12 | r3;
    *(volatile u8 *)(r10 + 10) = r11;
    *(volatile u8 *)(r10 + 15) = r8;
    *(volatile u8 *)(r10 + 14) = r5;
block_403a4cc4: ;
    r10 = r7;
    fn_vPortExitCritical();
    r10 = r4;
    fn_app_403771d0_endpoint_enabled();
    if (r10 != 0) goto block_403a4b10;
    r10 = r4;
    fn_sub_403a3e00();
    goto block_403a4b10;
block_403a4cd9: ;
    return;
}

/* 0x403a6dd0  sub_403a6dd0 */
void fn_sub_403a6dd0(void)
{
    frame_allocate(16);
    system_intset = r2;
    return;
}
