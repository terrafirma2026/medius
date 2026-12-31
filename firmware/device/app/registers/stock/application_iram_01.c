#include "registers.h"

/* 0x40377090  sub_40377090 */
void fn_sub_40377090(void)
{
    frame_allocate(48);
    r7 = r2 + 0x200;
    r8 = r2;
    r2 = *(volatile u8 *)(r7 + 160);
    if (r3 >= r2) goto block_403770b4;
    r10 = r3 * 2u + r3;
    r10 = r10 * 8u - r10;
    r10 = r10 * 4u + r8;
block_403770a7: ;
    r3 = r3 + 1;
    r3 = (r3 >> 0) & 0xffu;
    if (r2 != r3) goto block_403770b6;
    r2 = r2 - 1;
    *(volatile u8 *)(r7 + 160) = r2;
block_403770b4: ;
    return;
block_403770b6: ;
    r11 = r10 + 84;
    r12 = 84;
    *(volatile u32 *)(sp + 12) = r11;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r10 = *(volatile u32 *)(sp + 12);
    goto block_403770a7;
}

/* 0x40377140  sub_40377140 */
void fn_sub_40377140(void)
{
    frame_allocate(48);
    r8 = *(volatile u8 *)(r3 + 64);
    r11 = *(volatile u8 *)(r3 + 76);
    r12 = r4 | r4;
    r10 = r8 | r8;
    *(volatile u32 *)(sp + 12) = r8;
    fn_app_40388050_sub_40388050();
    r5 = r2;
    r2 = 12;
    if (r10 != 0) goto block_403771c4;
    r9 = *(volatile u8 *)(r3 + 65);
    r8 = *(volatile u32 *)(sp + 12);
    r4 = r5 + 0x200;
    if (r9 != 1) goto block_40377181;
    r9 = *(volatile u8 *)(r4 + 248);
    if (r9 == 0) goto block_403771c6;
    if (r8 == 0) goto block_403771c6;
    r11 = *(volatile u8 *)r3;
block_40377172: ;
    r12 = r6;
    r13 = r7;
    r10 = r5;
    fn_sub_4038806c();
    r2 = 255;
    if (r10 != 0) goto block_403771c4;
block_40377181: ;
    r8 = *(volatile u8 *)(r4 + 249);
    r2 = 2;
    if (r8 < 8) goto block_403771c4;
    r8 = r5 + 0x300;
    r9 = *(volatile u16 *)(r8 + 64);
    r8 = 0x5dc;
    r10 = r8 * r9;
    r11 = *(volatile u32 *)(r5 + 0x2f4);
    r8 = signed_high_product(r8, r9);
    r9 = *(volatile u32 *)(r5 + 0x2f0);
    r7 = r7 - r11;
    if (r6 >= r9) goto block_403771a6;
    r7 = r7 - 1;
block_403771a6: ;
    r6 = r6 - r9;
    if ((s32)r7 < (s32)r8) goto block_403771b2;
    if (r8 != r7) goto block_403771cb;
    if (r6 >= r10) goto block_403771cb;
block_403771b2: ;
    r8 = *(volatile u8 *)(r4 + 250);
    r2 = 1;
    r2 = r2 < r8;
    r2 = r2 - 1;
    r2 = -r2;
    r2 = r2 + r2;
    r2 = (r2 >> 0) & 0xffu;
block_403771c4: ;
    return;
block_403771c6: ;
    r11 = 0;
    goto block_40377172;
block_403771cb: ;
    r2 = 2;
    goto block_403771c4;
}

/* 0x40377270  sub_40377270 */
void fn_sub_40377270(void)
{
    frame_allocate(32);
    r8 = (r2 >> 0) & 0x7fu;
    if (r8 == 0) goto block_4037729d;
    r8 = r2 >> 7;
    if (r8 != 0) goto block_4037729d;
    r10 = literal_4037466c;  /* 0x3fcd0768 */
    r11 = 12;
    r9 = r10 | r10;
    loop_remaining = r11; do {
        r12 = *(volatile u8 *)r10;
        if (r12 != r2) goto block_40377298;
        r8 = (r8 >> 0) & 0xffffu;
        r8 = r8 << 5;
        r2 = r9 + r8;
    block_40377296: ;
        return;
    block_40377298: ;
        r8 = r8 + 1;
        r10 = r10 + 32;
    } while (--loop_remaining != 0);
block_4037729d: ;
    r2 = 0;
    goto block_40377296;
}

/* 0x403773c0  sub_403773c0 */
void fn_sub_403773c0(void)
{
    frame_allocate(32);
    r9 = literal_4037468c;  /* 0x3fcc9a68 */
    r13 = -1;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r12 = literal_40374690;  /* 0x3fcc9a7c */
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r13 = (r13 >> 16) & 0xffffu;
    r8 = 0;
    r9 = 32;
    loop_remaining = r9; do {
        if ((r2 & (1u << (r8 & 31u))) == 0) goto block_40377401;
        r10 = r8 * 2u + r12;
        memory_barrier();
        r11 = *(volatile u16 *)r10;
        r11 = (r11 >> 0) & 0xffffu;
        if (r11 == r13) goto block_40377401;
        memory_barrier();
        r11 = *(volatile u16 *)r10;
        r11 = r11 + 1;
        memory_barrier();
        *(volatile u16 *)r10 = r11;
    block_40377401: ;
        r8 = r8 + 1;
    } while (--loop_remaining != 0);
block_40377403: ;
    return;
}

/* 0x40377408  sub_40377408 */
void fn_sub_40377408(void)
{
    frame_allocate(32);
    r6 = *(volatile u8 *)r2;
    r4 = r3;
    r5 = 0;
    r3 = r2 + 42;
    r2 = 0;
block_40377417: ;
    r8 = r2 - 40;
    r7 = 1;
    if (r8 == 0) r7 = r5;
    r8 = r2 < r6;
    r7 = r7 & r8;
    if (r7 != 0) goto block_4037742b;
block_40377427: ;
    r2 = r7;
    return;
block_4037742b: ;
    r11 = *(volatile u16 *)r3;
    r10 = r4 | r4;
    fn_sub_4038817c();
    if (r10 == 0) goto block_40377427;
    r2 = r2 + 1;
    r3 = r3 + 2;
    r2 = (r2 >> 0) & 0xffu;
    goto block_40377417;
}

