#include "registers.h"

/* 0x4203a7c8  sub_4203a7c8 */
void fn_sub_4203a7c8(void)
{
    frame_allocate(96);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r12 = r3 | r3;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r3 = sp + 4;
    r11 = r2;
    memory_barrier();
    *(volatile u32 *)(sp + 60) = r8;
    r12 = (r12 >> 0) & 0xffffu;
    r10 = r3;
    fn_sub_4203a3d4();
    r8 = *(volatile u8 *)(sp + 56);
    r7 = sp + 60;
    r2 = 0;
    if (r8 == 0) goto block_4203a7fe;
    r8 = *(volatile u8 *)(sp + 57);
    if (r8 == 0) goto block_4203a7fe;
    r10 = r3;
    fn_leaf_4203ab38_workspace_size();
    r2 = r10;
block_4203a7fe: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4203a810;
    return;
block_4203a810: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
}

/* 0x4203aae0  sub_4203aae0 */
void fn_sub_4203aae0(void)
{
    frame_allocate(32);
    r10 = literal_4202e774;  /* 0x3fcb8500 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4202e7ac;  /* 0x3fcd3550 */
    r11 = literal_4202e7b0;  /* 0x3fcd3554 */
    r12 = 8;
    r10 = r2;
    r2 = *(volatile u8 *)r8;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r10 = literal_4202e7b0;  /* 0x3fcd3554 */
    r12 = 8;
    r11 = 0;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r9 = literal_4202e7ac;  /* 0x3fcd3550 */
    r8 = 0;
    r10 = literal_4202e774;  /* 0x3fcb8500 */
    *(volatile u8 *)r9 = r8;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    return;
}

/* 0x4203acc0  sub_4203acc0 */
void fn_sub_4203acc0(void)
{
    frame_allocate(48);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r10 = r2;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = *(volatile u8 *)(r2 + 2);
    r13 = sp + 10;
    r12 = sp + 11;
    r11 = sp + 9;
    memory_barrier();
    *(volatile u32 *)(sp + 12) = r9;
    *(volatile u8 *)(sp + 11) = r8;
    r8 = literal_4202e7b8;  /* ep0_resolve_setup_policy */
    invoke(r8);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 12);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r2 = r10;
    if (r9 != r8) goto block_4203acf8;
    return;
block_4203acf8: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
}

/* 0x4203aa88  sub_4203aa88 */
void fn_sub_4203aa88(void)
{
    frame_allocate(32);
    r2 = (r2 >> 0) & 0xffu;
    if (r2 != 0) goto block_4203aaa1;
    r10 = literal_4202e7a4;  /* 0x3fcd355c */
    r8 = r2;
    memory_barrier();
    *(volatile u32 *)r10 = r2;
    memory_barrier();
    *(volatile u32 *)(r10 + 4) = r8;
    return;
block_4203aaa1: ;
    r9 = *(volatile u16 *)(r3 + 2);
    r12 = *(volatile s16 *)r3;
    r8 = *(volatile u16 *)(r3 + 6);
    r11 = *(volatile s16 *)(r3 + 4);
    r9 = r9 + 0x200;
    r13 = literal_4202e7a8;  /* 0x80000000 */
    r9 = r9 << 16;
    r12 = r12 + 0x200;
    r8 = r8 + 0x200;
    r10 = literal_4202e7a4;  /* 0x3fcd355c */
    r9 = r9 | r12;
    r8 = r8 << 16;
    r11 = r11 + 0x200;
    r9 = r9 | r13;
    r8 = r8 | r11;
    memory_barrier();
    *(volatile u32 *)r10 = r9;
    r8 = r8 | r13;
    memory_barrier();
    *(volatile u32 *)(r10 + 4) = r8;
    return;
}

/* 0x4203a250  sub_4203a250 */
void fn_sub_4203a250(void)
{
    frame_allocate(32);
    r10 = literal_4202e724;  /* 0x3fcb8490 */
    r11 = -1;
    r6 = 0;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r5 = r6;
    r7 = literal_4202e750;  /* 0x3fcd1cc8 */
    r4 = 0x420;
    goto block_4203a27b;
block_4203a26b: ;
    *(volatile u16 *)(r7 + 4) = r5;
    *(volatile u16 *)r7 = r5;
    *(volatile u8 *)(r7 + 10) = r5;
    r6 = r6 + 1;
    r7 = r7 + r4;
    if (r6 == 6) goto block_4203a29b;
block_4203a27b: ;
    r8 = *(volatile u8 *)(r7 + 10);
    if (r8 == 0) goto block_4203a26b;
    r10 = r6;
    r11 = 1;
    r8 = literal_4202e710;  /* sub_403a15f8 */
    invoke(r8);
    r6 = r6 + 1;
    *(volatile u16 *)(r7 + 4) = r5;
    *(volatile u16 *)r7 = r5;
    *(volatile u8 *)(r7 + 10) = r5;
    r7 = r7 + r4;
    if (r6 != 6) goto block_4203a27b;
block_4203a29b: ;
    r8 = literal_4202e740;  /* 0x3fcb84f8 */
    r11 = -1;
    r10 = literal_4202e760;  /* 0x3fcb84e8 */
    *(volatile u32 *)r8 = r11;
    *(volatile u16 *)(r8 + 4) = r11;
    r12 = 16;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = literal_4202e764;  /* 0x3fcd1c8c */
    r9 = 1;
    *(volatile u16 *)r8 = r5;
    r8 = literal_4202e75c;  /* 0x3fcd1c71 */
    r10 = literal_4202e724;  /* 0x3fcb8490 */
    *(volatile u8 *)r8 = r9;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    return;
}

