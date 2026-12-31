#include "registers.h"

/* 0x4037e6b4  sub_4037e6b4 */
void fn_sub_4037e6b4(void)
{
    frame_allocate(48);
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    r12 = (r4 >> 0) & 0xffu;
    r11 = -1;
    *(volatile u32 *)(sp + 12) = r12;
    fn_xPortEnterCriticalTimeout();
    r8 = *(volatile u8 *)(r2 + 8);
    r12 = *(volatile u32 *)(sp + 12);
    r4 = 0;
    if (r8 != 0) goto block_4037e6d8;
    r10 = *(volatile u8 *)(r2 + 4);
    r11 = r3;
    fn_sub_40383f64();
    r4 = r10;
block_4037e6d8: ;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    fn_vPortExitCritical();
    if (r4 == 0) goto block_4037e6ef;
    r9 = literal_40374a1c;  /* 0x3fccdc58 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_4037e6ef: ;
    return;
}

/* 0x4037ea18  sub_4037ea18 */
void fn_sub_4037ea18(void)
{
    frame_allocate(32);
    r8 = literal_40374760;  /* 0x3fcc8892 */
    r2 = 0;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4037ea8e;
    r8 = literal_40374764;  /* 0x3fcc8880 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4037ea8e;
    r8 = literal_40374728;  /* 0x3fcd0238 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4037ea8e;
    r9 = literal_4037478c;  /* 0x3fcc8c58 */
    memory_barrier();
    r8 = *(volatile u8 *)(r9 + 5);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4037ea5d;
    r8 = *(volatile u8 *)(r9 + 113);
    if (r8 == 0) goto block_4037ea8e;
block_4037ea5d: ;
    r8 = literal_40374748;  /* 0x3fccdc50 */
    r9 = literal_4037474c;  /* 0x3fcca7a8 */
    r8 = *(volatile u8 *)(r8 + 2);
    r9 = *(volatile u8 *)(r9 + 128);
    r2 = 0;
    r8 = r8 | r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4037ea8e;
    r8 = literal_4037470c;  /* 0x3fcd01f4 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4037ea8e;
    r10 = 0;
    fn_usbd_ep0_sync_active();
    r8 = 1;
    r2 = r10 ^ r8;
block_4037ea8e: ;
    r2 = (r2 >> 0) & 0x1u;
    return;
}

/* 0x4037ea94  sub_4037ea94 */
void fn_sub_4037ea94(void)
{
    frame_allocate(32);
    fn_sub_4037ea18();
    r7 = r2 | r2;
    r2 = r10;
    if (r10 == 0) goto block_4037ead4;
    r8 = *(volatile u8 *)r7;
    r9 = 96;
    if ((r9 & r8) == 0) goto block_4037ead4;
    r10 = r7;
    fn_leaf_4038813c_check_pair_fields();
    r2 = r10;
    if (r10 == 0) goto block_4037ead4;
    r8 = literal_40374824;  /* 0x3fcd0294 */
    r10 = r7;
    memory_barrier();
    r11 = *(volatile u32 *)r8;
    r2 = 1;
    fn_sub_40379ce4();
    r9 = r10 + 1;
    r8 = 0;
    if (r9 == 0) r2 = r8;
    r10 = r10 - 256;
    r9 = 1;
    if (r10 != 0) r8 = r9;
    r2 = r2 & r8;
block_4037ead4: ;
    return;
}

/* 0x4037e524  sub_4037e524 */
void fn_sub_4037e524(void)
{
    frame_allocate(48);
    r6 = r2;
    r7 = r3;
    r2 = 0;
    r3 = 0;
block_4037e52f: ;
    r8 = literal_403746a0;  /* 0x3fcd0ce4 */
    r8 = *(volatile u32 *)r8;
    if ((s32)r3 >= (s32)r8) goto block_4037e53d;
    if (r3 == 6) goto block_4037e53d;
    if ((s32)r2 < (s32)r7) goto block_4037e53f;
block_4037e53d: ;
    return;
block_4037e53f: ;
    r8 = literal_403746a8;  /* 0x3fcd0cba */
    r8 = r3 + r8;
    r5 = *(volatile u8 *)r8;
    if (r5 == 0) goto block_4037e56f;
    r8 = literal_40374a58;  /* 0x3fcd0cc0 */
    r9 = r2 + 1;
    r8 = r3 + r8;
    r4 = *(volatile u8 *)r8;
    r2 = r2 * 2u + r2;
    r11 = 0;
    r10 = r4;
    r2 = r6 + r2;
    *(volatile u32 *)(sp + 12) = r9;
    r8 = literal_40374a5c;  /* sub_4203b39c */
    invoke(r8);
    *(volatile u8 *)(r2 + 2) = r10;
    *(volatile u8 *)r2 = r4;
    *(volatile u8 *)(r2 + 1) = r5;
    r2 = *(volatile u32 *)(sp + 12);
block_4037e56f: ;
    r3 = r3 + 1;
    goto block_4037e52f;
}

/* 0x4037e6f4  sub_4037e6f4 */
void fn_sub_4037e6f4(void)
{
    frame_allocate(32);
    r11 = *(volatile u8 *)(r2 + 8);
    r7 = r3;
    if (r11 == 0) goto block_4037e714;
    r8 = literal_40374748;  /* 0x3fccdc50 */
    r9 = literal_4037474c;  /* 0x3fcca7a8 */
    r8 = *(volatile u8 *)(r8 + 2);
    r9 = *(volatile u8 *)(r9 + 128);
    r3 = 0;
    r8 = r8 | r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4037e73b;
block_4037e714: ;
    r10 = *(volatile u8 *)(r2 + 4);
    fn_sub_4037ab00();
    r3 = r10;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r8 = *(volatile u8 *)(r2 + 8);
    if (r8 == 0) goto block_4037e73f;
    r10 = r3;
    r11 = r7;
    fn_sub_4037772c();
    r3 = 1;
    if (r10 == 0) r3 = r10;
block_4037e735: ;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    fn_vPortExitCritical();
block_4037e73b: ;
    r2 = r3;
    return;
block_4037e73f: ;
    r10 = *(volatile u8 *)(r2 + 4);
    fn_sub_40384044();
    r3 = r10;
    goto block_4037e735;
}

/* 0x4037e74c  sub_4037e74c */
void fn_sub_4037e74c(void)
{
    frame_allocate(32);
    r11 = *(volatile u8 *)(r2 + 8);
    r10 = *(volatile u8 *)(r2 + 4);
    r4 = (r4 >> 0) & 0xffu;
    fn_sub_4037ab00();
    r7 = r10 | r10;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r8 = *(volatile u8 *)(r2 + 8);
    if (r8 == 0) goto block_4037e779;
    r11 = r3;
    r10 = r7;
    fn_sub_4037772c();
    if (r10 != 0) goto block_4037e793;
block_4037e774: ;
    r2 = 0;
    goto block_4037e7bb;
block_4037e779: ;
    r10 = *(volatile u8 *)(r2 + 4);
    fn_sub_40384044();
    if (r10 == 0) goto block_4037e774;
    r10 = *(volatile u8 *)(r2 + 4);
    r13 = 1;
    r12 = r4 | r4;
    r11 = r3;
    fn_sub_40383e74();
    goto block_4037e7b9;
block_4037e793: ;
    r9 = *(volatile u8 *)(r10 + 64);
    r8 = 64;
    r9 = r9 - r4;
    r8 = r8 < r4;
    r9 = count_leading_zeroes(r9);
    r8 = r8 - 1;
    r9 = r9 >> 5;
    r8 = -r8;
    if ((r9 & r8) == 0) goto block_4037e774;
    r12 = r4 | r4;
    r11 = r3;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
block_4037e7b9: ;
    r2 = 1;
block_4037e7bb: ;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    fn_vPortExitCritical();
    return;
}

/* 0x4037e7c4  sub_4037e7c4 */
void fn_sub_4037e7c4(void)
{
    frame_allocate(32);
    r11 = *(volatile u8 *)(r2 + 8);
    r10 = *(volatile u8 *)(r2 + 4);
    r7 = r2;
    fn_sub_4037ab00();
    r6 = r10;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r2 = *(volatile u8 *)(r2 + 8);
    if (r2 == 0) goto block_4037e807;
    r11 = r3;
    r10 = r6;
    fn_sub_4037772c();
    r3 = r10;
    if (r10 != 0) goto block_4037e815;
    r2 = 0;
block_4037e7ee: ;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    fn_vPortExitCritical();
    if (r2 == 0) goto block_4037e805;
    r9 = literal_40374a1c;  /* 0x3fccdc58 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 - 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_4037e805: ;
    return;
block_4037e807: ;
    r10 = *(volatile u8 *)(r7 + 4);
    fn_sub_40384088();
    r2 = r10;
    goto block_4037e7ee;
block_4037e815: ;
    r10 = r6;
    fn_report_slot_context();
    r10 = r10 + 88;
    r8 = literal_40374a60;  /* 0x3cf3cf3d */
    r11 = r3 - r10;
    r11 = (s32)r11 >> 2;
    r11 = r11 * r8;
    r11 = (r11 >> 0) & 0xffu;
    fn_sub_40377090();
    goto block_4037e7ee;
}

/* 0x4037ec30  sub_4037ec30 */
void fn_sub_4037ec30(void)
{
    frame_allocate(112);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r10 = literal_403748c0;  /* 0x3fcc95bc */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r12 = 0;
    memory_barrier();
    *(volatile u32 *)(sp + 76) = r8;
    r11 = 1;
    fn___atomic_fetch_add_4();
    r12 = 69;
    r11 = 0;
    r10 = sp + 7;
    r8 = literal_403744bc;  /* rom_memset */
    invoke(r8);
    r8 = 10;
    r3 = (r3 >> 0) & 0xffu;
    r12 = 8;
    r11 = r2;
    *(volatile u8 *)(sp + 6) = r8;
    r10 = sp + 12;
    *(volatile u8 *)(sp + 10) = r3;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_40374824;  /* 0x3fcd0294 */
    r11 = sp;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r12 = 4;
    r10 = sp + 20;
    r6 = sp + 6;
    r7 = sp + 76;
    *(volatile u32 *)sp = r8;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    if (r3 == 0) goto block_4037ec98;
    r10 = literal_40374800;  /* 0x3fcd01f0 */
    r12 = 3;
    r11 = 1;
    fn___atomic_fetch_add_4();
block_4037ec98: ;
    r11 = 1;
    r10 = r6;
    fn_device_queue_slot_event();
    r8 = 1;
    r10 = r10 ^ r8;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 == 0) goto block_4037ecb6;
    if (r3 == 0) goto block_4037ecb6;
    r10 = literal_40374800;  /* 0x3fcd01f0 */
    r12 = 3;
    r11 = 1;
    fn___atomic_fetch_sub_4();
block_4037ecb6: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4037ecc9;
    fn___stack_chk_fail();
block_4037ecc9: ;
    return;
}

/* 0x4037edcc  sub_4037edcc */
void fn_sub_4037edcc(void)
{
    frame_allocate(112);
    r11 = r2 | r2;
    r2 = literal_40374428;  /* 0x3fcc68c8 */
    r7 = sp + 76;
    memory_barrier();
    r8 = *(volatile u32 *)r2;
    r3 = (r3 >> 0) & 0xffu;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r12 = r4;
    if (r3 == 0) goto block_4037ee02;
    r10 = 0;
    fn_sub_4037acd8();
block_4037edf0: ;
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r2;
    if (r9 == r8) goto block_4037ee5d;
    fn___stack_chk_fail();
block_4037ee02: ;
    r4 = literal_4037478c;  /* 0x3fcc8c58 */
    r6 = literal_40374950;  /* 0x3fcc8881 */
    memory_barrier();
    r8 = *(volatile u8 *)(r4 + 5);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4037ee1f;
    memory_barrier();
    r8 = *(volatile u8 *)r6;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4037edf0;
block_4037ee1f: ;
    r10 = literal_40374930;  /* 0x3fcb7590 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r10 = r4;
    r12 = 0;
    r11 = sp + 6;
    fn_sub_40378ca0();
    r3 = r10;
    memory_barrier();
    r4 = *(volatile u8 *)r6;
    r8 = 0;
    r10 = literal_40374930;  /* 0x3fcb7590 */
    memory_barrier();
    *(volatile u8 *)r6 = r8;
    r4 = (r4 >> 0) & 0xffu;
    fn_vPortExitCritical();
    if (r3 == 0) goto block_4037ee52;
    r11 = 1;
    r10 = sp + 6;
    fn_device_queue_slot_event();
block_4037ee52: ;
    if (r4 == 0) goto block_4037edf0;
    r10 = 1;
    fn_sub_4037aabc();
    goto block_4037edf0;
block_4037ee5d: ;
    return;
}

/* 0x4037e5cc  sub_4037e5cc */
void fn_sub_4037e5cc(void)
{
    frame_allocate(160);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r7 = sp + 124;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r4 = (r4 >> 0) & 0xffu;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = *(volatile u8 *)(r2 + 8);
    if (r8 == 0) goto block_4037e666;
    r10 = *(volatile u8 *)(r2 + 4);
    r11 = 1;
    fn_sub_4037ab00();
    r2 = r10;
    if (r10 != -1) goto block_4037e60d;
block_4037e5f5: ;
    r2 = 0;
block_4037e5f7: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4037e60a;
    goto block_4037e6af;
block_4037e60a: ;
    fn___stack_chk_fail();
block_4037e60d: ;
    r6 = sp + 54;
    r5 = sp + 56;
    r15 = r6;
    r14 = r5;
    r13 = sp + 60;
    r12 = r4;
    r11 = r3;
    fn_sub_403a36e8();
    if (r10 == 1) goto block_4037e652;
    r11 = *(volatile u32 *)(sp + 56);
    r9 = -1;
    r3 = r11 - r3;
    r15 = 1;
    *(volatile u32 *)(sp + 24) = r9;
    r9 = literal_40374a18;  /* 0x3fcc92f8 */
    r8 = 0;
    if (r3 == 0) r15 = r3;
    r12 = *(volatile u16 *)(sp + 54);
    *(volatile u32 *)(sp + 20) = r8;
    *(volatile u32 *)(sp + 16) = r9;
    *(volatile u32 *)(sp + 12) = r8;
    *(volatile u32 *)(sp + 8) = r8;
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u32 *)sp = r8;
    r15 = r15 << 7;
    r14 = 1;
    r13 = 0;
    r10 = r2;
    fn_sub_4037d96c();
block_4037e652: ;
    r9 = literal_40374a1c;  /* 0x3fccdc58 */
    r2 = 1;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_4037e5f7;
block_4037e666: ;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    fn_esp_timer_get_time();
    r6 = *(volatile u8 *)(r2 + 4);
    r5 = r11;
    *(volatile u32 *)(sp + 44) = r10;
    fn_sub_40377444();
    r13 = r10;
    r11 = r3;
    r12 = r4;
    r10 = r6;
    fn_sub_40383e74();
    r12 = *(volatile u32 *)(sp + 44);
    r6 = r10;
    r10 = *(volatile u8 *)(r2 + 4);
    r13 = r5;
    fn_sub_403840d4();
    r2 = r10;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    r3 = r11;
    fn_vPortExitCritical();
    r8 = r2 | r3;
    if (r8 == 0) goto block_4037e6a9;
    r10 = r2;
    r11 = r3;
    fn_sub_40378d98();
block_4037e6a9: ;
    if (r6 != 0) goto block_4037e652;
    goto block_4037e5f5;
block_4037e6af: ;
    return;
}