/* 0x40377444  sub_40377444 */
void fn_sub_40377444(void)
{
    frame_allocate(32);
    r10 = literal_40374694;  /* 0x3fcc9550 */
    memory_barrier();
    r8 = *(volatile u32 *)r10;
    memory_barrier();
    r9 = *(volatile u32 *)(r10 + 4);
    r9 = r8 | r9;
    r8 = 0;
    if (r9 == 0) goto block_4037748e;
    memory_barrier();
    r8 = *(volatile u32 *)r10;
    memory_barrier();
    r9 = *(volatile u32 *)(r10 + 4);
    r3 = r3 - r9;
    if (r2 >= r8) goto block_4037746d;
    r3 = r3 - 1;
block_4037746d: ;
    r2 = r2 - r8;
    if ((s32)r3 >= 1) goto block_40377493;
    if (r3 != 0) goto block_4037747e;
    r8 = 183;
    r8 = r8 + 0xb00;
    if (r8 < r2) goto block_40377493;
block_4037747e: ;
    r8 = literal_40374698;  /* 0x3fcc9558 */
    r9 = *(volatile u8 *)(r8 + 25);
    r8 = 1;
    r8 = r8 < r9;
    r8 = r8 - 1;
    r8 = -r8;
block_4037748e: ;
    r2 = (r8 >> 0) & 0x1u;
    return;
block_40377493: ;
    r8 = 0;
    goto block_4037748e;
}

/* 0x40377660  sub_40377660 */
void fn_sub_40377660(void)
{
    frame_allocate(32);
    r8 = r2;
    r2 = 0;
    if (r8 >= 6) goto block_4037768e;
    if (r3 == 0) goto block_4037768e;
    r9 = literal_403746c0;  /* 0x3fcd0cae */
    r10 = literal_403746c4;  /* 0x3fcd0ca2 */
    r8 = r8 + r8;
    r9 = r9 + r8;
    r8 = r10 + r8;
    r9 = *(volatile u16 *)r9;
    r8 = *(volatile u16 *)r8;
    r8 = unsigned_max(r8, r9);
    if (r3 >= r8) goto block_40377690;
    if (r9 == 0) goto block_40377690;
    r3 = r3 % r9;
    r8 = 1;
    if (r3 == 0) r2 = r8;
block_4037768e: ;
    return;
block_40377690: ;
    r2 = 0;
    goto block_4037768e;
}

/* 0x40377698  sub_40377698 */
void fn_sub_40377698(void)
{
    frame_allocate(48);
    r10 = literal_403746ac;  /* 0x3fcd0040 */
    r11 = r2 | r2;
    *(volatile u32 *)(sp + 12) = r2;
    fn_sub_4038802c();
    r8 = 11;
    r8 = r8 < r10;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    r2 = r10;
    if (r8 == 0) goto block_403776cf;
    r11 = *(volatile u32 *)(sp + 12);
    r11 = r11 >> 7;
    if (r11 == 0) goto block_403776cf;
    r9 = literal_403746ac;  /* 0x3fcd0040 */
    r8 = r10 * 4u + r10;
    r8 = r8 * 2u + r9;
    r8 = *(volatile u8 *)(r8 + 6);
    if (r8 < 6) goto block_403776d1;
block_403776cf: ;
    r2 = -1;
block_403776d1: ;
    return;
}

/* 0x40377864  sub_40377864 */
void fn_sub_40377864(void)
{
    frame_allocate(32);
    r8 = *(volatile u8 *)(r2 + 111);
    if (r8 == 0) goto block_4037788e;
    r8 = 0;
    r9 = literal_403746f4;  /* 0x03004058 */
    *(volatile u8 *)(r2 + 111) = r8;
    r8 = *(volatile u8 *)r2;
    r10 = 1;
    r8 = r8 + r9;
    r8 = r8 << 5;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r10 = r10 << 27;
    r9 = r9 | r10;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
block_4037788e: ;
    return;
}

/* 0x40377890  sub_40377890 */
void fn_sub_40377890(void)
{
    frame_allocate(32);
    r8 = (r2 >> 0) & 0xfu;
    r2 = sign_extend(r2, 7);
    r9 = literal_403746ec;  /* 0x03004048 */
    if ((s32)r2 < 0) goto block_403778a2;
    r9 = literal_403746f4;  /* 0x03004058 */
block_403778a2: ;
    r8 = r8 + r9;
    r8 = r8 << 5;
    memory_barrier();
    r2 = *(volatile u32 *)r8;
    r8 = (r2 >> 21) & 0x1u;
    *(volatile u8 *)r3 = r8;
    r2 = (r2 >> 15) & 0x1u;
    return;
}

/* 0x403770c8  sub_403770c8 */
void fn_sub_403770c8(void)
{
    frame_allocate(128);
    r6 = r2 | r2;
    r2 = literal_40374428;  /* 0x3fcc68c8 */
    r11 = r3 * 2u + r3;
    memory_barrier();
    r8 = *(volatile u32 *)r2;
    r11 = r11 * 8u - r11;
    r11 = r11 * 4u + r6;
    r12 = 84;
    r10 = sp + 8;
    memory_barrier();
    *(volatile u32 *)(sp + 92) = r8;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r11 = r3 * 2u + r3;
    r11 = r11 * 8u - r11;
    r5 = r4;
    r7 = sp + 92;
    r4 = r11 * 4u + r6;
block_403770ff: ;
    if (r5 < r3) goto block_40377125;
    r10 = r5 * 2u + r5;
    r10 = r10 * 8u - r10;
    r12 = 84;
    r11 = sp + 8;
    r10 = r10 * 4u + r6;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r2;
    if (r9 == r8) goto block_4037713d;
    fn___stack_chk_fail();
block_40377125: ;
    r4 = r4 - 84;
    r12 = 84;
    r11 = r4;
    r10 = r4 + 84;
    r3 = r3 - 1;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r3 = (r3 >> 0) & 0xffu;
    goto block_403770ff;
block_4037713d: ;
    return;
}

