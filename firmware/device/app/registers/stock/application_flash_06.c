#include "registers.h"

/* 0x420120ac  sub_420120ac */
void fn_sub_420120ac(void)
{
    frame_allocate(32);
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_420120ce;
    r9 = *(volatile u8 *)(r8 + 10);
    if (r9 == 0) goto block_420120d0;
block_420120be: ;
    r10 = 0x370;
    r11 = r2;
    r10 = r8 + r10;
    fn_app_42017260_select_first();
    r8 = literal_42000b88;  /* sub_40388e64 */
    invoke(r8);
block_420120ce: ;
    return;
block_420120d0: ;
    r10 = 0x370;
    r11 = r2 | r2;
    r10 = r8 + r10;
    fn_leaf_42028924_test_field();
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r8 = *(volatile u32 *)r8;
    r9 = r8 + 0xc00;
    r12 = *(volatile u8 *)(r9 + 28);
    r11 = *(volatile u8 *)(r8 + 10);
    r10 = r10 | r12;
    *(volatile u8 *)(r9 + 28) = r10;
    if (r11 != 0) goto block_420120be;
    r8 = literal_42000b88;  /* sub_40388e64 */
    invoke(r8);
    goto block_420120ce;
}

/* 0x42012100  sub_42012100 */
void fn_sub_42012100(void)
{
    frame_allocate(32);
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r2 = (r2 >> 0) & 0xffu;
    r10 = *(volatile u32 *)r8;
    r3 = (r3 >> 0) & 0xffffu;
    r4 = (r4 >> 0) & 0xffu;
    r5 = sign_extend(r5, 15);
    if (r10 == 0) goto block_42012163;
    r9 = literal_42000bd4;  /* 0x3fcb854c */
    memory_barrier();
    r8 = *(volatile u8 *)(r9 + 2);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42012152;
block_42012127: ;
    r8 = literal_42000be0;  /* sub_40389954 */
    invoke(r8);
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r15 = literal_42000b9c;  /* 0x00000a58 */
    r8 = *(volatile u32 *)r8;
    r10 = 0x370;
    r11 = r2;
    r15 = r8 + r15;
    r14 = r5;
    r13 = r4;
    r12 = r3;
    r10 = r8 + r10;
    fn_sub_42017648();
    r8 = literal_42000c0c;  /* sub_4038ab14 */
    invoke(r8);
    r2 = r10;
    return;
block_42012152: ;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)(r9 + 2) = r8;
    fn_invoke_42046a9c();
    goto block_42012127;
block_42012163: ;
    r2 = r10;
    return;
}

/* 0x42012168  sub_42012168 */
void fn_sub_42012168(void)
{
    frame_allocate(32);
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r3 = (r3 >> 0) & 0xffu;
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_420121bb;
    r9 = literal_42000bd4;  /* 0x3fcb854c */
    memory_barrier();
    r8 = *(volatile u8 *)(r9 + 2);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_420121aa;
block_42012186: ;
    r8 = literal_42000be0;  /* sub_40389954 */
    invoke(r8);
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r11 = r2 | r2;
    r10 = *(volatile u32 *)r8;
    r8 = 0x370;
    r10 = r10 + r8;
    r12 = r3;
    fn_leaf_420289f4_store_pair();
    r10 = 1;
    r8 = literal_42000c0c;  /* sub_4038ab14 */
    invoke(r8);
    r2 = r10;
    return;
block_420121aa: ;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)(r9 + 2) = r8;
    fn_invoke_42046a9c();
    goto block_42012186;
block_420121bb: ;
    r2 = r10;
    return;
}

/* 0x420121c0  sub_420121c0 */
void fn_sub_420121c0(void)
{
    frame_allocate(48);
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_4201222b;
    r9 = literal_42000bd4;  /* 0x3fcb854c */
    memory_barrier();
    r8 = *(volatile u8 *)(r9 + 2);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4201221a;
block_420121db: ;
    r8 = literal_42000be0;  /* sub_40389954 */
    invoke(r8);
    r8 = literal_420007f8;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r12 = literal_42000b9c;  /* 0x00000a58 */
    r8 = *(volatile u32 *)r8;
    r14 = r10;
    *(volatile u32 *)(sp + 12) = r10;
    r10 = 0x370;
    r15 = r11;
    r10 = r8 + r10;
    r12 = r8 + r12;
    *(volatile u32 *)(sp + 8) = r11;
    r11 = r2;
    fn_sub_42017d60();
    r10 = *(volatile u32 *)(sp + 12);
    r11 = *(volatile u32 *)(sp + 8);
    r8 = literal_42000c04;  /* sub_403888d8 */
    invoke(r8);
    r10 = 1;
    r8 = literal_42000c0c;  /* sub_4038ab14 */
    invoke(r8);
    r2 = r10;
    return;
block_4201221a: ;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)(r9 + 2) = r8;
    fn_invoke_42046a9c();
    goto block_420121db;
block_4201222b: ;
    r2 = r10;
    return;
}