/* 0x4037e834  sub_4037e834 */
void fn_sub_4037e834(void)
{
    frame_allocate(32);
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_40374664;  /* 0x3fcd1c90 */
    r2 = (r2 >> 0) & 0xffu;
    r12 = 0;
    r10 = r8 | r8;
    r9 = 6;
    loop_remaining = r9; do {
        r11 = *(volatile u8 *)(r8 + 60);
        if (r11 == r2) goto block_4037e86b;
        r11 = 0x420;
        r12 = r12 + 1;
        r8 = r8 + r11;
    } while (--loop_remaining != 0);
block_4037e860: ;
    r2 = 0;
block_4037e863: ;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    fn_vPortExitCritical();
    return;
block_4037e86b: ;
    r9 = r12 << 5;
    r8 = r9 + r12;
    r8 = r8 << 5;
    r8 = r10 + r8;
    r11 = *(volatile u8 *)(r8 + 66);
    if (r11 == 0) goto block_4037e8c2;
    r13 = 0x2fc;
    r13 = r8 + r13;
    r13 = *(volatile u8 *)r13;
    r2 = 0;
    if (r13 != 0) goto block_4037e895;
    r13 = 0x2f8;
    r8 = r8 + r13;
    r2 = *(volatile u8 *)r8;
    r2 = count_leading_zeroes(r2);
    r2 = r2 >> 5;
block_4037e895: ;
    r9 = r9 + r12;
    r9 = r9 << 5;
    r10 = r10 + r9;
    r8 = *(volatile u32 *)(r10 + 8);
    r9 = *(volatile u32 *)(r10 + 12);
    *(volatile u32 *)r3 = r8;
    *(volatile u32 *)(r3 + 4) = r9;
    r8 = 0x398;
    if (r11 != 0) goto block_4037e8ac;
    r8 = 0x2b2;
block_4037e8ac: ;
    r10 = r10 + r8;
    r9 = *(volatile u16 *)r10;
    r8 = r9 << 5;
    r8 = r8 - r9;
    r8 = r8 * 4u + r9;
    r8 = r8 << 3;
    *(volatile u32 *)r4 = r8;
    goto block_4037e863;
block_4037e8c2: ;
    memory_barrier();
    r13 = *(volatile u8 *)(r8 + 76);
    r2 = 0;
    r13 = (r13 >> 0) & 0xffu;
    if (r13 != 0) goto block_4037e8ec;
    r13 = 0x269;
    r13 = r8 + r13;
    memory_barrier();
    r13 = *(volatile u8 *)r13;
    r13 = (r13 >> 0) & 0xffu;
    if (r13 != 0) goto block_4037e8ec;
    r13 = 0x2b1;
    r8 = r8 + r13;
    r2 = *(volatile u8 *)r8;
    r8 = 1;
    r2 = r2 ^ r8;
block_4037e8ec: ;
    r2 = (r2 >> 0) & 0x1u;
    goto block_4037e895;
}

