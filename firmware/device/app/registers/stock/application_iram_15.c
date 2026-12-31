#include "registers.h"

/* 0x4038806c  sub_4038806c */
void fn_sub_4038806c(void)
{
    frame_allocate(32);
    r8 = 0x310;
    r8 = r2 + r8;
    r10 = 0;
    r14 = 0x308;
    r12 = 4;
    loop_remaining = r12; do {
        r11 = *(volatile u32 *)r8;
        r9 = *(volatile u32 *)(r8 + 4);
        r13 = r11 | r9;
        if (r13 == 0) goto block_403880d1;
        r13 = r10 + r14;
        r13 = r2 + r13;
        r13 = *(volatile u8 *)r13;
        if (r13 != r3) goto block_403880d1;
        r8 = r2 + 0x300;
        r8 = *(volatile u16 *)(r8 + 64);
        r13 = 196;
        r13 = r13 + 0x900;
        r12 = r8 * r13;
        r5 = r5 - r9;
        r8 = signed_high_product(r8, r13);
        if (r4 >= r11) goto block_403880ac;
        r5 = r5 - 1;
    block_403880ac: ;
        r11 = r4 - r11;
        if ((s32)r5 < (s32)r8) goto block_403880b8;
        if (r8 != r5) goto block_403880d5;
        if (r11 >= r12) goto block_403880d5;
    block_403880b8: ;
        r10 = r10 * 4u + r2;
        r9 = *(volatile u32 *)(r10 + 0x330);
        r10 = 0;
        r2 = 1;
        if ((s32)r10 < (s32)r8) goto block_403880cc;
        if (r8 != 0) goto block_403880ca;
        if (r9 < r12) goto block_403880cc;
    block_403880ca: ;
        r2 = 0;
    block_403880cc: ;
        r2 = (r2 >> 0) & 0xffu;
    block_403880cf: ;
        return;
    block_403880d1: ;
        r10 = r10 + 1;
        r8 = r8 + 8;
    } while (--loop_remaining != 0);
block_403880d5: ;
    r2 = 0;
    goto block_403880cf;
}

/* 0x403880dc  sub_403880dc */
void fn_sub_403880dc(void)
{
    frame_allocate(32);
    r9 = r2;
    r2 = 1;
    if (r4 == 0) goto block_4038811b;
    r8 = 16;
    r10 = 0;
    if (r5 == 0) r10 = r2;
    r8 = r8 < r4;
    r8 = r8 | r10;
    r6 = r6 < r4;
    r2 = r6 | r8;
    if (r2 != 0) goto block_4038811d;
    r8 = 0;
block_403880fc: ;
    r11 = r3 + r8;
    r10 = r5 + r8;
    r12 = *(volatile u8 *)r11;
    r10 = *(volatile u8 *)r10;
    r11 = r9 + r8;
    r11 = *(volatile u8 *)r11;
    r10 = r10 & r12;
    if (r11 != r10) goto block_4038811b;
    r8 = r8 + 1;
    r10 = (r8 >> 0) & 0xffu;
    if (r10 < r4) goto block_403880fc;
    r2 = 1;
block_4038811b: ;
    return;
block_4038811d: ;
    r2 = 0;
    goto block_4038811b;
}

/* 0x4038817c  sub_4038817c */
void fn_sub_4038817c(void)
{
    frame_allocate(32);
    r11 = *(volatile u8 *)r2;
    r8 = r2 + 42;
    r9 = 0;
    r12 = 0;
block_40388189: ;
    r10 = r9 - 40;
    r2 = 1;
    if (r10 == 0) r2 = r12;
    r10 = r9 < r11;
    r2 = r2 & r10;
    if (r2 != 0) goto block_4038819b;
block_40388199: ;
    return;
block_4038819b: ;
    r8 = r8 + 2;
    r10 = r8 - 2;
    r10 = *(volatile u16 *)r10;
    if (r10 == r3) goto block_40388199;
    r9 = r9 + 1;
    r9 = (r9 >> 0) & 0xffu;
    goto block_40388189;
}

/* 0x40386e64  sub_40386e64 */
void fn_sub_40386e64(void)
{
    frame_allocate(48);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r9 = 1;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = literal_40374e14;  /* 0x3fcd62b8 */
    r10 = *(volatile u32 *)r8;
    r8 = literal_40374d0c;  /* 0x3fcd5a7c */
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    if (r10 == 0) goto block_40386e98;
    r12 = sp + 8;
    r11 = 0;
    *(volatile u32 *)r12 = r11;
    fn_vTaskGenericNotifyGiveFromISR();
    r8 = *(volatile u32 *)(sp + 8);
    if (r8 != 0) goto block_40386eaa;
block_40386e98: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_40386eb3;
    return;
block_40386eaa: ;
    fn__frxt_setup_switch();
    goto block_40386e98;
block_40386eb3: ;
    fn___stack_chk_fail();
}

/* 0x40388228  sub_40388228 */
void fn_sub_40388228(void)
{
    frame_allocate(32);
    r9 = r2 + 0x200;
    r14 = -1;
    r13 = *(volatile u8 *)(r9 + 160);
    r8 = r2;
    r9 = 0;
    r14 = (r14 >> 16) & 0xffffu;
    r11 = r2 + 0x300;
    r15 = 0x400;
block_40388240: ;
    if (r13 != r9) goto block_40388247;
block_40388243: ;
    r2 = 0;
block_40388245: ;
    return;
block_40388247: ;
    r12 = *(volatile u16 *)(r8 + 78);
    if (r12 == r14) goto block_4038825f;
    r2 = *(volatile u8 *)(r11 + 73);
    if (r2 == 0) goto block_40388245;
    r10 = *(volatile u16 *)(r11 + 70);
    r10 = r10 - r12;
    r10 = r10 & r15;
    if ((r10 & (1u << 10)) != 0) goto block_40388243;
block_4038825f: ;
    r8 = r8 + 84;
    r10 = r8 - 19;
    r10 = *(volatile u8 *)r10;
    if (r10 != 0) goto block_40388272;
    r9 = r9 + 1;
    r9 = (r9 >> 0) & 0xffu;
    goto block_40388240;
block_40388272: ;
    r2 = 1;
    goto block_40388245;
}