/* 0x4203a824  sub_4203a824 */
void fn_sub_4203a824(void)
{
    frame_allocate(32);
    r10 = literal_4202e774;  /* 0x3fcb8500 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4202e778;  /* 0x3fcd3574 */
    r7 = 0;
    r6 = *(volatile u32 *)r8;
    *(volatile u32 *)r8 = r7;
    r8 = literal_4202e77c;  /* 0x3fcd3578 */
    r9 = literal_4202e770;  /* 0x3fcd3570 */
    *(volatile u8 *)r8 = r7;
    r8 = literal_4202e780;  /* 0x3fcd3579 */
    r10 = literal_4202e784;  /* 0x3fcd35ac */
    r11 = r7;
    *(volatile u32 *)r9 = r7;
    r12 = 40;
    *(volatile u8 *)r8 = r7;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = literal_4202e788;  /* 0x3fcd3564 */
    r10 = literal_4202e774;  /* 0x3fcb8500 */
    *(volatile u32 *)r8 = r7;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r11 = literal_4202e78c;  /* 0x3fcb8508 */
    r9 = 14;
    r8 = r11;
    loop_remaining = r9; do {
        *(volatile u32 *)r8 = r7;
        r8 = r8 + 4;
    } while (--loop_remaining != 0);
block_4203a876: ;
    r8 = 88;
    *(volatile u16 *)(r11 + 28) = r8;
    r8 = 4;
    *(volatile u8 *)(r11 + 37) = r8;
    r8 = 1;
    r10 = r6;
    *(volatile u8 *)(r11 + 53) = r8;
    fn_heap_caps_free();
    return;
}

/* 0x4203a2cc  sub_4203a2cc */
void fn_sub_4203a2cc(void)
{
    frame_allocate(0x130);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r9 = 0x10c;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r13 = sp + r9;
    memory_barrier();
    *(volatile u32 *)r13 = r8;
    r12 = r4;
    r8 = sp + 12;
    r10 = 0;
    r9 = 64;
    loop_remaining = r9; do {
        *(volatile u32 *)r8 = r10;
        r8 = r8 + 4;
    } while (--loop_remaining != 0);
block_4203a2f0: ;
    if (r3 < 2) goto block_4203a35b;
    r8 = 0;
    r14 = r8;
    r11 = -1;
    r10 = 2;
    r9 = r8;
    r15 = 6;
    r4 = 8;
    goto block_4203a314;
block_4203a304: ;
    if (r6 != 5) goto block_4203a30a;
    if (r15 < r7) goto block_4203a38a;
block_4203a30a: ;
    r8 = (r8 >> 0) & 0xffffu;
    r10 = r8 + 2;
    r9 = r8;
    if (r3 < r10) goto block_4203a34b;
block_4203a314: ;
    r9 = r2 + r9;
    r7 = *(volatile u8 *)r9;
    if (r7 < 2) goto block_4203a34b;
    r8 = r8 + r7;
    if ((s32)r3 < (s32)r8) goto block_4203a34b;
    r6 = *(volatile u8 *)(r9 + 1);
    if (r6 != 4) goto block_4203a304;
    if (r4 >= r7) goto block_4203a30a;
    if (r11 == -1) goto block_4203a33a;
    r9 = sp + 12;
    r9 = r9 + r11;
    r11 = *(volatile u8 *)r9;
    if (r11 >= r14) goto block_4203a33a;
    *(volatile u8 *)r9 = r14;
block_4203a33a: ;
    r10 = r2 + r10;
    r8 = (r8 >> 0) & 0xffffu;
    r11 = *(volatile u8 *)r10;
    r10 = r8 + 2;
    r14 = 0;
    r9 = r8;
    if (r3 >= r10) goto block_4203a314;
block_4203a34b: ;
    if (r11 == -1) goto block_4203a35b;
    r8 = sp + 12;
    r8 = r8 + r11;
    r9 = *(volatile u8 *)r8;
    if (r9 >= r14) goto block_4203a35b;
    *(volatile u8 *)r8 = r14;
block_4203a35b: ;
    r9 = sp + 12;
    r8 = 0;
    r10 = 0x100;
    loop_remaining = r10; do {
        r11 = *(volatile u8 *)r9;
        r9 = r9 + 1;
        r8 = r8 + r11;
        r8 = (r8 >> 0) & 0xffffu;
    } while (--loop_remaining != 0);
block_4203a36f: ;
    r9 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r10 = *(volatile u32 *)r13;
    r11 = 255;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    r8 = unsigned_min(r8, r11);
    r2 = (r8 >> 0) & 0xffu;
    if (r10 != r9) goto block_4203a3cc;
    return;
block_4203a38a: ;
    if (r11 != -1) goto block_4203a390;
    goto block_4203a30a;
block_4203a390: ;
    r10 = r2 + r10;
    r10 = *(volatile u8 *)r10;
    r7 = (r10 >> 0) & 0x7fu;
    if (r7 < 7) goto block_4203a39e;
    goto block_4203a30a;
block_4203a39e: ;
    r9 = *(volatile u8 *)(r9 + 3);
    r9 = (r9 >> 0) & 0x3u;
    if (r9 == 1) goto block_4203a3bf;
    if (r9 == 0) goto block_4203a3af;
    r10 = r10 >> 7;
    if (r10 == 0) goto block_4203a30a;
block_4203a3af: ;
    r9 = 1;
block_4203a3b1: ;
    r10 = r14 + 1;
    r9 = r9 & r12;
    r10 = (r10 >> 0) & 0xffu;
    if (r9 != 0) r14 = r10;
    goto block_4203a30a;
block_4203a3bf: ;
    r10 = sign_extend(r10, 7);
    r9 = 4;
    r7 = 2;
    if ((s32)r10 < 0) r9 = r7;
    goto block_4203a3b1;
block_4203a3cc: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
}