/* 0x42012230  sub_42012230 */
void fn_sub_42012230(void)
{
    frame_allocate(48);
    r7 = literal_42000b3c;  /* 0x3fcd3bcc */
    r2 = (r2 >> 0) & 0xffffu;
    r8 = *(volatile u32 *)r7;
    r12 = (r3 >> 0) & 0xffu;
    if (r8 == 0) goto block_4201226e;
    r9 = literal_42000bd4;  /* 0x3fcb854c */
    memory_barrier();
    r8 = *(volatile u8 *)(r9 + 2);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42012270;
block_42012251: ;
    *(volatile u32 *)(sp + 12) = r12;
    r8 = literal_42000be0;  /* sub_40389954 */
    invoke(r8);
    r10 = *(volatile u32 *)r7;
    r12 = *(volatile u32 *)(sp + 12);
    r3 = 0x370;
    r10 = r10 + r3;
    r11 = r2;
    fn_sub_42016e7c();
    r10 = *(volatile u32 *)r7;
    r9 = *(volatile u8 *)(r10 + 11);
    if (r9 == 0) goto block_42012285;
block_4201226e: ;
    return;
block_42012270: ;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)(r9 + 2) = r8;
    *(volatile u32 *)(sp + 12) = r12;
    fn_invoke_42046a9c();
    r12 = *(volatile u32 *)(sp + 12);
    goto block_42012251;
block_42012285: ;
    r10 = r10 + r3;
    fn_app_42017d30_sub_42017d30();
    return;
}

/* 0x420122ac  sub_420122ac */
void fn_sub_420122ac(void)
{
    frame_allocate(32);
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_420122eb;
    r10 = 0x370;
    r10 = r8 + r10;
    r8 = literal_42000bf8;  /* sub_4038bc84 */
    invoke(r8);
    if (r10 != 0) goto block_420122d0;
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r8 = *(volatile u32 *)r8;
    r8 = r8 + 0x300;
    r8 = *(volatile u16 *)(r8 + 122);
    if (r8 == 0) goto block_420122eb;
block_420122d0: ;
    r8 = literal_420007f8;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42000b84;  /* sub_40388d0c */
    invoke(r8);
    r8 = literal_42000b70;  /* 0x3fcd3bc9 */
    memory_barrier();
    *(volatile u8 *)r8 = r10;
    r8 = literal_42000b88;  /* sub_40388e64 */
    invoke(r8);
block_420122eb: ;
    return;
}

/* 0x420122f0  sub_420122f0 */
void fn_sub_420122f0(void)
{
    frame_allocate(48);
    r7 = literal_42000b3c;  /* 0x3fcd3bcc */
    r10 = *(volatile u32 *)r7;
    if (r10 == 0) goto block_4201236a;
    r9 = literal_42000bd4;  /* 0x3fcb854c */
    memory_barrier();
    r8 = *(volatile u8 *)(r9 + 2);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42012359;
block_4201230b: ;
    r8 = literal_42000be0;  /* sub_40389954 */
    invoke(r8);
    r12 = literal_42000b9c;  /* 0x00000a58 */
    r10 = *(volatile u32 *)r7;
    r6 = 0x370;
    r11 = r10 + r12;
    r10 = r10 + r6;
    fn_sub_4201846c();
    r10 = *(volatile u32 *)r7;
    r10 = r10 + r6;
    fn_sub_42016dc0();
    r8 = *(volatile u32 *)r7;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_420007f8;  /* esp_timer_get_time */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 12);
    r12 = literal_42000b9c;  /* 0x00000a58 */
    r14 = r10;
    r15 = r11;
    r12 = r8 + r12;
    r11 = r2;
    r10 = r8 + r6;
    fn_sub_42017d60();
    r8 = *(volatile u32 *)r7;
    r9 = 0;
    r8 = r8 + 0xc00;
    *(volatile u8 *)(r8 + 28) = r9;
    r10 = 1;
    r8 = literal_42000c0c;  /* sub_4038ab14 */
    invoke(r8);
    r2 = r10;
    return;
block_42012359: ;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)(r9 + 2) = r8;
    fn_invoke_42046a9c();
    goto block_4201230b;
block_4201236a: ;
    r2 = r10;
    return;
}

/* 0x420126dc  sub_420126dc */
void fn_sub_420126dc(void)
{
    frame_allocate(32);
    r7 = literal_42000b3c;  /* 0x3fcd3bcc */
    r2 = (r2 >> 0) & 0xffu;
    r8 = *(volatile u32 *)r7;
    r3 = (r3 >> 0) & 0xffffu;
    r4 = (r4 >> 0) & 0xffu;
    if (r8 == 0) goto block_4201272c;
    r9 = literal_42000bd4;  /* 0x3fcb854c */
    memory_barrier();
    r8 = *(volatile u8 *)(r9 + 2);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42012757;
    r8 = literal_42000be0;  /* sub_40389954 */
    invoke(r8);
    r8 = *(volatile u32 *)r7;
    r9 = *(volatile u8 *)(r8 + 10);
    if (r9 != 0) goto block_42012772;
block_4201270c: ;
    r9 = *(volatile u8 *)(r8 + 11);
    if (r9 == 0) goto block_4201272e;
    r8 = literal_420007f8;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42000b84;  /* sub_40388d0c */
    invoke(r8);
    r8 = literal_42000b70;  /* 0x3fcd3bc9 */
    memory_barrier();
    *(volatile u8 *)r8 = r10;
    r8 = literal_42000b88;  /* sub_40388e64 */
    invoke(r8);
block_4201272c: ;
    return;
block_4201272e: ;
    r10 = 0x370;
    r10 = r8 + r10;
    fn_app_42017d30_sub_42017d30();
    r8 = literal_420007f8;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42000b84;  /* sub_40388d0c */
    invoke(r8);
    r8 = literal_42000b70;  /* 0x3fcd3bc9 */
    memory_barrier();
    *(volatile u8 *)r8 = r10;
    r8 = literal_42000b88;  /* sub_40388e64 */
    invoke(r8);
    goto block_4201272c;
block_42012757: ;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)(r9 + 2) = r8;
    fn_invoke_42046a9c();
    r8 = literal_42000be0;  /* sub_40389954 */
    invoke(r8);
    r8 = *(volatile u32 *)r7;
    r9 = *(volatile u8 *)(r8 + 10);
    if (r9 == 0) goto block_4201270c;
