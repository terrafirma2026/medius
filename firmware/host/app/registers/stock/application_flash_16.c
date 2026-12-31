#include "registers.h"

/* 0x4203cc18  sub_4203cc18 */
void fn_sub_4203cc18(void)
{
    frame_allocate(48);
    r8 = literal_420021cc;  /* 0x3fcb3174 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    r5 = r11;
    r6 = r10 | r10;
    r8 = literal_4200244c;  /* xPortInIsrContext */
    invoke(r8);
    r10 = literal_42002008;  /* 0x3fca60b0 */
    r11 = -1;
    r8 = literal_420023ac;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r9 = literal_420020ac;  /* 0x3fcb4971 */
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203cc68;
    r8 = literal_4200244c;  /* xPortInIsrContext */
    invoke(r8);
    r10 = literal_42002008;  /* 0x3fca60b0 */
    r8 = literal_420023b0;  /* vPortExitCritical */
    invoke(r8);
    goto block_4203ccb0;
block_4203cc68: ;
    r8 = literal_420023c0;  /* 0x3fcb4968 */
    r10 = 0;
    *(volatile u32 *)r8 = r6;
    *(volatile u32 *)(r8 + 4) = r5;
    r8 = literal_420020b0;  /* 0x3fcb4970 */
    memory_barrier();
    *(volatile u8 *)r9 = r10;
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r8 = literal_4200244c;  /* xPortInIsrContext */
    invoke(r8);
    r10 = literal_42002008;  /* 0x3fca60b0 */
    r8 = literal_420023b0;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_42002024;  /* 0x3fcb49a4 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_4203ccb0;
    r12 = sp + 8;
    r11 = 0;
    *(volatile u32 *)r12 = r11;
    r8 = literal_42002450;  /* vTaskGenericNotifyGiveFromISR */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 8);
    if (r8 == 0) goto block_4203ccb0;
    r8 = literal_42002454;  /* _frxt_setup_switch */
    invoke(r8);
block_4203ccb0: ;
    r8 = literal_420021cc;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4203ccc6;
    r8 = literal_4200228c;  /* __stack_chk_fail */
    invoke(r8);
block_4203ccc6: ;
    return;
}

/* 0x4203d96c  sub_4203d96c */
void fn_sub_4203d96c(void)
{
    frame_allocate(32);
    r9 = *(volatile u8 *)(r3 + 4);
    r12 = 251;
    r13 = *(volatile u8 *)(r2 + 4);
    r10 = r2;
    if (r9 == r12) goto block_4203d9f0;
    r8 = 246;
    r8 = r8 < r13;
    r11 = -250;
    r8 = r8 - 1;
    r11 = r13 + r11;
    r14 = 0;
    r15 = 1;
    r8 = -r8;
    if (r11 != 0) r15 = r14;
    r8 = r8 | r15;
    r2 = (r8 >> 0) & 0xffu;
    if (r12 < r9) goto block_4203d9b8;
    r8 = 248;
    if (r9 != r8) goto block_4203d9a6;
    goto block_4203da31;
block_4203d9a6: ;
    r8 = 249;
    if (r9 == r8) goto block_4203d9fc;
    r8 = 247;
    if (r9 != r8) goto block_4203d9b5;
    goto block_4203da51;
block_4203d9b5: ;
    goto block_4203da5a;
block_4203d9b8: ;
    r11 = 253;
    if (r9 == r11) goto block_4203d9d8;
    r9 = r11 < r9;
    r10 = -252;
    r9 = r9 - 1;
    r10 = r13 + r10;
    r2 = 1;
    r9 = -r9;
    if (r10 != 0) r2 = r14;
    r2 = r9 & r2;
    goto block_4203da5a;
block_4203d9d8: ;
    if (r13 != r9) goto block_4203da5a;
    r9 = *(volatile u8 *)(r3 + 5);
    r8 = *(volatile u8 *)(r10 + 5);
    r8 = r8 - r9;
    r9 = 1;
    if (r8 == 0) r14 = r9;
    r2 = r2 | r14;
    goto block_4203da5a;
block_4203d9f0: ;
    r2 = r13 - r9;
    r2 = count_leading_zeroes(r2);
    r2 = r2 >> 5;
    goto block_4203da5a;
block_4203d9fc: ;
    if (r13 != r9) goto block_4203da5a;
    r9 = *(volatile u8 *)(r10 + 5);
    r8 = *(volatile u8 *)(r3 + 5);
    if (r9 != r8) goto block_4203da5a;
    r9 = *(volatile u8 *)(r10 + 6);
    r8 = *(volatile u8 *)(r3 + 6);
    if (r8 != r9) goto block_4203da5a;
    if (r8 != 10) goto block_4203da2c;
    r9 = *(volatile u16 *)(r3 + 10);
    r8 = *(volatile u16 *)(r10 + 10);
    r8 = r8 ^ r9;
    r8 = (r8 >> 0) & 0xffu;
    r9 = 1;
    if (r8 == 0) r14 = r9;
    r2 = r2 | r14;
    goto block_4203da5a;
block_4203da2c: ;
    r2 = 1;
    goto block_4203da5a;
block_4203da31: ;
    r2 = r14;
    if (r13 != r9) goto block_4203da5a;
    r9 = *(volatile u8 *)(r10 + 5);
    r8 = *(volatile u8 *)(r3 + 5);
    if (r9 != r8) goto block_4203da5a;
    r2 = *(volatile u8 *)(r10 + 6);
    r8 = *(volatile u8 *)(r3 + 6);
    r2 = r2 - r8;
    r2 = count_leading_zeroes(r2);
    r2 = r2 >> 5;
    goto block_4203da5a;
block_4203da51: ;
    r8 = r13 - r9;
    r2 = count_leading_zeroes(r8);
    r2 = r2 >> 5;
block_4203da5a: ;
    return;
}