/* 0x4203a890  sub_4203a890 */
void fn_sub_4203a890(void)
{
    frame_allocate(112);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r5 = sp + 76;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r7 = (r3 >> 0) & 0xffffu;
    memory_barrier();
    *(volatile u32 *)r5 = r8;
    fn_sub_4203a824();
    r3 = sp + 20;
    r12 = r7;
    r11 = r2;
    r10 = r3;
    fn_sub_4203a3d4();
    r8 = *(volatile u8 *)(r3 + 52);
    if (r8 == 0) goto block_4203a9a0;
    r7 = *(volatile u8 *)(r3 + 53);
    if (r7 == 0) goto block_4203a9a0;
    r10 = r3;
    fn_leaf_4203ab38_workspace_size();
    r4 = r10;
    if (r10 == 0) goto block_4203a9a0;
    r11 = literal_4202e790;  /* 0x00000804 */
    fn_heap_caps_malloc();
    r8 = literal_4202e778;  /* 0x3fcd3574 */
    r2 = r10;
    *(volatile u32 *)r8 = r10;
    if (r10 == 0) goto block_4203a9a2;
    r8 = literal_4202e77c;  /* 0x3fcd3578 */
    r6 = 0;
    r13 = *(volatile u8 *)r8;
    r8 = literal_4202e780;  /* 0x3fcd3579 */
    *(volatile u32 *)sp = r7;
    r14 = *(volatile u8 *)r8;
    r8 = literal_4202e770;  /* 0x3fcd3570 */
    r10 = r13;
    *(volatile u32 *)r8 = r4;
    r15 = r6;
    r8 = sp + 22;
    r11 = 1;
    r4 = r6;
    r9 = 6;
    r7 = r6;
    *(volatile u32 *)(sp + 12) = r13;
    loop_remaining = r9; do {
        r12 = *(volatile u16 *)r8;
        if (r12 == 0) goto block_4203a952;
        if (r14 >= 2) goto block_4203a952;
        r6 = literal_4202e784;  /* 0x3fcd35ac */
        r13 = r14 * 4u + r14;
        r13 = r13 * 4u + r6;
        r15 = r12 + 3;
        r6 = -4;
        r15 = r15 & r6;
        r6 = r15 * 2u + r15;
        *(volatile u32 *)(sp + 4) = r6;
        r6 = -128;
        r6 = r11 | r6;
        *(volatile u32 *)(sp + 8) = r6;
        r6 = *(volatile u32 *)(sp + 4);
        r15 = r2 + r15;
        r6 = r6 + 12;
        *(volatile u32 *)(sp + 4) = r6;
        r6 = *(volatile u32 *)(sp + 8);
        *(volatile u32 *)(r13 + 12) = r4;
        *(volatile u8 *)r13 = r6;
        r6 = *(volatile u32 *)(sp + 4);
        r14 = r14 + 1;
        *(volatile u32 *)(r13 + 4) = r2;
        *(volatile u32 *)(r13 + 8) = r15;
        *(volatile u16 *)(r13 + 12) = r12;
        r2 = r15 + r6;
        r12 = 3;
        r15 = *(volatile u32 *)sp;
        *(volatile u32 *)(r13 + 16) = r4;
        *(volatile u8 *)(r13 + 14) = r12;
        r14 = (r14 >> 0) & 0xffu;
    block_4203a952: ;
        r12 = *(volatile u16 *)(r8 + 14);
        if (r12 == 0) goto block_4203a974;
        r13 = literal_4202e794;  /* 0x3fcd357c */
        r7 = -4;
        r13 = r10 * 8u + r13;
        r12 = r12 + 3;
        r12 = r12 & r7;
        r10 = r10 + 1;
        *(volatile u32 *)r13 = r4;
        r7 = *(volatile u32 *)sp;
        *(volatile u32 *)(r13 + 4) = r2;
        *(volatile u8 *)r13 = r11;
        r2 = r2 + r12;
        r10 = (r10 >> 0) & 0xffu;
    block_4203a974: ;
        r11 = r11 + 1;
        r8 = r8 + 2;
    } while (--loop_remaining != 0);
block_4203a978: ;
    r13 = *(volatile u32 *)(sp + 12);
    r6 = r7;
    if (r7 == 0) goto block_4203a9b4;
    r8 = literal_4202e77c;  /* 0x3fcd3578 */
    *(volatile u8 *)r8 = r10;
block_4203a984: ;
    if (r15 == 0) goto block_4203a98c;
    r8 = literal_4202e780;  /* 0x3fcd3579 */
    *(volatile u8 *)r8 = r14;
block_4203a98c: ;
    if (r10 == 0) goto block_4203a993;
    r8 = literal_4202e788;  /* 0x3fcd3564 */
    *(volatile u32 *)r8 = r2;
block_4203a993: ;
    r10 = literal_4202e78c;  /* 0x3fcb8508 */
    r12 = 56;
    r11 = r3;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
block_4203a9a0: ;
    r2 = 1;
block_4203a9a2: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r5;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4203a9b9;
    return;
block_4203a9b4: ;
    r10 = r13;
    goto block_4203a984;
block_4203a9b9: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
}