block_42012772: ;
    r14 = literal_42000b9c;  /* 0x00000a58 */
    r10 = 0x370;
    r14 = r8 + r14;
    r10 = r8 + r10;
    r13 = r4;
    r12 = r3;
    r11 = r2;
    fn_sub_420178dc();
    r8 = *(volatile u32 *)r7;
    goto block_4201270c;
}

/* 0x4201278c  sub_4201278c */
void fn_sub_4201278c(void)
{
    frame_allocate(32);
    r7 = literal_42000b3c;  /* 0x3fcd3bcc */
    r2 = (r2 >> 0) & 0xffu;
    r8 = *(volatile u32 *)r7;
    if (r8 == 0) goto block_420127cf;
    r9 = literal_42000bd4;  /* 0x3fcb854c */
    memory_barrier();
    r8 = *(volatile u8 *)(r9 + 2);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_420127d1;
    r8 = literal_42000be0;  /* sub_40389954 */
    invoke(r8);
    r7 = *(volatile u32 *)r7;
    r8 = *(volatile u8 *)(r7 + 10);
    if (r8 != 0) goto block_420127ed;
block_420127b4: ;
    r8 = literal_420007f8;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42000b84;  /* sub_40388d0c */
    invoke(r8);
    r8 = literal_42000b70;  /* 0x3fcd3bc9 */
    memory_barrier();
    *(volatile u8 *)r8 = r10;
    r8 = literal_42000b88;  /* sub_40388e64 */
    invoke(r8);
block_420127cf: ;
    return;
block_420127d1: ;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)(r9 + 2) = r8;
    sp = sp | sp;
    fn_invoke_42046a9c();
    r8 = literal_42000be0;  /* sub_40389954 */
    invoke(r8);
    r7 = *(volatile u32 *)r7;
    r8 = *(volatile u8 *)(r7 + 10);
    if (r8 == 0) goto block_420127b4;
block_420127ed: ;
    r8 = literal_420007f8;  /* esp_timer_get_time */
    invoke(r8);
    r14 = r10 | r10;
    r10 = 0x370;
    r15 = r11 | r11;
    r12 = r3 | r3;
    r11 = r2;
    r10 = r7 + r10;
    fn_sub_42016f84();
    goto block_420127b4;
}

/* 0x4201280c  sub_4201280c */
void fn_sub_4201280c(void)
{
    frame_allocate(32);
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_4201281b;
    r9 = *(volatile u8 *)(r8 + 10);
    if (r9 != 0) goto block_42012823;
block_4201281b: ;
    r8 = literal_42000b88;  /* sub_40388e64 */
    invoke(r8);
    return;
block_42012823: ;
    r10 = 0x370;
    r11 = r2 | r2;
    r10 = r8 + r10;
    fn_app_42017274_select_second();
    r8 = literal_42000b88;  /* sub_40388e64 */
    invoke(r8);
    return;
}

/* 0x42012a5c  sub_42012a5c */
void fn_sub_42012a5c(void)
{
    frame_allocate(32);
    r7 = literal_42000b3c;  /* 0x3fcd3bcc */
    r2 = (r2 >> 0) & 0xffffu;
    r8 = *(volatile u32 *)r7;
    if (r8 == 0) goto block_42012aad;
    r9 = literal_42000bd4;  /* 0x3fcb854c */
    memory_barrier();
    r8 = *(volatile u8 *)(r9 + 2);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42012aaf;
block_42012a7a: ;
    r8 = literal_42000be0;  /* sub_40389954 */
    invoke(r8);
    r8 = *(volatile u32 *)r7;
    r12 = literal_42000b9c;  /* 0x00000a58 */
    r10 = 0x370;
    r12 = r8 + r12;
    r10 = r8 + r10;
    r11 = r2;
    fn_sub_42017a7c();
    r8 = literal_420007f8;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42000b84;  /* sub_40388d0c */
    invoke(r8);
    r8 = literal_42000b70;  /* 0x3fcd3bc9 */
    memory_barrier();
    *(volatile u8 *)r8 = r10;
    r8 = literal_42000b88;  /* sub_40388e64 */
    invoke(r8);
block_42012aad: ;
    return;
block_42012aaf: ;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)(r9 + 2) = r8;
    fn_invoke_42046a9c();
    goto block_42012a7a;
}

/* 0x42012ac0  sub_42012ac0 */
void fn_sub_42012ac0(void)
{
    frame_allocate(32);
    r7 = literal_42000b3c;  /* 0x3fcd3bcc */
    r8 = *(volatile u32 *)r7;
    if (r8 == 0) goto block_42012b0b;
    r9 = literal_42000bd4;  /* 0x3fcb854c */
    memory_barrier();
    r8 = *(volatile u8 *)(r9 + 2);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42012b0d;
block_42012adb: ;
    r8 = literal_42000be0;  /* sub_40389954 */
    invoke(r8);
    r8 = *(volatile u32 *)r7;
    r11 = literal_42000b9c;  /* 0x00000a58 */
    r10 = 0x370;
    r11 = r8 + r11;
    r10 = r8 + r10;
    fn_sub_420177b4();
    r8 = literal_420007f8;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42000b84;  /* sub_40388d0c */
    invoke(r8);
    r8 = literal_42000b70;  /* 0x3fcd3bc9 */
    memory_barrier();
    *(volatile u8 *)r8 = r10;
    r8 = literal_42000b88;  /* sub_40388e64 */
    invoke(r8);
block_42012b0b: ;
    return;
block_42012b0d: ;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)(r9 + 2) = r8;
    fn_invoke_42046a9c();
    goto block_42012adb;
}