/* 0x403771fc  sub_403771fc */
void fn_sub_403771fc(void)
{
    frame_allocate(32);
    r9 = sign_extend(r2, 7);
    r8 = r2;
    r2 = -1;
    if ((s32)r9 >= 0) goto block_4037723d;
    r2 = (r8 >> 0) & 0xfu;
    r8 = literal_40374658;  /* 0x3fcd1c8c */
    r8 = *(volatile u16 *)r8;
    if ((r8 & (1u << (r2 & 31u))) == 0) goto block_4037723f;
    r8 = literal_4037465c;  /* 0x3fcd1c7c */
block_40377218: ;
    r8 = r8 + r2;
    r8 = *(volatile u8 *)r8;
    r2 = -1;
    r8 = sign_extend(r8, 7);
    if (r8 >= 6) goto block_4037723d;
    r9 = r8 << 5;
    r10 = literal_40374664;  /* 0x3fcd1c90 */
    r9 = r9 + r8;
    r9 = r9 << 5;
    r9 = r10 + r9;
    r10 = *(volatile u8 *)(r9 + 60);
    if (r10 == 0) goto block_4037723d;
    r9 = *(volatile u8 *)(r9 + 66);
    if (r9 == 0) r2 = r8;
block_4037723d: ;
    return;
block_4037723f: ;
    r8 = literal_40374660;  /* 0x3fcb84e8 */
    goto block_40377218;
}

/* 0x403775a8  sub_403775a8 */
void fn_sub_403775a8(void)
{
    frame_allocate(32);
    r9 = literal_403746b4;  /* 0x3fcc92fa */
    r8 = (r2 >> 0) & 0xfu;
    r8 = r9 + r8;
    r8 = *(volatile u8 *)r8;
    r7 = r2 | r2;
    if (r8 != 0) goto block_4037760c;
    r10 = r2;
    fn_app_4037757c_find_report_by_id();
    r2 = r10;
    r9 = -1;
    if (r10 != -1) goto block_403775d0;
    r10 = r7;
    fn_sub_403771fc();
    r9 = r10;
block_403775d0: ;
    r12 = literal_40374660;  /* 0x3fcb84e8 */
    r13 = literal_403746b0;  /* 0x3fcb84b4 */
    r8 = 1;
    r10 = 15;
    loop_remaining = r10; do {
        r11 = literal_403746b4;  /* 0x3fcc92fa */
        r11 = r11 + r8;
        r11 = *(volatile u8 *)r11;
        if (r11 == 0) goto block_40377606;
        if (r2 == -1) goto block_403775f8;
        r11 = r13 + r8;
        memory_barrier();
        r11 = *(volatile u8 *)r11;
        r11 = sign_extend(r11, 7);
        if (r11 == r2) goto block_4037760c;
    block_403775f8: ;
        if (r9 == -1) goto block_40377606;
        r11 = r8 + r12;
        r11 = *(volatile u8 *)r11;
        r11 = sign_extend(r11, 7);
        if (r11 == r9) goto block_4037760c;
    block_40377606: ;
        r8 = r8 + 1;
    } while (--loop_remaining != 0);
block_40377608: ;
    r2 = 0;
block_4037760a: ;
    return;
block_4037760c: ;
    r2 = 1;
    goto block_4037760a;
}

/* 0x40377614  sub_40377614 */
void fn_sub_40377614(void)
{
    frame_allocate(32);
    r11 = literal_40374660;  /* 0x3fcb84e8 */
    r12 = literal_403746b8;  /* 0x3fcc953a */
    r8 = 1;
    r9 = 15;
    loop_remaining = r9; do {
        r10 = r8 + r11;
        r10 = *(volatile u8 *)r10;
        r10 = sign_extend(r10, 7);
        if (r10 != r2) goto block_40377634;
        r10 = r8 + r12;
        *(volatile u8 *)r10 = r3;
    block_40377634: ;
        r8 = r8 + 1;
    } while (--loop_remaining != 0);
block_40377636: ;
    r8 = r2 << 5;
    r9 = literal_40374664;  /* 0x3fcd1c90 */
    r8 = r8 + r2;
    r8 = r8 << 5;
    r8 = r9 + r8;
    r9 = *(volatile u8 *)(r8 + 60);
    r10 = literal_403746bc;  /* 0x3fcc9538 */
    r9 = (r9 >> 0) & 0xfu;
    r8 = 1;
    set_left_shift(r9);
    r8 = r8 << shift_amount;
    r9 = *(volatile u16 *)r10;
    r8 = r8 | r9;
    *(volatile u16 *)r10 = r8;
    return;
}

/* 0x4037772c  sub_4037772c */
void fn_sub_4037772c(void)
{
    frame_allocate(32);
    r7 = r2 | r2;
    r5 = r3 | r3;
    r2 = 0;
    if (r7 == -1) goto block_4037777c;
    r10 = r7;
    fn_report_slot_context();
    r2 = r10;
    if (r10 == 0) goto block_4037777c;
    r8 = r10 + 0x200;
    r4 = *(volatile u8 *)(r8 + 248);
    r6 = r10 + 88;
    r3 = 0;
block_4037774f: ;
    if (r3 == 8) goto block_40377758;
    r8 = (r3 >> 0) & 0xffu;
    if (r8 < r4) goto block_4037775d;
block_40377758: ;
    r2 = 0;
    goto block_4037777c;
block_4037775d: ;
    r8 = *(volatile u8 *)(r6 + 65);
    if (r8 != 1) goto block_40377787;
    r10 = r7;
    sp = sp | sp;
    fn_app_40377498_sub_40377498();
    if (r10 != 0) goto block_4037777e;
block_4037776d: ;
    r3 = (r3 >> 0) & 0xffffu;
    r3 = r3 * 2u + r3;
    r3 = r3 * 8u - r3;
    r3 = r3 * 4u + r2;
    r2 = r3 + 88;
block_4037777c: ;
    return;
block_4037777e: ;
    r9 = *(volatile u8 *)r6;
    r8 = *(volatile u8 *)r5;
    if (r9 == r8) goto block_4037776d;
block_40377787: ;
    r3 = r3 + 1;
    r6 = r6 + 84;
    goto block_4037774f;
}