/* 0x403884bc  sub_403884bc */
void fn_sub_403884bc(void)
{
    frame_allocate(32);
    r8 = literal_40374eb8;  /* 0x3fcd3bcc */
    r11 = literal_40374ec4;  /* 0x00000ae8 */
    r7 = *(volatile u32 *)r8;
    r10 = literal_40374ec8;  /* 0x00000aa0 */
    r6 = r7 + 0xc00;
    r8 = *(volatile u8 *)(r6 + 3);
    r11 = r7 + r11;
    r10 = r7 + r10;
    r12 = 72;
    r5 = 1;
    r7 = r7 + 0xb00;
    set_left_shift(r8);
    r5 = r5 << shift_amount;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u32 *)(r7 + 56);
    r9 = *(volatile u32 *)(r7 + 60);
    r10 = *(volatile u8 *)(r6 + 4);
    *(volatile u32 *)(r7 + 48) = r8;
    *(volatile u32 *)(r7 + 52) = r9;
    if (r10 != 0) goto block_40388504;
    r8 = *(volatile u8 *)(r6 + 7);
    r8 = r5 | r8;
    *(volatile u8 *)(r6 + 7) = r8;
block_403884fd: ;
    r8 = -1;
    *(volatile u8 *)(r6 + 3) = r8;
    return;
block_40388504: ;
    r8 = *(volatile u8 *)(r6 + 5);
    if (r8 == 0) goto block_403884fd;
    r8 = *(volatile u8 *)(r6 + 8);
    r5 = r5 | r8;
    r8 = -1;
    *(volatile u8 *)(r6 + 8) = r5;
    *(volatile u8 *)(r6 + 3) = r8;
    return;
}

/* 0x403887b4  sub_403887b4 */
void fn_sub_403887b4(void)
{
    frame_allocate(32);
    r7 = 0;
    r4 = literal_40374eb8;  /* 0x3fcd3bcc */
    r6 = r3;
    r5 = 0x13c;
    r3 = r7;
block_403887c3: ;
    r10 = *(volatile u32 *)r4;
    r8 = (r7 >> 0) & 0xffffu;
    r8 = r8 * 2u + r10;
    r9 = r7 + r5;
    r8 = r8 + 0x900;
    r9 = r9 * 8u + r10;
    r10 = *(volatile u16 *)(r8 + 146);
    if (r10 == 0) goto block_403887e9;
    r12 = *(volatile u32 *)(r9 + 12);
    if ((s32)r6 < (s32)r12) goto block_403887e9;
    r11 = 0;
    r10 = r7;
    if (r12 != r6) goto block_403887f0;
    r9 = *(volatile u32 *)(r9 + 8);
    if (r2 >= r9) goto block_403887f0;
block_403887e9: ;
    r7 = r7 + 1;
    if (r7 != 4) goto block_403887c3;
block_403887ee: ;
    return;
block_403887f0: ;
    *(volatile u16 *)(r8 + 146) = r3;
    r7 = r7 + 1;
    r8 = literal_40374ed8;  /* sub_42011038 */
    invoke(r8);
    if (r7 != 4) goto block_403887c3;
    goto block_403887ee;
}

/* 0x403888d8  sub_403888d8 */
void fn_sub_403888d8(void)
{
    frame_allocate(208);
    r8 = literal_40374eb8;  /* 0x3fcd3bcc */
    r9 = 172;
    r10 = *(volatile u32 *)r8;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r15 = sp + r9;
    memory_barrier();
    r11 = *(volatile u32 *)r8;
    r8 = r10 + 0x300;
    r9 = *(volatile u8 *)(r8 + 120);
    memory_barrier();
    *(volatile u32 *)r15 = r11;
    if (r9 != 0) goto block_40388911;
    r8 = *(volatile u16 *)(r8 + 122);
    if (r8 != 0) goto block_4038893b;
block_403888ff: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r15;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_40388951;
    return;
block_40388911: ;
    r11 = literal_40374ed4;  /* 0x00000a58 */
    r8 = 0x370;
    r11 = r10 + r11;
    r14 = sp + 96;
    r10 = r10 + r8;
    r12 = r2 | r2;
    r13 = r3;
    fn_sub_4038c864();
    r8 = literal_40374eb8;  /* 0x3fcd3bcc */
    r15 = 172;
    r10 = *(volatile u32 *)r8;
    r15 = r15 + sp;
    r8 = r10 + 0x300;
    r8 = *(volatile u16 *)(r8 + 122);
    if (r8 == 0) goto block_403888ff;
block_4038893b: ;
    r14 = sp + 7;
    r13 = sp + 52;
    r12 = sp + 8;
    r10 = r2;
    r11 = r3;
    fn_sub_40388804();
    r15 = 172;
    r15 = r15 + sp;
    goto block_403888ff;
block_40388951: ;
    sp = sp | sp;
    fn___stack_chk_fail();
}