/* 0x4037e8f4  sub_4037e8f4 */
void fn_sub_4037e8f4(void)
{
    frame_allocate(48);
    fn_esp_timer_get_time();
    r7 = r10 | r10;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    r6 = (r2 >> 0) & 0xffu;
    r2 = r11 | r11;
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_40374664;  /* 0x3fcd1c90 */
    r5 = literal_40374698;  /* 0x3fcc9558 */
    r4 = 0;
    r3 = r8;
block_4037e915: ;
    r9 = *(volatile u8 *)(r5 + 24);
    if (r9 == 0) goto block_4037e939;
    r10 = r7 | r7;
    r11 = r2;
    *(volatile u32 *)(sp + 12) = r8;
    fn_sub_40377444();
    r8 = *(volatile u32 *)(sp + 12);
    if (r10 == 0) goto block_4037e939;
    r9 = *(volatile u8 *)(r8 + 60);
    if (r9 == r6) goto block_4037e958;
    r9 = 0x420;
    r4 = r4 + 1;
    r8 = r8 + r9;
    if (r4 != 6) goto block_4037e915;
block_4037e939: ;
    r7 = 0x2bc;
    r6 = 0;
block_4037e93e: ;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    r2 = 1;
    fn_vPortExitCritical();
    if ((s32)r6 >= 1) goto block_4037e951;
    if (r6 != 0) goto block_4037e953;
    r8 = 0x2bb;
    if (r8 >= r7) goto block_4037e953;
block_4037e951: ;
    r2 = 0;
block_4037e953: ;
    r2 = (r2 >> 0) & 0x1u;
    return;
block_4037e958: ;
    r9 = r4 << 5;
    r8 = r9 + r4;
    r8 = r8 << 5;
    r8 = r3 + r8;
    r10 = *(volatile u8 *)(r8 + 66);
    if (r10 == 0) goto block_4037ea10;
    r10 = 0x398;
block_4037e96b: ;
    r8 = r8 + r10;
    r6 = *(volatile u16 *)r8;
    r8 = r9 + r4;
    r8 = r8 << 5;
    r8 = r3 + r8;
    r9 = *(volatile u32 *)(r8 + 32);
    if (r9 == 0) goto block_4037e939;
    r10 = *(volatile u16 *)(r8 + 84);
    r8 = -1;
    r8 = (r8 >> 16) & 0xffffu;
    if (r10 == r8) goto block_4037e939;
    r8 = 0;
    if (r6 < 2) goto block_4037e9a3;
    r8 = *(volatile u16 *)r5;
    r8 = r8 + 1;
    r8 = r8 - r10;
    r8 = (r8 >> 0) & 0x7ffu;
    r8 = r8 % r6;
    r8 = r6 - r8;
    r8 = (s32)r8 % (s32)r6;
    r8 = (r8 >> 0) & 0xffffu;
block_4037e9a3: ;
    r11 = 0x3e8;
    r11 = r11 * r11;
    r12 = *(volatile u32 *)(r5 + 20);
    r10 = r8 * r11;
    r8 = signed_high_product(r8, r11);
    r11 = *(volatile u32 *)(r5 + 16);
    r8 = r8 + r12;
    r10 = r10 + r11;
    if (r10 >= r11) goto block_4037e9bc;
    r8 = r8 + 1;
block_4037e9bc: ;
    r11 = 0x3e8;
    r12 = r9 * r11;
    r9 = unsigned_high_product(r9, r11);
    r10 = r10 + r12;
    r11 = r8 + r9;
    if (r10 >= r12) goto block_4037e9ce;
    r11 = r11 + 1;
block_4037e9ce: ;
    r12 = 0x3e8;
    r13 = 0;
    r8 = literal_40374650;  /* rom___divdi3 */
    invoke(r8);
    r12 = r11 | r10;
    r8 = r10;
    r9 = r11;
    if (r12 == 0) goto block_4037e939;
    if ((s32)r2 < (s32)r11) goto block_4037ea02;
    if (r11 != r2) goto block_4037e9ec;
    if (r7 < r10) goto block_4037ea02;
block_4037e9ec: ;
    r8 = r6 << 5;
    r8 = r8 - r6;
    r8 = r8 * 4u + r6;
    r6 = (s32)r8 >> 31;
    r8 = r8 * 8u + r10;
    r10 = r8 < r10;
    r6 = r6 + r11;
    r9 = r10 + r6;
block_4037ea02: ;
    r6 = r9 - r2;
    if (r8 >= r7) goto block_4037ea0a;
    r6 = r6 - 1;
block_4037ea0a: ;
    r7 = r8 - r7;
    goto block_4037e93e;
block_4037ea10: ;
    r10 = 0x2b2;
    goto block_4037e96b;
}