/* 0x40377800  sub_40377800 */
void fn_sub_40377800(void)
{
    frame_allocate(32);
    if (r2 == 0) goto block_40377862;
    r8 = literal_403746e8;  /* 0x3fcd0cfc */
    r10 = 1;
    r8 = *(volatile u8 *)(r8 + 59);
    r12 = r8 - 2;
    r9 = (r12 >> 0) & 0xffu;
    if (r10 >= r9) goto block_4037781a;
    if (r8 != 0) goto block_40377862;
block_4037781a: ;
    r8 = literal_403746ec;  /* 0x03004048 */
    r11 = -1023;
    r2 = r2 + r8;
    r8 = r2 << 5;
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    r11 = r11 << 21;
    r11 = r10 & r11;
    if (r11 != 0) goto block_40377862;
    if ((r10 & (1u << 15)) == 0) goto block_40377862;
    r9 = (r10 >> 18) & 0x3u;
    r13 = 1;
    r9 = r9 << 18;
    r13 = r13 << 19;
    if (r9 == r13) goto block_40377862;
    r9 = 1;
    if (r12 != 0) r9 = r11;
    r11 = literal_403746f0;  /* 0xb7f3ffff */
    r9 = r9 << 21;
    r10 = r10 & r11;
    r9 = r9 | r10;
    r10 = 0x101;
    r10 = r10 << 19;
    r9 = r9 | r10;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
block_40377862: ;
    return;
}

/* 0x4037798c  sub_4037798c */
void fn_sub_4037798c(void)
{
    frame_allocate(32);
    r8 = r2;
    r2 = 0;
    if (r3 < 6) goto block_403779f4;
    r8 = *(volatile u8 *)(r8 + 5);
    if ((r8 & (1u << 2)) != 0) goto block_403779f4;
    r8 = literal_4037470c;  /* 0x3fcd01f4 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_403779f1;
    r8 = literal_40374710;  /* 0x3fcc9a58 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_403779f1;
    r8 = literal_40374714;  /* 0x3fcc9a61 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_403779f1;
    r8 = literal_40374718;  /* 0x3fcd027a */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_403779f1;
    r8 = literal_4037471c;  /* 0x3fcd00e5 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_403779f1;
    r8 = literal_40374720;  /* 0x3fcd00e3 */
    memory_barrier();
    r2 = *(volatile u8 *)r8;
    r8 = 1;
    r2 = r2 ^ r8;
block_403779f1: ;
    r2 = (r2 >> 0) & 0x1u;
block_403779f4: ;
    return;
}

/* 0x40376fe8  sub_40376fe8 */
void fn_sub_40376fe8(void)
{
    frame_allocate(32);
    r10 = r4;
    r11 = r5;
    if ((s32)r5 >= 1) goto block_40376ff8;
    if (r5 != 0) goto block_40377060;
    if (r4 == 0) goto block_40377060;
block_40376ff8: ;
    r12 = 250;
    r13 = 0;
    r8 = literal_40374650;  /* rom___divdi3 */
    invoke(r8);
    r8 = *(volatile u16 *)(r2 + 0x120);
    r12 = 159;
    r9 = *(volatile u16 *)(r2 + 0x122);
    r10 = unsigned_min(r10, r12);
    r11 = (r10 >> 0) & 0xffffu;
    r13 = r2 + r8;
    if (r9 != 128) goto block_40377062;
    r9 = *(volatile u8 *)(r13 + 160);
    if (r12 < r9) goto block_40377029;
    r9 = r2 + r9;
    r12 = *(volatile u8 *)r9;
    if (r12 == 0) goto block_40377029;
    r12 = r12 - 1;
    *(volatile u8 *)r9 = r12;
block_40377029: ;
    r8 = r8 + 1;
    *(volatile u8 *)(r13 + 160) = r10;
    r8 = (r8 >> 0) & 0x7fu;
    r9 = r2 + r11;
    *(volatile u16 *)(r2 + 0x120) = r8;
    r8 = *(volatile u8 *)r9;
    r8 = r8 + 1;
    r8 = (r8 >> 0) & 0xffu;
    *(volatile u8 *)r9 = r8;
    r9 = *(volatile u32 *)(r2 + 0x124);
    if (r9 == -1) goto block_4037704c;
    r9 = r9 + 1;
    *(volatile u32 *)(r2 + 0x124) = r9;
block_4037704c: ;
    r9 = *(volatile u16 *)(r2 + 0x128);
    r10 = 159;
    if (r10 < r9) goto block_4037705d;
    r10 = r2 + r9;
    r10 = *(volatile u8 *)r10;
    if (r10 >= r8) goto block_4037706a;
block_4037705d: ;
    *(volatile u16 *)(r2 + 0x128) = r11;
block_40377060: ;
    return;
block_40377062: ;
    r9 = r9 + 1;
    *(volatile u16 *)(r2 + 0x122) = r9;
    goto block_40377029;
block_4037706a: ;
    if (r10 != 0) goto block_40377060;
    if (r9 == r11) goto block_40377060;
    r8 = 0;
    r11 = 0;
    r9 = 160;
    loop_remaining = r9; do {
        r12 = r2 + r8;
        r12 = *(volatile u8 *)r12;
        if (r11 >= r12) goto block_40377086;
        r10 = r8;
        r11 = r12;
    block_40377086: ;
        r8 = r8 + 1;
    } while (--loop_remaining != 0);
block_40377088: ;
    *(volatile u16 *)(r2 + 0x128) = r10;
    goto block_40377060;
}