/* 0x42012b40  sub_42012b40 */
void fn_sub_42012b40(void)
{
    frame_allocate(96);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r12 = sp + 60;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    memory_barrier();
    *(volatile u32 *)r12 = r9;
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_42012b68;
    r8 = *(volatile u8 *)(r8 + 8);
    if (r8 != 0) goto block_42012b7a;
block_42012b5f: ;
    r8 = literal_42000b88;  /* sub_40388e64 */
    invoke(r8);
    r12 = sp + 60;
block_42012b68: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_42012bcc;
    return;
block_42012b7a: ;
    r11 = 16;
    r10 = sp + 12;
    r8 = literal_42000c28;  /* sub_4037e524 */
    invoke(r8);
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r12 = sp + 60;
    r14 = *(volatile u32 *)r8;
    if ((s32)r10 < 1) goto block_42012bc6;
    r8 = literal_42000958;  /* 0xaaaaaaab */
    r10 = r10 * 2u + r10;
    r13 = *(volatile u8 *)(r14 + 6);
    r9 = r10 * r8;
    r8 = sp + 12;
block_42012b9d: ;
    r10 = *(volatile u8 *)r8;
    if (r10 == r13) goto block_42012bad;
    r8 = r8 + 3;
    r9 = r9 - 1;
    if (r9 != 0) goto block_42012b9d;
    goto block_42012b5f;
block_42012bad: ;
    r11 = *(volatile u8 *)(r8 + 2);
    r10 = *(volatile u8 *)(r8 + 1);
    r11 = r11 << 8;
    r10 = r10 | r11;
    *(volatile u16 *)(r14 + 4) = r10;
    r8 = r8 + 3;
    r9 = r9 - 1;
    if (r9 != 0) goto block_42012b9d;
    goto block_42012b5f;
block_42012bc6: ;
    if (r14 == 0) goto block_42012b68;
    goto block_42012b5f;
block_42012bcc: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
}

/* 0x42012c38  sub_42012c38 */
void fn_sub_42012c38(void)
{
    frame_allocate(32);
    r7 = literal_42000b3c;  /* 0x3fcd3bcc */
    r6 = 0;
    r8 = *(volatile u32 *)r7;
    if (r8 == 0) goto block_42012c48;
    r6 = *(volatile u8 *)(r8 + 5);
block_42012c48: ;
    r8 = literal_42000bd4;  /* 0x3fcb854c */
    r2 = 0;
    memory_barrier();
    *(volatile u16 *)r8 = r2;
    r9 = -1;
    memory_barrier();
    *(volatile u8 *)(r8 + 10) = r9;
    memory_barrier();
    *(volatile u8 *)(r8 + 11) = r2;
    r8 = literal_42000c08;  /* 0x3fcd3bc8 */
    r11 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r2;
    r8 = literal_42000b70;  /* 0x3fcd3bc9 */
    r10 = r11;
    memory_barrier();
    *(volatile u8 *)r8 = r2;
    fn_sub_4203aa88();
    r8 = literal_42000bdc;  /* 0x3fcd3b34 */
    r10 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r2;
    fn_sub_42013208();
    r10 = *(volatile u32 *)r7;
    r2 = r6;
    fn_free();
    r8 = 0;
    *(volatile u32 *)r7 = r8;
    return;
}

/* 0x42012cb0  sub_42012cb0 */
void fn_sub_42012cb0(void)
{
    frame_allocate(64);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r6 = sp + 28;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)r6 = r8;
    r8 = literal_42000be0;  /* sub_40389954 */
    invoke(r8);
    r7 = literal_42000b3c;  /* 0x3fcd3bcc */
    r10 = *(volatile u32 *)r7;
    if (r10 == 0) goto block_42012d66;
    r8 = *(volatile u32 *)r10;
    r8 = *(volatile u32 *)(r8 + 36);
    if (r8 == 0) goto block_42012cdc;
    invoke(r8);
    r10 = *(volatile u32 *)r7;
block_42012cdc: ;
    r8 = *(volatile u8 *)(r10 + 11);
    if (r8 == 0) goto block_42012d78;
block_42012ce2: ;
    r8 = literal_42000b64;  /* 0x00000990 */
    r12 = 200;
    r11 = 0;
    r10 = r10 + r8;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r11 = *(volatile u32 *)r7;
    r9 = literal_42000bc0;  /* 0x0000099c */
    r8 = 0;
    r11 = r11 + r9;
    r10 = sp + 23;
    *(volatile u8 *)(sp + 23) = r8;
    *(volatile u8 *)(sp + 24) = r8;
    *(volatile u8 *)(sp + 25) = r8;
    *(volatile u8 *)(sp + 26) = r8;
    *(volatile u8 *)(sp + 27) = r8;
    fn_sub_4201cb7c();
    r9 = literal_42000bc4;  /* 0x000009a7 */
    r11 = *(volatile u32 *)r7;
    r8 = 0;
    r11 = r11 + r9;
    r10 = sp + 23;
    *(volatile u8 *)(sp + 23) = r8;
    *(volatile u8 *)(sp + 24) = r8;
    *(volatile u8 *)(sp + 25) = r8;
    *(volatile u8 *)(sp + 26) = r8;
    *(volatile u8 *)(sp + 27) = r8;
    fn_sub_4201cb7c();
    r10 = literal_42000c38;  /* 0x00010000 */
    fn_invoke_4204b714();
    fn_sub_4201188c();
    fn_app_42010da4_sub_42010da4();
    r8 = literal_420007f8;  /* esp_timer_get_time */
    invoke(r8);
    r7 = r11;
    *(volatile u32 *)(sp + 12) = r10;
    r8 = literal_42000c04;  /* sub_403888d8 */
    invoke(r8);
    r10 = *(volatile u32 *)(sp + 12);
    r11 = r7;
    r8 = literal_42000b84;  /* sub_40388d0c */
    invoke(r8);
    r8 = literal_42000b70;  /* 0x3fcd3bc9 */
    memory_barrier();
    *(volatile u8 *)r8 = r10;
    r8 = literal_42000b88;  /* sub_40388e64 */
    invoke(r8);