/* 0x4037ead8  sub_4037ead8 */
void fn_sub_4037ead8(void)
{
    frame_allocate(112);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r7 = sp + 76;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r9 = 31;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = *(volatile u8 *)r2;
    if (r9 < r8) goto block_4037eb0e;
    r8 = *(volatile u8 *)(r2 + 1);
    r9 = 253;
    r8 = r8 & r9;
    r9 = 9;
    if (r8 != r9) goto block_4037eb0e;
    r10 = literal_403748c0;  /* 0x3fcc95bc */
    r12 = 0;
    r11 = 1;
    fn___atomic_fetch_add_4();
block_4037eb0e: ;
    r12 = 69;
    r11 = 0;
    r10 = sp + 7;
    r8 = literal_403744bc;  /* rom_memset */
    invoke(r8);
    r8 = 9;
    r12 = 8;
    r11 = r2;
    r10 = sp + 12;
    *(volatile u8 *)(sp + 6) = r8;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_40374824;  /* 0x3fcd0294 */
    r12 = 4;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r11 = sp;
    r10 = sp + 20;
    *(volatile u32 *)sp = r8;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    fn_xPortInIsrContext();
    r10 = literal_40374724;  /* 0x3fcb849c */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_4037472c;  /* 0x3fcd0239 */
    r5 = literal_40374728;  /* 0x3fcd0238 */
    memory_barrier();
    r9 = *(volatile u8 *)r8;
    memory_barrier();
    r8 = *(volatile u8 *)r5;
    r10 = literal_40374730;  /* 0x3fcd023a */
    r8 = r8 + r9;
    r8 = (r8 >> 0) & 0x7u;
    r11 = r2;
    r12 = 8;
    r10 = r8 * 8u + r10;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u8 *)r5;
    r6 = sp;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u8 *)r5 = r8;
    fn_xPortInIsrContext();
    r10 = literal_40374724;  /* 0x3fcb849c */
    fn_vPortExitCritical();
    r11 = 1;
    r10 = sp + 6;
    fn_device_queue_slot_event();
    if (r10 == 0) goto block_4037ebcc;
    r6 = literal_40374a64;  /* 0x3fcb84a8 */
    r11 = -1;
    r10 = r6;
    fn_xPortEnterCriticalTimeout();
    fn_sub_403786d8();
    fn_sub_403787bc();
    r10 = r6;
    fn_vPortExitCritical();