/* 0x403772f8  sub_403772f8 */
void fn_sub_403772f8(void)
{
    frame_allocate(48);
    r8 = literal_40374680;  /* 0x3fcc9abc */
    r11 = r2;
    memory_barrier();
    r9 = *(volatile u8 *)r8;
    r8 = literal_40374684;  /* 0x3fcc9a78 */
    r10 = 17;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r9 = (r9 >> 0) & 0xffu;
    r2 = -1;
    if (r10 < r11) goto block_40377371;
    if ((r8 & (1u << (r11 & 31u))) == 0) goto block_40377371;
    r10 = literal_40374688;  /* 0x3fcc9ac0 */
    r8 = r9 << 5;
    r8 = r8 + r9;
    r8 = r8 * 8u + r10;
    r12 = 0x104;
    r8 = r8 + r12;
    r8 = *(volatile u8 *)r8;
    r13 = -1;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = 1;
    if (r4 == 0) r8 = r4;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = r9 << 5;
    r8 = r8 + r9;
    r8 = r8 * 8u + r10;
    r14 = 0;
    r10 = 0;
    r15 = 255;
block_40377348: ;
    if (r10 == 32) goto block_40377353;
    r7 = *(volatile u32 *)(sp + 12);
    r12 = (r10 >> 0) & 0xffu;
    if (r12 < r7) goto block_40377373;
block_40377353: ;
    if (r2 == -1) goto block_40377371;
    if (r5 == 0) goto block_40377371;
    r10 = r9 << 5;
    r9 = r10 + r9;
    r9 = r9 << 3;
    r8 = r2 * 2u + r2;
    r8 = r8 * 2u + r9;
    r9 = literal_40374688;  /* 0x3fcc9ac0 */
    r8 = r9 + r8;
    r8 = *(volatile u8 *)(r8 + 4);
    *(volatile u8 *)r5 = r8;
block_40377371: ;
    return;
block_40377373: ;
    r12 = *(volatile u8 *)(r8 + 3);
    r6 = 1;
    r7 = r4 - r12;
    if (r7 == 0) r6 = r14;
    r7 = 1;
    if (r12 == 0) r7 = r14;
    if ((r6 & r7) == 0) goto block_4037738a;
    r7 = *(volatile u32 *)(sp + 8);
    if (r7 != 0) goto block_403773b3;
block_4037738a: ;
    r7 = *(volatile u8 *)(r8 + 2);
    if (r11 != r7) goto block_403773a3;
    r7 = *(volatile u16 *)r8;
    if (r3 == r7) goto block_403773ba;
    r6 = -1;
    r6 = (r6 >> 16) & 0xffffu;
    if (r7 != r6) goto block_403773b3;
    r7 = 2;
    goto block_403773a8;
block_403773a3: ;
    if (r7 != r15) goto block_403773b3;
    r7 = 0;
block_403773a8: ;
    if (r12 == 0) goto block_403773ac;
    r7 = r7 + 1;
block_403773ac: ;
    if ((s32)r13 >= (s32)r7) goto block_403773b3;
    r2 = r10;
    r13 = r7;
block_403773b3: ;
    r10 = r10 + 1;
    r8 = r8 + 6;
    goto block_40377348;
block_403773ba: ;
    r7 = 4;
    goto block_403773a8;
}

/* 0x403779f8  sub_403779f8 */
void fn_sub_403779f8(void)
{
    frame_allocate(48);
    fn_xPortInIsrContext();
    r10 = literal_40374724;  /* 0x3fcb849c */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_40374728;  /* 0x3fcd0238 */
    r12 = r2 - 3;
    memory_barrier();
    r10 = *(volatile u8 *)r8;
    r12 = count_leading_zeroes(r12);
    r7 = r2 - 1;
    r15 = r2 - 4;
    r12 = r12 >> 5;
    r10 = (r10 >> 0) & 0xffu;
    r7 = count_leading_zeroes(r7);
    r15 = count_leading_zeroes(r15);
    r8 = -r12;
    r6 = r3;
    r10 = r10 - 1;
    r3 = r2;
    r7 = r7 >> 5;
    r15 = r15 >> 5;
    r2 = -1;
    r4 = 0;
    *(volatile u32 *)(sp + 12) = r8;
block_40377a3b: ;
    if (r10 == -1) goto block_40377a41;
    if ((s32)r2 < 0) goto block_40377a4c;
block_40377a41: ;
    fn_xPortInIsrContext();
    r10 = literal_40374724;  /* 0x3fcb849c */
    fn_vPortExitCritical();
    return;
block_40377a4c: ;
    r8 = literal_4037472c;  /* 0x3fcd0239 */
    r9 = literal_40374730;  /* 0x3fcd023a */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = r10 + r8;
    r8 = (r8 >> 0) & 0x7u;
    r8 = r8 * 8u + r9;
    r11 = *(volatile u8 *)r8;
    r9 = *(volatile u8 *)(r8 + 1);
    r11 = (r11 >> 0) & 0x1fu;
    r5 = count_leading_zeroes(r11);
    r13 = r9 - 9;
    r5 = r5 >> 5;
    if (r13 != 0) goto block_40377a83;
    if (r5 == 0) goto block_40377a83;
    r2 = *(volatile u32 *)(sp + 12);
    if (r3 != 2) goto block_40377a7e;
block_40377a7b: ;
    r2 = *(volatile u8 *)(r8 + 2);
block_40377a7e: ;
    r10 = r10 - 1;
    goto block_40377a3b;
block_40377a83: ;
    r14 = r9 - 11;
    r13 = r11 - 1;
    r14 = count_leading_zeroes(r14);
    r13 = count_leading_zeroes(r13);
    r14 = r14 >> 5;
    r13 = r13 >> 5;
    if (r3 != 0) goto block_40377ac5;
    if (r13 == 0) goto block_40377aa0;
    if (r14 == 0) goto block_40377aa0;
    r13 = *(volatile u8 *)(r8 + 4);
    if (r13 == r6) goto block_40377a7b;
block_40377aa0: ;
    r13 = -3;
    r14 = r9 & r13;
    r14 = r14 - 1;
    r13 = 1;
    r9 = r9 - 3;
    r9 = count_leading_zeroes(r9);
    if (r14 != 0) r13 = r4;
    r9 = r9 >> 5;
    if ((r5 & r13) == 0) goto block_40377ad0;
    if (r12 == 0) goto block_40377ad0;
    r8 = *(volatile u8 *)(r8 + 2);
    if (r8 != 1) goto block_40377a7e;
block_40377ac0: ;
    r2 = r9;
    goto block_40377a7e;
block_40377ac5: ;
    if ((r14 & r7) == 0) goto block_40377aa0;
    if (r13 == 0) goto block_40377aa0;
    r2 = 1;
    goto block_40377a7e;
block_40377ad0: ;
    r11 = r11 - 2;
    r14 = 1;
    if (r11 != 0) r14 = r4;
    if ((r13 & r14) == 0) goto block_40377a7e;
    if (r15 == 0) goto block_40377a7e;
    r11 = *(volatile u8 *)(r8 + 2);
    if (r11 != 0) goto block_40377a7e;
    r8 = *(volatile u8 *)(r8 + 4);
    if (r8 != r6) goto block_40377a7e;
    goto block_40377ac0;
}