block_42012d66: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_42012d88;
    return;
block_42012d78: ;
    r8 = 0x370;
    r10 = r10 + r8;
    fn_app_42017d30_sub_42017d30();
    r10 = *(volatile u32 *)r7;
    goto block_42012ce2;
block_42012d88: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
}

/* 0x42012838  sub_42012838 */
void fn_sub_42012838(void)
{
    frame_allocate(128);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = literal_42000b3c;  /* 0x3fcd3bcc */
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    r11 = *(volatile u32 *)r7;
    memory_barrier();
    *(volatile u32 *)(sp + 92) = r10;
    r8 = sp + 92;
    r10 = (r2 >> 0) & 0xffu;
    r4 = (r4 >> 0) & 0xffffu;
    r5 = (r5 >> 0) & 0xffu;
    if (r11 == 0) goto block_4201286e;
    r2 = literal_42000bd4;  /* 0x3fcb854c */
    r11 = (r10 >> 0) & 0xfu;
    memory_barrier();
    r12 = *(volatile u16 *)r2;
    r12 = (r12 >> 0) & 0xffffu;
    if ((r12 & (1u << (r11 & 31u))) != 0) goto block_42012883;
block_4201286e: ;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42012881;
    goto block_42012997;
block_42012881: ;
    return;
block_42012883: ;
    r8 = literal_42000c24;  /* sub_40388ab4 */
    invoke(r8);
    r8 = sp + 92;
    if (r10 == 0) goto block_4201286e;
    r10 = *(volatile u32 *)r7;
    if (r10 == 0) goto block_4201286e;
    memory_barrier();
    r10 = *(volatile u8 *)(r2 + 2);
    r10 = (r10 >> 0) & 0xffu;
    if (r10 == 0) goto block_42012986;
block_420128a0: ;
    r8 = literal_42000be0;  /* sub_40389954 */
    invoke(r8);
    r10 = *(volatile u32 *)r7;
    r2 = 0;
    r9 = *(volatile u8 *)(r10 + 7);
    *(volatile u32 *)(sp + 12) = r3;
    r3 = r5;
    r5 = r9;
    r9 = literal_42000bc8;  /* 0x00000bc0 */
    r11 = r10 + r2;
    r11 = r11 + r9;
    r11 = *(volatile u8 *)r11;
    if (r11 == 0) goto block_4201296a;
block_420128c0: ;
    r13 = literal_42000c20;  /* 0x00000b40 */
    r12 = r2 << 6;
    r12 = r12 + r13;
    r10 = r10 + r12;
block_420128ca: ;
    r9 = 255;
    if (r5 == r9) goto block_4201290c;
    r11 = unsigned_min(r11, r4);
    r11 = (r11 >> 0) & 0xffffu;
    if (r5 < r11) goto block_420128fd;
block_420128d9: ;
    if (r2 == 0) goto block_42012959;
block_420128dc: ;
    r8 = literal_420007f8;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42000b84;  /* sub_40388d0c */
    invoke(r8);
    r9 = literal_42000b70;  /* 0x3fcd3bc9 */
    memory_barrier();
    *(volatile u8 *)r9 = r10;
    r8 = literal_42000b88;  /* sub_40388e64 */
    invoke(r8);
    r8 = sp + 92;
    goto block_4201286e;
block_420128fd: ;
    r9 = *(volatile u32 *)(sp + 12);
    r10 = r10 + r5;
    r11 = r9 + r5;
    r12 = *(volatile u8 *)r10;
    r10 = *(volatile u8 *)r11;
    if (r12 != r10) goto block_420128d9;
block_4201290c: ;
    r9 = *(volatile u32 *)r7;
    r10 = 1;
    r12 = r9 + 0xc00;
    r14 = *(volatile u8 *)(r12 + 9);
    set_left_shift(r2);
    r10 = r10 << shift_amount;
    r15 = *(volatile u8 *)(r12 + 10);
    r10 = (r10 >> 0) & 0xffu;
    r13 = *(volatile u8 *)(r12 + 8);
    r11 = -1;
    r11 = r10 ^ r11;
    r14 = r10 | r14;
    r13 = r11 & r13;
    r10 = r10 | r15;
    r11 = r11 & r15;
    r6 = *(volatile u8 *)(r12 + 13);
    r14 = r14 << 8;
    r13 = r13 | r14;
    if (r3 != 0) r11 = r10;
    *(volatile u16 *)(r12 + 8) = r13;
    *(volatile u8 *)(r12 + 10) = r11;
    r15 = sign_extend(r6, 7);
    if (r15 != r2) goto block_420128d9;
    r10 = r9 + 0x900;
    r11 = 0;
    *(volatile u8 *)(r10 + 134) = r11;
    if (r2 != 0) goto block_420128dc;
block_42012959: ;
    r10 = *(volatile u32 *)r7;
    r9 = literal_42000bc8;  /* 0x00000bc0 */
    r2 = 1;
    r11 = r10 + r2;
    r11 = r11 + r9;
    r11 = *(volatile u8 *)r11;
    if (r11 != 0) goto block_420128c0;
block_4201296a: ;
    r11 = *(volatile u32 *)r10;
    r14 = *(volatile u32 *)(r11 + 24);
    if (r14 == 0) goto block_420128d9;
    r11 = r2;
    r13 = 64;
    r12 = sp + 28;
    invoke(r14);
    r11 = r10;
    if (r10 == 0) goto block_420128d9;
    r10 = sp + 28;
    goto block_420128ca;
block_42012986: ;
    r10 = 1;
    memory_barrier();
    *(volatile u8 *)(r2 + 2) = r10;
    fn_invoke_42046a9c();
    goto block_420128a0;
block_42012997: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
    trap_invalid();
}