/* 0x42036914  sub_42036914 */
void fn_sub_42036914(void)
{
    frame_allocate(32);
    r8 = literal_420021a8;  /* 0x3fcbb8e4 */
    r11 = -1;
    r10 = *(volatile u32 *)r8;
    r8 = literal_4200015c;  /* xQueueSemaphoreTake */
    invoke(r8);
    r8 = literal_420021b0;  /* 0x3fcbb8ea */
    r10 = literal_420021ac;  /* 0x3fcbb88e */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r9 = 1;
    *(volatile u8 *)r10 = r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42036949;
    r8 = literal_42002154;  /* 0x3fcbb8e9 */
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    goto block_4203694c;
block_42036949: ;
    fn_host_send_clone_snapshot();
block_4203694c: ;
    r8 = literal_420021a8;  /* 0x3fcbb8e4 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = r13 | r13;
    r11 = r13;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
    return;
}

/* 0x4203ca98  sub_4203ca98 */
void fn_sub_4203ca98(void)
{
    frame_allocate(32);
    r8 = literal_420021b0;  /* 0x3fcbb8ea */
    r11 = (r2 >> 0) & 0xffu;
    memory_barrier();
    *(volatile u8 *)r8 = r11;
    if (r11 == 0) goto block_4203cabc;
    fn_sub_4202fbb8();
    r8 = literal_420021a8;  /* 0x3fcbb8e4 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    goto block_4203cb18;
block_4203cabc: ;
    r8 = literal_420021a8;  /* 0x3fcbb8e4 */
    memory_barrier();
    r2 = *(volatile u32 *)r8;
    memory_barrier();
    if (r2 == 0) goto block_4203cb18;
    r10 = r2 | r2;
    r8 = literal_420022e0;  /* xQueueSemaphoreTake */
    invoke(r8);
    if (r10 != 1) goto block_4203cb18;
    r9 = literal_42002154;  /* 0x3fcbb8e9 */
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203cb07;
    r8 = literal_420021ac;  /* 0x3fcbb88e */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4203cb07;
    r8 = literal_420021b0;  /* 0x3fcbb8ea */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203cb04;
    memory_barrier();
    *(volatile u8 *)r9 = r10;
    goto block_4203cb07;
block_4203cb04: ;
    fn_host_send_clone_snapshot();
block_4203cb07: ;
    r13 = 0;
    r12 = r13 | r13;
    r11 = r13 | r13;
    r10 = r2;
    r8 = literal_420022e4;  /* xQueueGenericSend */
    invoke(r8);
block_4203cb18: ;
    return;
}

/* 0x4203d038  sub_4203d038 */
void fn_sub_4203d038(void)
{
    frame_allocate(32);
    r8 = (r3 >> 0) & 0xfu;
    r12 = r2;
    if (r8 == 0) goto block_4203d0cb;
    r13 = 0;
block_4203d046: ;
    r9 = *(volatile u32 *)(r12 + 40);
    memory_barrier();
    r8 = *(volatile u16 *)(r12 + 44);
    memory_barrier();
    if (r9 == 0) goto block_4203d0c2;
    r10 = *(volatile u32 *)(r12 + 40);
    if (r10 != r9) goto block_4203d0c2;
    r10 = (r13 >> 0) & 0xffffu;
    r8 = r10 < r8;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203d0c2;
    r10 = r10 << 5;
    r9 = r9 + r10;
    r11 = *(volatile u8 *)(r9 + 28);
    if (r11 == 0) goto block_4203d0c2;
    r10 = *(volatile u32 *)(r9 + 24);
    r11 = r11 << 4;
    r11 = r11 + r10;
block_4203d07d: ;
    r9 = *(volatile u8 *)(r10 + 4);
    if (r9 == 0) goto block_4203d0bc;
    r8 = literal_4200248c;  /* 0xb6db6db7 */
    r9 = r9 * 8u - r9;
    r2 = *(volatile u32 *)(r10 + 12);
    r9 = r9 * r8;
    loop_remaining = r9; do {
        r8 = *(volatile u8 *)(r2 + 3);
        r8 = (r8 >> 0) & 0x3u;
        if (r8 != 0) goto block_4203d0ba;
        r8 = *(volatile u8 *)(r2 + 2);
        r14 = r8 ^ r3;
        r8 = (r8 >> 0) & 0xfu;
        r14 = (r14 >> 0) & 0xfu;
        if (r8 == 0) goto block_4203d0ba;
        r8 = *(volatile u8 *)(r2 + 5);
        r15 = *(volatile u8 *)(r2 + 4);
        r8 = r8 << 8;
        r8 = r8 | r15;
        r8 = (r8 >> 0) & 0x7ffu;
        if (r8 == 0) goto block_4203d0ba;
        if (r14 == 0) goto block_4203d0cd;
    block_4203d0ba: ;
        r2 = r2 + 7;
    } while (--loop_remaining != 0);
block_4203d0bc: ;
    r10 = r10 + 16;
    if (r10 != r11) goto block_4203d07d;
block_4203d0c2: ;
    r13 = r13 + 1;
    if (r13 == 0x100) goto block_4203d0cb;
    goto block_4203d046;
block_4203d0cb: ;
    r2 = 0;
block_4203d0cd: ;
    return;
}

/* 0x42039b9c  sub_42039b9c */
void fn_sub_42039b9c(void)
{
    frame_allocate(48);
    r8 = *(volatile u8 *)(r3 + 151);
    r10 = *(volatile u32 *)(r2 + 40);
    memory_barrier();
    r9 = *(volatile u16 *)(r2 + 44);
    memory_barrier();
    r7 = r5;
    if (r10 == 0) goto block_42039d48;
    r11 = *(volatile u32 *)(r2 + 40);
    if (r11 == r10) goto block_42039bba;
    goto block_42039d48;
block_42039bba: ;
    r9 = r8 < r9;
    r9 = r9 - 1;
    r9 = -r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_42039d48;
    r9 = r8 << 5;
    r10 = r10 + r9;
    r9 = *(volatile u8 *)(r10 + 28);
    if (r9 == 0) goto block_42039d48;
    r9 = r9 << 4;
    r9 = r9 - 16;
    r9 = r9 >> 4;
    r10 = *(volatile u32 *)(r10 + 24);
    r9 = r9 + 1;
    loop_remaining = r9; do {
        r11 = *(volatile u8 *)(r10 + 3);
        r10 = r10 + 16;
        if (r11 != r4) goto block_42039bf0;
        goto block_42039d39;
    block_42039bf0: ;
        idle_cycle();
    } while (--loop_remaining != 0);
block_42039bf2: ;
    goto block_42039d48;
block_42039bf5: ;
    r9 = literal_420022a4;  /* 0x3fcb937d */
    r9 = *(volatile u8 *)r9;
    if (r9 == 0) goto block_42039d48;
    r9 = *(volatile u8 *)r2;
    if (r9 == 0) goto block_42039d48;
    r9 = literal_420022a8;  /* 0x3fcb9810 */
    r9 = *(volatile u32 *)r9;
    if ((s32)r9 < 1) goto block_42039c3c;
    r10 = literal_42001fec;  /* 0x3fcb9814 */
    loop_remaining = r9; do {
        r11 = *(volatile u32 *)r10;
        r10 = r10 + 12;
        if (r3 != r11) goto block_42039c29;
        r9 = literal_42001fec;  /* 0x3fcb9814 */
        r5 = r5 * 2u + r5;
        r9 = r5 * 4u + r9;
        r5 = *(volatile u32 *)(r9 + 4);
        if (r5 != 0) goto block_42039c30;
        goto block_42039c3c;
    block_42039c29: ;
        r5 = r5 + 1;
    } while (--loop_remaining != 0);
block_42039c2b: ;
    r5 = 0;
    goto block_42039c3c;
block_42039c30: ;
    r10 = r5 | r5;
    *(volatile u32 *)(sp + 12) = r8;
    fn_sub_42030804();
    r8 = *(volatile u32 *)(sp + 12);
block_42039c3c: ;
    r9 = *(volatile u32 *)(r3 + 4);
    if (r9 == 0) goto block_42039c50;
    r9 = *(volatile u32 *)(r3 + 8);
    if (r9 == 0) goto block_42039c50;
    r11 = *(volatile u8 *)(r9 + 2);
    r10 = r2;
    *(volatile u32 *)(sp + 12) = r8;
    fn_out_unregister();
    r8 = *(volatile u32 *)(sp + 12);
block_42039c50: ;
    r14 = r3 + 8;
    r13 = r3 + 4;
    r11 = r8;
    r12 = r4;
    r10 = r2;
    *(volatile u32 *)(sp + 12) = r8;
    fn_pick_interrupt_endpoints();
    r9 = 0;
    *(volatile u8 *)(r3 + 28) = r9;
    *(volatile u8 *)(r3 + 96) = r9;
    r8 = *(volatile u32 *)(sp + 12);
    r9 = literal_420022b8;  /* 0x3fcb970c */
    r14 = 0;
    r9 = r9 + r8;
    *(volatile u8 *)r9 = r4;
    r13 = *(volatile u32 *)(r3 + 4);
    if (r13 == 0) goto block_42039c7a;
    r14 = *(volatile u32 *)(r3 + 8);
block_42039c7a: ;
    r11 = r8 | r8;
    r12 = r4 | r4;
    r10 = r2;
    *(volatile u32 *)(sp + 12) = r8;
    fn_vendor_rebuild_hid_remainder();
    r8 = literal_420022ac;  /* 0x3fcb980c */
    memory_barrier();
    r9 = *(volatile u8 *)r8;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_42039d48;
    r8 = literal_420022a4;  /* 0x3fcb937d */
    r9 = *(volatile u8 *)r8;
    if (r9 == 0) goto block_42039d48;
    r9 = *(volatile u8 *)r2;
    if (r9 == 0) goto block_42039d48;
    r10 = *(volatile u32 *)(r3 + 4);
    if (r10 == 0) goto block_42039cd5;
    r11 = *(volatile u32 *)(r3 + 8);
    r8 = *(volatile u32 *)(sp + 12);
    if (r11 == 0) goto block_42039cbc;
    r10 = r2 | r2;
    fn_out_register();
    r10 = *(volatile u32 *)(r3 + 4);
    r8 = *(volatile u32 *)(sp + 12);
    if (r10 == 0) goto block_42039cd5;
block_42039cbc: ;
    r9 = *(volatile u8 *)(r10 + 5);
    r11 = *(volatile u8 *)(r10 + 4);
    r9 = r9 << 8;
    r9 = r9 | r11;
    r9 = (r9 >> 0) & 0x7ffu;
    r9 = r9 - 1;
    r9 = (r9 >> 0) & 0xffffu;
    r11 = 63;
    if (r11 >= r9) goto block_42039ce5;
block_42039cd5: ;
    if (r5 == 0) goto block_42039d48;
    r11 = r10;
    r10 = r5 | r5;
    fn_leaf_4203197c_publish_and_clear();
    goto block_42039d48;
block_42039ce5: ;
    if (r5 != 0) goto block_42039d09;
    r9 = literal_420022a8;  /* 0x3fcb9810 */
    r9 = *(volatile u32 *)r9;
    if ((s32)r9 >= 6) goto block_42039d48;
    r9 = literal_4200234c;  /* 0x3fcb950c */
    r10 = r3 | r3;
    r8 = r8 * 2u + r9;
    r11 = *(volatile u16 *)r8;
    fn_hid_initialize_endpoint();
    r5 = r10;
    if (r10 != 0) goto block_42039d19;
    goto block_42039d48;
block_42039d09: ;
    r9 = literal_4200234c;  /* 0x3fcb950c */
    r11 = r10;
    r8 = r8 * 2u + r9;
    r12 = *(volatile u16 *)r8;
    r10 = r5;
    fn_host_configure_stream();
block_42039d19: ;
    r11 = 0;
    if (r7 == 0) goto block_42039d2e;
    r8 = literal_420021ec;  /* 0x3fcb49a2 */
    memory_barrier();
    r11 = *(volatile u8 *)r8;
    r8 = 1;
    r11 = r11 ^ r8;
    r11 = (r11 >> 0) & 0xffu;
block_42039d2e: ;
    r10 = r5;
    fn_module_420307cc_apply_hid_enable();
    goto block_42039d48;
block_42039d39: ;
    r9 = literal_420022ac;  /* 0x3fcb980c */
    memory_barrier();
    r5 = *(volatile u8 *)r9;
    r5 = (r5 >> 0) & 0xffu;
    if (r5 == 0) goto block_42039bf5;
block_42039d48: ;
    return;
}

/* 0x4203da5c  sub_4203da5c */
void fn_sub_4203da5c(void)
{
    frame_allocate(144);
    r8 = literal_420021cc;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)(sp + 108) = r9;
    fn_log_watchdog_subscription();
    r8 = 0;
    r2 = literal_42002530;  /* 0x3fcc4278 */
    r5 = literal_4200254c;  /* 0x3fcc43d8 */
    *(volatile u32 *)(sp + 60) = r8;
    *(volatile u32 *)(sp + 48) = r8;
    *(volatile u32 *)(sp + 68) = r8;
    *(volatile u32 *)(sp + 32) = r8;
    *(volatile u32 *)(sp + 56) = r8;
    *(volatile u32 *)(sp + 44) = r8;
    *(volatile u32 *)(sp + 72) = r8;
    *(volatile u32 *)(sp + 36) = r8;
    *(volatile u32 *)(sp + 64) = r8;
    *(volatile u32 *)(sp + 20) = r8;
    r3 = r8;
block_4203da91: ;
    fn_worker_watchdog_feed();
    r8 = literal_42002504;  /* 0x3fcc42c9 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203db62;
    r8 = literal_42002508;  /* 0x3fcc42ca */
    r6 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r3;
    r8 = literal_4200250c;  /* 0x3fcc43fc */
    r10 = literal_42002510;  /* 0x3fca6140 */
    r11 = -1;
    *(volatile u16 *)r8 = r6;
    *(volatile u8 *)(r8 + 2) = r6;
    r8 = literal_420023ac;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r12 = literal_42002518;  /* 0x3fcc42b4 */
    r7 = 0;
    r8 = literal_42002504;  /* 0x3fcc42c9 */
    *(volatile u32 *)r12 = r7;
    r12 = literal_4200251c;  /* 0x3fcc42b0 */
    memory_barrier();
    *(volatile u8 *)r8 = r3;
    r8 = literal_42002514;  /* 0x3fcc5648 */
    *(volatile u32 *)r12 = r7;
    r12 = literal_42002520;  /* 0x3fcc42ac */
    memory_barrier();
    *(volatile u8 *)r8 = r3;
    r8 = literal_42002534;  /* 0x3fcc4274 */
    r9 = literal_4200252c;  /* 0x3fcc4288 */
    *(volatile u32 *)r12 = r7;
    r12 = literal_42002524;  /* 0x3fcc42a8 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    *(volatile u32 *)r12 = r7;
    *(volatile u32 *)r9 = r7;
    r12 = literal_42002528;  /* 0x3fcc4298 */
    *(volatile u32 *)(r9 + 4) = r7;
    *(volatile u32 *)(r9 + 8) = r7;
    *(volatile u32 *)(r9 + 12) = r7;
    r9 = literal_42002534;  /* 0x3fcc4274 */
    r8 = r8 + 1;
    r10 = literal_42002510;  /* 0x3fca6140 */
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    *(volatile u32 *)r12 = r7;
    *(volatile u32 *)(r12 + 4) = r7;
    *(volatile u32 *)(r12 + 8) = r7;
    *(volatile u32 *)(r12 + 12) = r7;
    *(volatile u32 *)r2 = r7;
    *(volatile u32 *)(r2 + 4) = r7;
    *(volatile u32 *)(r2 + 8) = r7;
    *(volatile u32 *)(r2 + 12) = r7;
    r8 = literal_420023b0;  /* vPortExitCritical */
    invoke(r8);
    r9 = literal_42002538;  /* 0x3fcc4400 */
    r8 = literal_4200253c;  /* 0x3fcc3a70 */
    *(volatile u8 *)r9 = r3;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r9 = literal_42002540;  /* 0x3fcc3a6c */
    r11 = literal_42002544;  /* 0x3fcc8d10 */
    r10 = literal_42002548;  /* 0x3fcc7ad0 */
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    fn_sub_42019b3c();
    r8 = literal_42002550;  /* sub_4037b6b0 */
    r10 = literal_42002554;  /* 0x3fcc42d8 */
    *(volatile u32 *)r5 = r8;
    *(volatile u32 *)(r5 + 4) = r7;
    *(volatile u32 *)(r5 + 8) = r7;
    *(volatile u32 *)(r5 + 12) = r7;
    *(volatile u32 *)(r5 + 16) = r7;
    *(volatile u8 *)(r5 + 20) = r3;
    *(volatile u16 *)(r5 + 22) = r7;
    *(volatile u32 *)(r5 + 24) = r7;
    *(volatile u16 *)(r5 + 28) = r6;
    *(volatile u32 *)(r5 + 32) = r7;
    fn_motion_filter_reset();
block_4203db62: ;
    r10 = literal_42002510;  /* 0x3fca6140 */
    r11 = -1;
    r8 = literal_420023ac;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_42002558;  /* 0x3fcc42c8 */
    r10 = literal_42002510;  /* 0x3fca6140 */
    memory_barrier();
    r7 = *(volatile u8 *)r8;
    memory_barrier();
    *(volatile u8 *)r8 = r3;
    r7 = (r7 >> 0) & 0xffu;
    r8 = literal_420023b0;  /* vPortExitCritical */
    invoke(r8);
    if (r7 == 0) goto block_4203dbd5;
    r8 = literal_42002508;  /* 0x3fcc42ca */
    r9 = literal_42002540;  /* 0x3fcc3a6c */
    memory_barrier();
    *(volatile u8 *)r8 = r3;
    r8 = literal_4200253c;  /* 0x3fcc3a70 */
    r11 = literal_42002544;  /* 0x3fcc8d10 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = literal_42002548;  /* 0x3fcc7ad0 */
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    fn_sub_42019b3c();
    r10 = literal_4200250c;  /* 0x3fcc43fc */
    r9 = 0;
    *(volatile u16 *)r10 = r9;
    *(volatile u8 *)(r10 + 2) = r3;
    r10 = literal_42002550;  /* sub_4037b6b0 */
    r8 = 0;
    *(volatile u32 *)r5 = r10;
    *(volatile u32 *)(r5 + 4) = r8;
    *(volatile u32 *)(r5 + 8) = r8;
    *(volatile u32 *)(r5 + 12) = r8;
    *(volatile u32 *)(r5 + 16) = r8;
    *(volatile u8 *)(r5 + 20) = r3;
    *(volatile u16 *)(r5 + 22) = r8;
    *(volatile u32 *)(r5 + 24) = r8;
    *(volatile u16 *)(r5 + 28) = r9;
    *(volatile u32 *)(r5 + 32) = r8;
block_4203dbd5: ;
    r8 = literal_4200255c;  /* 0x3fcc42ce */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203dbe6;
    goto block_4203eb45;
block_4203dbe6: ;
    r8 = literal_42002508;  /* 0x3fcc42ca */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203dcd5;
    r8 = literal_420025b8;  /* sub_4037b944 */
    invoke(r8);
    r8 = literal_42002538;  /* 0x3fcc4400 */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4203dc49;
    r8 = literal_42002504;  /* 0x3fcc42c9 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203dc49;
    r9 = literal_42002560;  /* 0x3fcc4402 */
    r10 = literal_42002568;  /* 0x3fcc4408 */
    r12 = *(volatile s16 *)r9;
    r9 = literal_42002564;  /* 0x3fcc4404 */
    r11 = *(volatile s16 *)r9;
    r9 = literal_42002538;  /* 0x3fcc4400 */
    *(volatile u8 *)r9 = r8;
    r8 = literal_420025bc;  /* sub_4037c0f0 */
    invoke(r8);
    if (r10 != 0) goto block_4203dc49;
    r12 = literal_42002570;  /* 0x00001240 */
    r11 = literal_42002568;  /* 0x3fcc4408 */
    r10 = literal_4200256c;  /* 0x3fcc5650 */
    r8 = literal_42002284;  /* rom_memcpy */
    invoke(r8);
    r9 = literal_42002514;  /* 0x3fcc5648 */
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
block_4203dc49: ;
    r10 = literal_42002510;  /* 0x3fca6140 */
    r11 = -1;
    r8 = literal_420023ac;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_42002518;  /* 0x3fcc42b4 */
    r9 = literal_42002520;  /* 0x3fcc42ac */
    r7 = *(volatile u32 *)r8;
    r8 = literal_4200251c;  /* 0x3fcc42b0 */
    r13 = *(volatile u32 *)r9;
    r8 = *(volatile u32 *)r8;
    r9 = literal_42002524;  /* 0x3fcc42a8 */
    r7 = r7 | r8;
    r12 = *(volatile u32 *)r9;
    r11 = *(volatile u32 *)r2;
    r9 = *(volatile u32 *)(r2 + 4);
    r10 = *(volatile u32 *)(r2 + 8);
    r8 = *(volatile u32 *)(r2 + 12);
    r7 = r7 | r13;
    r7 = r7 | r12;
    r9 = r9 + r11;
    r8 = r8 + r10;
    r7 = r7 | r9;
    r10 = literal_42002510;  /* 0x3fca6140 */
    r7 = r7 | r8;
    r8 = literal_420023b0;  /* vPortExitCritical */
    invoke(r8);
    if (r7 == 0) goto block_4203dcac;
    r8 = literal_42002514;  /* 0x3fcc5648 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203dcac;
    r8 = literal_42002504;  /* 0x3fcc42c9 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203dcd5;
block_4203dcac: ;
    r8 = literal_42002574;  /* 0x3fcc42b8 */
    r11 = 0;
    r10 = *(volatile u32 *)r8;
    r8 = literal_420022e0;  /* xQueueSemaphoreTake */
    invoke(r8);
    if (r10 == 1) goto block_4203dcac;
    r8 = literal_42002540;  /* 0x3fcc3a6c */
    r9 = literal_4200253c;  /* 0x3fcc3a70 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    if (r9 == r8) goto block_4203dcd2;
    goto block_4203ebb2;
block_4203dcd2: ;
    goto block_4203ebad;
block_4203dcd5: ;
    r8 = literal_42002574;  /* 0x3fcc42b8 */
    r11 = 0;
    r10 = *(volatile u32 *)r8;
    r8 = literal_420022e0;  /* xQueueSemaphoreTake */
    invoke(r8);
    if (r10 != 1) goto block_4203dcfc;
    r8 = *(volatile u32 *)(sp + 20);
    r9 = r8 + r10;
    *(volatile u32 *)(sp + 20) = r9;
    r8 = 31;
    if (r8 >= r9) goto block_4203dd0d;
    r8 = literal_420023b8;  /* vTaskDelay */
    invoke(r8);
    goto block_4203dd09;
block_4203dcfc: ;
    r8 = literal_42002574;  /* 0x3fcc42b8 */
    r11 = 10;
    r10 = *(volatile u32 *)r8;
    r8 = literal_420022e0;  /* xQueueSemaphoreTake */
    invoke(r8);
block_4203dd09: ;
    r8 = 0;
    *(volatile u32 *)(sp + 20) = r8;
block_4203dd0d: ;
    r8 = literal_42002508;  /* 0x3fcc42ca */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203ddec;
    r8 = literal_42002504;  /* 0x3fcc42c9 */
    memory_barrier();
    r7 = *(volatile u8 *)r8;
    r7 = (r7 >> 0) & 0xffu;
    if (r7 == 0) goto block_4203dd34;
block_4203dd2a: ;
    r8 = literal_420025b8;  /* sub_4037b944 */
    invoke(r8);
    goto block_4203da91;
block_4203dd34: ;
    r8 = literal_42002514;  /* 0x3fcc5648 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203dd2a;
    r12 = literal_42002570;  /* 0x00001240 */
    r11 = literal_4200256c;  /* 0x3fcc5650 */
    r10 = literal_42002578;  /* 0x3fcc6890 */
    r6 = 1;
    r8 = literal_42002284;  /* rom_memcpy */
    invoke(r8);
    r10 = literal_42002554;  /* 0x3fcc42d8 */
    fn_motion_filter_reset();
    r8 = literal_4200257c;  /* 0x3fcc42cc */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    r9 = r8 - 1;
    if (r9 == 0) r7 = r6;
    r9 = literal_42002580;  /* 0x3fcc42cb */
    *(volatile u8 *)r9 = r8;
    r8 = literal_42002554;  /* 0x3fcc42d8 */
    *(volatile u8 *)(r8 + 161) = r7;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_4200253c;  /* 0x3fcc3a70 */
    r12 = r10;
    memory_barrier();
    r13 = *(volatile u32 *)r8;
    r10 = literal_42002578;  /* 0x3fcc6890 */
    r13 = r13 ^ r11;
    fn_motion_seed_processing();
    if (r10 != 0) goto block_4203dd2a;
    r10 = literal_42002510;  /* 0x3fca6140 */
    r11 = -1;
    r8 = literal_420023ac;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_42002584;  /* 0x3fca6148 */
    r10 = literal_42002510;  /* 0x3fca6140 */
    r7 = *(volatile s16 *)r8;
    r4 = *(volatile s16 *)(r8 + 2);
    r8 = literal_420023b0;  /* vPortExitCritical */
    invoke(r8);
    r10 = literal_42002578;  /* 0x3fcc6890 */
    r11 = r7;
    r12 = r4;
    fn_motion_processing_set_limits();
    r7 = r10;
    if (r10 != 0) goto block_4203dd2a;
    r8 = literal_42002508;  /* 0x3fcc42ca */
    memory_barrier();
    *(volatile u8 *)r8 = r6;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    r9 = literal_42002588;  /* 0x3fcc42c0 */
    *(volatile u32 *)(sp + 68) = r7;
    *(volatile u32 *)r9 = r10;
    *(volatile u32 *)(r9 + 4) = r11;
    *(volatile u32 *)(sp + 32) = r7;
    *(volatile u32 *)(sp + 72) = r7;
    *(volatile u32 *)(sp + 36) = r7;
    *(volatile u32 *)(sp + 64) = r7;
    *(volatile u32 *)(sp + 60) = r7;
    *(volatile u32 *)(sp + 48) = r7;
    *(volatile u32 *)(sp + 56) = r7;
    *(volatile u32 *)(sp + 44) = r7;
    *(volatile u32 *)(sp + 20) = r7;
block_4203ddec: ;
    r8 = literal_4200258c;  /* 0x3fcc3a28 */
    r9 = literal_42002590;  /* 0x3fcc3a24 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    r8 = (r8 >> 0) & 0x7u;
    if (r8 != r9) goto block_4203de07;
    goto block_4203da91;
block_4203de07: ;
    r8 = literal_420025c0;  /* sub_4037b7a0 */
    invoke(r8);
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    r9 = r10;
    r10 = literal_42002510;  /* 0x3fca6140 */
    r8 = r11;
    r11 = -1;
    *(volatile u32 *)(sp + 16) = r8;
    *(volatile u32 *)(sp + 12) = r9;
    r8 = literal_420023ac;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r11 = literal_42002520;  /* 0x3fcc42ac */
    r10 = literal_42002510;  /* 0x3fca6140 */
    r6 = *(volatile u32 *)r11;
    r11 = literal_42002524;  /* 0x3fcc42a8 */
    r7 = *(volatile u32 *)r11;
    r11 = literal_42002528;  /* 0x3fcc4298 */
    r11 = *(volatile u32 *)r11;
    *(volatile u32 *)(sp + 24) = r11;
    r11 = literal_42002528;  /* 0x3fcc4298 */
    r4 = *(volatile u32 *)(r11 + 4);
    r9 = *(volatile u32 *)(r11 + 8);
    r11 = *(volatile u32 *)(r11 + 12);
    *(volatile u32 *)(sp + 40) = r9;
    *(volatile u32 *)(sp + 28) = r11;
    r11 = literal_42002534;  /* 0x3fcc4274 */
    memory_barrier();
    r11 = *(volatile u32 *)r11;
    *(volatile u32 *)(sp + 52) = r11;
    r8 = literal_420023b0;  /* vPortExitCritical */
    invoke(r8);
    r11 = *(volatile u32 *)(sp + 24);
    r8 = r11 | r4;
    if (r8 == 0) goto block_4203e04c;
    r12 = *(volatile u32 *)(sp + 16);
    r9 = *(volatile u32 *)(sp + 12);
    r8 = r12 - 1;
    if (r9 != 0) r8 = r12;
    r8 = r12 | r8;
    r9 = *(volatile u32 *)(sp + 40);
    r8 = (r8 >> 31) & 0x1u;
    if (r6 == 0) goto block_4203df6a;
    if (r8 != 0) goto block_4203df6a;
    if ((s32)r12 < (s32)r4) goto block_4203de89;
    if (r4 == r12) goto block_4203de81;
    goto block_4203e04c;
block_4203de81: ;
    r10 = *(volatile u32 *)(sp + 12);
    if (r10 < r11) goto block_4203de89;
    goto block_4203e04c;
block_4203de89: ;
    r12 = *(volatile u32 *)(sp + 16);
    r10 = *(volatile u32 *)(sp + 28);
    r13 = *(volatile u32 *)(sp + 28);
    r14 = r12 - r10;
    r12 = *(volatile u32 *)(sp + 12);
    r13 = r4 - r13;
    r10 = r12 < r9;
    r14 = r14 - r10;
    r15 = r12 - r9;
    r10 = r14 - 1;
    if (r15 != 0) r10 = r14;
    r15 = r11 < r9;
    r13 = r13 - r15;
    r15 = *(volatile u32 *)(sp + 12);
    r10 = r14 | r10;
    r15 = r15 - r9;
    *(volatile u32 *)(sp + 24) = r15;
    r12 = r11 - r9;
    if ((s32)r10 < 0) goto block_4203df68;
    r10 = r13 - 1;
    if (r12 != 0) r10 = r13;
    r10 = r13 | r10;
    if ((s32)r10 < 0) goto block_4203df68;
    r11 = *(volatile u32 *)(sp + 24);
    r4 = (s32)r6 >> 31;
    r10 = r4 * r11;
    r8 = r14 * r6;
    r9 = unsigned_high_product(r11, r6);
    r8 = r8 + r10;
    r9 = r8 + r9;
    *(volatile u32 *)(sp + 76) = r14;
    r10 = r11 * r6;
    if ((s32)r9 < 0) goto block_4203df08;
    set_shift_amount(1);
    r8 = shift_pair_right(r13, r12);
    r11 = (s32)r13 >> 1;
    r10 = r8 + r10;
    r11 = r11 + r9;
    r8 = r10 < r8;
    *(volatile u32 *)(sp + 40) = r12;
    *(volatile u32 *)(sp + 28) = r13;
    r11 = r11 + r8;
    r8 = literal_42002400;  /* rom___divdi3 */
    invoke(r8);
    r13 = *(volatile u32 *)(sp + 28);
    r12 = *(volatile u32 *)(sp + 40);
    r14 = *(volatile u32 *)(sp + 76);
    goto block_4203df43;
block_4203df08: ;
    r11 = (r13 >> 31) & 0x1u;
    r8 = r11 + r12;
    r11 = r8 < r11;
    r15 = r13 + r11;
    r11 = (s32)r15 >> 1;
    r11 = -r11;
    set_shift_amount(1);
    r8 = shift_pair_right(r15, r8);
    r15 = r11 - 1;
    r10 = r10 - r8;
    if (r8 != 0) r11 = r15;
    r8 = -r8;
    r11 = r11 + r9;
    r8 = r10 < r8;
    *(volatile u32 *)(sp + 40) = r12;
    *(volatile u32 *)(sp + 28) = r13;
    r11 = r11 + r8;
    r8 = literal_42002400;  /* rom___divdi3 */
    invoke(r8);
    r14 = *(volatile u32 *)(sp + 76);
    r12 = *(volatile u32 *)(sp + 40);
    r13 = *(volatile u32 *)(sp + 28);
block_4203df43: ;
    if ((s32)r6 < 1) goto block_4203df55;
    if ((s32)r11 < (s32)r4) goto block_4203df5e;
    if (r4 != r11) goto block_4203df60;
    if (r10 >= r6) goto block_4203df60;
    goto block_4203df5e;
block_4203df55: ;
    if ((s32)r4 < (s32)r11) goto block_4203df5e;
    if (r11 != r4) goto block_4203df60;
    if (r6 >= r10) goto block_4203df60;
block_4203df5e: ;
    r6 = r10;
block_4203df60: ;
    if (r7 != 0) goto block_4203dfc9;
    goto block_4203e04c;
block_4203df68: ;
    r6 = 0;
block_4203df6a: ;
    r12 = *(volatile u32 *)(sp + 16);
    r10 = 1;
    if ((s32)r12 < (s32)r4) goto block_4203df7a;
    if (r4 != r12) goto block_4203df7c;
    r12 = *(volatile u32 *)(sp + 12);
    if (r12 >= r11) goto block_4203df7c;
block_4203df7a: ;
    r10 = r3;
block_4203df7c: ;
    r8 = r8 | r10;
    r10 = (r8 >> 0) & 0xffu;
    if ((r8 & (1u << 0)) == 0) goto block_4203df88;
    goto block_4203e04c;
block_4203df88: ;
    r8 = 1;
    if (r7 != 0) r8 = r10;
    if (r8 != 0) goto block_4203e04c;
    r12 = *(volatile u32 *)(sp + 28);
    r15 = *(volatile u32 *)(sp + 12);
    r8 = *(volatile u32 *)(sp + 16);
    r13 = r15 - r9;
    r14 = r8 - r12;
    r8 = r15 < r9;
    r14 = r14 - r8;
    r8 = r14 - 1;
    if (r13 != 0) r8 = r14;
    r10 = r11 < r9;
    r13 = r4 - r12;
    r12 = r11 - r9;
    r9 = r15 - r9;
    r8 = r14 | r8;
    *(volatile u32 *)(sp + 24) = r9;
    r13 = r13 - r10;
    if ((s32)r8 < 0) goto block_4203e04a;
    r8 = r13 - 1;
    if (r12 != 0) r8 = r13;
    r8 = r13 | r8;
    if ((s32)r8 < 0) goto block_4203e04a;
block_4203dfc9: ;
    r10 = *(volatile u32 *)(sp + 24);
    r4 = (s32)r7 >> 31;
    r8 = r4 * r10;
    r14 = r14 * r7;
    r9 = unsigned_high_product(r7, r10);
    r8 = r8 + r14;
    r9 = r8 + r9;
    r10 = r7 * r10;
    if ((s32)r9 < 0) goto block_4203dffc;
    set_shift_amount(1);
    r8 = shift_pair_right(r13, r12);
    r11 = (s32)r13 >> 1;
    r10 = r8 + r10;
    r11 = r11 + r9;
    r8 = r10 < r8;
    r11 = r11 + r8;
    r8 = literal_42002400;  /* rom___divdi3 */
    invoke(r8);
    goto block_4203e02c;
block_4203dffc: ;
    r11 = (r13 >> 31) & 0x1u;
    r8 = r11 + r12;
    r11 = r8 < r11;
    r14 = r13 + r11;
    r11 = (s32)r14 >> 1;
    r11 = -r11;
    set_shift_amount(1);
    r8 = shift_pair_right(r14, r8);
    r14 = r11 - 1;
    r10 = r10 - r8;
    if (r8 != 0) r11 = r14;
    r8 = -r8;
    r11 = r11 + r9;
    r8 = r10 < r8;
    r11 = r11 + r8;
    r8 = literal_42002400;  /* rom___divdi3 */
    invoke(r8);
block_4203e02c: ;
    if ((s32)r7 < 1) goto block_4203e03c;
    if ((s32)r11 < (s32)r4) goto block_4203e045;
    if (r4 != r11) goto block_4203e04c;
    if (r10 >= r7) goto block_4203e04c;
    goto block_4203e045;
block_4203e03c: ;
    if ((s32)r4 < (s32)r11) goto block_4203e045;
    if (r11 != r4) goto block_4203e04c;
    if (r7 >= r10) goto block_4203e04c;
block_4203e045: ;
    r7 = r10;
    goto block_4203e04c;
block_4203e04a: ;
    r7 = 0;
block_4203e04c: ;
    r10 = literal_42002510;  /* 0x3fca6140 */
    r11 = -1;
    r8 = literal_420023ac;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_42002558;  /* 0x3fcc42c8 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203e069;
    goto block_4203eb38;
block_4203e069: ;
    r8 = literal_42002504;  /* 0x3fcc42c9 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203e07c;
    goto block_4203eb38;
block_4203e07c: ;
    r9 = literal_42002534;  /* 0x3fcc4274 */
    r10 = literal_42002520;  /* 0x3fcc42ac */
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    r11 = *(volatile u32 *)(sp + 52);
    r12 = literal_42002524;  /* 0x3fcc42a8 */
    r14 = *(volatile u32 *)r10;
    r10 = r9 - r11;
    if (r10 != 0) r7 = r8;
    r13 = *(volatile u32 *)r12;
    r8 = literal_42002520;  /* 0x3fcc42ac */
    if (r10 != 0) r6 = r7;
    r14 = r14 - r6;
    r13 = r13 - r7;
    *(volatile u32 *)r8 = r14;
    *(volatile u32 *)r12 = r13;
    r8 = r14 | r13;
    if (r8 != 0) goto block_4203e0b9;
    r10 = literal_42002528;  /* 0x3fcc4298 */
    *(volatile u32 *)r10 = r8;
    *(volatile u32 *)(r10 + 4) = r8;
    *(volatile u32 *)(r10 + 8) = r8;
    *(volatile u32 *)(r10 + 12) = r8;
    goto block_4203e0ec;
block_4203e0b9: ;
    r8 = literal_42002528;  /* 0x3fcc4298 */
    r9 = literal_42002528;  /* 0x3fcc4298 */
    r8 = *(volatile u32 *)r8;
    r9 = *(volatile u32 *)(r9 + 4);
    r8 = r8 | r9;
    if (r8 == 0) goto block_4203e0ec;
    r8 = literal_42002528;  /* 0x3fcc4298 */
    r9 = *(volatile u32 *)(sp + 16);
    r8 = *(volatile u32 *)(r8 + 12);
    if ((s32)r8 < (s32)r9) goto block_4203e0e1;
    if (r8 != r9) goto block_4203e0ec;
    r8 = literal_42002528;  /* 0x3fcc4298 */
    r9 = *(volatile u32 *)(sp + 12);
    r8 = *(volatile u32 *)(r8 + 8);
    if (r8 >= r9) goto block_4203e0ec;
block_4203e0e1: ;
    r8 = literal_42002528;  /* 0x3fcc4298 */
    r9 = *(volatile u32 *)(sp + 12);
    *(volatile u32 *)(r8 + 8) = r9;
    r9 = *(volatile u32 *)(sp + 16);
    *(volatile u32 *)(r8 + 12) = r9;
block_4203e0ec: ;
    r8 = literal_42002518;  /* 0x3fcc42b4 */
    r4 = literal_4200251c;  /* 0x3fcc42b0 */
    r11 = *(volatile u32 *)r8;
    r8 = literal_4200252c;  /* 0x3fcc4288 */
    r11 = r6 + r11;
    r10 = *(volatile u32 *)r8;
    r12 = *(volatile u32 *)(r8 + 4);
    r15 = (s32)r11 >> 31;
    r8 = r10 + r12;
    r9 = (s32)r8 >> 31;
    r6 = r8 < r11;
    r9 = r9 - r15;
    r8 = r8 - r11;
    r9 = r9 - r6;
    r4 = *(volatile u32 *)r4;
    r6 = (s32)r14 >> 31;
    r9 = r9 - r6;
    r6 = r8 < r14;
    r4 = r7 + r4;
    r9 = r9 - r6;
    r8 = r8 - r14;
    if ((s32)r11 < 1) goto block_4203e188;
    if ((s32)r9 >= 1) goto block_4203e134;
    if (r9 != 0) goto block_4203e13d;
    r14 = literal_42002594;  /* 0x00000fff */
    if (r14 >= r8) goto block_4203e13d;
block_4203e134: ;
    r8 = literal_42002500;  /* 0x20000000 */
    r8 = signed_min(r11, r8);
    goto block_4203e1ae;
block_4203e13d: ;
    r14 = 0;
    if ((s32)r9 < 0) r8 = r14;
    r14 = literal_420024b4;  /* 0x00001000 */
    if ((s32)r9 < 0) r9 = r8;
    r14 = r14 < r8;
    r9 = -r9;
    r8 = r8 - 4096;
    r9 = r9 - r14;
    r8 = -r8;
    if ((s32)r15 >= (s32)r9) goto block_4203e15d;
    goto block_4203e219;
block_4203e15d: ;
    if (r9 != r15) goto block_4203e166;
    if (r11 >= r8) goto block_4203e166;
    goto block_4203e219;
block_4203e166: ;
    r14 = r11 < r8;
    r9 = r15 - r9;
    r9 = r9 - r14;
    r14 = r11 - r8;
    if ((s32)r9 >= 1) goto block_4203e17d;
    if (r9 != 0) goto block_4203e180;
    r9 = literal_42002500;  /* 0x20000000 */
    if (r9 >= r14) goto block_4203e180;
block_4203e17d: ;
    r14 = literal_42002500;  /* 0x20000000 */
block_4203e180: ;
    r9 = r11 - r8;
    r11 = r14;
    goto block_4203e201;
block_4203e188: ;
    if (r11 == 0) goto block_4203e210;
    if ((s32)r9 >= 1) goto block_4203e192;
    if (r9 != 0) goto block_4203e196;
    if (r8 == 0) goto block_4203e196;
block_4203e192: ;
    r8 = 0;
    r9 = r8;
block_4203e196: ;
    r7 = literal_420024b4;  /* 0x00001000 */
    r14 = r8 + 0x1000;
    r7 = r14 < r7;
    r7 = r9 + r7;
    if ((s32)r7 >= 1) goto block_4203e1be;
    if (r7 != 0) goto block_4203e1a8;
    if (r14 != 0) goto block_4203e1be;
block_4203e1a8: ;
    r8 = literal_420024fc;  /* 0xe0000000 */
    r8 = signed_max(r11, r8);
block_4203e1ae: ;
    r9 = r8 - r11;
    *(volatile u32 *)(sp + 28) = r8;
    r8 = (s32)r9 >> 31;
    *(volatile u32 *)(sp + 24) = r8;
    r11 = 0;
    goto block_4203e21f;
block_4203e1be: ;
    r7 = -1;
    r9 = r9 ^ r7;
    r7 = literal_420025b0;  /* 0xfffff000 */
    r7 = r7 < r8;
    r9 = r9 - r7;
    r8 = r8 + 0x1000;
    r8 = -r8;
    if ((s32)r9 < (s32)r15) goto block_4203e219;
    if (r15 != r9) goto block_4203e1dc;
    if (r8 < r11) goto block_4203e219;
block_4203e1dc: ;
    r8 = -r14;
    r9 = (s32)r8 >> 31;
    r15 = r15 - r9;
    r9 = r11 < r8;
    r9 = r15 - r9;
    r15 = r11 - r8;
    if ((s32)r9 < -1) goto block_4203e1fa;
    if (r9 != -1) goto block_4203e1fd;
    r9 = literal_420024fc;  /* 0xe0000000 */
    if (r15 >= r9) goto block_4203e1fd;
block_4203e1fa: ;
    r15 = literal_420024fc;  /* 0xe0000000 */
block_4203e1fd: ;
    r9 = r11 + r14;
    r11 = r15;
block_4203e201: ;
    r9 = r11 - r9;
    *(volatile u32 *)(sp + 28) = r11;
    r11 = (s32)r9 >> 31;
    *(volatile u32 *)(sp + 24) = r11;
    r11 = r8;
    goto block_4203e21f;
block_4203e210: ;
    *(volatile u32 *)(sp + 28) = r11;
    r9 = r11;
    *(volatile u32 *)(sp + 24) = r11;
    goto block_4203e21f;
block_4203e219: ;
    r9 = 0;
    *(volatile u32 *)(sp + 24) = r9;
    *(volatile u32 *)(sp + 28) = r9;
block_4203e21f: ;
    r8 = literal_4200252c;  /* 0x3fcc4288 */
    r14 = (s32)r4 >> 31;
    r7 = *(volatile u32 *)(r8 + 8);
    r15 = *(volatile u32 *)(r8 + 12);
    *(volatile u32 *)(sp + 40) = r14;
    r8 = r7 + r15;
    r6 = (s32)r8 >> 31;
    r6 = r6 - r14;
    r14 = r8 < r4;
    r6 = r6 - r14;
    r8 = r8 - r4;
    r14 = (s32)r13 >> 31;
    r14 = r6 - r14;
    r6 = r8 < r13;
    r14 = r14 - r6;
    r13 = r8 - r13;
    if ((s32)r4 < 1) goto block_4203e2b4;
    if ((s32)r14 >= 1) goto block_4203e259;
    if (r14 != 0) goto block_4203e262;
    r8 = literal_42002594;  /* 0x00000fff */
    if (r8 >= r13) goto block_4203e262;
block_4203e259: ;
    r8 = literal_42002500;  /* 0x20000000 */
    r14 = signed_min(r4, r8);
    goto block_4203e2da;
block_4203e262: ;
    r8 = 0;
    if ((s32)r14 < 0) r13 = r8;
    r8 = r14;
    if ((s32)r14 < 0) r8 = r13;
    r14 = literal_420024b4;  /* 0x00001000 */
    r8 = -r8;
    r14 = r14 < r13;
    r8 = r8 - r14;
    r14 = *(volatile u32 *)(sp + 40);
    r13 = r13 - 4096;
    r13 = -r13;
    if ((s32)r14 >= (s32)r8) goto block_4203e286;
    goto block_4203e308;
block_4203e286: ;
    if (r8 != r14) goto block_4203e290;
    if (r4 >= r13) goto block_4203e290;
    goto block_4203e308;
block_4203e290: ;
    r14 = *(volatile u32 *)(sp + 40);
    r8 = r14 - r8;
    r14 = r4 < r13;
    r8 = r8 - r14;
    r14 = r4 - r13;
    if ((s32)r8 >= 1) goto block_4203e2a9;
    if (r8 != 0) goto block_4203e2ac;
    r8 = literal_42002500;  /* 0x20000000 */
    if (r8 >= r14) goto block_4203e2ac;
block_4203e2a9: ;
    r14 = literal_42002500;  /* 0x20000000 */
block_4203e2ac: ;
    r8 = r4 - r13;
    goto block_4203e33e;
block_4203e2b4: ;
    if (r4 == 0) goto block_4203e350;
    if ((s32)r14 >= 1) goto block_4203e2be;
    if (r14 != 0) goto block_4203e2c2;
    if (r13 == 0) goto block_4203e2c2;
block_4203e2be: ;
    r13 = 0;
    r14 = r13;
block_4203e2c2: ;
    r6 = literal_420024b4;  /* 0x00001000 */
    r8 = r13 + 0x1000;
    r6 = r8 < r6;
    r6 = r14 + r6;
    if ((s32)r6 >= 1) goto block_4203e2e9;
    if (r6 != 0) goto block_4203e2d4;
    if (r8 != 0) goto block_4203e2e9;
block_4203e2d4: ;
    r8 = literal_420024fc;  /* 0xe0000000 */
    r14 = signed_max(r4, r8);
block_4203e2da: ;
    r8 = r14 - r4;
    r13 = (s32)r8 >> 31;
    *(volatile u32 *)(sp + 52) = r13;
    *(volatile u32 *)(sp + 40) = r11;
    r4 = 0;
    goto block_4203e358;
block_4203e2e9: ;
    r6 = -1;
    r14 = r14 ^ r6;
    r6 = literal_420025b0;  /* 0xfffff000 */
    r6 = r6 < r13;
    r14 = r14 - r6;
    r6 = *(volatile u32 *)(sp + 40);
    r13 = r13 + 0x1000;
    r13 = -r13;
    if ((s32)r14 < (s32)r6) goto block_4203e308;
    if (r6 != r14) goto block_4203e319;
    if (r13 >= r4) goto block_4203e319;
block_4203e308: ;
    r8 = 0;
    r13 = r4 | r11;
    *(volatile u32 *)(sp + 40) = r13;
    *(volatile u32 *)(sp + 52) = r8;
    r14 = r8;
    goto block_4203e358;
block_4203e319: ;
    r13 = -r8;
    r6 = *(volatile u32 *)(sp + 40);
    r14 = (s32)r13 >> 31;
    r14 = r6 - r14;
    r6 = r4 < r13;
    r6 = r14 - r6;
    r14 = r4 - r13;
    if ((s32)r6 < -1) goto block_4203e339;
    if (r6 != -1) goto block_4203e33c;
    r6 = literal_420024fc;  /* 0xe0000000 */
    if (r14 >= r6) goto block_4203e33c;
block_4203e339: ;
    r14 = literal_420024fc;  /* 0xe0000000 */
block_4203e33c: ;
    r8 = r4 + r8;
block_4203e33e: ;
    r6 = r11 | r13;
    r8 = r14 - r8;
    *(volatile u32 *)(sp + 40) = r6;
    r6 = (s32)r8 >> 31;
    *(volatile u32 *)(sp + 52) = r6;
    r4 = r13;
    goto block_4203e358;
block_4203e350: ;
    *(volatile u32 *)(sp + 40) = r11;
    r14 = r4;
    r8 = r4;
    *(volatile u32 *)(sp + 52) = r4;
block_4203e358: ;
    r6 = *(volatile u32 *)(sp + 24);
    r9 = r12 + r9;
    r13 = (s32)r12 >> 31;
    r12 = r9 < r12;
    r13 = r13 + r6;
    *(volatile u32 *)(sp + 24) = r12;
    r6 = literal_42002518;  /* 0x3fcc42b4 */
    r12 = *(volatile u32 *)(sp + 28);
    *(volatile u32 *)r6 = r12;
    r12 = literal_4200251c;  /* 0x3fcc42b0 */
    *(volatile u32 *)r12 = r14;
    r12 = *(volatile u32 *)(sp + 24);
    r13 = r13 + r12;
    if ((s32)r13 >= 1) goto block_4203e381;
    if (r13 != 0) goto block_4203e38a;
    r12 = literal_42002500;  /* 0x20000000 */
    if (r12 >= r9) goto block_4203e3a0;
block_4203e381: ;
    r9 = literal_42002500;  /* 0x20000000 */
    if ((s32)r10 < 0) goto block_4203e3c1;
    goto block_4203e3cc;
block_4203e38a: ;
    if ((s32)r13 < -1) goto block_4203e396;
    if (r13 != -1) goto block_4203e3a0;
    r12 = literal_420024fc;  /* 0xe0000000 */
    if (r9 >= r12) goto block_4203e3a0;
block_4203e396: ;
    r9 = literal_420024fc;  /* 0xe0000000 */
    if ((s32)r10 >= 1) goto block_4203e3a6;
    goto block_4203e3cc;
block_4203e3a0: ;
    if ((s32)r10 < 1) goto block_4203e3b4;
    if ((s32)r9 >= 0) goto block_4203e3cc;
block_4203e3a6: ;
    r12 = -r9;
    r12 = signed_min(r12, r10);
    r10 = r10 - r12;
    r9 = r9 + r12;
    goto block_4203e3cc;
block_4203e3b4: ;
    if (r10 == 0) goto block_4203e3cc;
    r12 = 0;
    if ((s32)r12 < (s32)r9) goto block_4203e3c1;
    goto block_4203e3cc;
block_4203e3c1: ;
    r12 = -r10;
    r12 = signed_min(r12, r9);
    r10 = r10 + r12;
    r9 = r9 - r12;
block_4203e3cc: ;
    r13 = *(volatile u32 *)(sp + 52);
    r12 = (s32)r15 >> 31;
    r8 = r15 + r8;
    r12 = r12 + r13;
    r15 = r8 < r15;
    r12 = r12 + r15;
    if ((s32)r12 >= 1) goto block_4203e3e5;
    if (r12 != 0) goto block_4203e3f0;
    r12 = literal_42002500;  /* 0x20000000 */
    if (r12 >= r8) goto block_4203e405;
block_4203e3e5: ;
    r8 = literal_42002500;  /* 0x20000000 */
    if ((s32)r7 < 0) goto block_4203e425;
    goto block_4203e430;
block_4203e3f0: ;
    if ((s32)r12 < -1) goto block_4203e3fc;
    if (r12 != -1) goto block_4203e405;
    r12 = literal_420024fc;  /* 0xe0000000 */
    if (r8 >= r12) goto block_4203e405;
block_4203e3fc: ;
    r8 = literal_420024fc;  /* 0xe0000000 */
    if ((s32)r7 >= 1) goto block_4203e40b;
    goto block_4203e430;
block_4203e405: ;
    if ((s32)r7 < 1) goto block_4203e419;
    if ((s32)r8 >= 0) goto block_4203e430;
block_4203e40b: ;
    r12 = -r8;
    r12 = signed_min(r12, r7);
    r7 = r7 - r12;
    r8 = r8 + r12;
    goto block_4203e430;
block_4203e419: ;
    r12 = 0;
    if ((s32)r12 >= (s32)r8) goto block_4203e430;
    if (r7 != 0) goto block_4203e425;
    goto block_4203e430;
block_4203e425: ;
    r12 = -r7;
    r12 = signed_min(r12, r8);
    r7 = r7 + r12;
    r8 = r8 - r12;
block_4203e430: ;
    r6 = *(volatile u32 *)r2;
    r14 = (s32)r10 >> 31;
    r13 = (s32)r6 >> 31;
    r12 = r6 + r10;
    r13 = r13 + r14;
    r10 = r12 < r10;
    r15 = *(volatile u32 *)(sp + 40);
    r14 = 1;
    r13 = r13 + r10;
    r10 = *(volatile u32 *)(sp + 64);
    if (r15 == 0) r14 = r15;
    r10 = r10 | r14;
    *(volatile u32 *)(sp + 64) = r10;
    if ((s32)r13 >= 1) goto block_4203e45c;
    if (r13 != 0) goto block_4203e468;
    r10 = literal_42002500;  /* 0x20000000 */
    if (r10 >= r12) goto block_4203e480;
block_4203e45c: ;
    r13 = literal_42002500;  /* 0x20000000 */
    r10 = literal_4200252c;  /* 0x3fcc4288 */
    *(volatile u32 *)r10 = r13;
    goto block_4203e4c4;
block_4203e468: ;
    if ((s32)r13 < -1) goto block_4203e474;
    if (r13 != -1) goto block_4203e480;
    r10 = literal_420024fc;  /* 0xe0000000 */
    if (r12 >= r10) goto block_4203e480;
block_4203e474: ;
    r13 = literal_420024fc;  /* 0xe0000000 */
    r10 = literal_4200252c;  /* 0x3fcc4288 */
    *(volatile u32 *)r10 = r13;
    goto block_4203e4b0;
block_4203e480: ;
    r10 = literal_4200252c;  /* 0x3fcc4288 */
    r13 = r12;
    *(volatile u32 *)r10 = r12;
    if ((s32)r12 >= 1) goto block_4203e4c4;
    if (r12 != 0) goto block_4203e4b0;
    r10 = *(volatile u32 *)(r2 + 4);
    r12 = (s32)r9 >> 31;
    r14 = (s32)r10 >> 31;
    r13 = r10 + r9;
    r12 = r14 + r12;
    r9 = r13 < r9;
    r12 = r12 + r9;
    if ((s32)r12 < 1) goto block_4203e4a3;
    goto block_4203ec24;
block_4203e4a3: ;
    if (r12 != 0) goto block_4203e504;
    r9 = literal_42002500;  /* 0x20000000 */
    if (r9 >= r13) goto block_4203e514;
    goto block_4203ec24;
block_4203e4b0: ;
    if ((s32)r9 >= 1) goto block_4203e4b6;
    goto block_4203ec54;
block_4203e4b6: ;
    r12 = -r13;
    r12 = signed_min(r12, r9);
    r13 = r13 + r12;
    r12 = r9 - r12;
    goto block_4203e4d2;
block_4203e4c4: ;
    if ((s32)r9 >= 0) goto block_4203ec30;
    r12 = -r9;
    r12 = signed_min(r12, r13);
    r13 = r13 - r12;
    r12 = r12 + r9;
block_4203e4d2: ;
    r10 = *(volatile u32 *)(r2 + 4);
    r9 = (s32)r12 >> 31;
    r14 = (s32)r10 >> 31;
    r15 = literal_4200252c;  /* 0x3fcc4288 */
    r12 = r12 + r10;
    r9 = r9 + r14;
    r14 = r12 < r10;
    *(volatile u32 *)r15 = r13;
    r9 = r9 + r14;
    if ((s32)r9 >= 1) goto block_4203e4f4;
    if (r9 != 0) goto block_4203e550;
    r9 = literal_42002500;  /* 0x20000000 */
    if (r9 >= r12) goto block_4203e574;
block_4203e4f4: ;
    r9 = literal_4200252c;  /* 0x3fcc4288 */
    r12 = literal_42002500;  /* 0x20000000 */
    *(volatile u32 *)(r9 + 4) = r12;
    if ((s32)r13 < 0) goto block_4203e58c;
    goto block_4203e5bc;
block_4203e504: ;
    if ((s32)r12 < -1) goto block_4203e53c;
    if (r12 != -1) goto block_4203e514;
    r9 = literal_420024fc;  /* 0xe0000000 */
    if (r13 >= r9) goto block_4203e514;
    goto block_4203e53c;
block_4203e514: ;
    r9 = literal_4200252c;  /* 0x3fcc4288 */
    *(volatile u32 *)(r9 + 4) = r13;
    goto block_4203e5bc;
block_4203e51c: ;
    if ((s32)r14 >= -1) goto block_4203e522;
    goto block_4203e5a7;
block_4203e522: ;
    if (r14 != -1) goto block_4203e56c;
    r9 = literal_420024fc;  /* 0xe0000000 */
    if (r12 >= r9) goto block_4203e56c;
    goto block_4203e5a7;
block_4203e530: ;
    if ((s32)r14 < -1) goto block_4203e53c;
    if (r14 != -1) goto block_4203e548;
    r9 = literal_420024fc;  /* 0xe0000000 */
    if (r12 >= r9) goto block_4203e548;
block_4203e53c: ;
    r9 = literal_4200252c;  /* 0x3fcc4288 */
    r12 = literal_420024fc;  /* 0xe0000000 */
    *(volatile u32 *)(r9 + 4) = r12;
    goto block_4203e5bc;
block_4203e548: ;
    r9 = literal_4200252c;  /* 0x3fcc4288 */
    *(volatile u32 *)(r9 + 4) = r12;
    goto block_4203e57c;
block_4203e550: ;
    if ((s32)r9 < -1) goto block_4203e55c;
    if (r9 != -1) goto block_4203e574;
    r9 = literal_420024fc;  /* 0xe0000000 */
    if (r12 >= r9) goto block_4203e574;
block_4203e55c: ;
    r9 = literal_4200252c;  /* 0x3fcc4288 */
    r12 = literal_420024fc;  /* 0xe0000000 */
    *(volatile u32 *)(r9 + 4) = r12;
    if ((s32)r13 >= 1) goto block_4203e5a7;
    goto block_4203e5bc;
block_4203e56c: ;
    r9 = literal_4200252c;  /* 0x3fcc4288 */
    *(volatile u32 *)(r9 + 4) = r12;
    goto block_4203e5a1;
block_4203e574: ;
    r9 = literal_4200252c;  /* 0x3fcc4288 */
    *(volatile u32 *)(r9 + 4) = r12;
    if ((s32)r13 >= 1) goto block_4203e5a1;
block_4203e57c: ;
    if (r13 == 0) goto block_4203e5bc;
    r9 = 0;
    if ((s32)r9 < (s32)r12) goto block_4203e58c;
    goto block_4203e5bc;
block_4203e589: ;
    r12 = literal_42002500;  /* 0x20000000 */
block_4203e58c: ;
    r9 = -r13;
    r9 = signed_min(r9, r12);
    r13 = r9 + r13;
    r9 = r12 - r9;
    r12 = literal_4200252c;  /* 0x3fcc4288 */
    *(volatile u32 *)r12 = r13;
    *(volatile u32 *)(r12 + 4) = r9;
    goto block_4203e5bc;
block_4203e5a1: ;
    if ((s32)r12 < 0) goto block_4203e5aa;
    goto block_4203e5bc;
block_4203e5a7: ;
    r12 = literal_420024fc;  /* 0xe0000000 */
block_4203e5aa: ;
    r9 = -r12;
    r9 = signed_min(r9, r13);
    r13 = r13 - r9;
    r12 = r12 + r9;
    r9 = literal_4200252c;  /* 0x3fcc4288 */
    *(volatile u32 *)r9 = r13;
    *(volatile u32 *)(r9 + 4) = r12;
block_4203e5bc: ;
    r13 = *(volatile u32 *)(r2 + 8);
    r9 = (s32)r7 >> 31;
    r14 = (s32)r13 >> 31;
    r12 = r7 + r13;
    r9 = r9 + r14;
    r14 = r12 < r13;
    r9 = r9 + r14;
    if ((s32)r9 >= 1) goto block_4203e5d8;
    if (r9 != 0) goto block_4203e5e4;
    r9 = literal_42002500;  /* 0x20000000 */
    if (r9 >= r12) goto block_4203e5fc;
block_4203e5d8: ;
    r14 = literal_42002500;  /* 0x20000000 */
    r9 = literal_4200252c;  /* 0x3fcc4288 */
    *(volatile u32 *)(r9 + 8) = r14;
    goto block_4203e65c;
block_4203e5e4: ;
    if ((s32)r9 < -1) goto block_4203e5f0;
    if (r9 != -1) goto block_4203e5fc;
    r9 = literal_420024fc;  /* 0xe0000000 */
    if (r12 >= r9) goto block_4203e5fc;
block_4203e5f0: ;
    r14 = literal_420024fc;  /* 0xe0000000 */
    r9 = literal_4200252c;  /* 0x3fcc4288 */
    *(volatile u32 *)(r9 + 8) = r14;
    goto block_4203e648;
block_4203e5fc: ;
    r9 = literal_4200252c;  /* 0x3fcc4288 */
    r14 = r12;
    *(volatile u32 *)(r9 + 8) = r12;
    if ((s32)r12 >= 1) goto block_4203e65c;
    if (r12 != 0) goto block_4203e648;
    r9 = *(volatile u32 *)(r2 + 12);
    r12 = (s32)r8 >> 31;
    r14 = (s32)r9 >> 31;
    r8 = r8 + r9;
    r12 = r12 + r14;
    r14 = r8 < r9;
    r12 = r12 + r14;
    if ((s32)r12 < 1) goto block_4203e61f;
    goto block_4203ebf4;
block_4203e61f: ;
    if (r12 != 0) goto block_4203e62c;
    r12 = literal_42002500;  /* 0x20000000 */
    if (r12 >= r8) goto block_4203e640;
    goto block_4203ebf4;
block_4203e62c: ;
    if ((s32)r12 >= -1) goto block_4203e632;
    goto block_4203e6bc;
block_4203e632: ;
    if (r12 != -1) goto block_4203e640;
    r12 = literal_420024fc;  /* 0xe0000000 */
    if (r8 >= r12) goto block_4203e640;
    goto block_4203e6bc;
block_4203e640: ;
    r12 = literal_4200252c;  /* 0x3fcc4288 */
    *(volatile u32 *)(r12 + 12) = r8;
    goto block_4203e732;
block_4203e648: ;
    if ((s32)r8 >= 1) goto block_4203e64e;
    goto block_4203ebcc;
block_4203e64e: ;
    r12 = -r14;
    r12 = signed_min(r12, r8);
    r14 = r14 + r12;
    r12 = r8 - r12;
    goto block_4203e66a;
block_4203e65c: ;
    if ((s32)r8 >= 0) goto block_4203ebff;
    r12 = -r8;
    r12 = signed_min(r12, r14);
    r14 = r14 - r12;
    r12 = r12 + r8;
block_4203e66a: ;
    r9 = *(volatile u32 *)(r2 + 12);
    r8 = (s32)r12 >> 31;
    r15 = (s32)r9 >> 31;
    r7 = literal_4200252c;  /* 0x3fcc4288 */
    r12 = r12 + r9;
    r8 = r8 + r15;
    r15 = r12 < r9;
    *(volatile u32 *)(r7 + 8) = r14;
    r8 = r8 + r15;
    if ((s32)r8 >= 1) goto block_4203e68c;
    if (r8 != 0) goto block_4203e6d0;
    r8 = literal_42002500;  /* 0x20000000 */
    if (r8 >= r12) goto block_4203e6ea;
block_4203e68c: ;
    r8 = literal_4200252c;  /* 0x3fcc4288 */
    r12 = literal_42002500;  /* 0x20000000 */
    *(volatile u32 *)(r8 + 12) = r12;
    if ((s32)r14 < 0) goto block_4203e700;
    goto block_4203e732;
block_4203e69c: ;
    if ((s32)r15 < -1) goto block_4203e71d;
    if (r15 != -1) goto block_4203e6a8;
    r8 = literal_420024fc;  /* 0xe0000000 */
    if (r12 < r8) goto block_4203e71d;
block_4203e6a8: ;
    r8 = literal_4200252c;  /* 0x3fcc4288 */
    *(volatile u32 *)(r8 + 12) = r12;
    goto block_4203e715;
block_4203e6b0: ;
    if ((s32)r15 < -1) goto block_4203e6bc;
    if (r15 != -1) goto block_4203e6c8;
    r8 = literal_420024fc;  /* 0xe0000000 */
    if (r12 >= r8) goto block_4203e6c8;
block_4203e6bc: ;
    r8 = literal_4200252c;  /* 0x3fcc4288 */
    r12 = literal_420024fc;  /* 0xe0000000 */
    *(volatile u32 *)(r8 + 12) = r12;
    goto block_4203e732;
block_4203e6c8: ;
    r8 = literal_4200252c;  /* 0x3fcc4288 */
    *(volatile u32 *)(r8 + 12) = r12;
    goto block_4203e6f2;
block_4203e6d0: ;
    if ((s32)r8 < -1) goto block_4203e6dc;
    if (r8 != -1) goto block_4203e6ea;
    r8 = literal_420024fc;  /* 0xe0000000 */
    if (r12 >= r8) goto block_4203e6ea;
block_4203e6dc: ;
    r8 = literal_4200252c;  /* 0x3fcc4288 */
    r12 = literal_420024fc;  /* 0xe0000000 */
    *(volatile u32 *)(r8 + 12) = r12;
    if ((s32)r14 >= 1) goto block_4203e71d;
    goto block_4203e732;
block_4203e6ea: ;
    r8 = literal_4200252c;  /* 0x3fcc4288 */
    *(volatile u32 *)(r8 + 12) = r12;
    if ((s32)r14 >= 1) goto block_4203e715;
block_4203e6f2: ;
    r8 = 0;
    if ((s32)r8 >= (s32)r12) goto block_4203e732;
    if (r14 != 0) goto block_4203e700;
    goto block_4203e732;
block_4203e6fd: ;
    r12 = literal_42002500;  /* 0x20000000 */
block_4203e700: ;
    r8 = -r14;
    r8 = signed_min(r8, r12);
    r14 = r8 + r14;
    r8 = r12 - r8;
    r12 = literal_4200252c;  /* 0x3fcc4288 */
    *(volatile u32 *)(r12 + 8) = r14;
    *(volatile u32 *)(r12 + 12) = r8;
    goto block_4203e732;
block_4203e715: ;
    if ((s32)r12 < 0) goto block_4203e720;
    goto block_4203e732;
block_4203e71d: ;
    r12 = literal_420024fc;  /* 0xe0000000 */
block_4203e720: ;
    r8 = -r12;
    r8 = signed_min(r8, r14);
    r14 = r14 - r8;
    r8 = r8 + r12;
    r12 = literal_4200252c;  /* 0x3fcc4288 */
    *(volatile u32 *)(r12 + 8) = r14;
    *(volatile u32 *)(r12 + 12) = r8;
block_4203e732: ;
    r12 = r6 + r10;
    r9 = r13 + r9;
    r8 = 0;
    r6 = r12 + r11;
    r4 = r9 + r4;
    r10 = literal_42002510;  /* 0x3fca6140 */
    *(volatile u32 *)r2 = r8;
    *(volatile u32 *)(r2 + 4) = r8;
    *(volatile u32 *)(r2 + 8) = r8;
    *(volatile u32 *)(r2 + 12) = r8;
    r7 = r6 | r4;
    r8 = literal_420023b0;  /* vPortExitCritical */
    invoke(r8);
    if (r7 == 0) goto block_4203e75d;
    r8 = literal_42002588;  /* 0x3fcc42c0 */
    r9 = *(volatile u32 *)(sp + 12);
    *(volatile u32 *)r8 = r9;
    r9 = *(volatile u32 *)(sp + 16);
    *(volatile u32 *)(r8 + 4) = r9;
block_4203e75d: ;
    r9 = *(volatile u32 *)(sp + 36);
    r8 = literal_42002580;  /* 0x3fcc42cb */
    r9 = r9 + r6;
    *(volatile u32 *)(sp + 36) = r9;
    r9 = *(volatile u32 *)(sp + 32);
    r8 = *(volatile u8 *)r8;
    r9 = r9 + r4;
    *(volatile u32 *)(sp + 32) = r9;
    f0 = from_scaled_int(r6, 0);
    f1 = from_scaled_int(r4, 0);
    if (r8 != 2) goto block_4203e7b5;
    r8 = literal_420025b4;  /* 0x47800000 */
    r6 = *(volatile u32 *)(sp + 48);
    f2 = bits_float(r8);
    f1 = f1 * f2;
    f0 = f0 * f2;
    r14 = *(volatile u32 *)(sp + 56);
    r15 = *(volatile u32 *)(sp + 60);
    r12 = truncate_scaled(f1, 0);
    r11 = truncate_scaled(f0, 0);
    r9 = (s32)r12 >> 31;
    r9 = r6 + r9;
    r6 = *(volatile u32 *)(sp + 44);
    r10 = r14 + r11;
    r13 = r15 + r12;
    r8 = (s32)r11 >> 31;
    r15 = r13 < r15;
    r14 = r10 < r14;
    r8 = r6 + r8;
    r9 = r15 + r9;
    r8 = r14 + r8;
    *(volatile u32 *)(sp + 60) = r13;
    *(volatile u32 *)(sp + 48) = r9;
    *(volatile u32 *)(sp + 56) = r10;
    *(volatile u32 *)(sp + 44) = r8;
    goto block_4203e81d;
block_4203e7b5: ;
    r10 = literal_42002554;  /* 0x3fcc42d8 */
    r12 = float_bits(f1);
    r11 = float_bits(f0);
    r13 = sp + 100;
    r8 = literal_420025c4;  /* sub_4037f544 */
    invoke(r8);
    r11 = r10;
    r12 = 0;
    if (r10 == 0) goto block_4203e81d;
    f0 = *(volatile f32 *)(sp + 100);
    r8 = literal_420025b4;  /* 0x47800000 */
    *(volatile f32 *)(sp + 24) = f0;
    f0 = *(volatile f32 *)(sp + 104);
    f1 = bits_float(r8);
    *(volatile f32 *)(sp + 28) = f0;
    f0 = *(volatile f32 *)(sp + 24);
    r14 = *(volatile u32 *)(sp + 56);
    r6 = *(volatile u32 *)(sp + 60);
    f1 = f0 * f1;
    f0 = *(volatile f32 *)(sp + 28);
    f2 = bits_float(r8);
    r11 = round_scaled(f1, 0);
    f0 = f0 * f2;
    r13 = r14 + r11;
    r12 = round_scaled(f0, 0);
    r10 = r6 + r12;
    r15 = r13 < r14;
    r14 = r10 < r6;
    r6 = *(volatile u32 *)(sp + 44);
    r8 = (s32)r11 >> 31;
    r8 = r6 + r8;
    r6 = *(volatile u32 *)(sp + 48);
    r9 = (s32)r12 >> 31;
    r8 = r15 + r8;
    r9 = r6 + r9;
    *(volatile u32 *)(sp + 44) = r8;
    r8 = r14 + r9;
    *(volatile u32 *)(sp + 56) = r13;
    *(volatile u32 *)(sp + 60) = r10;
    *(volatile u32 *)(sp + 48) = r8;
block_4203e81d: ;
    r9 = *(volatile u32 *)(sp + 36);
    r8 = 0;
    r10 = signed_min(r9, r8);
    r13 = signed_max(r9, r8);
    r9 = *(volatile u32 *)(sp + 44);
    *(volatile u32 *)(sp + 92) = r10;
    *(volatile u32 *)(sp + 100) = r13;
    if ((s32)r9 < 0) goto block_4203e84c;
    r8 = *(volatile u32 *)(sp + 56);
    r14 = literal_42002494;  /* 0x00008000 */
    r8 = r8 + r14;
    if (r8 >= 0x8000) goto block_4203e840;
    r9 = r9 + 1;
block_4203e840: ;
    set_shift_amount(16);
    r8 = shift_pair_right(r9, r8);
    r14 = (s32)r9 >> 16;
    goto block_4203e874;
block_4203e84c: ;
    r14 = *(volatile u32 *)(sp + 56);
    r8 = -r9;
    r9 = literal_42002494;  /* 0x00008000 */
    r9 = r9 < r14;
    r8 = r8 - r9;
    r9 = r14 - 32768;
    r14 = (s32)r8 >> 16;
    r14 = -r14;
    r9 = -r9;
    set_shift_amount(16);
    r8 = shift_pair_right(r8, r9);
    r9 = r14 - 1;
    if (r8 != 0) r14 = r9;
    r8 = -r8;
block_4203e874: ;
    r15 = *(volatile u32 *)(sp + 72);
    r9 = (s32)r15 >> 31;
    r9 = r14 - r9;
    r14 = r8 < r15;
    r9 = r9 - r14;
    r8 = r8 - r15;
    if ((s32)r11 < 1) goto block_4203e89e;
    r10 = (s32)r13 >> 31;
    if ((s32)r10 < (s32)r9) goto block_4203e895;
    if (r9 != r10) goto block_4203e8b0;
    if (r13 >= r8) goto block_4203e8b0;
block_4203e895: ;
    *(volatile u32 *)(sp + 100) = r8;
    goto block_4203e8b0;
block_4203e89e: ;
    if (r11 == 0) goto block_4203e8b0;
    r13 = (s32)r10 >> 31;
    if ((s32)r9 < (s32)r13) goto block_4203e8ad;
    if (r13 != r9) goto block_4203e8b0;
    if (r8 >= r10) goto block_4203e8b0;
block_4203e8ad: ;
    *(volatile u32 *)(sp + 92) = r8;
block_4203e8b0: ;
    r9 = *(volatile u32 *)(sp + 32);
    r8 = 0;
    r10 = signed_min(r9, r8);
    r13 = signed_max(r9, r8);
    r9 = *(volatile u32 *)(sp + 48);
    *(volatile u32 *)(sp + 96) = r10;
    *(volatile u32 *)(sp + 104) = r13;
    if ((s32)r9 < 0) goto block_4203e8e0;
    r14 = literal_42002494;  /* 0x00008000 */
    r8 = *(volatile u32 *)(sp + 60);
    r8 = r8 + r14;
    r14 = r9;
    if (r8 >= 0x8000) goto block_4203e8d4;
    r14 = r9 + 1;
block_4203e8d4: ;
    set_shift_amount(16);
    r8 = shift_pair_right(r14, r8);
    r14 = (s32)r14 >> 16;
    goto block_4203e908;
block_4203e8e0: ;
    r14 = *(volatile u32 *)(sp + 60);
    r8 = -r9;
    r9 = literal_42002494;  /* 0x00008000 */
    r9 = r9 < r14;
    r8 = r8 - r9;
    r9 = r14 - 32768;
    r14 = (s32)r8 >> 16;
    r14 = -r14;
    r9 = -r9;
    set_shift_amount(16);
    r8 = shift_pair_right(r8, r9);
    r9 = r14 - 1;
    if (r8 != 0) r14 = r9;
    r8 = -r8;
block_4203e908: ;
    r15 = *(volatile u32 *)(sp + 68);
    r9 = (s32)r15 >> 31;
    r9 = r14 - r9;
    r14 = r8 < r15;
    r9 = r9 - r14;
    r8 = r8 - r15;
    if ((s32)r12 < 1) goto block_4203e930;
    r10 = (s32)r13 >> 31;
    if ((s32)r10 < (s32)r9) goto block_4203e929;
    if (r9 != r10) goto block_4203e941;
    if (r13 >= r8) goto block_4203e941;
block_4203e929: ;
    *(volatile u32 *)(sp + 104) = r8;
    goto block_4203e941;
block_4203e930: ;
    r13 = (s32)r10 >> 31;
    if ((s32)r9 < (s32)r13) goto block_4203e93c;
    if (r13 != r9) goto block_4203e941;
    if (r8 >= r10) goto block_4203e941;
block_4203e93c: ;
    if (r12 == 0) goto block_4203e941;
    *(volatile u32 *)(sp + 96) = r8;
block_4203e941: ;
    r10 = literal_42002578;  /* 0x3fcc6890 */
    r15 = sp + 88;
    r14 = sp + 100;
    r13 = sp + 92;
    r8 = literal_420025c8;  /* motion_processing_render_step */
    invoke(r8);
    if (r10 != 0) goto block_4203ea05;
    r9 = *(volatile s16 *)(sp + 88);
    r10 = *(volatile u32 *)(sp + 36);
    r8 = *(volatile s16 *)(sp + 90);
    r11 = *(volatile u32 *)(sp + 72);
    r10 = r10 - r9;
    *(volatile u32 *)(sp + 36) = r10;
    r10 = r9 | r8;
    r9 = r11 + r9;
    *(volatile u32 *)(sp + 72) = r9;
    r9 = *(volatile u32 *)(sp + 32);
    r9 = r9 - r8;
    *(volatile u32 *)(sp + 32) = r9;
    r9 = *(volatile u32 *)(sp + 68);
    r8 = r9 + r8;
    *(volatile u32 *)(sp + 68) = r8;
    if (r10 == 0) goto block_4203ea05;
    r10 = literal_42002510;  /* 0x3fca6140 */
    r11 = -1;
    r8 = literal_420023ac;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_42002558;  /* 0x3fcc42c8 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203e9a9;
    r10 = literal_42002510;  /* 0x3fca6140 */
    r8 = literal_420023b0;  /* vPortExitCritical */
    invoke(r8);
    goto block_4203ea05;
block_4203e9a9: ;
    r8 = literal_42002504;  /* 0x3fcc42c9 */
    r10 = literal_42002510;  /* 0x3fca6140 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203e9d4;
    r8 = literal_42002534;  /* 0x3fcc4274 */
    memory_barrier();
    r6 = *(volatile u32 *)r8;
    r8 = literal_420023b0;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_42002598;  /* 0x3fcc42d0 */
    r8 = *(volatile u32 *)r8;
    if (r8 != 0) goto block_4203e9dd;
    goto block_4203ea05;
block_4203e9d4: ;
    r8 = literal_420023b0;  /* vPortExitCritical */
    invoke(r8);
    goto block_4203ea05;
block_4203e9dd: ;
    r8 = literal_4200258c;  /* 0x3fcc3a28 */
    r9 = literal_4200259c;  /* 0x3fcc3a2c */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = *(volatile u32 *)(sp + 88);
    r9 = r8 * 8u + r9;
    *(volatile u32 *)r9 = r10;
    *(volatile u32 *)(r9 + 4) = r6;
    memory_barrier();
    r9 = literal_4200258c;  /* 0x3fcc3a28 */
    r8 = r8 + 1;
    r8 = (r8 >> 0) & 0x7u;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_4203ea05: ;
    r8 = literal_42002590;  /* 0x3fcc3a24 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = literal_4200258c;  /* 0x3fcc3a28 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r7 == 0) goto block_4203ea1a;
    goto block_4203da91;
block_4203ea1a: ;
    r11 = literal_42002588;  /* 0x3fcc42c0 */
    r10 = literal_42002588;  /* 0x3fcc42c0 */
    r6 = *(volatile u32 *)(r11 + 4);
    r10 = *(volatile u32 *)r10;
    r12 = *(volatile u32 *)(sp + 12);
    r13 = *(volatile u32 *)(sp + 16);
    r11 = r12 < r10;
    r6 = r13 - r6;
    r6 = r6 - r11;
    r4 = r12 - r10;
    if (r9 == r8) goto block_4203ea3b;
    goto block_4203da91;
block_4203ea3b: ;
    if ((s32)r6 >= 1) goto block_4203ea4c;
    if (r6 == 0) goto block_4203ea43;
    goto block_4203da91;
block_4203ea43: ;
    r8 = literal_420025a0;  /* 0x00009c40 */
    if (r8 < r4) goto block_4203ea4c;
    goto block_4203da91;
block_4203ea4c: ;
    r10 = literal_42002510;  /* 0x3fca6140 */
    r11 = -1;
    r8 = literal_420023ac;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r9 = literal_4200252c;  /* 0x3fcc4288 */
    r8 = literal_4200252c;  /* 0x3fcc4288 */
    r10 = literal_4200252c;  /* 0x3fcc4288 */
    r11 = *(volatile u32 *)(r9 + 4);
    r8 = *(volatile u32 *)r8;
    r9 = *(volatile u32 *)(r9 + 12);
    r10 = *(volatile u32 *)(r10 + 8);
    r8 = r8 + r11;
    r9 = r9 + r10;
    r8 = r8 | r9;
    if (r8 == 0) goto block_4203ea86;
    if ((s32)r6 >= 1) goto block_4203ea7d;
    if (r6 != 0) goto block_4203ea88;
    r8 = literal_420025a4;  /* 0x00030d40 */
    if (r8 >= r4) goto block_4203ea88;
block_4203ea7d: ;
    r8 = *(volatile u32 *)(sp + 64);
    r7 = r8 + 1;
    goto block_4203ea88;
block_4203ea86: ;
    r7 = 1;
block_4203ea88: ;
    r8 = literal_42002518;  /* 0x3fcc42b4 */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_4203ea94;
    goto block_4203eb38;
block_4203ea94: ;
    r8 = literal_4200251c;  /* 0x3fcc42b0 */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_4203eaa0;
    goto block_4203eb38;
block_4203eaa0: ;
    r8 = literal_42002520;  /* 0x3fcc42ac */
    r8 = *(volatile u32 *)r8;
    if (r8 != 0) goto block_4203eb38;
    r8 = literal_42002524;  /* 0x3fcc42a8 */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_4203eab2;
    goto block_4203eb38;
block_4203eab2: ;
    if (r7 != 0) goto block_4203eab8;
    goto block_4203eb38;
block_4203eab8: ;
    if (r7 != 2) goto block_4203ead7;
    r8 = literal_4200252c;  /* 0x3fcc4288 */
    r10 = *(volatile u32 *)(r8 + 4);
    r11 = *(volatile u32 *)r8;
    r8 = literal_420025ac;  /* 0x3fcc4290 */
    *(volatile u32 *)(r2 + 4) = r10;
    r9 = *(volatile u32 *)r8;
    r10 = literal_420025a8;  /* 0x3fcc4280 */
    r8 = *(volatile u32 *)(r8 + 4);
    *(volatile u32 *)r2 = r11;
    *(volatile u32 *)r10 = r9;
    *(volatile u32 *)(r10 + 4) = r8;
block_4203ead7: ;
    r8 = literal_42002534;  /* 0x3fcc4274 */
    r9 = literal_42002534;  /* 0x3fcc4274 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r7 = 0;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r8 = literal_4200252c;  /* 0x3fcc4288 */
    r10 = literal_42002510;  /* 0x3fca6140 */
    *(volatile u32 *)r8 = r7;
    *(volatile u32 *)(r8 + 4) = r7;
    *(volatile u32 *)(r8 + 8) = r7;
    *(volatile u32 *)(r8 + 12) = r7;
    r8 = literal_42002508;  /* 0x3fcc42ca */
    memory_barrier();
    *(volatile u8 *)r8 = r7;
    r8 = literal_420023b0;  /* vPortExitCritical */
    invoke(r8);
    r11 = literal_42002544;  /* 0x3fcc8d10 */
    r10 = literal_42002548;  /* 0x3fcc7ad0 */
    fn_sub_42019b3c();
    r8 = literal_4200250c;  /* 0x3fcc43fc */
    *(volatile u32 *)(r5 + 4) = r7;
    *(volatile u16 *)r8 = r7;
    *(volatile u8 *)(r8 + 2) = r7;
    r8 = literal_42002550;  /* sub_4037b6b0 */
    *(volatile u32 *)(r5 + 8) = r7;
    *(volatile u32 *)r5 = r8;
    *(volatile u32 *)(r5 + 12) = r7;
    *(volatile u32 *)(r5 + 16) = r7;
    *(volatile u8 *)(r5 + 20) = r7;
    *(volatile u16 *)(r5 + 22) = r7;
    *(volatile u32 *)(r5 + 24) = r7;
    *(volatile u16 *)(r5 + 28) = r7;
    *(volatile u32 *)(r5 + 32) = r7;
    goto block_4203da91;
block_4203eb38: ;
    r10 = literal_42002510;  /* 0x3fca6140 */
    r8 = literal_420023b0;  /* vPortExitCritical */
    invoke(r8);
    goto block_4203da91;
block_4203eb45: ;
    r8 = literal_42002538;  /* 0x3fcc4400 */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4203eb94;
    r8 = literal_42002504;  /* 0x3fcc42c9 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203eb94;
    r9 = literal_42002560;  /* 0x3fcc4402 */
    r10 = literal_42002568;  /* 0x3fcc4408 */
    r12 = *(volatile s16 *)r9;
    r9 = literal_42002564;  /* 0x3fcc4404 */
    r11 = *(volatile s16 *)r9;
    r9 = literal_42002538;  /* 0x3fcc4400 */
    *(volatile u8 *)r9 = r8;
    r8 = literal_420025bc;  /* sub_4037c0f0 */
    invoke(r8);
    if (r10 != 0) goto block_4203eb94;
    r12 = literal_42002570;  /* 0x00001240 */
    r11 = literal_42002568;  /* 0x3fcc4408 */
    r10 = literal_4200256c;  /* 0x3fcc5650 */
    r8 = literal_42002284;  /* rom_memcpy */
    invoke(r8);
    r9 = literal_42002514;  /* 0x3fcc5648 */
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
block_4203eb94: ;
    r8 = literal_420025b8;  /* sub_4037b944 */
    invoke(r8);
    r8 = literal_42002540;  /* 0x3fcc3a6c */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = literal_4200253c;  /* 0x3fcc3a70 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4203ebb2;
block_4203ebad: ;
    r10 = *(volatile u16 *)(r5 + 22);
    if (r10 == 0) goto block_4203ebbe;
block_4203ebb2: ;
    r10 = 1;
    r8 = literal_420023b8;  /* vTaskDelay */
    invoke(r8);
    goto block_4203da91;
block_4203ebbe: ;
    r12 = 50;
    r11 = 1;
    r8 = literal_420025cc;  /* ulTaskGenericNotifyTake */
    invoke(r8);
    goto block_4203da91;
block_4203ebcc: ;
    r9 = *(volatile u32 *)(r2 + 12);
    r15 = (s32)r8 >> 31;
    r7 = (s32)r9 >> 31;
    r12 = r9 + r8;
    r15 = r7 + r15;
    r8 = r12 < r8;
    r15 = r15 + r8;
    if ((s32)r15 < 1) goto block_4203ebe3;
    goto block_4203e6fd;
block_4203ebe3: ;
    if (r15 != 0) goto block_4203e6b0;
    r8 = literal_42002500;  /* 0x20000000 */
    if (r8 < r12) goto block_4203ebef;
    goto block_4203e6c8;
block_4203ebef: ;
    goto block_4203e6fd;
block_4203ebf4: ;
    r8 = literal_4200252c;  /* 0x3fcc4288 */
    r12 = literal_42002500;  /* 0x20000000 */
    *(volatile u32 *)(r8 + 12) = r12;
    goto block_4203e732;
block_4203ebff: ;
    r9 = *(volatile u32 *)(r2 + 12);
    r15 = (s32)r8 >> 31;
    r7 = (s32)r9 >> 31;
    r12 = r9 + r8;
    r15 = r7 + r15;
    r8 = r12 < r8;
    r15 = r15 + r8;
    if ((s32)r15 >= 1) goto block_4203ebf4;
    if (r15 != 0) goto block_4203e69c;
    r8 = literal_42002500;  /* 0x20000000 */
    if (r8 < r12) goto block_4203ec1f;
    goto block_4203e6a8;
block_4203ec1f: ;
    goto block_4203ebf4;
block_4203ec24: ;
    r9 = literal_4200252c;  /* 0x3fcc4288 */
    r12 = literal_42002500;  /* 0x20000000 */
    *(volatile u32 *)(r9 + 4) = r12;
    goto block_4203e5bc;
block_4203ec30: ;
    r10 = *(volatile u32 *)(r2 + 4);
    r14 = (s32)r9 >> 31;
    r15 = (s32)r10 >> 31;
    r12 = r10 + r9;
    r14 = r15 + r14;
    r9 = r12 < r9;
    r14 = r14 + r9;
    if ((s32)r14 >= 1) goto block_4203ec24;
    if (r14 != 0) goto block_4203e51c;
    r9 = literal_42002500;  /* 0x20000000 */
    if (r9 < r12) goto block_4203ec50;
    goto block_4203e56c;
block_4203ec50: ;
    goto block_4203ec24;
block_4203ec54: ;
    r10 = *(volatile u32 *)(r2 + 4);
    r14 = (s32)r9 >> 31;
    r15 = (s32)r10 >> 31;
    r12 = r10 + r9;
    r14 = r15 + r14;
    r9 = r12 < r9;
    r14 = r14 + r9;
    if ((s32)r14 < 1) goto block_4203ec6b;
    goto block_4203e589;
block_4203ec6b: ;
    if (r14 != 0) goto block_4203e530;
    r9 = literal_42002500;  /* 0x20000000 */
    if (r9 < r12) goto block_4203ec77;
    goto block_4203e548;
block_4203ec77: ;
    goto block_4203e589;
}