/* 0x403883dc  sub_403883dc */
void fn_sub_403883dc(void)
{
    frame_allocate(48);
    r8 = literal_40374eb8;  /* 0x3fcd3bcc */
    r6 = r2;
    r14 = *(volatile u32 *)r8;
    r8 = *(volatile u32 *)r14;
    r9 = *(volatile u32 *)(r8 + 60);
    if (r9 == 0) goto block_403884b5;
    r9 = literal_40374ebc;  /* 0x00000a08 */
    r12 = literal_40374ec0;  /* 0x000009be */
    r10 = 0;
    r4 = r4 + 2;
    r9 = r14 + r9;
    r12 = r14 + r12;
    r15 = r10;
    r2 = r10;
    r7 = 1;
    r11 = 4;
    *(volatile u32 *)(sp + 4) = r14;
    *(volatile u32 *)(sp + 8) = r8;
    *(volatile u32 *)(sp + 12) = r6;
block_40388409: ;
    r13 = *(volatile u16 *)r4;
    r6 = *(volatile u32 *)r9;
    r14 = *(volatile u32 *)(r9 + 4);
    if (r13 != 0) goto block_40388455;
    if ((s32)r3 < (s32)r14) goto block_4038847f;
    if (r14 == r3) goto block_4038847a;
block_40388419: ;
    r10 = r10 + 1;
    r4 = r4 + 2;
    r9 = r9 + 8;
    r12 = r12 + 2;
    r11 = r11 - 1;
    if (r11 != 0) goto block_40388409;
block_40388426: ;
    r8 = *(volatile u32 *)(sp + 8);
    r14 = *(volatile u32 *)(sp + 4);
    r8 = *(volatile u16 *)(r8 + 2);
    if (r8 == 0) goto block_40388453;
    if (r5 == 0) goto block_403884a4;
    r8 = r14 + 0xa00;
    r8 = *(volatile u8 *)(r8 + 65);
    r14 = r14 + 0x900;
    r8 = r5 & r8;
    r2 = r2 | r8;
    r9 = *(volatile u32 *)(r14 + 0x134);
    r8 = *(volatile u32 *)(r14 + 0x130);
    r5 = r2 | r5;
    r8 = r8 | r9;
    r5 = (r5 >> 0) & 0xffu;
    if (r8 == 0) r2 = r5;
block_40388453: ;
    return;
block_40388455: ;
    set_left_shift(r10);
    r8 = r7 << shift_amount;
    r15 = r8 | r15;
    if ((s32)r3 < (s32)r14) goto block_40388481;
    if (r14 == r3) goto block_40388496;
    r8 = r8 | r2;
    r2 = (r8 >> 0) & 0xffu;
block_4038846a: ;
    r10 = r10 + 1;
    r4 = r4 + 2;
    r9 = r9 + 8;
    r12 = r12 + 2;
    r11 = r11 - 1;
    if (r11 != 0) goto block_40388409;
    goto block_40388426;
block_4038847a: ;
    r8 = *(volatile u32 *)(sp + 12);
    if (r8 >= r6) goto block_40388419;
block_4038847f: ;
    r13 = 0;
block_40388481: ;
    r8 = *(volatile u16 *)r12;
    if (r8 == r13) goto block_40388419;
    set_left_shift(r10);
    r8 = r7 << shift_amount;
    r8 = r8 | r2;
    r2 = (r8 >> 0) & 0xffu;
    goto block_4038846a;
block_40388496: ;
    r14 = *(volatile u32 *)(sp + 12);
    if (r14 < r6) goto block_40388481;
    r8 = r8 | r2;
    r2 = (r8 >> 0) & 0xffu;
    goto block_4038846a;
block_403884a4: ;
    r14 = r14 + 0xa00;
    r8 = *(volatile u8 *)(r14 + 66);
    r15 = r15 & r8;
    r15 = r2 | r15;
    r2 = (r15 >> 0) & 0xffu;
    return;
block_403884b5: ;
    r2 = r9;
    return;
}

/* 0x40388624  sub_40388624 */
void fn_sub_40388624(void)
{
    frame_allocate(208);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r3 = r2 | r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    *(volatile u32 *)(sp + 12) = r2;
    r10 = r2;
    r2 = *(volatile u8 *)(sp + 208);
    *(volatile u32 *)(sp + 24) = r7;
    r7 = *(volatile u8 *)(sp + 212);
    *(volatile u32 *)(sp + 16) = r2;
    *(volatile u32 *)(sp + 20) = r6;
    memory_barrier();
    *(volatile u32 *)(sp + 172) = r8;
    fn_invoke_4037e5a4();
    if ((s32)r10 < 0) goto block_4038871d;
    r8 = r3 << 8;
    r9 = r2 << 16;
    r8 = r7 | r8;
    r8 = r8 | r9;
    r9 = 1;
    set_left_shift(r10);
    r11 = r9 << shift_amount;
    *(volatile u32 *)(sp + 48) = r8;
    r9 = *(volatile u32 *)(sp + 216);
    r8 = 8;
    r6 = 0;
    *(volatile u32 *)(sp + 28) = r8;
    r8 = r5;
    *(volatile u32 *)(sp + 44) = r9;
    r5 = r4;
    r3 = 32;
    r2 = r6;
    *(volatile u32 *)(sp + 8) = r11;
    r4 = r8;
    goto block_40388688;
block_40388680: ;
    r6 = r6 + 1;
    if (r6 != 64) goto block_40388688;
    goto block_4038870f;
block_40388688: ;
    r7 = 1;
    set_left_shift(r6);
    r8 = r7 << shift_amount;
    r10 = r6 & r3;
    r13 = r8 | r8;
    if (r10 == 0) r13 = r2;
    if (r10 != 0) r8 = r2;
    r10 = r5 & r8;
    r12 = r4 & r13;
    r10 = r10 | r12;
    if (r10 == 0) goto block_40388680;
    r12 = *(volatile u32 *)(sp + 16);
    r10 = *(volatile u32 *)(sp + 12);
    r11 = r6;
    *(volatile u32 *)sp = r13;
    *(volatile u32 *)(sp + 4) = r8;
    fn_app_4037e58c_submit_default_request();
    if ((s32)r10 < 0) goto block_40388680;
    r9 = *(volatile u32 *)(sp + 20);
    r8 = *(volatile u32 *)(sp + 4);
    r13 = *(volatile u32 *)sp;
    r8 = r9 & r8;
    r9 = *(volatile u32 *)(sp + 24);
    r13 = r9 & r13;
    set_left_shift(r10);
    r9 = r7 << shift_amount;
    r10 = *(volatile u32 *)(sp + 8);
    r8 = r8 | r13;
    r9 = r10 | r9;
    *(volatile u32 *)(sp + 8) = r9;
    if (r8 == 0) goto block_40388680;
    r8 = *(volatile u8 *)(sp + 51);
    r9 = 39;
    if (r9 < r8) goto block_40388680;
    r10 = *(volatile u32 *)(sp + 28);
    r11 = *(volatile u32 *)(sp + 12);
    r9 = sp + r10;
    *(volatile u8 *)(r9 + 44) = r11;
    r8 = r10 + r7;
    r9 = sp + 44;
    r8 = r9 + r8;
    *(volatile u8 *)r8 = r6;
    *(volatile u8 *)(r8 + 1) = r2;
    r8 = *(volatile u8 *)(sp + 51);
    r9 = r10 + 3;
    r8 = r8 + r7;
    *(volatile u8 *)(sp + 51) = r8;
    r8 = (r9 >> 0) & 0xffffu;
    *(volatile u32 *)(sp + 28) = r8;
    r6 = r6 + 1;
    if (r6 == 64) goto block_4038870f;
    goto block_40388688;
block_4038870f: ;
    r11 = *(volatile u32 *)(sp + 8);
    r14 = *(volatile u32 *)(sp + 28);
    r10 = *(volatile u32 *)(sp + 12);
    r13 = sp + 44;
    r12 = 15;
    fn_app_4037e5b4_relay_transfer();
block_4038871d: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 172);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_40388730;
    return;