/* 0x420129a0  sub_420129a0 */
void fn_sub_420129a0(void)
{
    frame_allocate(48);
    r7 = literal_42000b3c;  /* 0x3fcd3bcc */
    r8 = *(volatile u32 *)r7;
    if (r8 == 0) goto block_42012a23;
    r9 = literal_42000bd4;  /* 0x3fcb854c */
    memory_barrier();
    r8 = *(volatile u8 *)(r9 + 2);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42012a4b;
block_420129ba: ;
    r8 = literal_42000be0;  /* sub_40389954 */
    invoke(r8);
    r8 = *(volatile u32 *)r7;
    r10 = *(volatile u32 *)r8;
    r9 = r8 + 0xc00;
    r10 = *(volatile u8 *)r10;
    if (r10 != 0) goto block_420129e0;
    r10 = r8 + 0x900;
    r10 = *(volatile u8 *)(r10 + 137);
    if (r10 != 0) goto block_420129e0;
    r10 = *(volatile u8 *)(r9 + 8);
    r11 = *(volatile u8 *)(r9 + 10);
    r10 = r10 | r11;
    *(volatile u8 *)(r9 + 8) = r10;
block_420129e0: ;
    r10 = 0;
    *(volatile u8 *)(r9 + 10) = r10;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_420007f8;  /* esp_timer_get_time */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 12);
    r9 = 0x370;
    r12 = r10;
    r13 = r11;
    r10 = r8 + r9;
    fn_sub_42017288();
    r10 = *(volatile u32 *)r7;
    r9 = 0x370;
    r8 = *(volatile u8 *)(r10 + 11);
    if (r8 == 0) goto block_42012a25;
    r8 = literal_420007f8;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42000b84;  /* sub_40388d0c */
    invoke(r8);
    r8 = literal_42000b70;  /* 0x3fcd3bc9 */
    memory_barrier();
    *(volatile u8 *)r8 = r10;
    r8 = literal_42000b88;  /* sub_40388e64 */
    invoke(r8);
block_42012a23: ;
    return;
block_42012a25: ;
    r10 = r10 + r9;
    fn_app_42017d30_sub_42017d30();
    r8 = literal_420007f8;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42000b84;  /* sub_40388d0c */
    invoke(r8);
    r8 = literal_42000b70;  /* 0x3fcd3bc9 */
    memory_barrier();
    *(volatile u8 *)r8 = r10;
    r8 = literal_42000b88;  /* sub_40388e64 */
    invoke(r8);
    goto block_42012a23;
block_42012a4b: ;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)(r9 + 2) = r8;
    fn_invoke_42046a9c();
    goto block_420129ba;
}