/* 0x4203adf4  sub_4203adf4 */
void fn_sub_4203adf4(void)
{
    frame_allocate(0x130);
    r6 = r4;
    r4 = literal_4202e528;  /* 0x3fcc68c8 */
    r8 = 0x10c;
    r7 = r3;
    r3 = sp + r8;
    memory_barrier();
    r8 = *(volatile u32 *)r4;
    r12 = 0x100;
    memory_barrier();
    *(volatile u32 *)r3 = r8;
    r11 = 0;
    r10 = sp + 12;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r12 = 0;
    r8 = 0;
    r11 = -1;
    r13 = 6;
    r14 = 8;
block_4203ae24: ;
    r10 = r12 + 2;
    if (r7 >= r10) goto block_4203aea5;
block_4203ae29: ;
    if (r11 == -1) goto block_4203ae2f;
    goto block_4203aee0;
block_4203ae2f: ;
    r9 = 0;
    r2 = 0;
    r10 = sp + 12;
    r8 = 0x100;
    loop_remaining = r8; do {
        r11 = r10 + r9;
        r11 = *(volatile u8 *)r11;
        r9 = r9 + 1;
        r2 = r2 + r11;
        r2 = (r2 >> 0) & 0xffffu;
    } while (--loop_remaining != 0);
block_4203ae48: ;
    r8 = 255;
    r2 = unsigned_min(r2, r8);
    memory_barrier();
    r9 = *(volatile u32 *)r3;
    memory_barrier();
    r8 = *(volatile u32 *)r4;
    r2 = (r2 >> 0) & 0xffu;
    if (r9 != r8) goto block_4203ae61;
    goto block_4203aef3;
block_4203ae61: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4203ae67: ;
    if (r5 != 5) goto block_4203aed8;
    if (r13 >= r9) goto block_4203aed8;
    if (r11 == -1) goto block_4203aed8;
    r10 = r2 + r10;
    r10 = *(volatile u8 *)r10;
    r5 = (r10 >> 0) & 0x7fu;
    if (r5 >= 7) goto block_4203aed8;
    r15 = *(volatile u8 *)(r15 + 3);
    r15 = (r15 >> 0) & 0x3u;
    if (r15 != 1) goto block_4203ae99;
    r10 = sign_extend(r10, 7);
    r15 = 4;
    r5 = 2;
    if ((s32)r10 < 0) r15 = r5;
block_4203ae8e: ;
    if ((r15 & r6) == 0) goto block_4203aed8;
    r8 = r8 + 1;
    r8 = (r8 >> 0) & 0xffu;
    goto block_4203aed8;
block_4203ae99: ;
    if (r15 == 0) goto block_4203aea0;
    r10 = r10 >> 7;
    if (r10 == 0) goto block_4203aed8;
block_4203aea0: ;
    r15 = 1;
    goto block_4203ae8e;
block_4203aea5: ;
    r15 = r2 + r12;
    r9 = *(volatile u8 *)r15;
    if (r9 >= 2) goto block_4203aeb0;
    goto block_4203ae29;
block_4203aeb0: ;
    r5 = r12 + r9;
    if ((s32)r7 >= (s32)r5) goto block_4203aeb8;
    goto block_4203ae29;
block_4203aeb8: ;
    r5 = *(volatile u8 *)(r15 + 1);
    if (r5 != 4) goto block_4203ae67;
    if (r14 >= r9) goto block_4203aed8;
    if (r11 == -1) goto block_4203aed1;
    r15 = sp + 12;
    r11 = r15 + r11;
    r15 = *(volatile u8 *)r11;
    if (r15 >= r8) goto block_4203aed1;
    *(volatile u8 *)r11 = r8;
block_4203aed1: ;
    r10 = r2 + r10;
    r11 = *(volatile u8 *)r10;
    r8 = 0;
block_4203aed8: ;
    r9 = r9 + r12;
    r12 = (r9 >> 0) & 0xffffu;
    goto block_4203ae24;
block_4203aee0: ;
    r9 = sp + 12;
    r9 = r9 + r11;
    r10 = *(volatile u8 *)r9;
    if (r10 < r8) goto block_4203aeed;
    goto block_4203ae2f;
block_4203aeed: ;
    *(volatile u8 *)r9 = r8;
    goto block_4203ae2f;
block_4203aef3: ;
    return;
}

/* 0x4203aef8  sub_4203aef8 */
void fn_sub_4203aef8(void)
{
    frame_allocate(48);
    r11 = r4 | r4;
    r10 = r3 | r3;
    r12 = 1;
    *(volatile u32 *)(sp + 12) = r4;
    fn_sub_4203adf4();
    r8 = *(volatile u8 *)(r2 + 37);
    r7 = r3;
    r11 = *(volatile u32 *)(sp + 12);
    r3 = r10;
    if (r8 >= r10) goto block_4203af18;
    *(volatile u8 *)(r2 + 37) = r10;
block_4203af18: ;
    r8 = literal_4202e7cc;  /* 0x3c058a4a */
    r4 = *(volatile u8 *)(r2 + 54);
    r12 = *(volatile u16 *)r8;
    r10 = *(volatile u16 *)(r8 + 2);
    r8 = *(volatile u16 *)(r8 + 4);
    *(volatile u16 *)(r2 + 40) = r12;
    *(volatile u16 *)(r2 + 42) = r10;
    *(volatile u16 *)(r2 + 44) = r8;
    if (r4 == 0) goto block_4203afa1;
    *(volatile u16 *)(r2 + 46) = r5;
    *(volatile u16 *)(r2 + 48) = r6;
    *(volatile u8 *)(r2 + 51) = r3;
    r12 = 6;
    r10 = r7 | r7;
    fn_sub_4203adf4();
    *(volatile u8 *)(r2 + 50) = r10;
    if (r10 == 0) goto block_4203af59;
    r10 = r10 + r3;
    r10 = r10 + 2;
    r4 = 8;
    r4 = r4 < r10;
    r4 = r4 - 1;
    r4 = -r4;
block_4203af59: ;
    r6 = r6 + 3;
    r6 = (s32)r6 >> 2;
    r9 = 60;
    r9 = (s32)r9 < (s32)r6;
    r9 = r9 - 1;
    r8 = r5 + 3;
    r9 = -r9;
    r8 = (s32)r8 >> 2;
    *(volatile u8 *)(r2 + 54) = r4;
    r9 = (r9 >> 0) & 0xffu;
    r8 = r8 + 3;
    if (r9 == 0) goto block_4203af86;
    r9 = 80;
    r9 = r9 < r8;
    r9 = r9 - 1;
    r9 = -r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4203afa1;
block_4203af86: ;
    r9 = 0x1ff;
    if (r9 < r5) goto block_4203af9c;
    r10 = 35;
    r8 = unsigned_max(r8, r10);
    r9 = r6 + 32;
    r8 = r8 + r9;
    r10 = 200;
    if ((s32)r10 >= (s32)r8) goto block_4203afa3;
block_4203af9c: ;
    r8 = 0;
    *(volatile u8 *)(r2 + 54) = r8;
block_4203afa1: ;
    return;
block_4203afa3: ;
    r8 = 200;
    r8 = r8 - r9;
    *(volatile u16 *)(r2 + 40) = r8;
    r6 = r6 + 16;
    r8 = 16;
    *(volatile u16 *)(r2 + 42) = r8;
    *(volatile u16 *)(r2 + 44) = r6;
    goto block_4203afa1;
}

