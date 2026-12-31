#include "registers.h"

/* 0x4203d090  sub_4203d090 */
void fn_sub_4203d090(void)
{
    frame_allocate(32);
    r8 = literal_4202ea58;  /* 0x3fcc886c */
    r7 = r2;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r2 = r3;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203d0d6;
    r8 = literal_4202e79c;  /* xPortInIsrContext */
    invoke(r8);
    r10 = literal_4202e8c8;  /* 0x3fcb7590 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r6 = literal_4202e850;  /* 0x3fcc8892 */
    r3 = 0;
block_4203d0bb: ;
    memory_barrier();
    r8 = *(volatile u8 *)r6;
    r8 = (r8 >> 0) & 0xffu;
    if (r3 < r8) goto block_4203d0d8;
    r8 = literal_4202e79c;  /* xPortInIsrContext */
    invoke(r8);
    r10 = literal_4202e8c8;  /* 0x3fcb7590 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
block_4203d0d6: ;
    return;
block_4203d0d8: ;
    r10 = literal_4202e854;  /* 0x3fcc8893 */
    r8 = r3 + r3;
    r9 = r8 + r3;
    r9 = r9 * 2u + r10;
    r11 = *(volatile u8 *)r9;
    if ((r7 & (1u << (r11 & 31u))) == 0) goto block_4203d11b;
    if ((s32)r2 < 0) goto block_4203d0f4;
    r11 = *(volatile u8 *)(r9 + 1);
    r9 = (r2 >> 0) & 0xffu;
    if (r11 != r9) goto block_4203d11b;
block_4203d0f4: ;
    memory_barrier();
    r11 = *(volatile u8 *)r6;
    r8 = r8 + r3;
    r11 = r11 - 1;
    r11 = (r11 >> 0) & 0xffu;
    memory_barrier();
    *(volatile u8 *)r6 = r11;
    r11 = r11 * 2u + r11;
    r11 = r11 * 2u + r10;
    r12 = 6;
    r10 = r8 * 2u + r10;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    goto block_4203d0bb;
block_4203d11b: ;
    r3 = r3 + 1;
    r3 = (r3 >> 0) & 0xffu;
    goto block_4203d0bb;
}

/* 0x4203cd48  sub_4203cd48 */
void fn_sub_4203cd48(void)
{
    frame_allocate(48);
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r9 = literal_4202ea24;  /* 0x3fcd0cf4 */
    r8 = 0;
    r10 = *(volatile u32 *)r9;
    *(volatile u32 *)(r9 + 4) = r8;
    *(volatile u32 *)r9 = r8;
    r9 = literal_4202ea28;  /* 0x3fcd0cf0 */
    *(volatile u32 *)(sp + 12) = r10;
    *(volatile u32 *)r9 = r8;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r10 = *(volatile u32 *)(sp + 12);
    fn_heap_caps_free();
    return;
}

/* 0x4203cfc0  sub_4203cfc0 */
void fn_sub_4203cfc0(void)
{
    frame_allocate(32);
    r7 = (r4 >> 0) & 0x3u;
    r8 = r7 - 2;
    r8 = (r8 >> 0) & 0xffu;
    r6 = r5 | r5;
    if (r8 >= 2) goto block_4203cfe0;
    r11 = r3 | r3;
    r10 = r2;
    r8 = literal_4202ea4c;  /* sub_4038802c */
    invoke(r8);
    if (r10 != -1) goto block_4203d005;
block_4203cfe0: ;
    r8 = (r3 >> 0) & 0x7fu;
    r5 = 0;
    if (r8 == 0) goto block_4203cff2;
    r12 = r7;
    r11 = r3;
    r10 = r2;
    fn_sub_4204db88();
    r5 = r10;
block_4203cff2: ;
    r13 = r6;
    r12 = r4;
    r11 = r3;
    r10 = r2;
    r7 = *(volatile u8 *)(r2 + 158);
    fn_sub_4203cec4();
    if (r5 == 0) goto block_4203d005;
    *(volatile u8 *)(r2 + 158) = r7;
block_4203d005: ;
    return;
}

/* 0x4203d124  sub_4203d124 */
void fn_sub_4203d124(void)
{
    frame_allocate(32);
    r10 = r2 | r2;
    r11 = -1;
    fn_sub_4203b658();
    r7 = r10 | r10;
    r2 = 1;
block_4203d135: ;
    if ((r7 & (1u << (r2 & 31u))) == 0) goto block_4203d149;
    r8 = (r2 >> 4) & 0x1u;
    r8 = r8 << 7;
    r11 = (r2 >> 0) & 0xfu;
    r11 = r8 | r11;
    r10 = 8;
    fn_sub_4203d090();
block_4203d149: ;
    r2 = r2 + 1;
    if (r2 != 32) goto block_4203d135;
    return;
}

/* 0x4203d804  sub_4203d804 */
void fn_sub_4203d804(void)
{
    frame_allocate(32);
    r8 = literal_4202eaac;  /* 0x3fccac68 */
    r9 = *(volatile u8 *)r8;
    if (r9 != 2) goto block_4203d831;
    r10 = literal_4202eab0;  /* 0x3fccac69 */
    r9 = 1;
    *(volatile u8 *)r8 = r9;
    memory_barrier();
    *(volatile u8 *)r10 = r9;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_4202eab4;  /* 0x3fccac60 */
    *(volatile u32 *)r8 = r10;
    *(volatile u32 *)(r8 + 4) = r11;
    fn_app_420126c0_assign_state_words();
block_4203d831: ;
    return;
}

