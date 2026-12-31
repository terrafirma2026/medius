#include "registers.h"

/* 0x420344f4  host_set_exact_polling_state */
void fn_host_set_exact_polling_state(void)
{
    frame_allocate(32);
    r8 = literal_42001f74;  /* 0x3fcc36c0 */
    r10 = *(volatile u32 *)r8;
    if (r10 != 0) goto block_42034521;
    r11 = literal_42001f7c;  /* 0x3fca6118 */
    r8 = 1;
    memory_barrier();
    r9 = *(volatile u8 *)r11;
    r8 = r2 ^ r8;
    memory_barrier();
    *(volatile u8 *)r11 = r2;
    r8 = (r8 >> 0) & 0xffu;
    r9 = (r9 >> 0) & 0xffu;
    if (r8 == 0) goto block_42034578;
    if (r9 != 0) goto block_4203454c;
    goto block_42034578;
block_42034521: ;
    r11 = -1;
    r8 = literal_4200015c;  /* xQueueSemaphoreTake */
    invoke(r8);
    r10 = literal_42001f7c;  /* 0x3fca6118 */
    r8 = 1;
    memory_barrier();
    r9 = *(volatile u8 *)r10;
    r8 = r2 ^ r8;
    memory_barrier();
    *(volatile u8 *)r10 = r2;
    r10 = literal_42001f74;  /* 0x3fcc36c0 */
    r8 = (r8 >> 0) & 0xffu;
    r10 = *(volatile u32 *)r10;
    r9 = (r9 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203456a;
    if (r9 == 0) goto block_4203456a;
block_4203454c: ;
    r9 = literal_42001f84;  /* 0x3fcc3570 */
    r11 = 0;
    r8 = 84;
    loop_remaining = r8; do {
        *(volatile u32 *)r9 = r11;
        r9 = r9 + 4;
    } while (--loop_remaining != 0);
block_4203455a: ;
    r12 = literal_42001f88;  /* 0x3fcc3568 */
    r8 = literal_42001f8c;  /* 0x3fcc3560 */
    r11 = 0;
    *(volatile u32 *)r12 = r11;
    *(volatile u32 *)(r12 + 4) = r11;
    *(volatile u32 *)r8 = r11;
    *(volatile u32 *)(r8 + 4) = r11;
block_4203456a: ;
    if (r10 == 0) goto block_42034578;
    r13 = 0;
    r12 = r13;
    r11 = r13;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
block_42034578: ;
    return;
}

/* 0x4203d22c  ordered_request_50 */
void fn_ordered_request_50(void)
{
    frame_allocate(48);
    r3 = (r3 >> 0) & 0xffffu;
    if (r3 >= 3) goto block_4203d238;
    goto block_4203d2d6;
block_4203d238: ;
    r13 = -1;
    if (r3 == 3) goto block_4203d240;
    r13 = *(volatile u8 *)(r2 + 3);
block_4203d240: ;
    r8 = *(volatile u8 *)r2;
    if (r8 != 0) goto block_4203d275;
    r10 = *(volatile u8 *)(r2 + 1);
    r8 = 246;
    r8 = r8 < r10;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203d265;
    r11 = -250;
    r11 = r10 + r11;
    r9 = 1;
    if (r11 == 0) r8 = r9;
    if (r8 == 0) goto block_4203d2d6;
block_4203d265: ;
    r12 = 0;
    r14 = literal_42002494;  /* 0x00008000 */
    r11 = r12;
    fn_ordered_request_enqueue();
    goto block_4203d2d6;
block_4203d275: ;
    if (r8 != 1) goto block_4203d2a0;
    r8 = literal_42002018;  /* 0x3fcb49ac */
    r10 = *(volatile u8 *)(r2 + 1);
    memory_barrier();
    r11 = *(volatile u32 *)r8;
    *(volatile u32 *)(sp + 12) = r13;
    fn_host_mark_interface();
    r14 = literal_42002494;  /* 0x00008000 */
    r12 = *(volatile u8 *)(r2 + 2);
    r11 = *(volatile u8 *)(r2 + 1);
    r13 = *(volatile u32 *)(sp + 12);
    r10 = 253;
    fn_ordered_request_enqueue();
    goto block_4203d2d6;
block_4203d2a0: ;
    if (r8 != 2) goto block_4203d2bc;
    r12 = *(volatile u8 *)(r2 + 2);
    r8 = 1;
    r14 = literal_42002494;  /* 0x00008000 */
    if (r12 != 0) r12 = r8;
    r11 = 0;
    r10 = 251;
    fn_ordered_request_enqueue();
    goto block_4203d2d6;
block_4203d2bc: ;
    if (r8 != 3) goto block_4203d2d6;
    r12 = *(volatile u8 *)(r2 + 2);
    r8 = 1;
    r14 = literal_42002494;  /* 0x00008000 */
    r11 = *(volatile u8 *)(r2 + 1);
    if (r12 != 0) r12 = r8;
    r10 = 254;
    sp = sp | sp;
    fn_ordered_request_enqueue();
block_4203d2d6: ;
    return;
}

/* 0x4203d5c4  host_accept_status_54 */
void fn_host_accept_status_54(void)
{
    frame_allocate(32);
    r3 = (r3 >> 0) & 0xffffu;
    if (r3 < 5) goto block_4203d610;
    r8 = *(volatile u8 *)(r2 + 1);
    r10 = *(volatile u8 *)r2;
    r9 = *(volatile u8 *)(r2 + 3);
    r8 = r8 << 8;
    r11 = *(volatile u8 *)(r2 + 2);
    r8 = r8 | r10;
    r10 = literal_42002208;  /* 0x3fcb48f8 */
    r9 = r9 << 8;
    memory_barrier();
    r10 = *(volatile u32 *)r10;
    r8 = r8 << 16;
    r9 = r9 | r11;
    r8 = r8 | r9;
    memory_barrier();
    if (r10 != r8) goto block_4203d610;
    r10 = *(volatile u8 *)(r2 + 4);
    r9 = 2;
    memory_barrier();
    r8 = 1;
    if (r10 != 0) r8 = r9;
    r9 = literal_42002204;  /* 0x3fcb48f4 */
    memory_barrier();
    *(volatile u8 *)r9 = r8;
block_4203d610: ;
    return;
}

/* 0x42034790  ordered_request_enqueue */
void fn_ordered_request_enqueue(void)
{
    frame_allocate(96);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r9 = r2;
    memory_barrier();
    r13 = *(volatile u32 *)r8;
    r10 = literal_42002008;  /* 0x3fca60b0 */
    r8 = r3 << 8;
    r8 = r9 | r8;
    memory_barrier();
    *(volatile u32 *)(sp + 60) = r13;
    r11 = -1;
    *(volatile u32 *)(sp + 28) = r3;
    *(volatile u32 *)(sp + 24) = r9;
    *(volatile u32 *)(sp + 16) = r8;
    *(volatile u32 *)(sp + 8) = r4;
    *(volatile u32 *)(sp + 20) = r5;
    *(volatile u32 *)(sp + 12) = r6;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r13 = literal_42002010;  /* 0x3fcb49b1 */
    r3 = literal_4200200c;  /* 0x3fcb49b0 */
    r9 = *(volatile u32 *)(sp + 24);
    r10 = 252;
    r2 = sp + 60;
    r8 = *(volatile u8 *)r3;
    r7 = *(volatile u8 *)r13;
    r12 = *(volatile u32 *)(sp + 28);
    if (r9 == r10) goto block_420347f0;
    r5 = literal_42002014;  /* 0x3fcb49b4 */
block_420347dc: ;
    r6 = 0;
    r12 = 252;
    r11 = r8;
    r10 = r8 + 1;
    if (r8 == 32) goto block_420347eb;
    goto block_420349e1;
block_420347eb: ;
    goto block_42034825;
block_420347f0: ;
    if (r8 == 0) goto block_420349dc;
    r10 = r7 + r8;
    r10 = r10 - 1;
    r5 = literal_42002014;  /* 0x3fcb49b4 */
    r10 = (r10 >> 0) & 0x1fu;
    r10 = r10 * 2u + r10;
    r10 = r10 * 4u + r5;
    r11 = *(volatile u8 *)(r10 + 4);
    if (r11 != r9) goto block_420347dc;
    r11 = *(volatile u8 *)(r10 + 5);
    if (r11 != r12) goto block_420347dc;
    r10 = *(volatile u8 *)(r10 + 6);
    r11 = *(volatile u32 *)(sp + 8);
    if (r10 != r11) goto block_420347dc;
    r10 = literal_42002008;  /* 0x3fca60b0 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    goto block_42034a94;
block_42034825: ;
    r8 = r6 + r7;
    r10 = (r8 >> 0) & 0x1fu;
    r10 = r10 * 2u + r10;
    r10 = r10 * 4u + r5;
    r10 = *(volatile u8 *)(r10 + 4);
    if (r10 != r12) goto block_4203487e;
    r10 = 31;
    if (r6 == r10) goto block_42034872;
    r10 = r6 - 30;
    r12 = r7 + 1;
    r10 = -r10;
    r12 = r12 + r6;
    r10 = (r10 >> 0) & 0xffu;
    r12 = r12 + r10;
    r12 = r12 - r8;
    loop_remaining = r12; do {
        r10 = r8;
        r8 = r8 + 1;
        r11 = (r8 >> 0) & 0x1fu;
        r11 = r11 * 2u + r11;
        r11 = r11 * 4u + r5;
        r10 = (r10 >> 0) & 0x1fu;
        r14 = *(volatile u32 *)r11;
        r10 = r10 * 2u + r10;
        r10 = r10 * 4u + r5;
        r13 = *(volatile u32 *)(r11 + 4);
        *(volatile u32 *)r10 = r14;
        r11 = *(volatile u32 *)(r11 + 8);
        *(volatile u32 *)(r10 + 4) = r13;
        *(volatile u32 *)(r10 + 8) = r11;
    } while (--loop_remaining != 0);
block_42034872: ;
    r8 = 31;
    *(volatile u8 *)r3 = r8;
    r10 = 32;
    r8 = 31;
    goto block_420349e1;
block_4203487e: ;
    r6 = r6 + 1;
    r6 = (r6 >> 0) & 0xffu;
    r11 = r11 - 1;
    if (r11 != 0) goto block_42034825;
    r11 = 255;
    if (r9 == r11) goto block_420348b1;
    r4 = 31;
    r10 = r4;
    loop_remaining = r10; do {
        r8 = r4 + r7;
        r8 = (r8 >> 0) & 0x1fu;
        r8 = r8 * 2u + r8;
        r8 = r8 * 4u + r5;
        r8 = *(volatile u8 *)(r8 + 4);
        if (r8 != r11) goto block_420348a9;
        goto block_42034a60;
    block_420348a9: ;
        r4 = r4 - 1;
        r4 = (r4 >> 0) & 0xffu;
    } while (--loop_remaining != 0);
block_420348ae: ;
    goto block_42034a71;
block_420348b1: ;
    r10 = 1;
    r8 = 0;
block_420348b5: ;
    r6 = r6 + r7;
    r7 = (r6 >> 0) & 0x1fu;
    *(volatile u8 *)r13 = r7;
    goto block_420349e1;
block_420348c0: ;
    *(volatile u32 *)(sp + 24) = r11;
block_420348c3: ;
    r6 = *(volatile u32 *)(sp + 24);
    r10 = sp + 48;
    r4 = r6 + r7;
    r4 = (r4 >> 0) & 0x1fu;
    r4 = r4 * 2u + r4;
    r4 = r4 * 4u + r5;
    r11 = r4;
    fn_sub_4203d96c();
    r8 = r6 + 1;
    r11 = (r8 >> 0) & 0xffu;
    if (r11 != 32) goto block_42034906;
    goto block_4203491a;
block_420348e5: ;
    r10 = r6 + r7;
    r10 = (r10 >> 0) & 0x1fu;
    r10 = r10 * 2u + r10;
    r11 = r4 | r4;
    r10 = r10 * 4u + r5;
    fn_sub_4203d96c();
    r8 = r6 + 1;
    r6 = (r8 >> 0) & 0xffu;
    if (r6 != 32) goto block_4203490c;
    goto block_42034935;
block_42034906: ;
    r6 = r11;
    *(volatile u32 *)(sp + 32) = r11;
    *(volatile u32 *)(sp + 28) = r8;
block_4203490c: ;
    if (r10 == 0) goto block_420348e5;
    r6 = *(volatile u32 *)(sp + 36);
    r12 = *(volatile u32 *)(sp + 24);
    r9 = *(volatile u32 *)(sp + 40);
    r8 = *(volatile u32 *)(sp + 28);
    goto block_42034942;
block_4203491a: ;
    r6 = *(volatile u32 *)(sp + 36);
    r4 = *(volatile u32 *)(sp + 44);
    r9 = *(volatile u32 *)(sp + 40);
    if (r10 != 0) goto block_4203494e;
    r8 = r4 - 31;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    r12 = r4;
    r11 = 248;
    r10 = r8 + 1;
    goto block_42034961;
block_42034935: ;
    r11 = *(volatile u32 *)(sp + 32);
    r8 = *(volatile u32 *)(sp + 28);
    if (r10 == 0) goto block_420348c0;
    r6 = *(volatile u32 *)(sp + 36);
    r12 = *(volatile u32 *)(sp + 24);
    r9 = *(volatile u32 *)(sp + 40);
block_42034942: ;
    r10 = r12;
    goto block_4203499c;
block_42034947: ;
    r11 = 31;
    r8 = r12 + 1;
    if (r12 != r11) goto block_4203499c;
block_4203494e: ;
    r10 = r6;
    r8 = 31;
    goto block_420349e1;
block_42034955: ;
    r12 = r12 + 1;
    r12 = (r12 >> 0) & 0xffu;
    r10 = r10 - 1;
    if (r10 != 0) goto block_42034961;
    goto block_42034981;
block_42034961: ;
    r8 = r12 + r7;
    r8 = (r8 >> 0) & 0x1fu;
    r8 = r8 * 2u + r8;
    r8 = r8 * 4u + r5;
    r8 = *(volatile u8 *)(r8 + 4);
    if (r8 != r11) goto block_42034955;
    goto block_42034a5b;
block_42034975: ;
    r12 = r12 - 1;
    r12 = (r12 >> 0) & 0xffu;
    r10 = r10 - 1;
    if (r10 != 0) goto block_42034988;
    goto block_42034a54;
block_42034981: ;
    r12 = 31;
    r11 = 254;
    r10 = r12;
block_42034988: ;
    r8 = r12 + r7;
    r8 = (r8 >> 0) & 0x1fu;
    r8 = r8 * 2u + r8;
    r8 = r8 * 4u + r5;
    r8 = *(volatile u8 *)(r8 + 4);
    if (r8 == r11) goto block_42034975;
    goto block_42034a5b;
block_4203499c: ;
    r11 = r12 - 30;
    r11 = -r11;
    r12 = r12 + 2;
    r11 = (r11 >> 0) & 0xffu;
    r11 = r11 + r12;
    r13 = r7 - 1;
    r12 = r11 - r8;
    loop_remaining = r12; do {
        r10 = r10 + r7;
        r10 = r10 + 1;
        r10 = (r10 >> 0) & 0x1fu;
        r11 = r13 + r8;
        r10 = r10 * 2u + r10;
        r10 = r10 * 4u + r5;
        r11 = (r11 >> 0) & 0x1fu;
        r14 = *(volatile u32 *)r10;
        r11 = r11 * 2u + r11;
        r11 = r11 * 4u + r5;
        r15 = *(volatile u32 *)(r10 + 4);
        *(volatile u32 *)r11 = r14;
        r10 = *(volatile u32 *)(r10 + 8);
        *(volatile u32 *)(r11 + 4) = r15;
        *(volatile u32 *)(r11 + 8) = r10;
        r10 = r8;
        r8 = r8 + 1;
    } while (--loop_remaining != 0);
block_420349d9: ;
    goto block_4203494e;
block_420349dc: ;
    r5 = literal_42002014;  /* 0x3fcb49b4 */
    r10 = 1;
block_420349e1: ;
    r11 = literal_42002018;  /* 0x3fcb49ac */
    r8 = r7 + r8;
    r8 = (r8 >> 0) & 0x1fu;
    memory_barrier();
    r12 = *(volatile u32 *)r11;
    r8 = r8 * 2u + r8;
    r5 = r8 * 4u + r5;
    *(volatile u32 *)r5 = r12;
    r12 = literal_4200201c;  /* 0x3fcb49b8 */
    memory_barrier();
    r13 = *(volatile u32 *)r11;
    r8 = r8 * 4u + r12;
    r12 = *(volatile u32 *)(sp + 16);
    *(volatile u8 *)r3 = r10;
    *(volatile u16 *)r8 = r12;
    r12 = *(volatile u32 *)(sp + 8);
    r8 = r13 + 1;
    *(volatile u8 *)(r5 + 6) = r12;
    r12 = *(volatile u32 *)(sp + 20);
    memory_barrier();
    *(volatile u32 *)r11 = r8;
    *(volatile u16 *)(r5 + 8) = r12;
    r12 = *(volatile u32 *)(sp + 12);
    r8 = 255;
    *(volatile u16 *)(r5 + 10) = r12;
    if (r9 != r8) goto block_42034a30;
    r9 = literal_42002020;  /* 0x3fcb497c */
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    *(volatile u32 *)r9 = r8;
block_42034a30: ;
    r10 = literal_42002008;  /* 0x3fca60b0 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_42002024;  /* 0x3fcb49a4 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_42034a94;
    r14 = 0;
    r13 = 2;
    r12 = r14;
    r11 = r14 | r14;
    r8 = literal_420001b0;  /* xTaskGenericNotify */
    invoke(r8);
    goto block_42034a94;
block_42034a54: ;
    r10 = 0;
    r8 = 1;
    goto block_4203499c;
block_42034a5b: ;
    r10 = r12;
    goto block_42034947;
block_42034a60: ;
    r8 = r4 - 32;
    r10 = r4 - 33;
    r8 = -r8;
    r10 = -r10;
    r6 = r4;
    goto block_420348b5;
block_42034a71: ;
    r8 = *(volatile u32 *)(sp + 16);
    *(volatile u32 *)(sp + 52) = r4;
    *(volatile u16 *)(sp + 52) = r8;
    r8 = *(volatile u32 *)(sp + 8);
    r12 = 0;
    *(volatile u8 *)(sp + 54) = r8;
    r8 = *(volatile u32 *)(sp + 12);
    *(volatile u32 *)(sp + 48) = r4;
    *(volatile u16 *)(sp + 56) = r4;
    *(volatile u16 *)(sp + 58) = r8;
    *(volatile u32 *)(sp + 36) = r6;
    *(volatile u32 *)(sp + 44) = r4;
    *(volatile u32 *)(sp + 24) = r12;
    *(volatile u32 *)(sp + 40) = r9;
    goto block_420348c3;
block_42034a94: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42034aaa;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_42034aaa: ;
    return;
}

/* 0x4203cb70  clone_publish_request */
void fn_clone_publish_request(void)
{
    frame_allocate(32);
    r8 = literal_420021dc;  /* 0x3fcb499c */
    r2 = (r2 >> 0) & 0xffu;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    if (r9 != 2) goto block_4203cb84;
    goto block_4203cc14;
block_4203cb84: ;
    if (r2 == 0) goto block_4203cbb8;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r8 != 1) goto block_4203cbb8;
    r8 = literal_420022c4;  /* 0x3fcb4b3c */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_4203cbb8;
    r8 = literal_420021b0;  /* 0x3fcbb8ea */
    memory_barrier();
    r11 = *(volatile u8 *)r8;
    r11 = (r11 >> 0) & 0xffu;
    if (r11 != 0) goto block_4203cc14;
    r14 = r11;
    r13 = -1;
    r12 = r11 | r11;
    r10 = 247;
    fn_ordered_request_enqueue();
    goto block_4203cc14;
block_4203cbb8: ;
    r8 = literal_420021a8;  /* 0x3fcbb8e4 */
    memory_barrier();
    r2 = *(volatile u32 *)r8;
    memory_barrier();
    if (r2 == 0) goto block_4203cc14;
    r11 = 0;
    r10 = r2;
    r8 = literal_420022e0;  /* xQueueSemaphoreTake */
    invoke(r8);
    if (r10 != 1) goto block_4203cc14;
    r8 = literal_420022c4;  /* 0x3fcb4b3c */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_4203cc03;
    r8 = literal_420021ac;  /* 0x3fcbb88e */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4203cc03;
    r8 = literal_420021b0;  /* 0x3fcbb8ea */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203cc00;
    r8 = literal_42002154;  /* 0x3fcbb8e9 */
    memory_barrier();
    *(volatile u8 *)r8 = r10;
    goto block_4203cc03;
block_4203cc00: ;
    fn_host_send_clone_snapshot();
block_4203cc03: ;
    r13 = 0;
    r12 = r13 | r13;
    r11 = r13 | r13;
    r10 = r2;
    r8 = literal_420022e4;  /* xQueueGenericSend */
    invoke(r8);
block_4203cc14: ;
    return;
}