/* 0x4203afbc  sub_4203afbc */
void fn_sub_4203afbc(void)
{
    frame_allocate(112);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r12 = 56;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r11 = 0;
    r10 = sp + 20;
    *(volatile u32 *)(sp + 12) = r2;
    memory_barrier();
    *(volatile u32 *)(sp + 76) = r9;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = 88;
    *(volatile u16 *)(sp + 48) = r8;
    r8 = 1;
    *(volatile u8 *)(sp + 73) = r8;
    *(volatile u8 *)(sp + 74) = r8;
    r15 = sp + 18;
    r8 = 0;
    r7 = r4;
    *(volatile u16 *)(sp + 16) = r8;
    *(volatile u16 *)r15 = r8;
    r5 = 0;
    r4 = 0;
    r10 = 0;
    r2 = 64;
block_4203b001: ;
    r9 = r4 + 2;
    r11 = r3 + r10;
    if (r7 < r9) goto block_4203b015;
    r12 = r3 + r4;
    r6 = *(volatile u8 *)r12;
    if (r6 < 2) goto block_4203b015;
    r8 = r4 + r6;
    if ((s32)r7 >= (s32)r8) goto block_4203b066;
block_4203b015: ;
    r14 = *(volatile u16 *)(sp + 18);
    r12 = r4 - r10;
    r7 = sp + 20;
    r13 = *(volatile u16 *)(sp + 16);
    r12 = (r12 >> 0) & 0xffffu;
    r10 = r7;
    fn_sub_4203aef8();
    r14 = *(volatile u8 *)(r7 + 52);
    if (r14 != 0) goto block_4203b11a;
    r8 = 4;
    *(volatile u8 *)(r7 + 37) = r8;
    r8 = *(volatile u16 *)(r7 + 28);
    r8 = r8 + 80;
    *(volatile u16 *)(r7 + 38) = r8;
block_4203b03d: ;
    r10 = *(volatile u32 *)(sp + 12);
    r12 = 56;
    r11 = r7 | r7;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 76);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4203b060;
    goto block_4203b1d6;
block_4203b060: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4203b066: ;
    r8 = *(volatile u8 *)(r12 + 1);
    if (r8 != 2) goto block_4203b093;
    r14 = *(volatile u16 *)r15;
    r10 = r4 - r10;
    r13 = *(volatile u16 *)(sp + 16);
    r12 = (r10 >> 0) & 0xffffu;
    r10 = sp + 20;
    fn_sub_4203aef8();
    r9 = 0;
    r15 = sp + 18;
    *(volatile u16 *)(sp + 16) = r9;
    r10 = r4;
    *(volatile u16 *)r15 = r9;
block_4203b08b: ;
    r4 = r6 + r4;
    r4 = (r4 >> 0) & 0xffffu;
    goto block_4203b001;
block_4203b093: ;
    if (r8 != 5) goto block_4203b08b;
    r8 = 6;
    r8 = r8 < r6;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203b08b;
    r9 = r3 + r9;
    r13 = *(volatile u8 *)r9;
    r9 = (r13 >> 0) & 0x7fu;
    if (r9 >= 7) goto block_4203b08b;
    r11 = *(volatile u8 *)(r12 + 5);
    r8 = *(volatile u8 *)(r12 + 4);
    r11 = r11 << 8;
    r8 = r8 | r11;
    r14 = *(volatile u8 *)(r12 + 3);
    r11 = -1;
    r11 = r13 ^ r11;
    r8 = (r8 >> 0) & 0x7ffu;
    r14 = (r14 >> 0) & 0x3u;
    r11 = (r11 >> 7) & 0x1u;
    if (r2 >= r8) goto block_4203b0d4;
    if (r11 != 0) r2 = r8;
block_4203b0d4: ;
    if (r14 != 1) goto block_4203b08b;
    r12 = sp + 20;
    r5 = r11 | r5;
    r13 = sign_extend(r13, 7);
    r11 = r9 + r9;
    *(volatile u8 *)(r12 + 52) = r14;
    r11 = r12 + r11;
    if ((s32)r13 >= 0) goto block_4203b105;
    r11 = *(volatile u16 *)r11;
    if (r11 >= r8) goto block_4203b0f6;
    r9 = r9 * 2u + r12;
    *(volatile u16 *)r9 = r8;
block_4203b0f6: ;
    r11 = *(volatile u16 *)(sp + 16);
    r9 = sp + 16;
block_4203b0fc: ;
    if (r11 >= r8) goto block_4203b08b;
    *(volatile u16 *)r9 = r8;
    goto block_4203b08b;
block_4203b105: ;
    r11 = *(volatile u16 *)(r11 + 14);
    if (r11 >= r8) goto block_4203b111;
    r9 = r9 * 2u + r12;
    *(volatile u16 *)(r9 + 14) = r8;
block_4203b111: ;
    r11 = *(volatile u16 *)(sp + 18);
    r9 = sp + 18;
    goto block_4203b0fc;
block_4203b11a: ;
    r12 = r7;
    r15 = 0;
    r10 = 0;
    r4 = 0;
    r8 = 16;
    r13 = 1;
    r6 = 16;
    r11 = 6;
    loop_remaining = r11; do {
        r9 = *(volatile u16 *)(r12 + 2);
        if (r9 == 0) goto block_4203b154;
        r9 = r9 + 3;
        r9 = (s32)r9 >> 2;
        r9 = signed_max(r9, r6);
        r8 = r8 + r9;
        if (r10 < 2) goto block_4203b142;
        goto block_4203b1cc;
    block_4203b142: ;
        r4 = r7 + r10;
        *(volatile u8 *)(r4 + 34) = r13;
        r4 = r10 * 2u + r7;
        *(volatile u16 *)(r4 + 30) = r9;
    block_4203b14d: ;
        r10 = r10 + 1;
        r10 = (r10 >> 0) & 0xffu;
        r4 = r14;
    block_4203b154: ;
        r13 = r13 + 1;
        r12 = r12 + 2;
    } while (--loop_remaining != 0);
block_4203b158: ;
    if (r15 == 0) goto block_4203b15f;
    r9 = 0;
    *(volatile u8 *)(r7 + 53) = r9;
block_4203b15f: ;
    if (r4 == 0) goto block_4203b1d1;
    *(volatile u8 *)(r7 + 36) = r10;
block_4203b165: ;
    r9 = *(volatile u8 *)(r7 + 36);
    r10 = 0;
    if (r9 >= 4) goto block_4203b176;
    r9 = r9 - 4;
    r9 = -r9;
    r10 = (r9 >> 0) & 0xffu;
block_4203b176: ;
    r9 = *(volatile u8 *)(r7 + 37);
    if (r10 >= r9) goto block_4203b181;
    *(volatile u8 *)(r7 + 37) = r10;
    r9 = r10;