/* 0x4203d988  sub_4203d988 */
void fn_sub_4203d988(void)
{
    frame_allocate(32);
    r8 = (r2 >> 0) & 0xffu;
    if (r8 >= 3) goto block_4203d9aa;
    r10 = r8 * 8u + r8;
    r8 = r10 * 8u - r8;
    r10 = literal_4202e918;  /* 0x3fcb7670 */
    r8 = r8 << 4;
    r10 = r10 + r8;
    fn_sub_4203724c();
block_4203d9a2: ;
    r2 = r10;
    goto block_4203d9cd;
block_4203d9aa: ;
    if (r8 != 5) goto block_4203d9cf;
    r8 = literal_4202e824;  /* 0x3fccc478 */
    r2 = 0;
    r9 = *(volatile u16 *)(r8 + 0x1da);
    if (r9 != 0) goto block_4203d9cd;
    r8 = literal_4202e814;  /* 0x3fccaa09 */
    r2 = 1;
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4203d9cd;
    r8 = literal_4202e8f8;  /* 0x3fccaa08 */
    r8 = *(volatile u8 *)r8;
    r8 = r8 - 2;
    if (r8 == 0) r2 = r9;
block_4203d9cd: ;
    return;
block_4203d9cf: ;
    r2 = 1;
    if (r8 != 3) goto block_4203d9cd;
    fn_app_4201228c_state_inactive();
    goto block_4203d9a2;
}

/* 0x4203ccd4  sub_4203ccd4 */
void fn_sub_4203ccd4(void)
{
    frame_allocate(48);
    r11 = r3;
    r10 = r2;
    r8 = literal_4202e860;  /* app_403778b8_sub_403778b8 */
    invoke(r8);
    r7 = r10;
    r8 = 0;
    r9 = 1;
    r6 = 1;
block_4203cce9: ;
    r10 = r8 + 1;
    if ((s32)r10 < (s32)r7) goto block_4203ccf0;
block_4203ccee: ;
    return;
block_4203ccf0: ;
    r10 = r2 + r8;
    r11 = *(volatile u8 *)r10;
    if (r11 < 2) goto block_4203ccee;
    r3 = r11 + r8;
    if ((s32)r7 < (s32)r3) goto block_4203ccee;
    r12 = *(volatile u8 *)(r10 + 1);
    r8 = 0;
    r13 = r12 - 4;
    if (r13 == 0) r8 = r6;
    r13 = 8;
    r13 = r13 < r11;
    r8 = r8 & r13;
    if (r8 == 0) goto block_4203cd25;
    if (r4 == 0) goto block_4203cd1d;
    r8 = *(volatile u8 *)(r10 + 3);
    r8 = count_leading_zeroes(r8);
    r8 = r8 >> 5;
block_4203cd1d: ;
    r9 = r8;
block_4203cd1f: ;
    r8 = (r3 >> 0) & 0xffffu;
    goto block_4203cce9;
block_4203cd25: ;
    r12 = r12 - 5;
    if (r12 == 0) r8 = r6;
    if (r8 == 0) goto block_4203cd1f;
    r8 = 6;
    if (r8 >= r11) goto block_4203cd1f;
    if (r9 == 0) goto block_4203cd1f;
    r11 = r5;
    *(volatile u32 *)(sp + 12) = r9;
    r8 = literal_4202ea20;  /* sub_403a379c */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 12);
    goto block_4203cd1f;
}

/* 0x4203cd74  sub_4203cd74 */
void fn_sub_4203cd74(void)
{
    frame_allocate(32);
    r8 = 21;
    r8 = r8 << 9;
    r7 = unsigned_min(r2, r8);
    r2 = literal_4202ea24;  /* 0x3fcd0cf4 */
    r8 = *(volatile u16 *)(r2 + 4);
    if (r8 >= r7) goto block_4203cdc2;
    r11 = 4;
    r11 = r11 + 0x800;
    r10 = r7 | r7;
    fn_heap_caps_malloc();
    r6 = r10;
    r8 = 0;
    if (r10 == 0) goto block_4203cdc4;
    r5 = *(volatile u32 *)r2;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r12 = *(volatile u16 *)(r2 + 6);
    if (r12 == 0) goto block_4203cdb2;
    r11 = r5;
    r10 = r6;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
block_4203cdb2: ;
    *(volatile u32 *)r2 = r6;
    *(volatile u16 *)(r2 + 4) = r7;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r10 = r5;
    fn_heap_caps_free();
block_4203cdc2: ;
    r8 = 1;
block_4203cdc4: ;
    r2 = r8;
    return;
}

/* 0x4203ce18  sub_4203ce18 */
void fn_sub_4203ce18(void)
{
    frame_allocate(80);
    r9 = literal_4202e528;  /* 0x3fcc68c8 */
    r8 = r3 | r3;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    *(volatile u32 *)(sp + 24) = r6;
    *(volatile u32 *)(sp + 28) = r7;
    memory_barrier();
    *(volatile u32 *)(sp + 44) = r9;
    r9 = 11;
    r3 = sp + 44;
    r6 = 0;
    r7 = 0;
    if (r9 >= r8) goto block_4203ce78;
    r11 = 0x370;
    r10 = 1;
    fn_calloc();
    r6 = r10;
    if (r10 == 0) goto block_4203ce78;
    r9 = *(volatile u8 *)(r2 + 11);
    r8 = *(volatile u8 *)(r2 + 9);
    r12 = *(volatile u8 *)(r2 + 10);
    r11 = *(volatile u8 *)(r2 + 8);
    r9 = r9 << 8;
    r8 = r8 << 8;
    r10 = sp + 43;
    r13 = sp + 24;
    r15 = literal_4202ea3c;  /* sub_4204dad8 */
    *(volatile u32 *)(sp + 4) = r10;
    *(volatile u32 *)sp = r13;
    r14 = r5;
    r13 = r4;
    r12 = r9 | r12;
    r11 = r8 | r11;
    r10 = r6;
    fn_sub_42018a58();
    r7 = r10;
block_4203ce78: ;
    r10 = r6 | r6;
    fn_free();
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r3;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r2 = (r7 >> 0) & 0x1u;
    if (r9 == r8) goto block_4203ce99;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4203ce99: ;
    return;
}