/* 0x40377b20  sub_40377b20 */
void fn_sub_40377b20(void)
{
    frame_allocate(32);
    r8 = sign_extend(r2, 7);
    r7 = r3 | r3;
    r3 = r2 | r2;
    if ((s32)r8 >= 0) goto block_40377b63;
    r8 = literal_40374658;  /* 0x3fcd1c8c */
    r9 = *(volatile u16 *)r8;
    r8 = (r2 >> 0) & 0xfu;
    if ((r9 & (1u << (r8 & 31u))) == 0) goto block_40377b63;
    r2 = 0;
    if (r7 != 0) goto block_40377b61;
    fn_xPortInIsrContext();
    r7 = literal_4037473c;  /* 0x3fcb8490 */
    r11 = -1;
    r10 = r7;
    fn_xPortEnterCriticalTimeout();
    r10 = r3;
    fn_sub_403771fc();
    r10 = r10 + 1;
    r2 = 1;
    if (r10 == 0) r2 = r10;
    fn_xPortInIsrContext();
    r10 = r7;
block_40377b5e: ;
    fn_vPortExitCritical();
block_40377b61: ;
    return;
block_40377b63: ;
    r10 = r3 | r3;
    fn_sub_40377698();
    r2 = 1;
    if (r10 != -1) goto block_40377b61;
    r8 = -1;
    r8 = r3 ^ r8;
    r8 = (r8 >> 7) & 0x1u;
    r2 = r7 | r8;
    if (r2 != 0) goto block_40377bc5;
    r8 = literal_40374660;  /* 0x3fcb84e8 */
    r9 = (r3 >> 0) & 0xfu;
    r8 = r8 + r9;
    r8 = *(volatile u8 *)r8;
    if ((r8 & (1u << 7)) != 0) goto block_40377b61;
    fn_xPortInIsrContext();
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r10 = r3;
    fn_sub_403771fc();
    r11 = 0;
    if (r10 == -1) goto block_40377bb7;
    r8 = r10 << 5;
    r9 = literal_40374664;  /* 0x3fcd1c90 */
    r8 = r8 + r10;
    r8 = r8 << 5;
    r8 = r9 + r8;
    r8 = *(volatile u8 *)(r8 + 60);
    if (r3 == r8) goto block_40377bb7;
    r11 = (r8 >> 0) & 0xfu;
block_40377bb7: ;
    r2 = 1;
    if (r11 == 0) r2 = r11;
    fn_xPortInIsrContext();
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    goto block_40377b5e;
block_40377bc5: ;
    r2 = 0;
    goto block_40377b61;
}

/* 0x40377bcc  sub_40377bcc */
void fn_sub_40377bcc(void)
{
    frame_allocate(32);
    r7 = r2;
    if (r3 >= 6) goto block_40377bd8;
block_40377bd4: ;
    r2 = 0;
block_40377bd6: ;
    return;
block_40377bd8: ;
    r8 = *(volatile u8 *)(r2 + 5);
    r9 = 5;
    if ((r9 & r8) != 0) goto block_40377bd4;
    r8 = literal_4037470c;  /* 0x3fcd01f4 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_40377bd4;
    r8 = literal_40374710;  /* 0x3fcc9a58 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_40377bd4;
    r8 = literal_40374714;  /* 0x3fcc9a61 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_40377bd4;
    r8 = literal_40374718;  /* 0x3fcd027a */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_40377bd4;
    r8 = literal_4037471c;  /* 0x3fcd00e5 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_40377bd4;
    r8 = literal_40374720;  /* 0x3fcd00e3 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_40377bd4;
    r8 = literal_40374740;  /* 0x3fcc9398 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_40377bd4;
    r8 = literal_40374748;  /* 0x3fccdc50 */
    r9 = literal_4037474c;  /* 0x3fcca7a8 */
    r8 = *(volatile u8 *)(r8 + 2);
    r9 = *(volatile u8 *)(r9 + 128);
    r8 = r8 | r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_40377bd4;
    r10 = 0;
    fn_usb_device_is_configured();
    if (r10 == 0) goto block_40377bd4;
    r9 = literal_40374744;  /* 0x3fcb854c */
    r10 = *(volatile u8 *)r2;
    memory_barrier();
    r8 = *(volatile u16 *)r9;
    r11 = (r10 >> 0) & 0xfu;
    r8 = (r8 >> 0) & 0xffffu;
    if ((r8 & (1u << (r11 & 31u))) == 0) goto block_40377cd4;
    memory_barrier();
    r11 = *(volatile u8 *)(r9 + 2);
    r11 = (r11 >> 0) & 0xffu;
    if (r11 != 0) goto block_40377bd4;
    r3 = r3 - 6;
    r3 = (r3 >> 0) & 0xffffu;
    r12 = 1;
    memory_barrier();
    r8 = *(volatile u8 *)(r9 + 3);
    if (r3 == 0) r11 = r12;
    if (r11 != 0) goto block_40377cd4;
    r11 = 1;
    r8 = r8 ^ r11;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_40377cd4;
    memory_barrier();
    r8 = *(volatile u8 *)(r9 + 4);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 < r3) goto block_40377cb4;
    goto block_40377bd4;