/* 0x42012370  sub_42012370 */
void fn_sub_42012370(void)
{
    frame_allocate(160);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = literal_42000b3c;  /* 0x3fcd3bcc */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = *(volatile u32 *)r7;
    memory_barrier();
    *(volatile u32 *)(sp + 124) = r9;
    r6 = sp + 124;
    if (r8 == 0) goto block_42012396;
    r9 = (r2 >> 12) & 0xfu;
    r8 = r8 + 0xc00;
    r9 = r9 << 12;
    *(volatile u32 *)(r8 + 24) = r9;
block_42012396: ;
    r8 = literal_42000be0;  /* sub_40389954 */
    invoke(r8);
    r8 = *(volatile u32 *)r7;
    r5 = 0;
    if (r8 == 0) goto block_420123a4;
    if (r2 != 0) goto block_420123bf;
block_420123a4: ;
    r8 = literal_42000b88;  /* sub_40388e64 */
    invoke(r8);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_420123bd;
    goto block_42012698;
block_420123bd: ;
    return;
block_420123bf: ;
    r8 = literal_420007f8;  /* esp_timer_get_time */
    invoke(r8);
    r8 = *(volatile u32 *)r7;
    *(volatile u32 *)(sp + 24) = r10;
    r13 = r8 + 0xc00;
    r9 = *(volatile u32 *)(r13 + 24);
    *(volatile u32 *)(sp + 36) = r11;
    *(volatile u32 *)(r13 + 24) = r5;
    if ((r9 & (1u << 12)) == 0) goto block_420123df;
    r10 = *(volatile u32 *)(r8 + 24);
    r13 = *(volatile u32 *)(r8 + 28);
    r11 = r10 | r13;
    if (r11 != 0) goto block_42012620;
block_420123df: ;
    if ((r9 & (1u << 13)) == 0) goto block_420123e5;
    goto block_4201251b;
block_420123e5: ;
    if ((r9 & (1u << 15)) != 0) goto block_420123eb;
    goto block_420124a2;
block_420123eb: ;
    r12 = *(volatile u8 *)(r8 + 34);
    if (r12 == 0) goto block_420124a2;
    r9 = r8 + 0xa00;
    r14 = *(volatile u8 *)(r9 + 150);
    *(volatile u32 *)(sp + 28) = r8;
    r8 = *(volatile u32 *)(sp + 24);
    r9 = *(volatile u8 *)(r9 + 144);
    r14 = r14 + r14;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = 1;
    r14 = r14 | r9;
    *(volatile u32 *)(sp + 4) = r8;
    r8 = 0;
    *(volatile u32 *)sp = r8;
    r15 = r8;
    r13 = r8;
    r14 = (r14 >> 0) & 0xffu;
    r10 = 15;
    r8 = literal_42000c18;  /* sub_40388624 */
    invoke(r8);
    r8 = 0;
    r9 = literal_42000c14;  /* 0x00000a90 */
    *(volatile u32 *)(sp + 20) = r8;
    r8 = *(volatile u32 *)(sp + 28);
    *(volatile u32 *)(sp + 44) = r2;
    r9 = r8 + r9;
    *(volatile u32 *)(sp + 28) = r9;
    r9 = sp + 93;
    *(volatile u32 *)(sp + 32) = r9;
    *(volatile u32 *)(sp + 40) = r8;
block_42012432: ;
    r8 = *(volatile u32 *)(sp + 40);
    r10 = *(volatile u32 *)(sp + 20);
    r9 = *(volatile u8 *)(r8 + 34);
    r8 = 1;
    set_left_shift(r10);
    r8 = r8 << shift_amount;
    r5 = r9 & r8;
    if ((r9 & r8) != 0) goto block_4201244d;
    goto block_4201265d;
block_4201244d: ;
    r3 = 0;
    r4 = r5;
    r2 = r3;
    r11 = r3;
block_42012455: ;
    if (r4 != 1) goto block_4201245b;
    goto block_42012589;
block_4201245b: ;
    r3 = r3 + 1;
    r3 = (r3 >> 0) & 0xffffu;
    set_right_shift(r3);
    r4 = (s32)r5 >> shift_amount;
    r11 = r3;
    if (r4 != 0) goto block_42012455;
    r5 = *(volatile u32 *)(sp + 32);
    r13 = *(volatile u32 *)(sp + 28);
    r12 = *(volatile u32 *)(sp + 20);
    r11 = *(volatile u32 *)(sp + 24);
    r10 = r5;
    fn_set_42018714();
    r9 = 1;
    *(volatile u8 *)(r5 + 4) = r9;
    if (r2 == 0) goto block_4201248f;
    r13 = *(volatile u32 *)(sp + 32);
    r14 = r10;
    r12 = 32;
    r11 = r2;
    r10 = 15;
    r8 = literal_42000b8c;  /* app_4037e5b4_relay_transfer */
    invoke(r8);
block_4201248f: ;
    r9 = *(volatile u32 *)(sp + 28);
    r8 = *(volatile u32 *)(sp + 20);
    r9 = r9 + 6;
    *(volatile u32 *)(sp + 28) = r9;
    r9 = 1;
    r8 = r8 + 1;
    *(volatile u32 *)(sp + 20) = r9;
    if (r8 != 2) goto block_42012432;
    r2 = *(volatile u32 *)(sp + 44);
block_420124a2: ;
    if ((r2 & (1u << 16)) != 0) goto block_420124a8;
    goto block_420123a4;
block_420124a8: ;
    r11 = *(volatile u32 *)r7;
    r8 = literal_42000b64;  /* 0x00000990 */
    r2 = sp + 48;
    r12 = 44;
    r11 = r11 + r8;
    r10 = r2;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r3 = sp + 50;
    r4 = *(volatile u32 *)(sp + 24);
    r5 = 0;
    goto block_420124e2;
block_420124c6: ;
    r13 = r2 | r2;
    r12 = r5 | r5;
    r11 = r4 | r4;
    r10 = sp + 93;
    fn_sub_42018750();
    if (r10 != 0) goto block_420125bd;
block_420124d8: ;
    r5 = r5 + 1;
    r3 = r3 + 2;
    if (r5 != 12) goto block_420124e2;
    goto block_420123a4;
block_420124e2: ;
    r8 = *(volatile u16 *)r2;
    if ((r8 & (1u << (r5 & 31u))) == 0) goto block_420124d8;
    if (r5 >= 4) goto block_420124c6;
    r9 = *(volatile u32 *)r7;
    r8 = 0x13c;
    r8 = r5 + r8;
    r8 = r8 * 8u + r9;
    r10 = *(volatile u32 *)(r8 + 8);
    r11 = *(volatile u32 *)(r8 + 12);
    if (r10 != -1) goto block_420124ff;
    goto block_4201264e;
block_420124ff: ;
    r8 = *(volatile u32 *)(sp + 36);
    r11 = r11 - r8;
    r8 = r10 < r4;
    r11 = r11 - r8;
    r10 = r10 - r4;
    if ((s32)r11 >= 1) goto block_42012513;
    goto block_420125eb;
block_42012513: ;
    r8 = -2;
    *(volatile u16 *)(r2 + 10) = r8;
    goto block_420124c6;
block_4201251b: ;
    r12 = literal_42000b9c;  /* 0x00000a58 */
    r4 = *(volatile u8 *)(r8 + 32);
    r12 = r8 + r12;
    if (r4 == 0) goto block_42012675;
    r13 = 0;
    r10 = r4;
    r3 = r4;
    r5 = r13;
    r11 = r13;
    *(volatile u32 *)(sp + 20) = r8;
    *(volatile u32 *)(sp + 28) = r12;
    *(volatile u32 *)(sp + 32) = r9;
    r4 = r13;
block_42012538: ;
    if ((r10 & (1u << 0)) != 0) goto block_420125a2;
block_4201253b: ;
    r13 = r4 + 1;
    r4 = (r13 >> 0) & 0xffffu;
    set_right_shift(r4);
    r10 = (s32)r3 >> shift_amount;
    r11 = r4 | r4;
    if (r10 != 0) goto block_42012538;
    r9 = *(volatile u32 *)(sp + 32);
    r4 = sp + 93;
    r12 = *(volatile u32 *)(sp + 28);
    r11 = *(volatile u32 *)(sp + 24);
    r10 = r4;
    *(volatile u32 *)(sp + 28) = r9;
    *(volatile u32 *)(sp + 32) = r4;
    fn_sub_420186a4();
    r11 = 1;
    *(volatile u8 *)(r4 + 4) = r11;
    r8 = *(volatile u32 *)(sp + 20);
    r9 = *(volatile u32 *)(sp + 28);
    if (r5 == 0) goto block_420123e5;
    r13 = *(volatile u32 *)(sp + 32);
    r14 = r10;
    r12 = 32;
    r11 = r5;
    r10 = 13;
    r8 = literal_42000b8c;  /* app_4037e5b4_relay_transfer */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 28);
    r8 = *(volatile u32 *)(sp + 20);
    if ((r9 & (1u << 15)) == 0) goto block_42012586;
    goto block_420123eb;