/* 0x4203d008  sub_4203d008 */
void fn_sub_4203d008(void)
{
    frame_allocate(32);
    r8 = literal_4202ea50;  /* 0x3fccff39 */
    r2 = 0;
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4203d062;
    r9 = literal_4202ea54;  /* 0x3fccacd6 */
    memory_barrier();
    r8 = *(volatile u16 *)r9;
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 == 0) goto block_4203d062;
    memory_barrier();
    r9 = *(volatile u16 *)r9;
    r9 = (r9 >> 0) & 0xffffu;
    if (r9 == 0) goto block_4203d062;
    r8 = literal_4202e9d8;  /* 0x3fcd0208 */
    r10 = 0x3e8;
    r11 = *(volatile u8 *)r8;
    r8 = r9 >> 1;
    r8 = r8 + r10;
    r8 = r8 / r9;
    r9 = 128;
    r8 = unsigned_min(r8, r9);
    r9 = 1;
block_4203d048: ;
    r10 = r9;
    r9 = (r9 >> 0) & 0xffffu;
    r9 = r9 + r9;
    if (r8 >= r9) goto block_4203d048;
    r8 = 1;
    if (r11 != 1) goto block_4203d059;
    r8 = 16;
block_4203d059: ;
    r2 = (r10 >> 0) & 0xffu;
    if (r10 >= r8) goto block_4203d062;
    r2 = (r8 >> 0) & 0xffu;
block_4203d062: ;
    return;
}

/* 0x4203d834  sub_4203d834 */
void fn_sub_4203d834(void)
{
    frame_allocate(48);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = literal_4202eab8;  /* 0x3fccf500 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    if ((r8 & (1u << 0)) == 0) goto block_4203d87d;
    r8 = literal_4202e7e8;  /* 0x3fcb75c8 */
    r12 = sp + 10;
    r8 = *(volatile u8 *)r8;
    r13 = 2;
    *(volatile u8 *)(r12 + 1) = r8;
    r11 = 0;
    r10 = 58;
    *(volatile u8 *)r12 = r2;
    fn_link_send_now();
    if (r10 != 0) goto block_4203d87d;
    r8 = literal_4202eabc;  /* 0x3fcc90a5 */
    r2 = r2 - 2;
    r2 = -r2;
    memory_barrier();
    *(volatile u8 *)r8 = r2;
block_4203d87d: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4203d893;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4203d893: ;
    return;
}

/* 0x4203d898  sub_4203d898 */
void fn_sub_4203d898(void)
{
    frame_allocate(32);
    r8 = literal_4202e728;  /* 0x3fcc9a61 */
    r2 = 0;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203d900;
    r7 = literal_4202e868;  /* 0x3fcb7668 */
    r6 = 0;
    r5 = 0x470;
block_4203d8b4: ;
    r8 = *(volatile u8 *)(r7 + 4);
    if (r8 != 0) goto block_4203d8f3;
block_4203d8b9: ;
    r6 = r6 + 1;
    r7 = r7 + r5;
    if (r6 != 3) goto block_4203d8b4;
    fn_app_42011fb4_state_pending();
    r2 = 1;
    if (r10 != 0) goto block_4203d8ed;
    r8 = literal_4202e958;  /* 0x3fccc475 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203d8ed;
    r10 = literal_4202e95c;  /* 0x3fccc660 */
    r2 = 0;
    r8 = r10 + 0x600;
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4203d8ed;
    r8 = literal_4202eac0;  /* sub_4039d49c */
    invoke(r8);
    r2 = r10;
block_4203d8ed: ;
    r2 = (r2 >> 0) & 0x1u;
    goto block_4203d900;
block_4203d8f3: ;
    r10 = r7 + 8;
    r8 = literal_4202eac4;  /* leaf_4039aa1c_is_pending */
    invoke(r8);
    r2 = r10;
    if (r10 == 0) goto block_4203d8b9;
block_4203d900: ;
    return;
}

/* 0x4203d904  sub_4203d904 */
void fn_sub_4203d904(void)
{
    frame_allocate(64);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r5 = sp + 28;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r7 = sp + 12;
    memory_barrier();
    *(volatile u32 *)r5 = r8;
    r8 = literal_4202e79c;  /* xPortInIsrContext */
    invoke(r8);
    r6 = literal_4202eac8;  /* 0x3fcb7638 */
    r11 = -1;
    r10 = r6;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4202eacc;  /* 0x3fcb7608 */
    r10 = r7;
    r11 = 0;
    r9 = 4;
    loop_remaining = r9; do {
        r12 = *(volatile u32 *)r8;
        *(volatile u16 *)(r8 + 10) = r11;
        *(volatile u32 *)r10 = r12;
        *(volatile u32 *)r8 = r11;
        *(volatile u16 *)(r8 + 8) = r11;
        r10 = r10 + 4;
        r8 = r8 + 12;
    } while (--loop_remaining != 0);
block_4203d948: ;
    r8 = literal_4202e79c;  /* xPortInIsrContext */
    invoke(r8);
    r10 = r6;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_4202ead0;  /* 0x3fcc9a74 */
    r9 = 0;
    *(volatile u8 *)r8 = r9;
    r6 = 0;
block_4203d960: ;
    r10 = *(volatile u32 *)r7;
    r6 = r6 + 1;
    fn_heap_caps_free();
    r7 = r7 + 4;
    if (r6 != 4) goto block_4203d960;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r5;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4203d985;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4203d985: ;
    return;
}