block_4203b181: ;
    r2 = r2 >> 2;
    r2 = r2 + 46;
    r9 = r9 << 4;
    r2 = (r2 >> 0) & 0xffffu;
    r8 = r8 + r9;
    *(volatile u16 *)(r7 + 28) = r2;
    r8 = (r8 >> 0) & 0xffffu;
    if (r5 != 0) goto block_4203b1b0;
    r9 = r8 + r2;
    r10 = 255;
    if ((s32)r10 < (s32)r9) goto block_4203b1b0;
    r2 = r8 - 256;
    r2 = -r2;
    r2 = (r2 >> 0) & 0xffffu;
    r9 = 88;
    r2 = unsigned_min(r2, r9);
    *(volatile u16 *)(r7 + 28) = r2;
block_4203b1b0: ;
    r8 = r8 + r2;
    r8 = (r8 >> 0) & 0xffffu;
    *(volatile u16 *)(r7 + 38) = r8;
    r9 = 0x100;
    if (r9 < r8) goto block_4203b1c4;
    r8 = *(volatile u8 *)(r7 + 54);
    if (r8 != 0) goto block_4203b03d;
block_4203b1c4: ;
    r8 = 0;
    *(volatile u8 *)(r7 + 53) = r8;
    goto block_4203b03d;
block_4203b1cc: ;
    r15 = r14;
    goto block_4203b14d;
block_4203b1d1: ;
    r8 = 16;
    goto block_4203b165;
block_4203b1d6: ;
    r2 = *(volatile u32 *)(sp + 12);
    return;
}

/* 0x4203a3d4  sub_4203a3d4 */
void fn_sub_4203a3d4(void)
{
    frame_allocate(128);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r9 = r3;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r3 = sp + 36;
    memory_barrier();
    *(volatile u32 *)(sp + 92) = r8;
    *(volatile u32 *)(sp + 28) = r2;
    r7 = r4;
    r10 = r3;
    r11 = 0;
    r8 = 14;
    loop_remaining = r8; do {
        *(volatile u32 *)r10 = r11;
        r10 = r10 + 4;
    } while (--loop_remaining != 0);
block_4203a3fc: ;
    r10 = 88;
    *(volatile u16 *)(r3 + 28) = r10;
    r10 = literal_4202e768;  /* 0x00010100 */
    r8 = 0;
    *(volatile u32 *)(r3 + 52) = r10;
    *(volatile u16 *)(sp + 32) = r8;
    *(volatile u16 *)(sp + 34) = r8;
    if (r7 >= 2) goto block_4203a414;
    goto block_4203a5af;
block_4203a414: ;
    r8 = 1;
    r14 = 0;
    *(volatile u32 *)sp = r8;
    r8 = 64;
    *(volatile u32 *)(sp + 24) = r14;
    r2 = r14;
    r11 = r14;
    *(volatile u32 *)(sp + 4) = r8;
    r12 = 2;
    r10 = r14;
    r13 = r9;
    *(volatile u32 *)(sp + 8) = r14;
    r4 = r9;
block_4203a42e: ;
    r10 = r4 + r10;
    r14 = *(volatile u8 *)r10;
    r6 = r13 | r13;
    if (r14 >= 2) goto block_4203a43d;
    goto block_4203a756;
block_4203a43d: ;
    r5 = r2 + r14;
    if ((s32)r7 >= (s32)r5) goto block_4203a446;
    goto block_4203a756;
block_4203a446: ;
    r15 = *(volatile u8 *)(r10 + 1);
    if (r15 != 2) goto block_4203a44f;
    goto block_4203a669;
block_4203a44f: ;
    if (r15 != 5) goto block_4203a4ba;
    r8 = 6;
    r14 = r8 < r14;
    r14 = r14 - 1;
    r14 = -r14;
    r14 = (r14 >> 0) & 0xffu;
    if (r14 != 0) goto block_4203a4ba;
    r12 = r4 + r12;
    r14 = *(volatile u8 *)r12;
    r12 = (r14 >> 0) & 0x7fu;
    if (r12 >= 7) goto block_4203a4ba;
    r15 = *(volatile u8 *)(r10 + 5);
    r8 = *(volatile u8 *)(r10 + 4);
    r15 = r15 << 8;
    r8 = r8 | r15;
    r9 = *(volatile u32 *)(sp + 4);
    r15 = *(volatile u8 *)(r10 + 3);
    r10 = -1;
    r8 = (r8 >> 0) & 0x7ffu;
    r10 = r14 ^ r10;
    r10 = (r10 >> 7) & 0x1u;
    r6 = r9 < r8;
    r15 = (r15 >> 0) & 0x3u;
    r2 = r10 & r6;
    if ((r10 & r6) != 0) goto block_4203a498;
    goto block_4203a6bb;
block_4203a498: ;
    *(volatile u32 *)(sp + 4) = r8;
    if (r15 != 1) goto block_4203a4ba;
    *(volatile u8 *)(r3 + 52) = r15;
    *(volatile u32 *)(sp + 24) = r2;
block_4203a4a2: ;
    r12 = r12 * 2u + r3;
    r10 = *(volatile u16 *)(r12 + 14);
    if (r10 >= r8) goto block_4203a4ae;
    *(volatile u16 *)(r12 + 14) = r8;
block_4203a4ae: ;
    r10 = *(volatile u16 *)(sp + 34);
    r12 = sp + 34;
block_4203a4b4: ;
    if (r10 >= r8) goto block_4203a4ba;
    *(volatile u16 *)r12 = r8;
block_4203a4ba: ;
    r2 = (r5 >> 0) & 0xffffu;
    r12 = r2 + 2;
    r10 = r2;
    if (r7 < r12) goto block_4203a4c7;
    goto block_4203a42e;
block_4203a4c7: ;
    r2 = r2 - r11;
    r14 = *(volatile u32 *)(sp + 8);
    r5 = *(volatile u16 *)(sp + 32);
    r7 = *(volatile u16 *)(sp + 34);
    r4 = *(volatile u8 *)(r3 + 52);
    r6 = r13;
    r11 = (r2 >> 0) & 0xffffu;
block_4203a4da: ;
    r12 = 1;
    r10 = r13;
    *(volatile u32 *)(sp + 12) = r14;
    *(volatile u32 *)(sp + 8) = r11;
    fn_sub_4203a2cc();
    r14 = *(volatile u32 *)(sp + 12);
    r11 = *(volatile u32 *)(sp + 8);
    r2 = r10;
    if (r14 >= r10) goto block_4203a4f1;
    *(volatile u8 *)(r3 + 37) = r10;
block_4203a4f1: ;
    r8 = literal_4202e76c;  /* 0x003c0050 */
    *(volatile u32 *)(r3 + 40) = r8;
    r8 = 60;
    *(volatile u16 *)(r3 + 44) = r8;
    r8 = *(volatile u32 *)sp;
    if (r8 != 0) goto block_4203a5e0;
block_4203a500: ;
    if (r4 == 0) goto block_4203a653;
block_4203a503: ;
    r9 = 0;
    r12 = 16;
    r11 = sp + 38;
    r13 = 1;
    r7 = r12;
    r6 = r9;
    r10 = 6;
    loop_remaining = r10; do {
        r8 = *(volatile u16 *)r11;
        if (r8 == 0) goto block_4203a531;
        r8 = r8 + 3;
        r8 = (s32)r8 >> 2;
        r8 = signed_max(r8, r7);
        r12 = r8 + r12;
        if (r9 >= 2) goto block_4203a52a;
        goto block_4203a6ad;
    block_4203a52a: ;
        r4 = r6;
    block_4203a52c: ;
        r9 = r9 + 1;
        r9 = (r9 >> 0) & 0xffu;
    block_4203a531: ;
        r13 = r13 + 1;
        r11 = r11 + 2;
    } while (--loop_remaining != 0);
block_4203a535: ;
    *(volatile u8 *)(r3 + 53) = r4;
    *(volatile u8 *)(r3 + 36) = r9;
    r10 = 0;
    if (r9 >= 4) goto block_4203a549;
    r9 = r9 - 4;
    r9 = -r9;
    r10 = (r9 >> 0) & 0xffu;
block_4203a549: ;
    r8 = *(volatile u8 *)(r3 + 37);
    if (r10 >= r8) goto block_4203a554;
    *(volatile u8 *)(r3 + 37) = r10;
    r8 = r10;
block_4203a554: ;
    r9 = r8 << 4;
    r8 = *(volatile u32 *)(sp + 4);
    r12 = r12 + r9;
    r8 = r8 >> 2;
    r8 = r8 + 46;
    r9 = *(volatile u32 *)(sp + 24);
    r12 = (r12 >> 0) & 0xffffu;
    *(volatile u16 *)(r3 + 28) = r8;
    r8 = r12 + r8;
    if (r9 != 0) goto block_4203a576;
    r9 = 255;
    if ((s32)r9 < (s32)r8) goto block_4203a576;
    goto block_4203a786;
block_4203a576: ;
    r8 = (r8 >> 0) & 0xffffu;
    *(volatile u16 *)(r3 + 38) = r8;
    r9 = 0x100;
    if (r9 >= r8) goto block_4203a585;
    goto block_4203a661;
block_4203a585: ;
    r8 = *(volatile u8 *)(r3 + 54);
    if (r8 == 0) goto block_4203a661;
block_4203a58b: ;
    r10 = *(volatile u32 *)(sp + 28);
    r12 = 56;
    r11 = r3;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 92);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4203a5ab;
    goto block_4203a7c2;