block_4037ebb3: ;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    fn_vPortExitCritical();
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4037ebd9;
    fn___stack_chk_fail();
block_4037ebcc: ;
    r11 = *(volatile u32 *)sp;
    r10 = 1;
    fn_sub_4037947c();
    goto block_4037ebb3;
block_4037ebd9: ;
    return;
}

/* 0x4037df84  sub_4037df84 */
void fn_sub_4037df84(void)
{
    frame_allocate(96);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r9 = 1;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r7 = r4;
    memory_barrier();
    *(volatile u32 *)(sp + 60) = r8;
    r8 = literal_40374a28;  /* 0x3fccace2 */
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r8 = r4 | r5;
    *(volatile u32 *)(sp + 16) = r8;
    r9 = r4 | r5;
    r8 = r2 | r3;
    r8 = r8 | r9;
    if (r8 == 0) goto block_4037dfbd;
    fn_esp_timer_get_time();
    r8 = literal_40374a2c;  /* 0x3fcc9dd8 */
    memory_barrier();
    *(volatile u32 *)r8 = r10;
block_4037dfbd: ;
    r8 = literal_403746d8;  /* 0x3fccf500 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    if ((r8 & (1u << 0)) == 0) goto block_4037dfcc;
    goto block_4037e16f;
block_4037dfcc: ;
    fn_esp_timer_get_time();
    *(volatile u32 *)(sp + 16) = r10;
    *(volatile u32 *)(sp + 20) = r11;
    fn_input_state_lock();
    r4 = literal_40374a30;  /* 0x3fccb6b0 */
    r12 = *(volatile u32 *)r4;
    r13 = *(volatile u32 *)(r4 + 4);
    r8 = r12 | r13;
    if (r8 == 0) goto block_4037dff9;
    r8 = *(volatile u32 *)(sp + 20);
    r13 = r8 - r13;
    r8 = *(volatile u32 *)(sp + 16);
    if (r8 >= r12) goto block_4037dfee;
    r13 = r13 - 1;
block_4037dfee: ;
    r8 = *(volatile u32 *)(sp + 16);
    r10 = literal_40374944;  /* 0x3fccb6b8 */
    r12 = r8 - r12;
    fn_sub_40376fe8();
block_4037dff9: ;
    r8 = *(volatile u32 *)(sp + 16);
    r9 = *(volatile u32 *)(sp + 20);
    *(volatile u32 *)r4 = r8;
    *(volatile u32 *)(r4 + 4) = r9;
    r4 = literal_40374700;  /* 0x3fcb7668 */
    r10 = *(volatile u8 *)(r4 + 4);
    if (r10 == 0) goto block_4037e0a4;
    if ((r6 & (1u << 2)) == 0) goto block_4037e034;
    r10 = literal_403747c4;  /* 0x3fcb7670 */
    r8 = literal_40374a3c;  /* motion_reset_riding */
    invoke(r8);
    fn_app_403786b8_clear_record_pair();
block_4037e01b: ;
    r8 = 0;
    *(volatile u32 *)(sp + 24) = r8;
    *(volatile u32 *)(sp + 28) = r8;
    r8 = *(volatile u32 *)(sp + 24);
    r9 = *(volatile u32 *)(sp + 28);
    memory_barrier();
    *(volatile u32 *)(r4 + 0x3f0) = r8;
    memory_barrier();
    *(volatile u32 *)(r4 + 0x3f4) = r9;
    goto block_4037e046;
block_4037e034: ;
    if ((r6 & (1u << 1)) == 0) goto block_4037e043;
    r10 = literal_403747c4;  /* 0x3fcb7670 */
    r8 = literal_40374a40;  /* sub_42036448 */
    invoke(r8);
    goto block_4037e01b;
block_4037e043: ;
    if (r6 == 0) goto block_4037e0c4;
block_4037e046: ;
    if ((r6 & (1u << 0)) != 0) goto block_4037e04c;
    goto block_4037e158;
block_4037e04c: ;
    r10 = literal_403747c4;  /* 0x3fcb7670 */
    r14 = r5 | r5;
    r13 = r7 | r7;
    r12 = r3 | r3;
    r11 = r2;
    fn_sub_4039a754();
block_4037e05d: ;
    r8 = sp + 44;
    r9 = 0;
    r13 = 252;
    r14 = 128;
    r10 = 4;
    *(volatile u32 *)r8 = r2;
    *(volatile u32 *)(r8 + 4) = r3;
    *(volatile u32 *)(r8 + 8) = r7;
    *(volatile u32 *)(r8 + 12) = r5;
    loop_remaining = r10; do {
        r12 = *(volatile u32 *)r8;
        if (r12 == 0) goto block_4037e096;
        r11 = r9 + r13;
        r11 = r11 * 4u + r4;
        memory_barrier();
        *(volatile u32 *)(r11 + 8) = r12;
        r6 = *(volatile u32 *)(sp + 16);
        r11 = r9 + r14;
        r11 = r11 * 8u + r4;
        r7 = *(volatile u32 *)(sp + 20);
        memory_barrier();
        *(volatile u32 *)(r11 + 8) = r6;
        memory_barrier();
        *(volatile u32 *)(r11 + 12) = r7;
    block_4037e096: ;
        r9 = r9 + 1;
        r8 = r8 + 4;
    } while (--loop_remaining != 0);
block_4037e09c: ;
    r10 = *(volatile u32 *)(sp + 16);
    r11 = *(volatile u32 *)(sp + 20);
    fn_sub_4037890c();
block_4037e0a4: ;
    *(volatile u32 *)(sp + 16) = r10;
    fn_input_state_unlock();
    r10 = *(volatile u32 *)(sp + 16);
    fn_sub_4037de70();
block_4037e0ae: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 60);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4037e0c1;
    goto block_4037e222;