/* 0x4203cec4  sub_4203cec4 */
void fn_sub_4203cec4(void)
{
    frame_allocate(32);
    r6 = (r3 >> 0) & 0x7fu;
    if (r6 == 0) goto block_4203ceea;
    r4 = (r4 >> 0) & 0x3u;
    if (r4 != 1) goto block_4203ceec;
    r8 = (r3 >> 7) & 0x1u;
    r8 = r8 * 2u + r2;
    r9 = *(volatile u16 *)(r8 + 154);
    r3 = (r3 >> 0) & 0xfu;
    set_left_shift(r3);
    r3 = r4 << shift_amount;
    r3 = r3 | r9;
    *(volatile u16 *)(r8 + 154) = r3;
block_4203ceea: ;
    return;
block_4203ceec: ;
    if (r4 != 2) goto block_4203cf4f;
    r8 = 1;
    *(volatile u8 *)(r2 + 153) = r8;
block_4203cef4: ;
    r11 = r3 | r3;
    r10 = r2 | r2;
    r8 = literal_4202ea4c;  /* sub_4038802c */
    invoke(r8);
    if (r10 != -1) goto block_4203cf68;
    r7 = *(volatile u32 *)(r2 + 120);
    r8 = 11;
    if ((s32)r8 < (s32)r7) goto block_4203cf68;
    r12 = r4;
    r11 = r3;
    r10 = r2;
    fn_sub_4204db88();
    if (r10 != 0) goto block_4203cf68;
    r12 = *(volatile u8 *)(r2 + 152);
    r13 = r3 >> 7;
    r8 = r2;
    r9 = 0;
block_4203cf22: ;
    if ((s32)r10 < (s32)r7) goto block_4203cfa1;
    r8 = r7 * 4u + r7;
    r10 = 64;
    r8 = r8 * 2u + r2;
    r5 = unsigned_min(r5, r10);
    r10 = 0;
    *(volatile u8 *)r8 = r3;
    *(volatile u8 *)(r8 + 1) = r4;
    *(volatile u16 *)(r8 + 2) = r5;
    *(volatile u16 *)(r8 + 4) = r10;
    *(volatile u8 *)(r8 + 7) = r12;
    *(volatile u8 *)(r8 + 8) = r9;
    *(volatile u8 *)(r8 + 9) = r10;
    r7 = r7 + 1;
    *(volatile u32 *)(r2 + 120) = r7;
    goto block_4203ceea;
block_4203cf4f: ;
    if (r4 != 0) goto block_4203cef4;
    r7 = *(volatile u32 *)(r2 + 148);
    r8 = 0;
block_4203cf58: ;
    if ((s32)r8 < (s32)r7) goto block_4203cf70;
    r12 = 0;
    r11 = r3 | r3;
    r10 = r2;
    fn_sub_4204db88();
    if (r10 == 0) goto block_4203cf80;
block_4203cf68: ;
    r8 = 1;
    *(volatile u8 *)(r2 + 158) = r8;
    goto block_4203ceea;
block_4203cf70: ;
    r9 = r2 + r8;
    r9 = *(volatile u8 *)(r9 + 124);
    if (r9 != r6) goto block_4203cf7b;
    goto block_4203ceea;
block_4203cf7b: ;
    r8 = r8 + 1;
    goto block_4203cf58;
block_4203cf80: ;
    if (r7 == 6) goto block_4203cf68;
    r9 = r2 + r7;
    r8 = 64;
    *(volatile u8 *)(r9 + 124) = r6;
    r10 = r7 * 2u + r2;
    r8 = unsigned_min(r5, r8);
    *(volatile u16 *)(r10 + 130) = r8;
    r8 = *(volatile u8 *)(r2 + 152);
    r7 = r7 + 1;
    *(volatile u8 *)(r9 + 142) = r8;
    *(volatile u32 *)(r2 + 148) = r7;
    goto block_4203ceea;
block_4203cfa1: ;
    r11 = *(volatile u8 *)(r8 + 7);
    if (r11 != r12) goto block_4203cfb9;
    r11 = *(volatile u8 *)r8;
    r11 = r11 >> 7;
    if (r11 == 0) goto block_4203cfb9;
    if (r13 == 0) goto block_4203cfb9;
    r11 = *(volatile u8 *)(r8 + 1);
    if (r11 != r4) goto block_4203cfb9;
    r9 = r9 + 1;
block_4203cfb9: ;
    r10 = r10 + 1;
    r8 = r8 + 10;
    goto block_4203cf22;
}