block_40388730: ;
    sp = sp | sp;
    fn___stack_chk_fail();
}

/* 0x40388738  sub_40388738 */
void fn_sub_40388738(void)
{
    frame_allocate(48);
    r9 = 0;
    r8 = (s32)r9 < (s32)r5;
    r12 = (s32)r9 < (s32)r4;
    r5 = r5 | r4;
    r13 = r2;
    r4 = r8 | r12;
    if ((s32)r5 < 0) goto block_40388790;
    if (r4 == 0) goto block_40388774;
block_40388750: ;
    r10 = r13 | r13;
    r12 = 1;
    r11 = r3 | r3;
    *(volatile u32 *)(sp + 12) = r13;
    fn_app_4037e58c_submit_default_request();
    r9 = 1;
    set_left_shift(r10);
    r9 = r9 << shift_amount;
    r8 = 0;
    if ((s32)r10 >= 0) r8 = r9;
    r13 = *(volatile u32 *)(sp + 12);
    r2 = r8;
    if ((s32)r5 < 0) goto block_40388796;
    return;
block_40388774: ;
    r12 = 255;
    r11 = r3 | r3;
    r10 = r2 | r2;
    fn_app_4037e58c_submit_default_request();
    r9 = 1;
    set_left_shift(r10);
    r9 = r9 << shift_amount;
    if ((s32)r10 >= 0) r4 = r9;
    r2 = r4;
    return;
block_40388790: ;
    r2 = r9 | r9;
    if (r4 != 0) goto block_40388750;
block_40388796: ;
    r12 = 2;
    r11 = r3 | r3;
    r10 = r13;
    fn_app_4037e58c_submit_default_request();
    r8 = 1;
    set_left_shift(r10);
    r8 = r8 << shift_amount;
    r8 = r2 | r8;
    if ((s32)r10 >= 0) r2 = r8;
    return;
}

/* 0x40388804  sub_40388804 */
void fn_sub_40388804(void)
{
    frame_allocate(32);
    r8 = literal_40374eb8;  /* 0x3fcd3bcc */
    r11 = literal_40374ee0;  /* 0x00000990 */
    r7 = *(volatile u32 *)r8;
    r12 = 44;
    r11 = r7 + r11;
    r10 = r4;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_40374edc;  /* 0x000009e8 */
    r10 = r4 + 2;
    r8 = r7 + r8;
    r12 = 0;
    r9 = 4;
block_40388826: ;
    r11 = *(volatile u32 *)(r8 + 4);
    if ((s32)r3 < (s32)r11) goto block_40388833;
    if (r11 != r3) goto block_40388894;
    r11 = *(volatile u32 *)r8;
    if (r2 >= r11) goto block_40388894;
block_40388833: ;
    r8 = r8 + 8;
    r10 = r10 + 2;
    r9 = r9 - 1;
    if (r9 != 0) goto block_40388826;
block_4038883c: ;
    r12 = 44;
    r11 = r4;
    r10 = r5;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r8 = 0;
    *(volatile u8 *)r6 = r8;
    r9 = r7 + 0xc00;
    r8 = *(volatile u32 *)(r9 + 36);
    if ((s32)r3 < (s32)r8) goto block_403888c3;
    if (r8 == r3) goto block_403888be;
block_40388858: ;
    r8 = 0x370;
    r10 = r7 + r8;
    fn_sub_4038c090();
    r7 = r10 | r10;
    r8 = 0x370;
    if (r10 != 0) goto block_403888a3;
block_4038886a: ;
    r5 = r5 + 2;
    r10 = 0;
    r12 = 1;
    r9 = 4;
    loop_remaining = r9; do {
        r11 = *(volatile u16 *)r5;
        set_left_shift(r10);
        r8 = r12 << shift_amount;
        r10 = r10 + 1;
        if (r11 != 0) goto block_4038888e;
        r11 = *(volatile u8 *)r6;
        r8 = r8 & r11;
        r8 = r8 ^ r11;
        *(volatile u8 *)r6 = r8;
    block_4038888e: ;
        r5 = r5 + 2;
    } while (--loop_remaining != 0);
block_40388890: ;
    r2 = r7;
    return;
block_40388894: ;
    *(volatile u16 *)r10 = r12;
    r8 = r8 + 8;
    r10 = r10 + 2;
    r9 = r9 - 1;
    if (r9 != 0) goto block_40388826;
    goto block_4038883c;
block_403888a3: ;
    r9 = literal_40374eb8;  /* 0x3fcd3bcc */
    r14 = r5;
    r10 = *(volatile u32 *)r9;
    r12 = r2;
    r13 = r3;
    r11 = r4;
    r10 = r10 + r8;
    r8 = literal_40374ee4;  /* sub_42017e78 */
    invoke(r8);
    *(volatile u8 *)r6 = r10;
    goto block_4038886a;
block_403888be: ;
    r8 = *(volatile u32 *)(r9 + 32);
    if (r2 >= r8) goto block_40388858;
block_403888c3: ;
    r12 = 8;
    r11 = 0;
    r10 = r5 + 2;
    r7 = 15;
    r8 = literal_403744bc;  /* rom_memset */
    invoke(r8);
    r2 = r7;
    return;
}