block_42012586: ;
    goto block_420124a2;
block_42012589: ;
    r12 = 0;
    r10 = 15;
    r8 = literal_42000c1c;  /* app_4037e58c_submit_default_request */
    invoke(r8);
    set_left_shift(r10);
    r4 = r4 << shift_amount;
    r4 = r2 | r4;
    if ((s32)r10 >= 0) r2 = r4;
    goto block_4201245b;
block_420125a2: ;
    r12 = 0;
    r10 = 13;
    r8 = literal_42000c1c;  /* app_4037e58c_submit_default_request */
    invoke(r8);
    r8 = 1;
    set_left_shift(r10);
    r11 = r8 << shift_amount;
    r11 = r5 | r11;
    if ((s32)r10 >= 0) r5 = r11;
    goto block_4201253b;
block_420125bd: ;
    *(volatile u32 *)(sp + 20) = r10;
    r12 = 0;
    r11 = r5;
    r10 = 16;
    r8 = literal_42000c1c;  /* app_4037e58c_submit_default_request */
    invoke(r8);
    if ((s32)r10 < 0) goto block_420124d8;
    r8 = 1;
    r14 = *(volatile u32 *)(sp + 20);
    set_left_shift(r10);
    r11 = r8 << shift_amount;
    r13 = sp + 93;
    r12 = 32;
    r10 = 16;
    *(volatile u8 *)(sp + 97) = r8;
    r8 = literal_42000b8c;  /* app_4037e5b4_relay_transfer */
    invoke(r8);
    goto block_420124d8;
block_420125eb: ;
    if (r11 != 0) goto block_42012613;
    if (r10 == 0) goto block_42012613;
    r8 = literal_42000b58;  /* 0x03e7f830 */
    if (r8 >= r10) goto block_420125f8;
    goto block_42012513;
block_420125f8: ;
    r8 = 0x3e7;
    r10 = r10 + r8;
    if (r10 >= r8) goto block_42012602;
    r11 = 1;
block_42012602: ;
    r12 = 0x3e8;
    r13 = 0;
    r8 = literal_42000b60;  /* rom___divdi3 */
    invoke(r8);
    *(volatile u16 *)(r2 + 10) = r10;
    goto block_420124c6;
block_42012613: ;
    r8 = 0;
    *(volatile u16 *)r3 = r8;
    r8 = -1;
    *(volatile u16 *)(r2 + 10) = r8;
    goto block_420124c6;
block_42012620: ;
    r11 = r8 + 0xa00;
    *(volatile u32 *)(sp + 20) = r8;
    r8 = *(volatile u32 *)(sp + 24);
    r14 = *(volatile u32 *)(r11 + 88);
    r15 = *(volatile u32 *)(r11 + 92);
    r11 = 1;
    *(volatile u32 *)(sp + 8) = r8;
    r12 = r10;
    *(volatile u32 *)(sp + 4) = r11;
    *(volatile u32 *)sp = r5;
    r10 = 12;
    *(volatile u32 *)(sp + 28) = r9;
    r8 = literal_42000c18;  /* sub_40388624 */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 28);
    r8 = *(volatile u32 *)(sp + 20);
    if ((r9 & (1u << 13)) != 0) goto block_4201264b;
    goto block_420123e5;
block_4201264b: ;
    goto block_4201251b;
block_4201264e: ;
    r8 = literal_42000b4c;  /* 0x7fffffff */
    if (r11 == r8) goto block_42012657;
    goto block_420124ff;
block_42012657: ;
    *(volatile u16 *)(r2 + 10) = r10;
    goto block_420124c6;
block_4201265d: ;
    r5 = *(volatile u32 *)(sp + 32);
    r13 = *(volatile u32 *)(sp + 28);
    r12 = *(volatile u32 *)(sp + 20);
    r11 = *(volatile u32 *)(sp + 24);
    r10 = r5;
    fn_set_42018714();
    r9 = 1;
    *(volatile u8 *)(r5 + 4) = r9;
    goto block_4201248f;
block_42012675: ;
    r5 = sp + 93;
    r11 = *(volatile u32 *)(sp + 24);
    r10 = r5 | r5;
    *(volatile u32 *)(sp + 28) = r9;
    *(volatile u32 *)(sp + 20) = r8;
    fn_sub_420186a4();
    r10 = 1;
    r9 = *(volatile u32 *)(sp + 28);
    *(volatile u8 *)(r5 + 4) = r10;
    r8 = *(volatile u32 *)(sp + 20);
    if ((r9 & (1u << 15)) == 0) goto block_42012695;
    goto block_420123eb;
block_42012695: ;
    goto block_420124a2;
block_42012698: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
}