/* 0x4203d1c4  sub_4203d1c4 */
void fn_sub_4203d1c4(void)
{
    frame_allocate(48);
    r8 = literal_4202e824;  /* 0x3fccc478 */
    r12 = 32;
    r7 = *(volatile u32 *)(r8 + 0x15c);
    r6 = *(volatile u32 *)(r8 + 0x158);
    r11 = 0;
    r10 = r2;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r5 = literal_4202ea60;  /* 0x3fccd898 */
    *(volatile u32 *)(r2 + 28) = r7;
    *(volatile u32 *)(r2 + 24) = r6;
    r7 = -1;
    r8 = 1;
    r9 = 16;
    r4 = sp + 4;
    r14 = 0x410;
block_4203d1ee: ;
    r10 = literal_4202e86c;  /* 0x3fccdc9c */
    r10 = *(volatile u32 *)r10;
    if ((s32)r7 >= (s32)r10) goto block_4203d1fc;
    if (r7 == 6) goto block_4203d1fc;
    goto block_4203d28a;
block_4203d1fc: ;
    r7 = literal_4202e868;  /* 0x3fcb7668 */
    r8 = r7 + 0x400;
    r10 = *(volatile u8 *)(r8 + 116);
    if (r10 == 0) goto block_4203d215;
    r10 = *(volatile u32 *)(r8 + 120);
    r8 = 218;
    r10 = r10 + r8;
    r8 = literal_4202ea64;  /* leaf_4039a570_is_aligned */
    invoke(r8);
block_4203d215: ;
    r8 = r7 + 0x800;
    *(volatile u8 *)(r2 + 7) = r10;
    r10 = *(volatile u8 *)(r8 + 228);
    if (r10 == 0) goto block_4203d230;
    r10 = *(volatile u32 *)(r8 + 232);
    r8 = 0x11e;
    r10 = r10 + r8;
    r8 = literal_4202ea68;  /* leaf_4039a5d4_check_aligned_half */
    invoke(r8);
block_4203d230: ;
    *(volatile u8 *)(r2 + 8) = r10;
    fn_extended_caps_pointer();
    if (r10 == 0) goto block_4203d288;
    r12 = *(volatile u8 *)(r10 + 18);
    r9 = *(volatile u32 *)(r10 + 8);
    r8 = r12 << 26;
    r9 = r9 | r8;
    r8 = *(volatile u32 *)(r10 + 12);
    r11 = r12 >> 6;
    r8 = r8 | r11;
    *(volatile u32 *)(r2 + 16) = r9;
    *(volatile u32 *)(r2 + 20) = r8;
    r9 = *(volatile u8 *)(r10 + 17);
    r8 = *(volatile u8 *)(r10 + 16);
    r9 = r9 << 6;
    r8 = r8 | r9;
    *(volatile u16 *)(r2 + 2) = r8;
    r9 = 0;
    r13 = 1;
    r11 = 4;
    loop_remaining = r11; do {
        r8 = r9 >> 1;
        if ((r12 & (1u << (r8 & 31u))) == 0) goto block_4203d280;
        r14 = *(volatile u16 *)(r2 + 2);
        r8 = r9 + 12;
        set_left_shift(r8);
        r8 = r13 << shift_amount;
        r8 = r8 | r14;
        *(volatile u16 *)(r2 + 2) = r8;
    block_4203d280: ;
        r9 = r9 + 1;
    } while (--loop_remaining != 0);
block_4203d282: ;
    r8 = *(volatile u16 *)(r10 + 20);
    *(volatile u16 *)(r2 + 4) = r8;
block_4203d288: ;
    return;
block_4203d28a: ;
    r10 = r5;
    if (r7 != -1) goto block_4203d2a1;
    r10 = literal_4202e868;  /* 0x3fcb7668 */
    r11 = *(volatile u8 *)(r10 + 4);
    r10 = literal_4202e918;  /* 0x3fcb7670 */
    if (r11 != 0) goto block_4203d2a1;
block_4203d29a: ;
    r7 = r7 + 1;
    r5 = r5 + r14;
    goto block_4203d1ee;
block_4203d2a1: ;
    r3 = *(volatile u32 *)r10;
    if (r3 == 0) goto block_4203d29a;
    r10 = *(volatile u8 *)(r3 + 202);
    r11 = *(volatile u16 *)r2;
    r10 = unsigned_min(r10, r9);
    set_left_shift(r10);
    r10 = r8 << shift_amount;
    r10 = r10 - 1;
    r10 = r10 | r11;
    *(volatile u16 *)r2 = r10;
    r6 = 0;
block_4203d2c2: ;
    r11 = r6;
    r10 = r3;
    fn_sub_4204dc18();
    *(volatile u32 *)r4 = r10;
    *(volatile u32 *)(r4 + 4) = r11;
    *(volatile u32 *)(r4 + 8) = r12;
    r10 = (r10 >> 24) & 0xffu;
    r8 = 1;
    r9 = 16;
    r14 = 0x410;
    if (r10 == 0) goto block_4203d2ea;
    r11 = *(volatile u8 *)(r2 + 6);
    set_left_shift(r6);
    r10 = r8 << shift_amount;
    r10 = r10 | r11;
    *(volatile u8 *)(r2 + 6) = r10;
block_4203d2ea: ;
    r6 = r6 + 1;
    if (r6 != 4) goto block_4203d2c2;
    goto block_4203d29a;
}

/* 0x4203d350  sub_4203d350 */
void fn_sub_4203d350(void)
{
    frame_allocate(48);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r6 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)r6 = r8;
    if ((s32)r2 < 6) goto block_4203d36a;
    goto block_4203d452;
block_4203d36a: ;
    r8 = 0;
    if ((s32)r2 < 0) goto block_4203d389;
    r8 = literal_4202e828;  /* 0x3fcd0cba */
    r8 = r8 + r2;
    r10 = *(volatile u8 *)r8;
    fn_sub_4203b2c0();
    r10 = (r10 >> 0) & 0xffffu;
    r8 = r10 << 5;
    r8 = r8 - r10;
    r8 = r8 * 4u + r10;
    r8 = r8 << 3;