block_4037e0c1: ;
    fn___stack_chk_fail();
block_4037e0c4: ;
    fn_sub_4037ac84();
    r9 = r10;
    r8 = 1;
    r10 = r6;
    if (r9 != 0) r10 = r8;
    if (r10 == 0) goto block_4037e158;
    r10 = r2 | r3;
    if (r10 == 0) r8 = r6;
    if (r8 == 0) goto block_4037e158;
    r10 = literal_40374944;  /* 0x3fccb6b8 */
    r12 = 15;
    r11 = *(volatile u32 *)(r10 + 0x124);
    r6 = 0;
    if (r12 >= r11) goto block_4037e0fd;
    r10 = *(volatile u16 *)(r10 + 0x128);
    r11 = 158;
    if (r11 < r10) goto block_4037e0fd;
    r8 = r10 << 5;
    r8 = r8 - r10;
    r8 = r8 * 4u + r10;
    r6 = r8 + r8;
block_4037e0fd: ;
    *(volatile u32 *)(sp + 24) = r9;
    fn_app_403776fc_sub_403776fc();
    r9 = *(volatile u32 *)(sp + 24);
    if (r10 != 0) goto block_4037e11b;
    r11 = literal_4037487c;  /* 0x3fccad0c */
    r10 = 0x3e8;
    memory_barrier();
    r12 = *(volatile u32 *)r11;
    if (r12 == 0) goto block_4037e11b;
    memory_barrier();
    r10 = *(volatile u32 *)r11;