/* 0x4038851c  sub_4038851c */
void fn_sub_4038851c(void)
{
    frame_allocate(80);
    r8 = literal_40374eb8;  /* 0x3fcd3bcc */
    r7 = sp + 44;
    r10 = *(volatile u32 *)r8;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r11 = *(volatile u32 *)r8;
    r8 = *(volatile u32 *)r10;
    memory_barrier();
    *(volatile u32 *)r7 = r11;
    r15 = *(volatile u32 *)(r8 + 20);
    if (r15 == 0) goto block_40388565;
    r9 = *(volatile u32 *)(sp + 84);
    *(volatile u32 *)(sp + 12) = r8;
    r11 = 0x370;
    r8 = *(volatile u32 *)(sp + 80);
    r11 = r10 + r11;
    r12 = 0;
    r13 = literal_40374ecc;  /* sub_40388cf8 */
    r14 = sp + 24;
    *(volatile u32 *)(r14 + 4) = r12;
    *(volatile u32 *)r14 = r11;
    *(volatile u32 *)(r14 + 8) = r8;
    r12 = r4;
    r11 = r3;
    *(volatile u32 *)(r14 + 12) = r9;
    invoke(r15);
    r8 = literal_40374eb8;  /* 0x3fcd3bcc */
    r10 = *(volatile u32 *)r8;
    r8 = *(volatile u32 *)(sp + 12);
block_40388565: ;
    r8 = *(volatile u32 *)(r8 + 12);
    r15 = r6;
    r14 = r5;
    r13 = r4;
    r12 = r3;
    r11 = r2;
    invoke(r8);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_40388586;
    return;
block_40388586: ;
    sp = sp | sp;
    fn___stack_chk_fail();
}

/* 0x4038858c  sub_4038858c */
void fn_sub_4038858c(void)
{
    frame_allocate(64);
    r8 = literal_40374eb8;  /* 0x3fcd3bcc */
    r11 = literal_40374ed0;  /* 0x00000bc0 */
    r5 = *(volatile u32 *)r8;
    r9 = r7;
    r10 = r5 + r2;
    r10 = r10 + r11;
    r7 = r2;
    r2 = *(volatile u8 *)r10;
    r14 = r4;
    r4 = *(volatile u32 *)r5;
    if (r2 != 0) goto block_403885fa;
    r15 = *(volatile u32 *)(r4 + 24);
    if (r15 == 0) goto block_403885f6;
    r12 = r3;
    r13 = 64;
    r11 = r7;
    r10 = r5;
    *(volatile u32 *)(sp + 28) = r9;
    *(volatile u32 *)(sp + 24) = r14;
    invoke(r15);
    r12 = 64;
    r14 = *(volatile u32 *)(sp + 24);
    r9 = *(volatile u32 *)(sp + 28);
    r2 = r10;
    if (r12 < r10) goto block_4038861e;
    if (r10 == 0) goto block_403885f6;
    r12 = r10;
block_403885cc: ;
    r8 = literal_40374eb8;  /* 0x3fcd3bcc */
    r11 = r3;
    r13 = *(volatile u32 *)r8;
    *(volatile u32 *)(sp + 4) = r9;
    r9 = literal_40374ed4;  /* 0x00000a58 */
    *(volatile u32 *)sp = r6;
    r13 = r13 + r9;
    r10 = r7;
    *(volatile u32 *)(sp + 24) = r12;
    fn_sub_4038851c();
    r8 = *(volatile u32 *)(r4 + 28);
    if (r8 == 0) goto block_403885f4;
    r12 = *(volatile u32 *)(sp + 24);
    r14 = r6;
    r13 = 1;
    r11 = r3;
    r10 = r5;
    invoke(r8);
block_403885f4: ;
    return;
block_403885f6: ;
    r2 = 0;
    return;
block_403885fa: ;
    r10 = 64;
    r11 = r7 + 45;
    r2 = unsigned_min(r2, r10);
    r11 = r11 << 6;
    r12 = r2;
    r11 = r5 + r11;
    r10 = r3;
    *(volatile u32 *)(sp + 28) = r9;
    *(volatile u32 *)(sp + 24) = r14;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r14 = *(volatile u32 *)(sp + 24);
    r9 = *(volatile u32 *)(sp + 28);
    r12 = r2;
    goto block_403885cc;
block_4038861e: ;
    r2 = r12;
    goto block_403885cc;
}