block_4203d389: ;
    r9 = literal_4202ea70;  /* 0x3fccacdc */
    r5 = literal_4202e800;  /* 0x3fcd0ce4 */
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r7 = 0;
block_4203d396: ;
    r8 = *(volatile u32 *)r5;
    r4 = 0;
    r3 = 1;
    if ((s32)r7 >= (s32)r8) goto block_4203d3b2;
    r8 = literal_4202e828;  /* 0x3fcd0cba */
    r8 = r7 + r8;
    r10 = *(volatile u8 *)r8;
    fn_sub_4203b2c0();
    r3 = unsigned_max(r10, r3);
    r4 = r10;
    r3 = (r3 >> 0) & 0xffu;
block_4203d3b2: ;
    r9 = 1;
    r8 = (r3 >> 0) & 0xffffu;
block_4203d3b7: ;
    r3 = r9;
    r9 = r9 + r9;
    r9 = (r9 >> 0) & 0xffffu;
    if (r8 >= r9) goto block_4203d3b7;
    r10 = literal_4202e724;  /* 0x3fcb8490 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r10 = r7;
    r8 = literal_4202e914;  /* report_slot_context */
    invoke(r8);
    if (r10 == 0) goto block_4203d3fd;
    r8 = 0x3e8;
    if (r4 == 0) goto block_4203d3ea;
    r4 = (r4 >> 0) & 0xffffu;
    r8 = r4 << 5;
    r8 = r8 - r4;
    r8 = r8 * 4u + r4;
    r8 = r8 << 3;
block_4203d3ea: ;
    *(volatile u32 *)(r10 + 44) = r8;
    r10 = r10 + 0x300;
    r8 = *(volatile u16 *)(r10 + 152);
    if (r8 == r3) goto block_4203d3fd;
    r8 = 0;
    *(volatile u16 *)(r10 + 152) = r3;
    *(volatile u8 *)(r10 + 160) = r8;
block_4203d3fd: ;
    r10 = literal_4202e724;  /* 0x3fcb8490 */
    r7 = r7 + 1;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    if (r7 != 6) goto block_4203d396;
    if ((s32)r2 < 0) goto block_4203d45c;
    r8 = literal_4202e828;  /* 0x3fcd0cba */
    r8 = r8 + r2;
    r8 = *(volatile u8 *)r8;
block_4203d416: ;
    r12 = *(volatile u32 *)r5;
    r13 = literal_4202e828;  /* 0x3fcd0cba */
    r9 = 0;
    r10 = 1;
block_4203d41f: ;
    if (r8 != 0) goto block_4203d47b;
    if ((s32)r9 >= (s32)r12) goto block_4203d42e;
    r11 = r9 - 6;
    if (r11 != 0) r8 = r10;
    if (r8 != 0) goto block_4203d471;
block_4203d42e: ;
    r8 = 0;
block_4203d430: ;
    r9 = literal_4202ea80;  /* 0x3fccacd2 */
    memory_barrier();
    *(volatile u16 *)r9 = r8;
    fn_motion_select_emission_period();
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4203d491;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4203d452: ;
    r2 = -1;
    r8 = 0;
    goto block_4203d389;
block_4203d45c: ;
    r7 = sp + 6;
    r10 = r7 | r7;
    fn_sub_420131c0();
    r8 = 0;
    if (r10 == 0) goto block_4203d416;
    r8 = *(volatile u8 *)(sp + 8);
    goto block_4203d416;
block_4203d471: ;
    r8 = r9 + r13;
    r8 = *(volatile u8 *)r8;
    r9 = r9 + 1;
    goto block_4203d41f;
block_4203d47b: ;
    r10 = r8;
    fn_sub_4203b2c0();
    r8 = 0;
    if (r10 == 0) goto block_4203d430;
    r8 = 0x3e8;
    r8 = r8 / r10;
    goto block_4203d430;
block_4203d491: ;
    return;
}