block_4037e11b: ;
    *(volatile u32 *)(sp + 8) = r10;
    r14 = *(volatile u32 *)(sp + 16);
    r15 = *(volatile u32 *)(sp + 20);
    r10 = literal_403747c4;  /* 0x3fcb7670 */
    *(volatile u32 *)(sp + 4) = r6;
    *(volatile u32 *)sp = r9;
    r12 = r3;
    r11 = r2;
    r8 = literal_40374a44;  /* sub_4203629c */
    invoke(r8);
    r8 = r7 | r5;
    if (r8 == 0) goto block_4037e05d;
    r8 = 0;
    r9 = *(volatile u32 *)(sp + 20);
    *(volatile u32 *)(sp + 8) = r8;
    r8 = *(volatile u32 *)(sp + 16);
    *(volatile u32 *)(sp + 4) = r9;
    *(volatile u32 *)sp = r8;
    r14 = r5;
    r13 = r7;
    r12 = 0;
    r11 = 0;
block_4037e14c: ;
    r10 = literal_403747c4;  /* 0x3fcb7670 */
    r8 = literal_40374a48;  /* sub_42036164 */
    invoke(r8);
    goto block_4037e05d;
block_4037e158: ;
    r8 = 0;
    r9 = *(volatile u32 *)(sp + 20);
    *(volatile u32 *)(sp + 8) = r8;
    r8 = *(volatile u32 *)(sp + 16);
    *(volatile u32 *)(sp + 4) = r9;
    *(volatile u32 *)sp = r8;
    r14 = r5;
    r13 = r7;
    r12 = r3;
    r11 = r2;
    goto block_4037e14c;
block_4037e16f: ;
    if (r6 == 1) goto block_4037e190;
    r9 = 1;
    if (r6 == 0) r9 = r6;
    if (r6 != 0) goto block_4037e1f8;
    r8 = 1;
    if (r2 == 0) r8 = r9;
    if (r8 != 0) goto block_4037e1f8;
    if (r3 != 0) goto block_4037e214;
    r8 = literal_403747c0;  /* 0x3fccbafc */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r8 != 0) goto block_4037e214;
block_4037e190: ;
    r8 = literal_40374a34;  /* 0x3fcc92b4 */
    r9 = 20;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    r9 = r8 & r9;
    if (r9 != 16) goto block_4037e1f8;
    r9 = literal_4037489c;  /* 0x3fcc90ac */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    memory_barrier();
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4037e1f8;
    r9 = literal_40374858;  /* 0x3fcc92c4 */
    memory_barrier();
    r10 = *(volatile u32 *)r9;
    memory_barrier();
    r9 = literal_4037485c;  /* 0x3fcc92c0 */
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    memory_barrier();
    if (r10 != r9) goto block_4037e1f8;
    r9 = literal_40374888;  /* 0x3fcc92bd */
    r10 = *(volatile u8 *)r9;
    r9 = (r8 >> 8) & 0xffu;
    if (r10 != r9) goto block_4037e1f8;
    r9 = literal_40374894;  /* 0x3fcc92bc */
    r8 = (r8 >> 16) & 0xffu;
    r9 = *(volatile u8 *)r9;
    if (r9 != r8) goto block_4037e1f8;
    r13 = r5;
    r12 = r7;
    r11 = r3;
    r10 = r2;
    fn_input_apply_four_deltas();
    r8 = 64;
    r6 = r6 | r8;
block_4037e1f8: ;
    r8 = literal_40374a38;  /* 0x3fcc92ac */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_4037e219;
    invoke(r10);
block_4037e202: ;
    r15 = r10;
    r14 = r6;
    r13 = r5;
    r12 = r7;
    r11 = r3;
    r10 = r2;
    fn_sub_40379afc();
    goto block_4037e0ae;
block_4037e214: ;
    r6 = 0;
    goto block_4037e1f8;
block_4037e219: ;
    fn_esp_timer_get_time();
    goto block_4037e202;
block_4037e222: ;
    return;
}