block_40377cb4: ;
    r8 = r2 + r8;
    r11 = *(volatile u8 *)(r8 + 6);
    memory_barrier();
    r8 = *(volatile u16 *)(r9 + 6);
    r8 = (r8 >> 0) & 0xffffu;
    if (r11 == r8) goto block_40377cd4;
    memory_barrier();
    r8 = *(volatile u16 *)(r9 + 8);
    r8 = (r8 >> 0) & 0xffffu;
    if (r11 == r8) goto block_40377cd4;
    goto block_40377bd4;
block_40377cd4: ;
    r11 = 0;
    fn_sub_40377b20();
    r2 = r10;
    if (r10 != 0) goto block_40377bd6;
    r10 = *(volatile u8 *)r7;
    r2 = 1;
    fn_report_find_idle_slot();
    r10 = r10 + 1;
    if (r10 == 0) r2 = r10;
    goto block_40377bd6;
}

/* 0x40377cf0  sub_40377cf0 */
void fn_sub_40377cf0(void)
{
    frame_allocate(32);
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    r11 = -1;
    sp = sp | sp;
    fn_xPortEnterCriticalTimeout();
    r7 = r4;
    r4 = literal_40374698;  /* 0x3fcc9558 */
    r8 = *(volatile u8 *)(r4 + 24);
    if (r8 != 0) goto block_40377d60;
block_40377d09: ;
    r2 = 0;
block_40377d0b: ;
    r2 = (r2 >> 0) & 0x1u;
    if (r7 == 0) goto block_40377d89;
    if (r2 == 0) goto block_40377d86;
    r8 = literal_40374664;  /* 0x3fcd1c90 */
    r3 = 0;
    r10 = 0x420;
    r9 = 6;
    loop_remaining = r9; do {
        r11 = *(volatile u8 *)(r8 + 60);
        if (r11 != r7) goto block_40377d29;
        r3 = *(volatile u32 *)(r8 + 32);
    block_40377d29: ;
        r8 = r8 + r10;
    } while (--loop_remaining != 0);
block_40377d2c: ;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    r7 = *(volatile u32 *)(r4 + 16);
    r6 = *(volatile u32 *)(r4 + 20);
    fn_vPortExitCritical();
    r8 = 1;
    r2 = r2 ^ r8;
    if (r2 != 0) goto block_40377dea;
    if (r3 != 0) r8 = r2;
    if (r8 != 0) goto block_40377dea;
    r8 = 0x3e8;
    r9 = r3 * r8;
    r3 = unsigned_high_product(r3, r8);
    r8 = r9 + r7;
    r3 = r3 + r6;
    if (r8 >= r9) goto block_40377d58;
    r3 = r3 + 1;
block_40377d58: ;
    *(volatile u32 *)r5 = r8;
    *(volatile u32 *)(r5 + 4) = r3;
    r2 = 1;
block_40377d5e: ;
    return;
block_40377d60: ;
    r8 = *(volatile u8 *)(r4 + 26);
    r9 = 15;
    if (r9 >= r8) goto block_40377d09;
    r10 = r2 | r2;
    r11 = r3 | r3;
    fn_sub_40377444();
    if (r10 == 0) goto block_40377d09;
    r8 = literal_40374714;  /* 0x3fcc9a61 */
    memory_barrier();
    r2 = *(volatile u8 *)r8;
    r8 = 1;
    r2 = r2 ^ r8;
    goto block_40377d0b;
block_40377d86: ;
    if (r7 != 0) goto block_40377de5;
block_40377d89: ;
    if (r2 == 0) goto block_40377de5;
    r8 = literal_403746a0;  /* 0x3fcd0ce4 */
    r3 = 0;
    r7 = *(volatile u32 *)r8;
    r8 = literal_40374700;  /* 0x3fcb7668 */
    r9 = *(volatile u8 *)(r8 + 4);
    if (r9 == 0) goto block_40377dad;
    r10 = *(volatile u32 *)r8;
    if ((s32)r10 < 0) goto block_40377dad;
    if ((s32)r10 >= (s32)r7) goto block_40377dad;
    fn_report_slot_context();
    if (r10 == 0) goto block_40377dad;
    r3 = *(volatile u32 *)(r10 + 32);
block_40377dad: ;
    r6 = 0;
    goto block_40377dc0;
block_40377db2: ;
    r10 = r6 | r6;
    fn_report_slot_context();
    if (r10 == 0) goto block_40377dbe;
    r3 = *(volatile u32 *)(r10 + 32);
block_40377dbe: ;
    r6 = r6 + 1;
block_40377dc0: ;
    if ((s32)r6 >= (s32)r7) goto block_40377dc6;
    if (r3 == 0) goto block_40377db2;
block_40377dc6: ;
    r8 = literal_40374664;  /* 0x3fcd1c90 */
    r9 = 0;
    r10 = 0x420;
block_40377dce: ;
    if (r9 != 6) goto block_40377dd4;
    goto block_40377d2c;
block_40377dd4: ;
    if (r3 != 0) goto block_40377d2c;
    r11 = *(volatile u8 *)(r8 + 60);
    if (r11 == 0) goto block_40377dde;
    r3 = *(volatile u32 *)(r8 + 32);
block_40377dde: ;
    r9 = r9 + 1;
    r8 = r8 + r10;
    goto block_40377dce;
block_40377de5: ;
    r3 = 0;
    goto block_40377d2c;
block_40377dea: ;
    r2 = 0;
    goto block_40377d5e;
}

/* 0x40377df0  sub_40377df0 */
void fn_sub_40377df0(void)
{
    frame_allocate(96);
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    r11 = -1;
    *(volatile u32 *)(sp + 40) = r2;
    fn_xPortEnterCriticalTimeout();
    r5 = literal_40374698;  /* 0x3fcc9558 */
    r12 = 32;
    r11 = r5;
    r10 = r3;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u8 *)(r5 + 24);
    if (r8 != 0) goto block_40377f08;
block_40377e15: ;
    r8 = 0;
block_40377e18: ;
    r8 = (r8 >> 0) & 0x1u;
    *(volatile u8 *)r4 = r8;
    r8 = literal_403746a0;  /* 0x3fcd0ce4 */
    r6 = literal_40374750;  /* 0x3fcd03d0 */
    r8 = *(volatile u32 *)r8;
    r7 = 0;
    *(volatile u32 *)(sp + 4) = r8;
    r2 = 0;