/* 0x4203d0fc  ordered_configuration_request */
void fn_ordered_configuration_request(void)
{
    frame_allocate(32);
    r3 = (r3 >> 0) & 0xffffu;
    if (r3 == 0) goto block_4203d192;
    r10 = *(volatile u8 *)r2;
    r8 = 246;
    r8 = r8 < r10;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203d125;
    r11 = -250;
    r11 = r10 + r11;
    r9 = 1;
    if (r11 == 0) r8 = r9;
    if (r8 == 0) goto block_4203d192;
block_4203d125: ;
    if (r3 == 1) goto block_4203d184;
    r8 = *(volatile u8 *)(r2 + 1);
    if ((r8 & (1u << 0)) == 0) goto block_4203d178;
    r8 = 250;
    if (r10 == r8) goto block_4203d192;
    r3 = literal_42002008;  /* 0x3fca60b0 */
    r11 = -1;
    r10 = r3;
    r8 = literal_420023ac;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = *(volatile u8 *)r2;
    r9 = literal_42002020;  /* 0x3fcb497c */
    r11 = literal_420023d0;  /* 0x3fcb4984 */
    r8 = r8 + 1;
    r9 = *(volatile u32 *)r9;
    *(volatile u16 *)r11 = r8;
    r8 = literal_420023d4;  /* 0x3fcb4980 */
    r10 = r3;
    *(volatile u32 *)r8 = r9;
    r8 = literal_420023b0;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_42002024;  /* 0x3fcb49a4 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_4203d192;
    r14 = 0;
    r13 = 2;
    r12 = r14;
    r11 = r14;
    r8 = literal_42002490;  /* xTaskGenericNotify */
    invoke(r8);
    goto block_4203d192;
block_4203d178: ;
    r13 = -1;
    if (r3 == 2) goto block_4203d187;
    r13 = *(volatile u8 *)(r2 + 2);
    goto block_4203d187;
block_4203d184: ;
    r13 = -1;
block_4203d187: ;
    r14 = 0;
    r12 = r14 | r14;
    r11 = r14;
    fn_ordered_request_enqueue();
block_4203d192: ;
    return;
}