/* 0x4037e224  sub_4037e224 */
void fn_sub_4037e224(void)
{
    frame_allocate(224);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    *(volatile u32 *)(sp + 44) = r3;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 172;
    r8 = r8 + 16;
    r8 = r8 + sp;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    fn_sub_4037cd5c();
    r8 = r2 << 3;
    *(volatile u32 *)(sp + 36) = r8;
    r8 = r8 + r2;
    r9 = literal_40374700;  /* 0x3fcb7668 */
    r8 = r8 * 8u - r2;
    r8 = r8 << 4;
    r7 = r9 + r8;
    r9 = *(volatile u32 *)r7;
    if ((s32)r9 < 0) goto block_4037e390;
    r9 = 0x3c8;
    r9 = r7 + r9;
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 == 0) goto block_4037e390;
    r9 = literal_40374714;  /* 0x3fcc9a61 */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r5 = (r9 >> 0) & 0xffu;
    if (r5 != 0) goto block_4037e390;
    r12 = *(volatile u16 *)(r7 + 6);
    r8 = 64;
    if (r8 >= r12) goto block_4037e284;
    goto block_4037e390;
block_4037e284: ;
    r10 = (r2 >> 0) & 0xffffu;
    r3 = r10 * 8u + r10;
    r3 = r3 * 8u - r10;
    r9 = literal_40374700;  /* 0x3fcb7668 */
    r3 = r3 << 4;
    r6 = r3 + 8;
    r11 = 0x388;
    r6 = r6 + r9;
    r4 = sp + 60;
    r11 = r3 + r11;
    r13 = r4;
    r11 = r9 + r11;
    r10 = r6;
    fn_sub_4039aaf4();
    r10 = 0x46a;
    r10 = r7 + r10;
    r8 = *(volatile u8 *)r10;
    *(volatile u8 *)r10 = r5;
    r10 = r6;
    *(volatile u32 *)(sp + 36) = r8;
    fn_sub_40399fe4();
    *(volatile u32 *)(sp + 40) = r10;
    r10 = r6;
    fn_leaf_4039a070_load_byte_at_893();
    if (r10 == 0) r6 = r5;
    r12 = *(volatile u16 *)(r7 + 6);
    r10 = *(volatile u32 *)r7;
    r15 = sp + 54;
    r14 = sp + 56;
    r13 = sp + 124;
    r11 = r4;
    fn_sub_403a36e8();
    if (r10 != 1) goto block_4037e2dd;
    goto block_4037e3ad;
block_4037e2dd: ;
    r4 = *(volatile u16 *)(sp + 54);
    r8 = 64;
    if (r8 >= r4) goto block_4037e2e8;
    goto block_4037e3ad;
block_4037e2e8: ;
    r8 = literal_40374700;  /* 0x3fcb7668 */
    r9 = 0x428;
    r5 = *(volatile u32 *)(sp + 56);
    r3 = r3 + r9;
    r3 = r3 + r8;
    r10 = *(volatile u32 *)(r7 + 8);
    r13 = r4;
    r12 = r3;
    r11 = r5;
    fn_sub_40399d8c();
    if (r10 != 0) goto block_4037e315;
    r8 = *(volatile u32 *)(sp + 36);
    if (r8 == 0) goto block_4037e3ad;
    r12 = r4;
    r11 = r3;
    r10 = r5;
    r8 = literal_403747f4;  /* rom_memcmp */
    invoke(r8);
    if (r10 == 0) goto block_4037e3ad;
block_4037e315: ;
    r8 = sp + 60;
    r8 = r5 - r8;
    r15 = 1;
    if (r8 == 0) r15 = r8;
    r8 = r2 << 3;
    r8 = r8 + r2;
    r10 = literal_40374700;  /* 0x3fcb7668 */
    r8 = r8 * 8u - r2;
    r8 = r8 << 4;
    r8 = r10 + r8;
    r10 = *(volatile u32 *)(sp + 44);
    r9 = 0;
    *(volatile u32 *)(sp + 24) = r10;
    r10 = literal_40374a18;  /* 0x3fcc92f8 */
    *(volatile u32 *)(sp + 20) = r9;
    *(volatile u32 *)(sp + 16) = r10;
    *(volatile u32 *)(sp + 12) = r9;
    *(volatile u32 *)(sp + 8) = r9;
    *(volatile u32 *)(sp + 4) = r6;
    *(volatile u32 *)sp = r9;
    r10 = *(volatile u32 *)r8;
    r12 = r4;
    r11 = r5;
    r15 = r15 << 7;
    r14 = 1;
    r13 = 0;
    fn_sub_4037d96c();
    r12 = r4;
    r11 = r5;
    r10 = r3;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
block_4037e361: ;
    fn_esp_timer_get_time();
    r8 = r2 * 8u + r2;
    r9 = literal_40374700;  /* 0x3fcb7668 */
    r8 = r8 * 8u - r2;
    r8 = r8 << 4;
    r7 = r9 + r8;
    r8 = 0x3e0;
    r7 = r7 + r8;
    memory_barrier();
    *(volatile u32 *)r7 = r10;
    r8 = *(volatile u32 *)(sp + 40);
    memory_barrier();
    *(volatile u32 *)(r7 + 4) = r11;
    if (r8 == 0) goto block_4037e390;
    r10 = r2;
    r8 = literal_40374a4c;  /* sub_420447e0 */
    invoke(r8);
block_4037e390: ;
    r8 = 172;
    r8 = r8 + 16;
    r8 = r8 + sp;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4037e3b8;
    fn___stack_chk_fail();
block_4037e3ad: ;
    if (r6 == 0) goto block_4037e361;
    r10 = r6;
    fn_leaf_4039a060_set_pending();
    goto block_4037e361;
block_4037e3b8: ;
    return;
}