block_4203a5ab: ;
    r2 = *(volatile u32 *)(sp + 28);
    return;
block_4203a5af: ;
    r10 = r9 | r9;
    r12 = 1;
    r11 = 0;
    *(volatile u32 *)sp = r9;
    fn_sub_4203a2cc();
    r9 = *(volatile u32 *)sp;
    r2 = r10;
    if (r10 == 0) goto block_4203a7a5;
    r8 = literal_4202e76c;  /* 0x003c0050 */
    r11 = 0;
    *(volatile u32 *)(r3 + 40) = r8;
    r8 = 60;
    *(volatile u16 *)(r3 + 44) = r8;
    r8 = 64;
    *(volatile u8 *)(r3 + 37) = r10;
    r6 = r9;
    r4 = r11;
    r7 = r11;
    r5 = r11;
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u32 *)(sp + 24) = r11;
block_4203a5e0: ;
    r12 = 6;
    r10 = r6;
    *(volatile u16 *)(r3 + 46) = r5;
    *(volatile u16 *)(r3 + 48) = r7;
    *(volatile u8 *)(r3 + 51) = r2;
    fn_sub_4203a2cc();
    *(volatile u8 *)(r3 + 50) = r10;
    r9 = 1;
    if (r10 == 0) goto block_4203a605;
    r10 = r10 + r2;
    r10 = r10 + 2;
    r9 = 8;
    r9 = r9 < r10;
    r9 = r9 - 1;
    r9 = -r9;
block_4203a605: ;
    r8 = r5 + 3;
    r8 = (s32)r8 >> 2;
    r8 = r8 + 3;
    r7 = r7 + 3;
    r7 = (s32)r7 >> 2;
    *(volatile u8 *)(r3 + 54) = r9;
    r8 = (r8 >> 0) & 0xffffu;
    r9 = 80;
    r10 = r7;
    if (r9 >= r8) goto block_4203a621;
    goto block_4203a778;
block_4203a621: ;
    r9 = 60;
    if ((s32)r9 < (s32)r7) goto block_4203a629;
    goto block_4203a500;
block_4203a629: ;
    r9 = r7 + 32;
    r11 = 35;
    r8 = unsigned_max(r8, r11);
    r9 = (r9 >> 0) & 0xffffu;
block_4203a634: ;
    r8 = r8 + r9;
    r11 = 200;
    if ((s32)r11 >= (s32)r8) goto block_4203a63f;
    goto block_4203a77e;
block_4203a63f: ;
    r11 = r11 - r9;
    r10 = r10 + 16;
    r8 = 16;
    *(volatile u16 *)(r3 + 40) = r11;
    *(volatile u16 *)(r3 + 42) = r8;
    *(volatile u16 *)(r3 + 44) = r10;
    if (r4 != 0) goto block_4203a503;
block_4203a653: ;
    r8 = 4;
    *(volatile u8 *)(r3 + 37) = r8;
    r8 = 168;
    *(volatile u16 *)(r3 + 38) = r8;
    goto block_4203a58b;