/* 0x4203d738  sub_4203d738 */
void fn_sub_4203d738(void)
{
    frame_allocate(128);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r5 = sp + 92;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r6 = sp + 90;
    memory_barrier();
    *(volatile u32 *)r5 = r8;
    r8 = literal_4202e728;  /* 0x3fcc9a61 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    *(volatile u8 *)(sp + 90) = r8;
    r8 = literal_4202ea98;  /* 0x3fcc9a59 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    *(volatile u8 *)(sp + 91) = r8;
    r8 = literal_4202e820;  /* 0x3fcd0294 */
    memory_barrier();
    r4 = *(volatile u32 *)r8;
    r8 = literal_4202e980;  /* 0x3fcd01f4 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203d7ea;
    r8 = literal_4202ea9c;  /* 0x3fcd0ad8 */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_4203d7ea;
    r7 = sp + 4;
    r12 = 84;
    r11 = 0;
    r10 = r7;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r8 = 65;
    r11 = r6;
    *(volatile u32 *)(sp + 4) = r10;
    r12 = 2;
    r10 = sp + 21;
    *(volatile u8 *)(sp + 19) = r8;
    *(volatile u32 *)(sp + 8) = r4;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r6 = literal_4202eaa0;  /* 0x3fcd01f0 */
    r8 = 2;
    r11 = 1;
    r12 = 3;
    r10 = r6;
    *(volatile u8 *)(sp + 14) = r8;
    r8 = literal_4202eaa4;  /* __atomic_fetch_add_4 */
    invoke(r8);
    r11 = 20;
    r10 = r7;
    r8 = literal_4202eaa8;  /* device_enqueue_outbound */
    invoke(r8);
    if (r10 != 0) goto block_4203d7ea;
    r12 = 3;
    r11 = 1;
    r10 = r6;
    r8 = literal_4202e0b4;  /* __atomic_fetch_sub_4 */
    invoke(r8);
    r9 = literal_4202e8e4;  /* 0x3fcd0760 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_4203d7ea: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r5;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4203d800;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4203d800: ;
    return;
}

/* 0x4203d494  sub_4203d494 */
void fn_sub_4203d494(void)
{
    frame_allocate(32);
    r9 = r4;
    if (r2 == 2) goto block_4203d49f;
    goto block_4203d594;
block_4203d49f: ;
    r8 = literal_4202e920;  /* 0x3fcca674 */
    r2 = -1;
    r7 = -1;
    r10 = 0;
    r6 = r8;
    r11 = 8;
    loop_remaining = r11; do {
        r12 = *(volatile u16 *)r8;
        if (r3 == r12) goto block_4203d530;
        if (r7 != -1) goto block_4203d4bc;
        if (r12 == 0) r7 = r10;
    block_4203d4bc: ;
        r10 = r10 + 1;
        r8 = r8 + 2;
    } while (--loop_remaining != 0);
block_4203d4c2: ;
    if (r9 == 0) goto block_4203d535;
    r2 = r2 + 1;
    r8 = 1;
    r4 = 1;
    if (r2 == 0) r8 = r2;
    if (r2 != 0) goto block_4203d52e;
    r9 = r7 + 1;
    if (r9 == 0) r8 = r4;
    if (r8 != 0) goto block_4203d52e;
    r8 = literal_4202ea88;  /* 0x3fcb7e68 */
    r8 = *(volatile u8 *)(r8 + 228);
    if (r8 == 0) goto block_4203d52e;
    r2 = literal_4202e928;  /* 0x3fcb7f50 */
    r11 = r3;
    r10 = r2;
    r8 = literal_4202ea94;  /* sub_4039a590 */
    invoke(r8);
    if (r10 != 0) goto block_4203d52e;
    r13 = 0;
    r12 = 0;
    r11 = r3;
    r10 = r2;
    fn_sub_42036afc();
    r9 = literal_4202ea84;  /* 0x3fcca62c */
    set_left_shift(r7);
    r4 = r4 << shift_amount;
    r8 = *(volatile u8 *)r9;
    r6 = r7 * 2u + r6;
    r8 = r8 + 1;
    *(volatile u8 *)r9 = r8;
    r8 = -1;
    r4 = r4 ^ r8;
    r8 = literal_4202e924;  /* 0x3fcca62d */
    *(volatile u16 *)r6 = r3;
    r9 = *(volatile u8 *)r8;
    r9 = r4 & r9;
    *(volatile u8 *)r8 = r9;
    r9 = *(volatile u8 *)(r8 + 1);
    r4 = r4 & r9;
    *(volatile u8 *)(r8 + 1) = r4;
block_4203d52e: ;
    return;
block_4203d530: ;
    r2 = r10;
    goto block_4203d4bc;
block_4203d535: ;
    if (r2 == -1) goto block_4203d52e;
    r8 = literal_4202e868;  /* 0x3fcb7668 */
    r4 = 1;
    set_left_shift(r2);
    r4 = r4 << shift_amount;
    r7 = 0;
    r5 = r8 + 0x800;
block_4203d548: ;
    r8 = *(volatile u8 *)(r5 + 228);
    if (r8 == 0) goto block_4203d57e;
    r8 = literal_4202e924;  /* 0x3fcca62d */
    r8 = r7 + r8;
    r8 = *(volatile u8 *)r8;
    if ((r8 & r4) != 0) goto block_4203d577;
    r10 = r7;
    fn_leaf_4204da3c_map_kind();
    r12 = r10;
    r10 = literal_4202e928;  /* 0x3fcb7f50 */
    r13 = 100;
    r11 = r3;
    fn_sub_42036afc();
    r8 = literal_4202e868;  /* 0x3fcb7668 */
    r9 = 1;
    r8 = r8 + 0xc00;
    *(volatile u8 *)(r8 + 88) = r9;
block_4203d577: ;
    r8 = r7 + 1;
    r7 = 1;
    if (r8 != 2) goto block_4203d548;
block_4203d57e: ;
    r2 = r2 * 2u + r6;
    r8 = 0;
    *(volatile u16 *)r2 = r8;
block_4203d586: ;
    r9 = literal_4202ea84;  /* 0x3fcca62c */
    r8 = *(volatile u8 *)r9;
    r8 = r8 - 1;
block_4203d58e: ;
    *(volatile u8 *)r9 = r8;
    goto block_4203d52e;
block_4203d594: ;
    r8 = 255;
    r8 = r8 < r3;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203d678;
    if ((r2 & (1u << 0)) != 0) goto block_4203d5ac;
    goto block_4203d67e;
block_4203d5ac: ;
    r8 = (r3 >> 0) & 0x7u;
    r2 = 1;
    set_left_shift(r8);
    r2 = r2 << shift_amount;
    r8 = literal_4202e930;  /* 0x3fcca684 */
    r7 = (r3 >> 3) & 0x1fu;
    r4 = r8 + r7;
    r8 = *(volatile u8 *)r4;
    r2 = (r2 >> 0) & 0xffu;
    r8 = r2 & r8;
    if (r9 == 0) goto block_4203d620;
    if (r8 != 0) goto block_4203d52e;
    r8 = literal_4202ea8c;  /* 0x3fcb7a68 */
    r8 = *(volatile u8 *)(r8 + 116);
    if (r8 == 0) goto block_4203d52e;
    r6 = literal_4202e93c;  /* 0x3fcb7ae0 */
    r11 = r3;
    r10 = r6;
    fn_leaf_420376e8_test_membership();
    if (r10 != 0) goto block_4203d52e;
    r13 = 0;
    r12 = 0;
    r11 = r3;
    r10 = r6;
    fn_sub_42037470();
    r8 = literal_4202e938;  /* 0x3fcca62f */
    r9 = -1;
    r8 = r8 + r7;
    r10 = *(volatile u8 *)r8;
    r9 = r2 ^ r9;
    r10 = r9 & r10;
    *(volatile u8 *)r8 = r10;
    r10 = *(volatile u8 *)(r8 + 32);
    r9 = r9 & r10;
    *(volatile u8 *)(r8 + 32) = r9;
    r8 = *(volatile u8 *)r4;
    r8 = r2 | r8;
    *(volatile u8 *)r4 = r8;
block_4203d615: ;
    r9 = literal_4202ea84;  /* 0x3fcca62c */
    r8 = *(volatile u8 *)r9;
    r8 = r8 + 1;
    goto block_4203d58e;
block_4203d620: ;
    if (r8 == 0) goto block_4203d52e;
    r4 = literal_4202e938;  /* 0x3fcca62f */
    r8 = literal_4202e868;  /* 0x3fcb7668 */
    r4 = r4 + r7;
    r6 = 0;
    r5 = r8 + 0x400;
block_4203d630: ;
    r8 = *(volatile u8 *)(r5 + 116);
    if (r8 == 0) goto block_4203d664;
    r8 = *(volatile u8 *)r4;
    if ((r2 & r8) != 0) goto block_4203d65a;
    r10 = r6 | r6;
    fn_leaf_4204da3c_map_kind();
    r12 = r10;
    r10 = literal_4202e93c;  /* 0x3fcb7ae0 */
    r13 = 100;
    r11 = r3;
    fn_sub_42037470();
    r8 = literal_4202e868;  /* 0x3fcb7668 */
    r10 = 1;
    r8 = r8 + 0x700;
    *(volatile u8 *)(r8 + 232) = r10;
block_4203d65a: ;
    r8 = r6 + 1;
    r4 = r4 + 32;
    r6 = 1;
    if (r8 != 2) goto block_4203d630;
block_4203d664: ;
    r8 = literal_4202e930;  /* 0x3fcca684 */
    r8 = r8 + r7;
    r9 = *(volatile u8 *)r8;
    r2 = r2 & r9;
    r2 = r2 ^ r9;
    *(volatile u8 *)r8 = r2;
    goto block_4203d586;
block_4203d678: ;
    if ((r2 & (1u << 0)) == 0) goto block_4203d67e;
    goto block_4203d52e;
block_4203d67e: ;
    r8 = 15;
    r8 = r8 < r3;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203d52e;
    r4 = literal_4202e92c;  /* 0x3fcca6a4 */
    r2 = 1;
    r8 = *(volatile u16 *)r4;
    set_left_shift(r3);
    r2 = r2 << shift_amount;
    r2 = (r2 >> 0) & 0xffffu;
    r8 = r2 & r8;
    if (r9 == 0) goto block_4203d6f8;
    if (r8 != 0) goto block_4203d52e;
    r6 = r3 + 4;
    r6 = (r6 >> 0) & 0xffu;
    r7 = 0;
block_4203d6b1: ;
    r10 = literal_4202e918;  /* 0x3fcb7670 */
    r12 = r7;
    r11 = r6;
    fn_leaf_42037638_get_weight();
    r8 = 100;
    if (r10 == r8) goto block_4203d6c4;
    goto block_4203d52e;
block_4203d6c4: ;
    r7 = r7 + 1;
    if (r7 != 4) goto block_4203d6b1;
    r10 = r3;
    r12 = 0;
    r11 = 0;
    fn_sub_4203c300();
    r9 = literal_4202e934;  /* 0x3fcca670 */
    r8 = -1;
    r10 = *(volatile u16 *)r9;
    r8 = r2 ^ r8;
    r10 = r8 & r10;
    *(volatile u16 *)r9 = r10;
    r10 = *(volatile u16 *)(r9 + 2);
    r8 = r8 & r10;
    *(volatile u16 *)(r9 + 2) = r8;
    r8 = *(volatile u16 *)r4;
    r2 = r2 | r8;
    *(volatile u16 *)r4 = r2;
    goto block_4203d615;
block_4203d6f8: ;
    if (r8 == 0) goto block_4203d52e;
    r6 = literal_4202e934;  /* 0x3fcca670 */
    r7 = 0;
block_4203d700: ;
    r8 = r7 * 2u + r6;
    r8 = *(volatile u16 *)r8;
    if ((r2 & r8) != 0) goto block_4203d71a;
    r10 = r7 | r7;
    fn_leaf_4204da3c_map_kind();
    r11 = r10 | r10;
    r12 = 100;
    r10 = r3;
    fn_sub_4203c300();
block_4203d71a: ;
    r8 = r7 + 1;
    r7 = 1;
    if (r8 != 2) goto block_4203d700;
    r8 = literal_4202ea90;  /* 0x3fcb7968 */
    *(volatile u8 *)(r8 + 120) = r7;
    r8 = *(volatile u16 *)r4;
    r2 = r2 & r8;
    r2 = r2 ^ r8;
    *(volatile u16 *)r4 = r2;
    goto block_4203d586;
}