/* 0x4203d300  ordered_endpoint_halt_request */
void fn_ordered_endpoint_halt_request(void)
{
    frame_allocate(48);
    r8 = literal_420021cc;  /* 0x3fcb3174 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r3 = (r3 >> 0) & 0xffffu;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    if (r3 >= 3) goto block_4203d31b;
    goto block_4203d3d8;
block_4203d31b: ;
    r3 = literal_42002008;  /* 0x3fca60b0 */
    r11 = -1;
    r10 = r3;
    r8 = literal_420023ac;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_42002364;  /* 0x3fca60ba */
    r14 = *(volatile u8 *)(r2 + 2);
    r8 = *(volatile s16 *)r8;
    if (r8 != r14) goto block_4203d337;
    goto block_4203d3c0;
block_4203d337: ;
    r8 = literal_42002010;  /* 0x3fcb49b1 */
    r13 = literal_42002014;  /* 0x3fcb49b4 */
    r9 = *(volatile u8 *)r8;
    r8 = literal_4200200c;  /* 0x3fcb49b0 */
    r12 = 254;
    r11 = *(volatile u8 *)r8;
    r11 = r9 + r11;
    r11 = (r11 >> 0) & 0xffu;
    goto block_4203d36e;
block_4203d351: ;
    r8 = (r9 >> 0) & 0x1fu;
    r8 = r8 * 2u + r8;
    r8 = r8 * 4u + r13;
    r10 = *(volatile u8 *)(r8 + 4);
    if (r10 == r12) goto block_4203d363;
    goto block_4203d369;
block_4203d363: ;
    r8 = *(volatile s16 *)(r8 + 8);
    if (r14 == r8) goto block_4203d3c0;
block_4203d369: ;
    r9 = r9 + 1;
    r9 = (r9 >> 0) & 0xffu;
block_4203d36e: ;
    if (r11 != r9) goto block_4203d351;
    goto block_4203d3cc;
block_4203d374: ;
    r10 = r3;
    r8 = literal_420023b0;  /* vPortExitCritical */
    invoke(r8);
    r13 = *(volatile u8 *)(r2 + 2);
    r12 = *(volatile u8 *)(r2 + 1);
    r11 = *(volatile u8 *)r2;
    r14 = 0;
    r10 = 254;
    fn_ordered_request_enqueue();
    goto block_4203d3d8;
block_4203d393: ;
    r8 = literal_420023a4;  /* 0x3fcb49b2 */
    r10 = r3;
    r3 = *(volatile u8 *)r8;
    r8 = literal_420023b0;  /* vPortExitCritical */
    invoke(r8);
    r8 = *(volatile u8 *)(r2 + 2);
    r3 = r3 << 8;
    r12 = sp + 10;
    r8 = r8 | r3;
    r13 = 2;
    r11 = 0;
    *(volatile u16 *)r12 = r8;
    r10 = 68;
    r8 = literal_420023bc;  /* link_send_wait100 */
    invoke(r8);
    goto block_4203d3d8;
block_4203d3c0: ;
    r10 = r3;
    r8 = literal_420023b0;  /* vPortExitCritical */
    invoke(r8);
    goto block_4203d3d8;
block_4203d3cc: ;
    r8 = literal_420023a0;  /* 0x3fca60b8 */
    r8 = *(volatile s16 *)r8;
    if (r14 != r8) goto block_4203d374;
    goto block_4203d393;
block_4203d3d8: ;
    r8 = literal_420021cc;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4203d3ee;
    r8 = literal_4200228c;  /* __stack_chk_fail */
    invoke(r8);
block_4203d3ee: ;
    return;
}