block_4203a661: ;
    r8 = 0;
    *(volatile u8 *)(r3 + 53) = r8;
    goto block_4203a58b;
block_4203a669: ;
    r8 = *(volatile u16 *)(sp + 32);
    r11 = r2 - r11;
    r11 = (r11 >> 0) & 0xffffu;
    r10 = r13 | r13;
    r12 = 1;
    *(volatile u32 *)(sp + 20) = r11;
    *(volatile u32 *)(sp + 16) = r13;
    *(volatile u32 *)(sp + 12) = r8;
    fn_sub_4203a2cc();
    r8 = *(volatile u32 *)(sp + 8);
    r6 = *(volatile u16 *)(sp + 34);
    r13 = *(volatile u32 *)(sp + 16);
    r11 = *(volatile u32 *)(sp + 20);
    r14 = r10;
    if (r8 >= r10) goto block_4203a695;
    *(volatile u8 *)(r3 + 37) = r10;
    *(volatile u32 *)(sp + 8) = r10;
block_4203a695: ;
    r8 = *(volatile u32 *)sp;
    if (r8 != 0) goto block_4203a6ea;
block_4203a69a: ;
    r8 = 0;
    *(volatile u32 *)sp = r8;
block_4203a69e: ;
    r8 = 0;
    r11 = r2;
    *(volatile u16 *)(sp + 34) = r8;
    *(volatile u16 *)(sp + 32) = r8;
    r13 = r4 + r2;
    goto block_4203a4ba;
block_4203a6ad: ;
    r15 = r3 + r9;
    r14 = r9 * 2u + r3;
    *(volatile u8 *)(r15 + 34) = r13;
    *(volatile u16 *)(r14 + 30) = r8;
    goto block_4203a52c;
block_4203a6bb: ;
    if (r15 == 1) goto block_4203a6c1;
    goto block_4203a4ba;
block_4203a6c1: ;
    r9 = *(volatile u32 *)(sp + 24);
    *(volatile u8 *)(r3 + 52) = r15;
    r9 = r10 | r9;
    r14 = sign_extend(r14, 7);
    *(volatile u32 *)(sp + 24) = r9;
    if ((s32)r14 >= 0) goto block_4203a4a2;
    r10 = r12 * 2u + r3;
    r10 = *(volatile u16 *)r10;
    r12 = r12 + r12;
    if (r10 >= r8) goto block_4203a6e1;
    r12 = r3 + r12;
    *(volatile u16 *)r12 = r8;
block_4203a6e1: ;
    r10 = *(volatile u16 *)(sp + 32);
    r12 = sp + 32;
    goto block_4203a4b4;
block_4203a6ea: ;
    r8 = *(volatile u32 *)(sp + 12);
    r12 = 6;
    r10 = r13 | r13;
    *(volatile u16 *)(r3 + 46) = r8;
    *(volatile u16 *)(r3 + 48) = r6;
    *(volatile u8 *)(r3 + 51) = r14;
    *(volatile u32 *)(sp + 16) = r14;
    fn_sub_4203a2cc();
    *(volatile u8 *)(r3 + 50) = r10;
    if (r10 == 0) goto block_4203a71b;
    r14 = *(volatile u32 *)(sp + 16);
    r11 = 8;
    r10 = r10 + r14;
    r10 = r10 + 2;
    r10 = r11 < r10;
    r10 = r10 - 1;
    r10 = -r10;
    r8 = (r10 >> 0) & 0xffu;
    *(volatile u32 *)sp = r8;
block_4203a71b: ;
    r8 = *(volatile u32 *)(sp + 12);
    r6 = r6 + 3;
    r10 = r8 + 3;
    r8 = *(volatile u32 *)sp;
    r10 = (s32)r10 >> 2;
    *(volatile u8 *)(r3 + 54) = r8;
    r10 = r10 + 3;
    r12 = 80;
    r6 = (s32)r6 >> 2;
    if (r12 < r10) goto block_4203a76a;
    r12 = 60;
    if ((s32)r12 < (s32)r6) goto block_4203a73b;
    goto block_4203a69e;
block_4203a73b: ;
    r12 = 35;
    r10 = unsigned_max(r10, r12);
    r11 = r6 + 32;
block_4203a743: ;
    r10 = r10 + r11;
    r11 = 200;
    if ((s32)r11 < (s32)r10) goto block_4203a74e;
    goto block_4203a69e;
block_4203a74e: ;
    r10 = 0;
    *(volatile u8 *)(r3 + 54) = r10;
    goto block_4203a69a;
block_4203a756: ;
    r2 = r2 - r11;
    r14 = *(volatile u32 *)(sp + 8);
    r5 = *(volatile u16 *)(sp + 32);
    r7 = *(volatile u16 *)(sp + 34);
    r4 = *(volatile u8 *)(r3 + 52);
    r11 = (r2 >> 0) & 0xffffu;
    goto block_4203a4da;
block_4203a76a: ;
    r8 = *(volatile u32 *)(sp + 12);
    r12 = 0x1ff;
    if (r12 < r8) goto block_4203a74e;
    r11 = r6 + 32;
    goto block_4203a743;
block_4203a778: ;
    r9 = 0x1ff;
    if (r9 >= r5) goto block_4203a79c;
block_4203a77e: ;
    r8 = 0;
    *(volatile u8 *)(r3 + 54) = r8;
    goto block_4203a500;
block_4203a786: ;
    r8 = r12 - 256;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffffu;
    r9 = 88;
    r8 = unsigned_min(r8, r9);
    *(volatile u16 *)(r3 + 28) = r8;
    r8 = r12 + r8;
    goto block_4203a576;
block_4203a79c: ;
    r9 = r7 + 32;
    r9 = (r9 >> 0) & 0xffffu;
    goto block_4203a634;
block_4203a7a5: ;
    r8 = literal_4202e76c;  /* 0x003c0050 */
    r6 = r9;
    *(volatile u32 *)(r3 + 40) = r8;
    r8 = 60;
    *(volatile u16 *)(r3 + 44) = r8;
    r8 = 64;
    r11 = r2;
    r4 = r2;
    r7 = r2;
    r5 = r2;
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u32 *)(sp + 24) = r2;
    goto block_4203a5e0;
block_4203a7c2: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
}