block_40377e2e: ;
    if ((s32)r7 < 6) goto block_40377e34;
    goto block_40377f26;
block_40377e34: ;
    r8 = *(volatile u32 *)(sp + 4);
    if ((s32)r7 < (s32)r8) goto block_40377e3c;
    goto block_40377f35;
block_40377e3c: ;
    r10 = r7;
    fn_report_slot_context();
    if (r10 == 0) goto block_40377f35;
    r8 = *(volatile u8 *)(r10 + 83);
    if (r8 != 0) goto block_40377f4e;
block_40377e4a: ;
    r8 = r2 + 1;
    r8 = (r8 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 36) = r8;
    r8 = *(volatile u32 *)(sp + 40);
    r2 = r2 * 4u + r2;
    r2 = r2 * 8u + r8;
    r8 = *(volatile u32 *)(r10 + 8);
    r9 = *(volatile u32 *)(r10 + 12);
    *(volatile u32 *)(sp + 8) = r8;
    r8 = *(volatile u32 *)(r10 + 16);
    *(volatile u32 *)(sp + 12) = r9;
    *(volatile u32 *)(sp + 16) = r8;
    r8 = *(volatile u32 *)(r10 + 32);
    r9 = *(volatile u32 *)(r10 + 20);
    *(volatile u32 *)(sp + 24) = r8;
    r8 = *(volatile u32 *)(r10 + 44);
    *(volatile u32 *)(sp + 20) = r9;
    *(volatile u32 *)(sp + 28) = r8;
    r13 = 0;
    r9 = 0;
    if ((s32)r7 >= 6) goto block_40377e81;
    r8 = r10 + 0x300;
    r13 = *(volatile u16 *)(r8 + 152);
    r9 = *(volatile u16 *)(r8 + 154);
block_40377e81: ;
    r8 = *(volatile u16 *)(r10 + 84);
    r15 = *(volatile u16 *)(r10 + 58);
    *(volatile u32 *)(sp + 32) = r8;
    r14 = *(volatile u8 *)(r10 + 83);
    if ((s32)r7 < 6) goto block_40377e92;
    goto block_40377f59;
block_40377e92: ;
    r11 = literal_403746c0;  /* 0x3fcd0cae */
    r8 = (r7 >> 0) & 0xffffu;
    r8 = r8 * 2u + r11;
    r11 = literal_403746a8;  /* 0x3fcd0cba */
    r10 = r10 + 0x300;
    r11 = r7 + r11;
    r8 = *(volatile u16 *)r8;
    r5 = *(volatile u8 *)r11;
    r4 = *(volatile u8 *)(r10 + 160);
    r3 = r7;
block_40377eae: ;
    r10 = r2;
    r12 = 40;
    r11 = 0;
    *(volatile u32 *)(sp + 60) = r14;
    *(volatile u32 *)(sp + 56) = r8;
    *(volatile u32 *)(sp + 52) = r13;
    *(volatile u32 *)(sp + 48) = r9;
    *(volatile u32 *)(sp + 44) = r15;
    r8 = literal_403744bc;  /* rom_memset */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 8);
    r9 = *(volatile u32 *)(sp + 12);
    *(volatile u32 *)r2 = r8;
    r8 = *(volatile u32 *)(sp + 16);
    *(volatile u32 *)(r2 + 4) = r9;
    *(volatile u32 *)(r2 + 8) = r8;
    r8 = *(volatile u32 *)(sp + 24);
    r9 = *(volatile u32 *)(sp + 20);
    *(volatile u32 *)(r2 + 16) = r8;
    r8 = *(volatile u32 *)(sp + 28);
    *(volatile u32 *)(r2 + 12) = r9;
    *(volatile u32 *)(r2 + 20) = r8;
    r8 = *(volatile u32 *)(sp + 32);
    r13 = *(volatile u32 *)(sp + 52);
    *(volatile u16 *)(r2 + 28) = r8;
    r9 = *(volatile u32 *)(sp + 48);
    r15 = *(volatile u32 *)(sp + 44);
    r8 = *(volatile u32 *)(sp + 56);
    r14 = *(volatile u32 *)(sp + 60);
    *(volatile u16 *)(r2 + 24) = r13;
    *(volatile u16 *)(r2 + 26) = r9;
    *(volatile u16 *)(r2 + 30) = r15;
    *(volatile u16 *)(r2 + 32) = r8;
    *(volatile u8 *)(r2 + 34) = r5;
    *(volatile u8 *)(r2 + 35) = r3;
    *(volatile u8 *)(r2 + 36) = r14;
    *(volatile u8 *)(r2 + 37) = r4;
    r2 = *(volatile u32 *)(sp + 36);
    goto block_40377f35;
block_40377f08: ;
    r10 = r6 | r6;
    r11 = r7 | r7;
    fn_sub_40377444();
    if (r10 == 0) goto block_40377e15;
    r8 = literal_40374714;  /* 0x3fcc9a61 */
    r9 = 1;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = r8 ^ r9;
    goto block_40377e18;
block_40377f26: ;
    r8 = *(volatile u8 *)(r6 + 60);
    r10 = r6 | r6;
    if (r8 == 0) goto block_40377f35;
    r8 = *(volatile u8 *)(r6 + 66);
    if (r8 == 0) goto block_40377e4a;
block_40377f35: ;
    r8 = 0x420;
    r7 = r7 + 1;
    r6 = r6 + r8;
    if (r7 == 12) goto block_40377f46;
    if (r2 == 6) goto block_40377f46;
    goto block_40377e2e;
block_40377f46: ;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    fn_vPortExitCritical();
    return;
block_40377f4e: ;
    r8 = r10 + 0x400;
    r9 = 0;
    *(volatile u8 *)(r8 + 24) = r9;
    goto block_40377e4a;
block_40377f59: ;
    r8 = *(volatile u16 *)(r10 + 56);
    r5 = *(volatile u8 *)(r10 + 60);
    r4 = 0;
    r3 = 255;
    goto block_40377eae;
}