/* 0x40388958  sub_40388958 */
void fn_sub_40388958(void)
{
    frame_allocate(96);
    r7 = literal_40374eb8;  /* 0x3fcd3bcc */
    r9 = literal_40374428;  /* 0x3fcc68c8 */
    r8 = *(volatile u32 *)r7;
    memory_barrier();
    r11 = *(volatile u32 *)r9;
    r10 = r8 + 0xc00;
    r9 = 0;
    r10 = *(volatile u8 *)(r10 + 17);
    *(volatile u32 *)(sp + 20) = r9;
    *(volatile u32 *)(sp + 24) = r9;
    memory_barrier();
    *(volatile u32 *)(sp + 60) = r11;
    r6 = sp + 60;
    if (r10 != 0) goto block_40388993;
block_4038897e: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_40388991;
    goto block_40388aae;
block_40388991: ;
    return;
block_40388993: ;
    r8 = r8 + 0x700;
    r8 = *(volatile u16 *)r8;
    r10 = sp + 20;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = literal_40374eec;  /* sub_4203aae0 */
    invoke(r8);
    r11 = *(volatile u32 *)r7;
    r8 = r11 + 0xa00;
    if (r10 == 0) goto block_40388a73;
    *(volatile u32 *)(r8 + 80) = r2;
    *(volatile u32 *)(r8 + 84) = r3;
block_403889b2: ;
    r5 = sp + 20;
    r4 = 0;
    *(volatile u32 *)sp = r2;
    *(volatile u32 *)(sp + 12) = r3;
    r2 = r4;
    r3 = r5;
block_403889bf: ;
    r8 = 0x520;
    r8 = r2 + r8;
    r5 = *(volatile u16 *)(r3 + 2);
    r10 = *(volatile u16 *)r3;
    r8 = r8 * 2u + r11;
    r12 = *(volatile u16 *)(r8 + 12);
    r5 = unsigned_max(r5, r10);
    if (r12 == r5) goto block_40388a17;
    r4 = r2 + 4;
    r13 = r5;
    r11 = r4;
    r10 = 16;
    fn_sub_40388738();
    r11 = *(volatile u32 *)sp;
    r8 = r10;
    r13 = r5;
    r12 = r4;
    r10 = sp + 29;
    *(volatile u32 *)(sp + 4) = r8;
    r8 = literal_40374ef0;  /* set_4201889c */
    invoke(r8);
    r8 = 1;
    *(volatile u8 *)(sp + 33) = r8;
    r8 = *(volatile u32 *)(sp + 4);
    if (r8 != 0) goto block_40388a9a;
block_403889fe: ;
    r10 = *(volatile u32 *)r7;
    r8 = 0x520;
    r8 = r2 + r8;
    r8 = r8 * 2u + r10;
    r11 = r5;
    *(volatile u16 *)(r8 + 12) = r5;
    r10 = r4;
    r8 = literal_40374ed8;  /* sub_42011038 */
    invoke(r8);
    r11 = *(volatile u32 *)r7;
block_40388a17: ;
    r8 = r2 + 1;
    r3 = r3 + 4;
    r2 = 1;
    if (r8 != 2) goto block_403889bf;
    r8 = r11 + 0x700;
    r8 = *(volatile u16 *)r8;
    r9 = *(volatile u32 *)(sp + 8);
    r2 = *(volatile u32 *)sp;
    r3 = *(volatile u32 *)(sp + 12);
    if (r8 == r9) goto block_40388a37;
    r8 = literal_40374ef4;  /* sub_42011084 */
    invoke(r8);
    r11 = *(volatile u32 *)r7;
block_40388a37: ;
    r5 = 0x5fc;
    r5 = r11 + r5;
    r12 = 8;
    r11 = sp + 20;
    r10 = r5;
    r8 = literal_403747f4;  /* rom_memcmp */
    invoke(r8);
    if (r10 == 0) goto block_4038897e;
    r12 = 8;
    r11 = sp + 20;
    r10 = r5;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u32 *)r7;
    r9 = 48;
    r8 = r8 + 0x300;
    r8 = *(volatile u16 *)(r8 + 122);
    if ((r9 & r8) != 0) goto block_40388a69;
    goto block_4038897e;
block_40388a69: ;
    r10 = r2;
    r11 = r3;
    fn_sub_403888d8();
    goto block_4038897e;
block_40388a73: ;
    r9 = *(volatile u32 *)(r8 + 80);
    r8 = *(volatile u32 *)(r8 + 84);
    r10 = r2 < r9;
    r8 = r3 - r8;
    r8 = r8 - r10;
    r9 = r2 - r9;
    if ((s32)r8 < 1) goto block_40388a8b;
    goto block_403889b2;
block_40388a8b: ;
    if (r8 != 0) goto block_4038897e;
    r8 = literal_40374ee8;  /* 0x00001f3f */
    if (r8 >= r9) goto block_40388a97;
    goto block_403889b2;
block_40388a97: ;
    goto block_4038897e;
block_40388a9a: ;
    r14 = r10 | r10;
    r13 = sp + 29;
    r12 = 32;
    r11 = r8 | r8;
    r10 = 16;
    fn_app_4037e5b4_relay_transfer();
    goto block_403889fe;
block_40388aae: ;
    sp = sp | sp;
    fn___stack_chk_fail();
}

/* 0x40388ab4  sub_40388ab4 */
void fn_sub_40388ab4(void)
{
    frame_allocate(112);
    r14 = literal_40374eb8;  /* 0x3fcd3bcc */
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r9 = *(volatile u32 *)r14;
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    r9 = *(volatile u32 *)r9;
    r8 = literal_40374ef8;  /* 0x3c05759c */
    memory_barrier();
    *(volatile u32 *)(sp + 76) = r10;
    r15 = sp + 76;
    r12 = r2;
    r2 = 1;
    if (r9 == r8) goto block_40388aeb;
block_40388ad9: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r15;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_40388b35;
    return;
block_40388aeb: ;
    r11 = 16;
    r10 = sp + 28;
    *(volatile u32 *)(sp + 12) = r12;
    fn_sub_4037e524();
    r15 = sp + 76;
    if ((s32)r10 < 1) goto block_40388b12;
    r12 = *(volatile u32 *)(sp + 12);
    r14 = literal_40374eb8;  /* 0x3fcd3bcc */
    r8 = sp + 28;
    r9 = 0;
    loop_remaining = r10; do {
        r11 = *(volatile u8 *)(r8 + 1);
        if (r11 == r12) goto block_40388b17;
        r9 = r9 + 1;
        r8 = r8 + 3;
    } while (--loop_remaining != 0);
block_40388b12: ;
    r2 = 0;
    goto block_40388ad9;
block_40388b17: ;
    r9 = r9 * 2u + r9;
    r8 = sp + 28;
    r8 = r8 + r9;
    r13 = *(volatile u8 *)(r8 + 2);
    r11 = *(volatile u8 *)r8;
    r10 = *(volatile u32 *)r14;
    r8 = literal_40374efc;  /* leaf_4202ce94_set_item */
    invoke(r8);
    r2 = r10;
    r15 = sp + 76;
    goto block_40388ad9;
block_40388b35: ;
    sp = sp | sp;
    fn___stack_chk_fail();
}

/* 0x40388b3c  sub_40388b3c */
void fn_sub_40388b3c(void)
{
    frame_allocate(48);
    r8 = literal_40374eb8;  /* 0x3fcd3bcc */
    r10 = *(volatile u32 *)r8;
    r8 = *(volatile u8 *)(r10 + 13);
    if (r8 == 0) goto block_40388b7c;
    r8 = *(volatile u32 *)r10;
    r13 = literal_40374f00;  /* 0x00000bc2 */
    r8 = *(volatile u32 *)(r8 + 48);
    r12 = 64;
    r11 = r10 + r13;
    *(volatile u32 *)(sp + 12) = r13;
    invoke(r8);
    r8 = literal_40374eb8;  /* 0x3fcd3bcc */
    r12 = (r10 >> 0) & 0xffu;
    r8 = *(volatile u32 *)r8;
    r13 = *(volatile u32 *)(sp + 12);
    r9 = r8 + 0xc00;
    *(volatile u8 *)(r9 + 2) = r12;
block_40388b6c: ;
    r10 = 0;
    *(volatile u8 *)(r9 + 6) = r10;
    if (r12 == 0) goto block_40388b7a;
    r11 = r8 + r13;
    r10 = r8;
    fn_sub_4037e6b4();
block_40388b7a: ;
    return;
block_40388b7c: ;
    r8 = r10 + 0xc00;
    r9 = *(volatile u8 *)(r8 + 6);
    if (r9 == 0) goto block_40388b7a;
    r13 = literal_40374f00;  /* 0x00000bc2 */
    r12 = *(volatile u8 *)(r8 + 2);
    r11 = r10 + r13;
    *(volatile u32 *)(sp + 12) = r13;
    fn_sub_4037e7c4();
    r8 = literal_40374eb8;  /* 0x3fcd3bcc */
    r13 = *(volatile u32 *)(sp + 12);
    r8 = *(volatile u32 *)r8;
    if (r10 != 0) goto block_40388ba6;
    r8 = r8 + 0xc00;
    *(volatile u8 *)(r8 + 6) = r10;
    return;
block_40388ba6: ;
    r9 = r8 + 0xc00;
    r12 = *(volatile u8 *)(r9 + 2);
    goto block_40388b6c;
}

/* 0x40388bb0  sub_40388bb0 */
void fn_sub_40388bb0(void)
{
    frame_allocate(192);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r9 = 156;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r7 = sp + r9;
    r11 = r2;
    r12 = 72;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r10 = sp + 8;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_40374eb8;  /* 0x3fcd3bcc */
    r11 = literal_40374ec8;  /* 0x00000aa0 */
    r2 = *(volatile u32 *)r8;
    r12 = 72;
    r11 = r2 + r11;
    r10 = sp + 80;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u32 *)r2;
    r8 = *(volatile u32 *)(r8 + 16);
    if (r8 == 0) goto block_40388bf1;
    r9 = *(volatile u8 *)(r3 + 8);
    if (r9 != 0) goto block_40388c17;
block_40388bf1: ;
    r10 = 0x370;
    r10 = r2 + r10;
    r13 = r3 | r3;
    r12 = sp + 80;
    r11 = sp + 8;
    fn_sub_4038ca70();
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r2 = r10;
    if (r9 != r8) goto block_40388c35;
    return;
block_40388c17: ;
    r10 = r2;
    r11 = sp + 8;
    invoke(r8);
    r8 = literal_40374eb8;  /* 0x3fcd3bcc */
    r11 = sp + 80;
    r10 = *(volatile u32 *)r8;
    r8 = *(volatile u32 *)r10;
    r8 = *(volatile u32 *)(r8 + 16);
    invoke(r8);
    r8 = literal_40374eb8;  /* 0x3fcd3bcc */
    r2 = *(volatile u32 *)r8;
    goto block_40388bf1;
block_40388c35: ;
    sp = sp | sp;
    fn___stack_chk_fail();
}

/* 0x40388c3c  sub_40388c3c */
void fn_sub_40388c3c(void)
{
    frame_allocate(128);
    r7 = literal_40374eb8;  /* 0x3fcd3bcc */
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r10 = *(volatile u32 *)r7;
    r11 = literal_40374ed4;  /* 0x00000a58 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r9 = 0;
    r6 = 0x370;
    r12 = r2;
    r13 = r3;
    r2 = *(volatile u32 *)r10;
    r11 = r10 + r11;
    *(volatile u8 *)r4 = r9;
    r14 = sp + 16;
    r10 = r10 + r6;
    memory_barrier();
    *(volatile u32 *)(sp + 92) = r8;
    r5 = 0;
    fn_sub_4038c864();
    r3 = sp;
block_40388c74: ;
    r8 = *(volatile u32 *)(r2 + 8);
    r10 = *(volatile u32 *)r7;
    r11 = r5 | r5;
    invoke(r8);
    r14 = *(volatile u32 *)r7;
    *(volatile u32 *)r3 = r10;
    r9 = r14 + 0xc00;
    r8 = *(volatile u8 *)(r9 + 7);
    r9 = *(volatile u8 *)(r9 + 8);
    *(volatile u32 *)(r3 + 4) = r11;
    r8 = r8 | r9;
    *(volatile u32 *)(r3 + 8) = r12;
    *(volatile u32 *)(r3 + 12) = r13;
    r8 = (r8 >> 0) & 0xffu;
    if ((r8 & (1u << (r5 & 31u))) != 0) goto block_40388cd1;
    r11 = r3;
    r10 = r14 + r6;
    fn_sub_4038c114();
    if (r10 != 0) goto block_40388cd1;
    r11 = r3;
    r10 = sp + 16;
    fn_sub_40388bb0();
    if (r10 != 0) goto block_40388cd1;
    r8 = r5 + 1;
    r5 = 1;
    if (r8 != 2) goto block_40388c74;
    r10 = *(volatile u32 *)r7;
    r9 = r10 + 0xc00;
    r9 = *(volatile u8 *)(r9 + 13);
    r9 = sign_extend(r9, 7);
    if ((s32)r9 < 0) goto block_40388ce6;
    r10 = r10 + 0x900;
    r10 = *(volatile u8 *)(r10 + 134);
    if (r10 == 0) goto block_40388ce6;
    *(volatile u8 *)r4 = r5;
    r5 = r9;
block_40388cd1: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r10 = *(volatile u32 *)(sp + 92);
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    if (r10 != r9) goto block_40388cf0;
    r2 = r5;
    return;
block_40388ce6: ;
    r8 = 0;
    *(volatile u8 *)r4 = r8;
    r5 = -1;
    goto block_40388cd1;
block_40388cf0: ;
    sp = sp | sp;
    fn___stack_chk_fail();
}

/* 0x40388d0c  sub_40388d0c */
void fn_sub_40388d0c(void)
{
    frame_allocate(64);
    r8 = literal_40374eb8;  /* 0x3fcd3bcc */
    r14 = literal_40374428;  /* 0x3fcc68c8 */
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    r10 = *(volatile u32 *)r14;
    r9 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r10;
    r9 = *(volatile u8 *)r9;
    r15 = sp + 28;
    r13 = r2;
    if (r9 != 0) goto block_40388d35;
    r9 = r8 + 0x900;
    r9 = *(volatile u8 *)(r9 + 137);
    if (r9 == 0) goto block_40388d49;
block_40388d35: ;
    r2 = 0;
block_40388d37: ;
    memory_barrier();
    r9 = *(volatile u32 *)r15;
    memory_barrier();
    r8 = *(volatile u32 *)r14;
    if (r9 == r8) goto block_40388d47;
    goto block_40388ddf;
block_40388d47: ;
    return;
block_40388d49: ;
    r9 = *(volatile u8 *)(r8 + 10);
    if (r9 == 0) goto block_40388d35;
    r9 = *(volatile u8 *)(r8 + 11);
    if (r9 == 0) goto block_40388d35;
    r2 = *(volatile u8 *)(r8 + 13);
    if (r2 != 0) goto block_40388d37;
    r10 = r8 + 0xc00;
    r11 = *(volatile u8 *)(r10 + 7);
    if (r11 != 0) goto block_40388d9e;
    r10 = *(volatile u8 *)(r10 + 8);
    if (r10 != 0) goto block_40388d9e;
    r10 = 0x370;
    r10 = r8 + r10;
    *(volatile u32 *)(sp + 12) = r13;
    *(volatile u32 *)(sp + 8) = r9;
    fn_sub_4038bc84();
    r9 = *(volatile u32 *)(sp + 8);
    r13 = *(volatile u32 *)(sp + 12);
    if (r10 != 0) goto block_40388d9e;
    r8 = literal_40374eb8;  /* 0x3fcd3bcc */
    r11 = literal_40374ed4;  /* 0x00000a58 */
    r8 = *(volatile u32 *)r8;
    r10 = literal_40374ec8;  /* 0x00000aa0 */
    r12 = literal_40374f04;  /* 0x3c056fe0 */
    r11 = r8 + r11;
    r10 = r8 + r10;
    fn_sub_4038c9c0();
    r9 = *(volatile u32 *)(sp + 8);
    r14 = literal_40374428;  /* 0x3fcc68c8 */
    r13 = *(volatile u32 *)(sp + 12);
    r15 = sp + 28;
    if (r10 == 0) goto block_40388d35;
block_40388d9e: ;
    r10 = r13;
    r12 = sp + 27;
    r11 = r3;
    *(volatile u32 *)(sp + 12) = r9;
    *(volatile u32 *)(sp + 8) = r13;
    fn_sub_40388c3c();
    r13 = *(volatile u32 *)(sp + 8);
    r9 = *(volatile u32 *)(sp + 12);
    r14 = literal_40374428;  /* 0x3fcc68c8 */
    r15 = sp + 28;
    if (r10 == -1) goto block_40388dbe;
    r2 = r9;
    goto block_40388d37;
block_40388dbe: ;
    r8 = literal_40374eb8;  /* 0x3fcd3bcc */
    r12 = r13 | r13;
    r10 = *(volatile u32 *)r8;
    r8 = 0x370;
    r13 = r3 | r3;
    r10 = r10 + r8;
    fn_sub_4038c43c();
    r9 = r10;
    r14 = literal_40374428;  /* 0x3fcc68c8 */
    r15 = sp + 28;
    r2 = r9;
    goto block_40388d37;
block_40388ddf: ;
    sp = sp | sp;
    fn___stack_chk_fail();
}
