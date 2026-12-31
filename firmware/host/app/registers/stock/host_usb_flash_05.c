#include "registers.h"

/* 0x4200d8c0  out_unregister */
void fn_out_unregister(void)
{
    frame_allocate(48);
    r8 = literal_42000af4;  /* 0x3fcbe1a4 */
    r7 = (r3 >> 0) & 0xffu;
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_4200d97d;
    r8 = -1;
    *(volatile u32 *)(sp + 8) = r8;
    if (r7 == 0) goto block_4200d8e2;
    fn_host_get_control_generation();
    r8 = literal_42000af4;  /* 0x3fcbe1a4 */
    r6 = r10;
    r10 = *(volatile u32 *)r8;
    *(volatile u32 *)(sp + 8) = r6;
block_4200d8e2: ;
    r11 = -1;
    r8 = literal_4200015c;  /* xQueueSemaphoreTake */
    invoke(r8);
    r8 = 1;
    if (r7 == 0) r8 = r7;
    r5 = literal_42000b40;  /* 0x3fcbe4a9 */
    r4 = literal_42000ac4;  /* 0x3fcbe1a8 */
    r3 = literal_42000b44;  /* 0x3fcc07e8 */
    *(volatile u32 *)(sp + 12) = r8;
    r6 = 0x330;
block_4200d8fd: ;
    r10 = *(volatile u8 *)(r5 + 1);
    if (r10 == 0) goto block_4200d952;
    r11 = *(volatile u32 *)r4;
    if (r11 != r2) goto block_4200d952;
    if (r10 == r7) goto block_4200d910;
    r8 = *(volatile u32 *)(sp + 12);
    if (r8 != 0) goto block_4200d952;
block_4200d910: ;
    r10 = *(volatile u8 *)(r5 + 5);
    if (r10 == 0) goto block_4200d91b;
    r10 = r4;
    fn_out_cancel();
block_4200d91b: ;
    r10 = literal_42000af8;  /* 0x3fca60e0 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r11 = *(volatile u32 *)(sp + 8);
    r10 = r4 | r4;
    fn_out_discard_through();
    r11 = *(volatile u8 *)r5;
    if (r11 == 0) goto block_4200d93e;
    r8 = 0;
    *(volatile u32 *)r4 = r8;
    *(volatile u32 *)(r4 + 4) = r8;
    goto block_4200d949;
block_4200d93e: ;
    r12 = 0x330;
    r10 = r4;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
block_4200d949: ;
    r10 = literal_42000af8;  /* 0x3fca60e0 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
block_4200d952: ;
    r4 = r4 + r6;
    r5 = r5 + r6;
    if (r4 != r3) goto block_4200d8fd;
    r8 = literal_42000af4;  /* 0x3fcbe1a4 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = r13;
    r11 = r13 | r13;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
    r8 = literal_42000b00;  /* 0x3fcbe1a0 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = r13;
    r11 = r13;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
block_4200d97d: ;
    return;
}

/* 0x4200d9d0  out_handle_query */
void fn_out_handle_query(void)
{
    frame_allocate(32);
    r3 = (r3 >> 0) & 0xffffu;
    if (r3 >= 2) goto block_4200d9dc;
    goto block_4200dae5;
block_4200d9dc: ;
    r8 = literal_42000af4;  /* 0x3fcbe1a4 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_4200dae5;
    r11 = -1;
    r8 = literal_4200015c;  /* xQueueSemaphoreTake */
    invoke(r8);
    r11 = *(volatile u8 *)r2;
    if (r11 != 0) goto block_4200da09;
block_4200d9f2: ;
    r8 = literal_42000af8;  /* 0x3fca60e0 */
    r11 = -1;
    r10 = r8;
    r6 = *(volatile u8 *)(r2 + 1);
    r7 = r8;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r9 = 2;
    goto block_4200da70;
block_4200da09: ;
    r8 = literal_42000b04;  /* 0x3fcbe4aa */
    r3 = 0;
    r12 = 0x330;
    r9 = 12;
    loop_remaining = r9; do {
        r10 = *(volatile u8 *)r8;
        r8 = r8 + r12;
        if (r10 != r11) goto block_4200da50;
        r8 = literal_42000af8;  /* 0x3fca60e0 */
        r11 = -1;
        r10 = r8;
        r7 = r8;
        r3 = r3 * 2u + r3;
        r6 = *(volatile u8 *)(r2 + 1);
        r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
        invoke(r8);
        r8 = r3 << 4;
        r3 = r3 + r8;
        r8 = literal_42000ac4;  /* 0x3fcbe1a8 */
        r3 = r3 << 4;
        r8 = r8 + r3;
        r9 = 0x301;
        r9 = r8 + r9;
        r9 = *(volatile u8 *)r9;
        if (r9 != 0) goto block_4200dacc;
        goto block_4200da55;
    block_4200da50: ;
        r3 = r3 + 1;
    } while (--loop_remaining != 0);
block_4200da52: ;
    goto block_4200d9f2;
block_4200da55: ;
    r10 = 0x306;
    r10 = r8 + r10;
    r10 = *(volatile u8 *)r10;
    if (r10 != 0) goto block_4200dacc;
    r10 = 0x303;
    r8 = r8 + r10;
    r10 = *(volatile u8 *)r8;
    if (r10 == r6) goto block_4200da70;
    *(volatile u8 *)r8 = r6;
    r9 = 2;
block_4200da70: ;
    r11 = literal_42000adc;  /* 0x3fcbe13b */
    r10 = *(volatile u8 *)r11;
    if (r10 == 32) goto block_4200da9d;
    r8 = literal_42000ae0;  /* 0x3fcbe13c */
    r13 = literal_42000ae4;  /* 0x3fcbe140 */
    r8 = *(volatile u8 *)r8;
    r12 = *(volatile u8 *)r2;
    r8 = r10 + r8;
    r8 = (r8 >> 0) & 0x1fu;
    r8 = r8 * 2u + r8;
    r8 = r8 + r13;
    r10 = r10 + 1;
    *(volatile u8 *)r11 = r10;
    *(volatile u8 *)r8 = r12;
    *(volatile u8 *)(r8 + 1) = r6;
    *(volatile u8 *)(r8 + 2) = r9;
block_4200da9d: ;
    r10 = r7;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_42000af4;  /* 0x3fcbe1a4 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = r13;
    r11 = r13 | r13;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
    r8 = literal_42000b00;  /* 0x3fcbe1a0 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = r13;
    r11 = r13;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
    goto block_4200dae5;
block_4200dacc: ;
    r10 = r7;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_42000af4;  /* 0x3fcbe1a4 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = r13;
    r11 = r13;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
block_4200dae5: ;
    return;
}

/* 0x4200dae8  out_pending_through */
void fn_out_pending_through(void)
{
    frame_allocate(32);
    r8 = literal_42000af4;  /* 0x3fcbe1a4 */
    r4 = r2;
    r10 = *(volatile u32 *)r8;
    r2 = 0;
    if (r10 == 0) goto block_4200dba8;
    r11 = -1;
    r8 = literal_4200015c;  /* xQueueSemaphoreTake */
    invoke(r8);
    r3 = literal_42000ac4;  /* 0x3fcbe1a8 */
    r7 = r2;
    r6 = r3 + 0x300;
block_4200db09: ;
    r10 = literal_42000af8;  /* 0x3fca60e0 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r2 = *(volatile u8 *)(r6 + 1);
    r9 = literal_42000ad8;  /* 0x38e38e39 */
    if (r2 == 0) goto block_4200db6a;
    r14 = r7 * 2u + r7;
    r10 = *(volatile u8 *)r6;
    r2 = r2 - 1;
    r8 = r14 << 4;
    r11 = (r2 >> 0) & 0xffu;
    r14 = r14 + r8;
    r11 = r11 + r10;
    r14 = r14 << 4;
block_4200db34: ;
    r8 = unsigned_high_product(r10, r9);
    r8 = r8 >> 1;
    r8 = r8 * 8u + r8;
    r8 = r10 - r8;
    r15 = r8 * 8u + r8;
    r8 = r15 * 2u + r8;
    r8 = r8 * 4u + r14;
    r8 = r3 + r8;
    r5 = *(volatile u32 *)(r8 + 84);
    if (r10 != r11) goto block_4200db62;
    r2 = r4 < r5;
    r2 = r2 - 1;
    r2 = -r2;
    r2 = (r2 >> 0) & 0xffu;
    r5 = r4 < r5;
    goto block_4200db6c;
block_4200db62: ;
    r10 = r10 + 1;
    if (r4 < r5) goto block_4200db34;
    goto block_4200db98;
block_4200db6a: ;
    r5 = 1;
block_4200db6c: ;
    r10 = literal_42000af8;  /* 0x3fca60e0 */
    r7 = r7 + 1;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r8 = 0x330;
    r6 = r6 + r8;
    if (r7 == 12) goto block_4200db84;
    if (r5 != 0) goto block_4200db09;
block_4200db84: ;
    r8 = literal_42000af4;  /* 0x3fcbe1a4 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = r13;
    r11 = r13;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
    goto block_4200dba8;
block_4200db98: ;
    r10 = literal_42000af8;  /* 0x3fca60e0 */
    r2 = 1;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    goto block_4200db84;
block_4200dba8: ;
    return;
}

/* 0x4200dbac  out_pending */
void fn_out_pending(void)
{
    frame_allocate(32);
    r10 = literal_42000af8;  /* 0x3fca60e0 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r9 = 0;
    r12 = 1;
    r8 = literal_42000b40;  /* 0x3fcbe4a9 */
    r14 = r9;
    r15 = r12;
    r13 = 0x330;
block_4200dbc8: ;
    r11 = *(volatile u8 *)(r8 + 1);
    r10 = r12;
    if (r11 == 0) goto block_4200dbe0;
    r10 = *(volatile u8 *)r8;
    if (r10 != 0) goto block_4200dbf2;
    r2 = *(volatile u8 *)(r8 + 5);
    r10 = r2 ^ r15;
    r10 = (r10 >> 0) & 0xffu;
    goto block_4200dbe2;
block_4200dbe0: ;
    r2 = r14;
block_4200dbe2: ;
    r9 = r9 + 1;
    r8 = r8 + r13;
    if (r9 == 12) goto block_4200dbf4;
    if (r10 != 0) goto block_4200dbc8;
    goto block_4200dbf4;
block_4200dbf2: ;
    r2 = 1;
block_4200dbf4: ;
    r10 = literal_42000af8;  /* 0x3fca60e0 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    return;
}

/* 0x4200dc00  out_mark_through_serial */
void fn_out_mark_through_serial(void)
{
    frame_allocate(32);
    r3 = literal_42000ac4;  /* 0x3fcbe1a8 */
    r5 = literal_42000ad8;  /* 0x38e38e39 */
    r4 = r2 | r2;
    r6 = 0;
    r2 = r3 + 0x300;
    r7 = 1;
block_4200dc15: ;
    r10 = literal_42000af8;  /* 0x3fca60e0 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r10 = *(volatile u8 *)(r2 + 1);
    if (r10 == 0) goto block_4200dc5f;
    r11 = r6 * 2u + r6;
    r8 = r11 << 4;
    r11 = r11 + r8;
    r9 = *(volatile u8 *)r2;
    r11 = r11 << 4;
    loop_remaining = r10; do {
        r8 = unsigned_high_product(r9, r5);
        r8 = r8 >> 1;
        r8 = r8 * 8u + r8;
        r8 = r9 - r8;
        r14 = r8 * 8u + r8;
        r8 = r14 * 2u + r8;
        r8 = r8 * 4u + r11;
        r8 = r3 + r8;
        r14 = *(volatile u32 *)(r8 + 88);
        r9 = r9 + 1;
        r14 = r14 - r4;
        if ((s32)r14 >= 1) goto block_4200dc5d;
        *(volatile u8 *)(r8 + 92) = r7;
    block_4200dc5d: ;
        idle_cycle();
    } while (--loop_remaining != 0);
block_4200dc5f: ;
    r10 = literal_42000af8;  /* 0x3fca60e0 */
    r6 = r6 + 1;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r8 = 0x330;
    r2 = r2 + r8;
    if (r6 != 12) goto block_4200dc15;
    return;
}

/* 0x4200dcc4  out_reset_toggles_resume */
void fn_out_reset_toggles_resume(void)
{
    frame_allocate(32);
    r8 = literal_42000af4;  /* 0x3fcbe1a4 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_4200dd39;
    r11 = -1;
    r8 = literal_4200015c;  /* xQueueSemaphoreTake */
    invoke(r8);
    r10 = literal_42000af8;  /* 0x3fca60e0 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_42000ac4;  /* 0x3fcbe1a8 */
    r9 = 0x307;
    r10 = r8 + 32;
    r11 = 0;
    r8 = r8 + r9;
    r12 = 0x330;
    r9 = 12;
    loop_remaining = r9; do {
        *(volatile u8 *)r10 = r11;
        *(volatile u8 *)r8 = r11;
        r10 = r10 + r12;
        r8 = r8 + r12;
    } while (--loop_remaining != 0);
block_4200dd03: ;
    r8 = literal_42000aec;  /* 0x3fcbdf2d */
    r10 = literal_42000af8;  /* 0x3fca60e0 */
    memory_barrier();
    *(volatile u8 *)r8 = r11;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_42000af4;  /* 0x3fcbe1a4 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = r13;
    r11 = r13 | r13;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
    r8 = literal_42000b00;  /* 0x3fcbe1a0 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = r13;
    r11 = r13;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
block_4200dd39: ;
    return;
}

/* 0x4200dd3c  out_set_halt */
void fn_out_set_halt(void)
{
    frame_allocate(48);
    r8 = literal_42000af4;  /* 0x3fcbe1a4 */
    r13 = (r2 >> 0) & 0xffu;
    r10 = *(volatile u32 *)r8;
    r4 = (r4 >> 0) & 0xffu;
    r8 = (r2 >> 7) & 0x1u;
    if ((r2 & (1u << 7)) == 0) goto block_4200dd53;
    goto block_4200ddfd;
block_4200dd53: ;
    r2 = 1;
    if (r10 != 0) r2 = r8;
    if (r2 != 0) goto block_4200ddfd;
    r11 = -1;
    *(volatile u32 *)(sp + 12) = r13;
    r8 = literal_4200015c;  /* xQueueSemaphoreTake */
    invoke(r8);
    r13 = *(volatile u32 *)(sp + 12);
    if (r13 != 0) goto block_4200dd7d;
block_4200dd69: ;
    r8 = literal_42000af8;  /* 0x3fca60e0 */
    r11 = -1;
    r10 = r8;
    r7 = r8;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    goto block_4200ddd2;
block_4200dd7d: ;
    r8 = literal_42000b04;  /* 0x3fcbe4aa */
    r11 = 0x330;
    r9 = 12;
    loop_remaining = r9; do {
        r10 = *(volatile u8 *)r8;
        r8 = r8 + r11;
        if (r10 != r13) goto block_4200ddc8;
        r8 = literal_42000af8;  /* 0x3fca60e0 */
        r11 = -1;
        r10 = r8 | r8;
        r7 = r8 | r8;
        r2 = r2 * 2u + r2;
        r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
        invoke(r8);
        r8 = r2 << 4;
        r2 = r2 + r8;
        r9 = literal_42000ac4;  /* 0x3fcbe1a8 */
        r2 = r2 << 4;
        r9 = r9 + r2;
        r10 = 0x307;
        r8 = 1;
        r10 = r9 + r10;
        r8 = r3 ^ r8;
        *(volatile u8 *)r10 = r3;
        r8 = (r8 >> 0) & 0xffu;
        if (r8 == 0) goto block_4200ddd2;
        if (r4 != 0) goto block_4200ddcd;
        goto block_4200ddd2;
    block_4200ddc8: ;
        r2 = r2 + 1;
    } while (--loop_remaining != 0);
block_4200ddca: ;
    goto block_4200dd69;
block_4200ddcd: ;
    r8 = 0;
    *(volatile u8 *)(r9 + 32) = r8;
block_4200ddd2: ;
    r10 = r7;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_42000af4;  /* 0x3fcbe1a4 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = r13;
    r11 = r13 | r13;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
    r8 = literal_42000b00;  /* 0x3fcbe1a0 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = r13;
    r11 = r13;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
block_4200ddfd: ;
    return;
}

/* 0x4200de00  out_flush_endpoint */
void fn_out_flush_endpoint(void)
{
    frame_allocate(48);
    r8 = literal_42000af4;  /* 0x3fcbe1a4 */
    r4 = r3;
    r10 = *(volatile u32 *)r8;
    r3 = (r2 >> 0) & 0xffu;
    r6 = count_leading_zeroes(r10);
    r6 = r6 >> 5;
    if (r10 == 0) goto block_4200dfd2;
    r8 = sign_extend(r3, 7);
    r6 = (s32)r6 < (s32)r8;
    r6 = r6 - 1;
    r6 = -r6;
    r6 = (r6 >> 0) & 0xffu;
    if (r6 != 0) goto block_4200dfd2;
    r11 = -1;
    r8 = literal_4200015c;  /* xQueueSemaphoreTake */
    invoke(r8);
    r7 = literal_42000b04;  /* 0x3fcbe4aa */
    r11 = 0x330;
    r8 = r7;
    r9 = 12;
    loop_remaining = r9; do {
        r10 = *(volatile u8 *)r8;
        r8 = r8 + r11;
        if (r10 != r3) goto block_4200dec4;
        r10 = literal_42000af8;  /* 0x3fca60e0 */
        r11 = -1;
        r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
        invoke(r8);
        r6 = r6 * 2u + r6;
        r8 = r6 << 4;
        r6 = r6 + r8;
        r8 = literal_42000ac4;  /* 0x3fcbe1a8 */
        r2 = r6 << 4;
        r2 = r8 + r2;
        r8 = 0x310;
        r9 = 1;
        r8 = r2 + r8;
        r10 = literal_42000af8;  /* 0x3fca60e0 */
        memory_barrier();
        *(volatile u8 *)r8 = r9;
        r8 = literal_42000550;  /* vPortExitCritical */
        invoke(r8);
        r8 = literal_42000af4;  /* 0x3fcbe1a4 */
        r13 = 0;
        r10 = *(volatile u32 *)r8;
        r12 = r13;
        r11 = r13;
        r8 = literal_42000160;  /* xQueueGenericSend */
        invoke(r8);
        r8 = literal_4200081c;  /* esp_timer_get_time */
        invoke(r8);
        r8 = 0x306;
        r8 = r2 + r8;
        r8 = *(volatile u8 *)r8;
        if (r8 != 0) goto block_4200deb0;
    block_4200de99: ;
        r8 = literal_42000af4;  /* 0x3fcbe1a4 */
        r11 = -1;
        r10 = *(volatile u32 *)r8;
        r5 = 0;
        r8 = literal_4200015c;  /* xQueueSemaphoreTake */
        invoke(r8);
        r10 = 0x330;
        r8 = 12;
        goto block_4200df29;
    block_4200deb0: ;
        r8 = literal_42000b48;  /* 0x00000bb8 */
        r5 = 0x312;
        r9 = r10 + r8;
        r8 = r9 < r8;
        *(volatile u32 *)(sp + 12) = r9;
        r6 = r11 + r8;
        r5 = r2 + r5;
        goto block_4200df02;
    block_4200dec4: ;
        r6 = r6 + 1;
    } while (--loop_remaining != 0);
block_4200dec6: ;
    r7 = literal_42000af8;  /* 0x3fca60e0 */
    r11 = -1;
    r10 = r7 | r7;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r10 = r7;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_42000af4;  /* 0x3fcbe1a4 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = r13;
    r11 = r13;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
    goto block_4200dfd2;
block_4200def1: ;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
    r8 = 0x306;
    r8 = r2 + r8;
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4200de99;
block_4200df02: ;
    memory_barrier();
    r8 = *(volatile u8 *)r5;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4200de99;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r8 = r10;
    r10 = 1;
    if ((s32)r11 < (s32)r6) goto block_4200def1;
    if (r6 == r11) goto block_4200df21;
    goto block_4200de99;
block_4200df21: ;
    r9 = *(volatile u32 *)(sp + 12);
    if (r8 < r9) goto block_4200def1;
    goto block_4200de99;
block_4200df29: ;
    r9 = *(volatile u8 *)r7;
    r7 = r7 + r10;
    if (r9 != r3) goto block_4200df64;
    r8 = r5 * 2u + r5;
    r9 = r8 << 4;
    r10 = literal_42000ac4;  /* 0x3fcbe1a8 */
    r9 = r8 + r9;
    r9 = r9 << 4;
    r8 = (r5 >> 0) & 0xffffu;
    r8 = r8 * 2u + r8;
    r9 = r10 + r9;
    r11 = 0x306;
    r10 = r8 << 4;
    r9 = r9 + r11;
    r7 = r8 + r10;
    r8 = *(volatile u8 *)r9;
    r9 = literal_42000ac4;  /* 0x3fcbe1a8 */
    r7 = r7 << 4;
    r7 = r9 + r7;
    r6 = r5 + r5;
    if (r8 == 0) goto block_4200df77;
    goto block_4200df71;
block_4200df64: ;
    r5 = r5 + 1;
    r8 = r8 - 1;
    if (r8 != 0) goto block_4200df29;
    goto block_4200dfb0;
block_4200df71: ;
    r10 = r7 | r7;
    fn_out_cancel();
block_4200df77: ;
    r10 = literal_42000af8;  /* 0x3fca60e0 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r10 = r7;
    r11 = r4;
    fn_out_discard_through();
    r6 = r6 + r5;
    r8 = r6 << 4;
    r6 = r6 + r8;
    r8 = literal_42000ac4;  /* 0x3fcbe1a8 */
    r6 = r6 << 4;
    r9 = 0x310;
    r8 = r8 + r6;
    r8 = r8 + r9;
    r10 = literal_42000af8;  /* 0x3fca60e0 */
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
block_4200dfb0: ;
    r8 = literal_42000af4;  /* 0x3fcbe1a4 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = r13;
    r11 = r13;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
    r8 = literal_42000b00;  /* 0x3fcbe1a0 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = r13;
    r11 = r13;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
block_4200dfd2: ;
    return;
}

/* 0x4200e094  host_has_vendor_47d0 */
void fn_host_has_vendor_47d0(void)
{
    frame_allocate(48);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r10 = r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r11 = sp + 4;
    memory_barrier();
    *(volatile u32 *)(sp + 12) = r8;
    fn_host_find_vendor_47d0();
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 12);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r2 = r10;
    if (r9 == r8) goto block_4200e0c4;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4200e0c4: ;
    return;
}

/* 0x42026298  host_find_vendor_47d0 */
void fn_host_find_vendor_47d0(void)
{
    frame_allocate(32);
    r10 = 0;
    r11 = r2;
    r12 = 1;
    r13 = r10;
    r14 = 255;
    r2 = -208;
    r15 = 64;
block_420262ac: ;
    r9 = *(volatile u32 *)(r11 + 40);
    memory_barrier();
    r8 = *(volatile u16 *)(r11 + 44);
    memory_barrier();
    if (r9 != 0) goto block_420262c4;
block_420262b9: ;
    r10 = r10 + 1;
    if (r10 != 0x100) goto block_420262ac;
    r5 = 0;
    goto block_42026394;
block_420262c4: ;
    r7 = *(volatile u32 *)(r11 + 40);
    if (r7 != r9) goto block_420262b9;
    r7 = (r10 >> 0) & 0xffffu;
    r8 = r7 < r8;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420262b9;
    r7 = r7 << 5;
    r9 = r9 + r7;
    r8 = *(volatile u8 *)(r9 + 28);
    if (r8 == 0) goto block_420262b9;
    r8 = r8 << 4;
    r8 = r8 - 16;
    r8 = r8 >> 4;
    r9 = *(volatile u32 *)(r9 + 24);
    r8 = r8 + 1;
    loop_remaining = r8; do {
        r7 = *(volatile u8 *)(r9 + 3);
        if (r7 == 0) goto block_42026388;
        r9 = r9 + 16;
    } while (--loop_remaining != 0);
block_420262fe: ;
    goto block_420262b9;
block_42026301: ;
    r8 = *(volatile u8 *)(r9 + 6);
    r5 = r7;
    r4 = r8 - 93;
    if (r4 == 0) r5 = r12;
    r6 = *(volatile u8 *)(r9 + 7);
    if (r5 == 0) goto block_42026319;
    r5 = r6 - 1;
    if (r5 == 0) r7 = r12;
    if (r7 != 0) goto block_420262b9;
block_42026319: ;
    r8 = r8 - 71;
    r5 = r13;
    if (r8 == 0) r5 = r12;
    r6 = r6 + r2;
    r7 = *(volatile u8 *)(r9 + 2);
    r8 = r13;
    if (r6 == 0) r8 = r12;
    r6 = r13;
    r8 = r5 & r8;
    if (r7 == 0) r6 = r12;
    r5 = r6 & r8;
    if ((r6 & r8) != 0) goto block_4202633c;
    goto block_420262b9;
block_4202633c: ;
    *(volatile u32 *)r3 = r13;
    *(volatile u32 *)(r3 + 4) = r13;
    r6 = *(volatile u8 *)(r9 + 4);
    if (r6 == 0) goto block_420262b9;
    r8 = *(volatile u32 *)(r9 + 12);
    r6 = r6 * 8u - r6;
    r6 = r6 + r8;
block_4202634d: ;
    r7 = *(volatile u8 *)(r8 + 3);
    r9 = 3;
    if ((r7 & r9) != r9) goto block_42026379;
    r9 = *(volatile u8 *)(r8 + 2);
    if ((r9 & (1u << 7)) != 0) goto block_42026365;
    *(volatile u32 *)(r3 + 4) = r8;
    r8 = r8 + 7;
    if (r6 != r8) goto block_4202634d;
    goto block_42026394;
block_42026365: ;
    r9 = *(volatile u8 *)(r8 + 5);
    r7 = *(volatile u8 *)(r8 + 4);
    r9 = r9 << 8;
    r9 = r9 | r7;
    r9 = (r9 >> 0) & 0x7ffu;
    if (r15 < r9) goto block_42026379;
    *(volatile u32 *)r3 = r8;
block_42026379: ;
    r8 = r8 + 7;
    if (r6 != r8) goto block_4202634d;
    r8 = *(volatile u32 *)(r3 + 4);
    if (r8 == 0) goto block_420262b9;
    goto block_42026394;
block_42026388: ;
    r8 = *(volatile u8 *)(r9 + 5);
    if (r8 == r14) goto block_42026391;
    goto block_420262b9;
block_42026391: ;
    goto block_42026301;
block_42026394: ;
    r2 = r5;
    return;
}

/* 0x42026978  usbh_cancel_urb */
void fn_usbh_cancel_urb(void)
{
    frame_allocate(48);
    r4 = r3;
    if (r2 == 0) goto block_4202699c;
block_4202697f: ;
    r8 = literal_42000a28;  /* usbh_critical_enter */
    invoke(r8);
    r3 = *(volatile u32 *)(r2 + 4);
    r8 = r10;
    if (r3 == 0) goto block_42026994;
    r9 = *(volatile u32 *)(r2 + 8);
    if (r9 == 0) goto block_42026994;
    r9 = *(volatile u32 *)(r9 + 84);
    if (r9 != 0) goto block_420269a1;
block_42026994: ;
    r10 = r8;
    r8 = literal_42000a2c;  /* usbh_critical_exit */
    invoke(r8);
block_4202699c: ;
    r2 = -2;
    goto block_42026b9b;
block_420269a1: ;
    r11 = *(volatile u8 *)(r3 + 34);
    if (r11 == 0) goto block_420269b4;
    r8 = literal_42000a2c;  /* usbh_critical_exit */
    invoke(r8);
    r10 = 1;
    fn_usb_osal_msleep();
    goto block_4202697f;
block_420269b4: ;
    r10 = *(volatile u32 *)(r9 + 8);
    r12 = *(volatile u8 *)(r3 + 8);
    r10 = r10 + 0x500;
    r12 = r12 << 5;
    r10 = r10 + r12;
    r12 = 1;
    *(volatile u8 *)(r3 + 34) = r12;
    memory_barrier();
    *(volatile u32 *)(r10 + 12) = r11;
    memory_barrier();
    r11 = *(volatile u32 *)r10;
    if ((s32)r11 >= 0) goto block_420269de;
    r12 = literal_420003f0;  /* 0x40000000 */
    r11 = r11 | r12;
    memory_barrier();
    *(volatile u32 *)r10 = r11;
block_420269de: ;
    r10 = r8;
    *(volatile u32 *)(sp + 12) = r9;
    r8 = literal_42000a2c;  /* usbh_critical_exit */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 12);
    r13 = *(volatile u8 *)(r3 + 8);
    r14 = *(volatile u32 *)(r9 + 8);
    r13 = r13 << 5;
    r8 = r14 + 0x500;
    r15 = r14 + 0x400;
    r13 = r13 + r8;
    memory_barrier();
    r11 = *(volatile u32 *)(r15 + 8);
    memory_barrier();
    r8 = *(volatile u32 *)r13;
    if ((s32)r8 >= 0) goto block_42026a42;
    r8 = 0x440;
    r10 = literal_42001820;  /* 0x00004e21 */
    r11 = (r11 >> 0) & 0xffffu;
    r14 = r14 + r8;
    r12 = 0;
    r7 = 4;
    r6 = 128;
block_42026a19: ;
    memory_barrier();
    r8 = *(volatile u32 *)r14;
    r10 = r10 - 1;
    if ((r8 & r7) == 0) goto block_42026a42;
    if ((r8 & r6) != 0) goto block_42026a42;
    if (r10 == 0) goto block_42026a42;
    memory_barrier();
    r8 = *(volatile u32 *)(r15 + 8);
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 == r11) goto block_42026a38;
    r12 = r12 + 1;
    if (r12 >= 3) goto block_42026a42;
block_42026a38: ;
    memory_barrier();
    r5 = *(volatile u32 *)r13;
    r11 = r8;
    if ((s32)r5 < 0) goto block_42026a19;
block_42026a42: ;
    *(volatile u32 *)(sp + 12) = r9;
    r8 = literal_42000a28;  /* usbh_critical_enter */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 12);
    r14 = *(volatile u8 *)(r3 + 8);
    r11 = *(volatile u32 *)(r9 + 8);
    r12 = 0;
    r13 = r14 << 5;
    r11 = r11 + 0x500;
    *(volatile u8 *)(r3 + 34) = r12;
    r7 = r10;
    r8 = r13 + r11;
    if (r4 == 0) goto block_42026b46;
    r12 = *(volatile u32 *)(r2 + 12);
    r15 = *(volatile u8 *)(r12 + 2);
    r10 = *(volatile u8 *)(r12 + 3);
    if ((r15 & (1u << 7)) != 0) goto block_42026a71;
    goto block_42026b08;
block_42026a71: ;
    if ((r10 & (1u << 1)) != 0) goto block_42026a77;
    goto block_42026b18;
block_42026a77: ;
    memory_barrier();
    r5 = *(volatile u32 *)(r8 + 16);
    r15 = *(volatile u32 *)(r3 + 4);
    r10 = r5 << 13;
    r10 = r10 >> 13;
    r6 = r15 - r10;
    if (r15 != r10) goto block_42026a8e;
    goto block_42026b1d;
block_42026a8e: ;
    r5 = (r5 >> 19) & 0x3ffu;
    if (r5 == 0) goto block_42026aac;
    r10 = *(volatile u8 *)(r12 + 5);
    r12 = *(volatile u8 *)(r12 + 4);
    r10 = r10 << 8;
    r10 = r10 | r12;
    r10 = (r10 >> 0) & 0x7ffu;
    if (r10 == 0) goto block_42026b1d;
    r6 = r6 % r10;
    if (r6 == 0) goto block_42026b1d;
block_42026aac: ;
    memory_barrier();
    r8 = *(volatile u32 *)(r8 + 16);
    r10 = *(volatile u32 *)(r3 + 28);
    r8 = r8 << 13;
    r8 = r8 >> 13;
    r5 = *(volatile u32 *)(r2 + 40);
    r15 = r15 - r8;
    if (r10 != 0) goto block_42026ad1;
    r15 = r5 + r15;
    *(volatile u32 *)r4 = r15;
    r13 = *(volatile u8 *)(r3 + 8);
    r13 = r13 << 5;
    r8 = r13 + r11;
    goto block_42026b1d;
block_42026ad1: ;
    r8 = 64;
    r11 = literal_42001824;  /* 0x3fca828c */
    r6 = unsigned_min(r15, r8);
    r14 = r14 << 6;
    r12 = r6;
    r11 = r11 + r14;
    *(volatile u32 *)(sp + 12) = r9;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r10 = *(volatile u32 *)(r2 + 12);
    r8 = 0;
    r9 = *(volatile u32 *)(sp + 12);
    *(volatile u32 *)(r3 + 28) = r8;
    r5 = r5 + r6;
    r8 = *(volatile u32 *)(r9 + 8);
    r10 = *(volatile u8 *)(r10 + 3);
    *(volatile u32 *)r4 = r5;
    r13 = *(volatile u8 *)(r3 + 8);
    r8 = r8 + 0x500;
    r13 = r13 << 5;
    r8 = r8 + r13;
    goto block_42026b18;
block_42026b08: ;
    r11 = *(volatile u32 *)(r3 + 4);
    if (r11 == 0) goto block_42026b18;
    memory_barrier();
    r12 = *(volatile u32 *)(r8 + 16);
    r12 = (r12 >> 19) & 0x3ffu;
    if (r12 != 0) goto block_42026b18;
    *(volatile u32 *)r4 = r11;
block_42026b18: ;
    r10 = (r10 >> 0) & 0x3u;
    if (r10 == 0) goto block_42026b46;
block_42026b1d: ;
    memory_barrier();
    r10 = *(volatile u32 *)(r8 + 16);
    r11 = *(volatile u16 *)(r3 + 2);
    r10 = (r10 >> 19) & 0x3ffu;
    if (r10 >= r11) goto block_42026b46;
    memory_barrier();
    r8 = *(volatile u32 *)(r8 + 16);
    r10 = 1;
    r8 = (r8 >> 29) & 0x3u;
    r8 = r8 << 29;
    if (r8 == 0) r10 = r8;
    *(volatile u8 *)(r2 + 16) = r10;
    r8 = *(volatile u32 *)(r9 + 8);
    r8 = r8 + 0x500;
    r8 = r8 + r13;
block_42026b46: ;
    r9 = 0;
    memory_barrier();
    *(volatile u32 *)(r8 + 12) = r9;
    r9 = -1;
    memory_barrier();
    *(volatile u32 *)(r8 + 8) = r9;
    r6 = *(volatile u32 *)(r2 + 44);
    r8 = -13;
    *(volatile u32 *)(r2 + 48) = r8;
    if (r6 == 0) goto block_42026b67;
    r10 = *(volatile u32 *)(r3 + 16);
    fn_usb_osal_sem_give();
    goto block_42026b85;
block_42026b67: ;
    r8 = literal_42000a28;  /* usbh_critical_enter */
    invoke(r8);
    r8 = *(volatile u32 *)(r3 + 20);
    *(volatile u32 *)(r3 + 28) = r6;
    *(volatile u8 *)(r3 + 32) = r6;
    if (r8 == 0) goto block_42026b7a;
    *(volatile u32 *)(r8 + 4) = r6;
    *(volatile u32 *)(r3 + 20) = r6;
block_42026b7a: ;
    r8 = 0;
    *(volatile u8 *)(r3 + 9) = r8;
    r8 = literal_42000a2c;  /* usbh_critical_exit */
    invoke(r8);
block_42026b85: ;
    r8 = *(volatile u32 *)(r2 + 60);
    if (r8 == 0) goto block_42026b91;
    r11 = *(volatile u32 *)(r2 + 48);
    r10 = *(volatile u32 *)(r2 + 64);
    invoke(r8);
block_42026b91: ;
    r10 = r7;
    r8 = literal_42000a2c;  /* usbh_critical_exit */
    invoke(r8);
    r2 = 0;
block_42026b9b: ;
    return;
}

/* 0x42026ba0  dwc2_host_start_control */
void fn_dwc2_host_start_control(void)
{
    frame_allocate(96);
    r10 = *(volatile u8 *)(r2 + 12);
    r12 = r3 * 8u - r3;
    r8 = r10 << 5;
    r9 = r8 - r10;
    r9 = r9 * 8u - r10;
    r9 = r9 << 2;
    r9 = r12 * 8u + r9;
    r12 = literal_4200182c;  /* 0x3fcb3db4 */
    r11 = *(volatile u32 *)(r4 + 12);
    r9 = r12 + r9;
    r13 = *(volatile u8 *)(r11 + 2);
    r12 = *(volatile u8 *)(r9 + 102);
    *(volatile u32 *)(sp + 20) = r6;
    r9 = *(volatile u8 *)(r9 + 92);
    r13 = (r13 >> 0) & 0xfu;
    r6 = r3 << 3;
    if (r12 == 0) goto block_42026c05;
    r12 = r9 - 1;
    r12 = (r12 >> 0) & 0xffu;
    if (r12 < 2) goto block_42026bdd;
    goto block_420271d4;
block_42026bdd: ;
    r15 = *(volatile u8 *)(r11 + 5);
    r12 = *(volatile u8 *)(r11 + 4);
    r11 = r15 << 8;
    r11 = r11 | r12;
    r5 = *(volatile u8 *)(r4 + 16);
    r14 = (r11 >> 0) & 0x7ffu;
    r11 = 1;
    if (r5 == 0) r11 = r5;
    r11 = r11 + r11;
    *(volatile u32 *)(sp + 24) = r11;
    r7 = unsigned_min(r7, r14);
    if (r9 == 1) goto block_42026c01;
    goto block_42026e6e;
block_42026c01: ;
    goto block_42026d2c;
block_42026c05: ;
    if (r9 != 0) goto block_42026d1c;
block_42026c08: ;
    r15 = *(volatile u8 *)(r11 + 5);
    r9 = *(volatile u8 *)(r11 + 4);
    r8 = r8 - r10;
    r15 = r15 << 8;
    r15 = r15 | r9;
    r8 = r8 * 8u - r10;
    r15 = (r15 >> 0) & 0x7ffu;
    r11 = literal_4200182c;  /* 0x3fcb3db4 */
    r6 = r6 - r3;
    r8 = r8 << 2;
    r9 = r15 + 7;
    r8 = r6 * 8u + r8;
    r9 = r9 / r15;
    r8 = r11 + r8;
    r11 = 0x3ff;
    r10 = *(volatile u32 *)(r4 + 8);
    r4 = unsigned_min(r9, r11);
    r9 = 8;
    *(volatile u32 *)(r8 + 96) = r9;
    *(volatile u16 *)(r8 + 94) = r4;
    r8 = *(volatile u8 *)(r10 + 3);
    r12 = *(volatile u8 *)(r10 + 2);
    r7 = 1;
    r11 = r3;
    *(volatile u32 *)(sp + 4) = r8;
    r14 = 0;
    r10 = r2;
    *(volatile u32 *)sp = r7;
    r8 = literal_42001840;  /* dwc2_host_channel_configure */
    invoke(r8);
    r8 = *(volatile u32 *)(r2 + 8);
    r9 = literal_42001830;  /* 0x60000008 */
    r3 = r3 << 5;
    r8 = r3 + r8;
    r4 = r4 << 19;
    r8 = r8 + 0x500;
    r4 = r4 | r9;
    memory_barrier();
    *(volatile u32 *)(r8 + 16) = r4;
    memory_barrier();
    *(volatile u32 *)(r8 + 20) = r5;
    r8 = literal_42000a28;  /* usbh_critical_enter */
    invoke(r8);
    r8 = *(volatile u32 *)(r2 + 8);
    r9 = 2;
    r3 = r3 + r8;
    r3 = r3 + 0x500;
    memory_barrier();
    *(volatile u32 *)(r3 + 12) = r9;
    r11 = *(volatile u8 *)(r2 + 12);
    r9 = r8 + 0x400;
    r8 = r11 << 5;
    r8 = r8 - r11;
    r8 = r8 * 8u - r11;
    r6 = r6 << 3;
    r11 = literal_4200182c;  /* 0x3fcb3db4 */
    r8 = r8 * 4u + r6;
    r8 = r11 + r8;
    memory_barrier();
    r9 = *(volatile u32 *)(r9 + 8);
    r11 = *(volatile u8 *)(r8 + 125);
    r9 = r9 & r7;
    if (r11 != 0) goto block_42026cb9;
    r9 = r9 ^ r7;
    goto block_42026cbe;
block_42026cb9: ;
    r11 = 0;
    *(volatile u8 *)(r8 + 125) = r11;
block_42026cbe: ;
    memory_barrier();
    r8 = *(volatile u32 *)r3;
    r11 = literal_42000824;  /* 0xdfffffff */
    r9 = r9 << 29;
    r8 = r8 & r11;
    memory_barrier();
    *(volatile u32 *)r3 = r8;
    memory_barrier();
    r11 = *(volatile u32 *)r3;
    r9 = r9 | r11;
    memory_barrier();
    *(volatile u32 *)r3 = r9;
    memory_barrier();
    r9 = *(volatile u32 *)r3;
    r11 = literal_4200154c;  /* 0xbfffffff */
    memory_barrier();
    *(volatile u32 *)(sp + 44) = r9;
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 44);
    r9 = r9 & r11;
    memory_barrier();
    *(volatile u32 *)(sp + 44) = r9;
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 44);
    r11 = literal_42000e14;  /* 0x80000000 */
    r9 = r9 | r11;
    memory_barrier();
    *(volatile u32 *)(sp + 44) = r9;
    memory_barrier();
    r8 = *(volatile u32 *)(sp + 44);
    memory_barrier();
    *(volatile u32 *)r3 = r8;
    r8 = literal_42000a2c;  /* usbh_critical_exit */
    invoke(r8);
    goto block_420271da;
block_42026d1c: ;
    if (r9 == 1) goto block_42026d22;
    goto block_42026e60;
block_42026d22: ;
    r9 = 2;
    r12 = *(volatile u8 *)(r11 + 4);
    r15 = *(volatile u8 *)(r11 + 5);
    *(volatile u32 *)(sp + 24) = r9;
block_42026d2c: ;
    r15 = r15 << 8;
    r15 = r15 | r12;
    r9 = 128;
    r13 = r13 | r9;
    r15 = (r15 >> 0) & 0x7ffu;
    if (r7 == 0) goto block_42026d56;
    r9 = r15 - 1;
    r9 = r9 + r7;
    r9 = r9 / r15;
    r9 = (r9 >> 0) & 0xffffu;
    r11 = 0x3ff;
    r9 = unsigned_min(r9, r11);
    r5 = r9;
    r7 = r9 << 19;
    goto block_42026d5d;
block_42026d56: ;
    r5 = 1;
    r7 = literal_42000a68;  /* 0x00080000 */
    r9 = r5;
block_42026d5d: ;
    r8 = r8 - r10;
    r8 = r8 * 8u - r10;
    r11 = literal_4200182c;  /* 0x3fcb3db4 */
    r6 = r6 - r3;
    r8 = r8 << 2;
    r5 = multiply_i16(r15, r5);
    r8 = r6 * 8u + r8;
    r10 = *(volatile u32 *)(r4 + 8);
    r8 = r11 + r8;
    *(volatile u32 *)(r8 + 96) = r5;
    *(volatile u16 *)(r8 + 94) = r9;
    r8 = *(volatile u8 *)(r10 + 3);
    r12 = *(volatile u8 *)(r10 + 2);
    r4 = 1;
    r11 = r3;
    *(volatile u32 *)(sp + 4) = r8;
    r14 = 0;
    r10 = r2;
    *(volatile u32 *)sp = r4;
    r8 = literal_42001840;  /* dwc2_host_channel_configure */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 24);
    r8 = *(volatile u32 *)(r2 + 8);
    r3 = r3 << 5;
    r9 = r9 << 29;
    r5 = r5 << 13;
    r8 = r3 + r8;
    r9 = r9 | r7;
    r5 = r5 >> 13;
    r8 = r8 + 0x500;
    r9 = r9 | r5;
    memory_barrier();
    *(volatile u32 *)(r8 + 16) = r9;
    r9 = *(volatile u32 *)(sp + 20);
    r6 = r6 << 3;
    memory_barrier();
    *(volatile u32 *)(r8 + 20) = r9;
    r8 = literal_42000a28;  /* usbh_critical_enter */
    invoke(r8);
    r8 = *(volatile u32 *)(r2 + 8);
    r9 = 2;
    r3 = r3 + r8;
    r3 = r3 + 0x500;
    memory_barrier();
    *(volatile u32 *)(r3 + 12) = r9;
    r11 = *(volatile u8 *)(r2 + 12);
    r9 = r8 + 0x400;
    r8 = r11 << 5;
    r8 = r8 - r11;
    r8 = r8 * 8u - r11;
    r11 = literal_4200182c;  /* 0x3fcb3db4 */
    r8 = r8 * 4u + r6;
    r8 = r11 + r8;
    memory_barrier();
    r9 = *(volatile u32 *)(r9 + 8);
    r11 = *(volatile u8 *)(r8 + 125);
    r9 = r9 & r4;
    if (r11 != 0) goto block_42026dfd;
    r9 = r9 ^ r4;
    goto block_42026e02;
block_42026dfd: ;
    r11 = 0;
    *(volatile u8 *)(r8 + 125) = r11;
block_42026e02: ;
    memory_barrier();
    r8 = *(volatile u32 *)r3;
    r11 = literal_42000824;  /* 0xdfffffff */
    r9 = r9 << 29;
    r8 = r8 & r11;
    memory_barrier();
    *(volatile u32 *)r3 = r8;
    memory_barrier();
    r11 = *(volatile u32 *)r3;
    r9 = r9 | r11;
    memory_barrier();
    *(volatile u32 *)r3 = r9;
    memory_barrier();
    r9 = *(volatile u32 *)r3;
    r11 = literal_4200154c;  /* 0xbfffffff */
    memory_barrier();
    *(volatile u32 *)(sp + 48) = r9;
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 48);
    r9 = r9 & r11;
    memory_barrier();
    *(volatile u32 *)(sp + 48) = r9;
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 48);
    r11 = literal_42000e14;  /* 0x80000000 */
    r9 = r9 | r11;
    memory_barrier();
    *(volatile u32 *)(sp + 48) = r9;
    memory_barrier();
    r8 = *(volatile u32 *)(sp + 48);
    memory_barrier();
    *(volatile u32 *)r3 = r8;
    r8 = literal_42000a2c;  /* usbh_critical_exit */
    invoke(r8);
    goto block_420271da;
block_42026e60: ;
    if (r9 == 2) goto block_42026e66;
    goto block_42026f99;
block_42026e66: ;
    r12 = *(volatile u8 *)(r11 + 4);
    r15 = *(volatile u8 *)(r11 + 5);
    *(volatile u32 *)(sp + 24) = r9;
block_42026e6e: ;
    r15 = r15 << 8;
    r15 = r15 | r12;
    r15 = (r15 >> 0) & 0x7ffu;
    if (r7 == 0) goto block_42026e91;
    r9 = r15 - 1;
    r9 = r9 + r7;
    r9 = r9 / r15;
    r11 = 0x3ff;
    r9 = (r9 >> 0) & 0xffffu;
    r9 = unsigned_min(r9, r11);
    r11 = r9 << 19;
    *(volatile u32 *)(sp + 28) = r11;
    goto block_42026e98;
block_42026e91: ;
    r9 = literal_42000a68;  /* 0x00080000 */
    *(volatile u32 *)(sp + 28) = r9;
    r9 = 1;
block_42026e98: ;
    r8 = r8 - r10;
    r8 = r8 * 8u - r10;
    r11 = literal_4200182c;  /* 0x3fcb3db4 */
    r6 = r6 - r3;
    r8 = r8 << 2;
    r8 = r6 * 8u + r8;
    r10 = *(volatile u32 *)(r4 + 8);
    r8 = r11 + r8;
    *(volatile u32 *)(r8 + 96) = r7;
    *(volatile u16 *)(r8 + 94) = r9;
    r8 = *(volatile u8 *)(r10 + 3);
    r12 = *(volatile u8 *)(r10 + 2);
    r5 = 1;
    r11 = r3;
    *(volatile u32 *)(sp + 4) = r8;
    r14 = 0;
    r10 = r2;
    *(volatile u32 *)sp = r5;
    r8 = literal_42001840;  /* dwc2_host_channel_configure */
    invoke(r8);
    r9 = *(volatile u32 *)(r2 + 8);
    r8 = *(volatile u32 *)(sp + 24);
    r3 = r3 << 5;
    r7 = r7 << 13;
    r9 = r3 + r9;
    r8 = r8 << 29;
    r7 = r7 >> 13;
    r7 = r7 | r8;
    r8 = r9 + 0x500;
    r9 = *(volatile u32 *)(sp + 28);
    r6 = r6 << 3;
    r7 = r7 | r9;
    r9 = *(volatile u32 *)(sp + 20);
    memory_barrier();
    *(volatile u32 *)(r8 + 16) = r7;
    memory_barrier();
    *(volatile u32 *)(r8 + 20) = r9;
    r8 = literal_42000a28;  /* usbh_critical_enter */
    invoke(r8);
    r8 = *(volatile u32 *)(r2 + 8);
    r9 = 2;
    r3 = r3 + r8;
    r3 = r3 + 0x500;
    memory_barrier();
    *(volatile u32 *)(r3 + 12) = r9;
    r11 = *(volatile u8 *)(r2 + 12);
    r9 = r8 + 0x400;
    r8 = r11 << 5;
    r8 = r8 - r11;
    r8 = r8 * 8u - r11;
    r11 = literal_4200182c;  /* 0x3fcb3db4 */
    r8 = r8 * 4u + r6;
    r8 = r11 + r8;
    memory_barrier();
    r9 = *(volatile u32 *)(r9 + 8);
    r11 = *(volatile u8 *)(r8 + 125);
    r9 = r9 & r5;
    if (r11 != 0) goto block_42026f36;
    r9 = r9 ^ r5;
    goto block_42026f3b;
block_42026f36: ;
    r11 = 0;
    *(volatile u8 *)(r8 + 125) = r11;
block_42026f3b: ;
    memory_barrier();
    r8 = *(volatile u32 *)r3;
    r11 = literal_42000824;  /* 0xdfffffff */
    r9 = r9 << 29;
    r8 = r8 & r11;
    memory_barrier();
    *(volatile u32 *)r3 = r8;
    memory_barrier();
    r11 = *(volatile u32 *)r3;
    r9 = r9 | r11;
    memory_barrier();
    *(volatile u32 *)r3 = r9;
    memory_barrier();
    r9 = *(volatile u32 *)r3;
    r11 = literal_4200154c;  /* 0xbfffffff */
    memory_barrier();
    *(volatile u32 *)(sp + 52) = r9;
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 52);
    r9 = r9 & r11;
    memory_barrier();
    *(volatile u32 *)(sp + 52) = r9;
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 52);
    r11 = literal_42000e14;  /* 0x80000000 */
    r9 = r9 | r11;
    memory_barrier();
    *(volatile u32 *)(sp + 52) = r9;
    memory_barrier();
    r8 = *(volatile u32 *)(sp + 52);
    memory_barrier();
    *(volatile u32 *)r3 = r8;
    r8 = literal_42000a2c;  /* usbh_critical_exit */
    invoke(r8);
    goto block_420271da;
block_42026f99: ;
    if (r9 == 3) goto block_42026f9f;
    goto block_420270cc;
block_42026f9f: ;
    r7 = *(volatile u8 *)(r11 + 5);
    r9 = r8 - r10;
    r11 = *(volatile u8 *)(r11 + 4);
    r9 = r9 * 8u - r10;
    r9 = r9 << 2;
    r10 = literal_4200182c;  /* 0x3fcb3db4 */
    r7 = r7 << 8;
    r8 = r6 - r3;
    r8 = r8 * 8u + r9;
    r7 = r7 | r11;
    r9 = *(volatile u32 *)(r4 + 8);
    r5 = r10 + r8;
    r7 = (r7 >> 0) & 0x7ffu;
    r8 = 1;
    *(volatile u32 *)(r5 + 96) = r7;
    *(volatile u16 *)(r5 + 94) = r8;
    r8 = *(volatile u8 *)(r9 + 3);
    r12 = *(volatile u8 *)(r9 + 2);
    *(volatile u32 *)(sp + 4) = r8;
    r8 = 1;
    *(volatile u32 *)sp = r8;
    r8 = 128;
    r13 = r13 | r8;
    r15 = r7;
    r14 = 0;
    r11 = r3;
    r10 = r2;
    r8 = literal_42001840;  /* dwc2_host_channel_configure */
    invoke(r8);
    r8 = 0x100;
    if (r8 < r7) goto block_42026ffc;
    r8 = literal_42001834;  /* 0x40080000 */
    r7 = r7 | r8;
    goto block_42027002;
block_42026ffc: ;
    r7 = literal_42001828;  /* 0x40080100 */
    *(volatile u32 *)(r5 + 96) = r8;
block_42027002: ;
    r9 = *(volatile u32 *)(r2 + 8);
    r8 = literal_42001838;  /* 0x3fcb3db0 */
    r4 = r3 << 5;
    r5 = 0;
    r9 = r4 + r9;
    memory_barrier();
    *(volatile u32 *)r8 = r5;
    r9 = r9 + 0x500;
    r8 = literal_4200183c;  /* 0x3fca868c */
    memory_barrier();
    *(volatile u32 *)(r9 + 16) = r7;
    memory_barrier();
    *(volatile u32 *)(r9 + 20) = r8;
    r8 = literal_42000a28;  /* usbh_critical_enter */
    invoke(r8);
    r12 = *(volatile u32 *)(r2 + 8);
    r9 = 2;
    r8 = r4 + r12;
    r8 = r8 + 0x500;
    memory_barrier();
    *(volatile u32 *)(r8 + 12) = r9;
    r13 = *(volatile u8 *)(r2 + 12);
    r11 = r6 - r3;
    r9 = r13 << 5;
    r9 = r9 - r13;
    r9 = r9 * 8u - r13;
    r9 = r9 << 2;
    r11 = r11 * 8u + r9;
    r9 = literal_4200182c;  /* 0x3fcb3db4 */
    r12 = r12 + 0x400;
    r11 = r9 + r11;
    memory_barrier();
    r9 = *(volatile u32 *)(r12 + 8);
    r12 = *(volatile u8 *)(r11 + 125);
    r9 = (r9 >> 0) & 0x1u;
    if (r12 != 0) goto block_42027069;
    r11 = 1;
    r9 = r9 ^ r11;
    goto block_4202706c;
block_42027069: ;
    *(volatile u8 *)(r11 + 125) = r5;
block_4202706c: ;
    memory_barrier();
    r11 = *(volatile u32 *)r8;
    r12 = literal_42000824;  /* 0xdfffffff */
    r9 = r9 << 29;
    r11 = r11 & r12;
    memory_barrier();
    *(volatile u32 *)r8 = r11;
    memory_barrier();
    r12 = *(volatile u32 *)r8;
    r9 = r9 | r12;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r12 = literal_4200154c;  /* 0xbfffffff */
    memory_barrier();
    *(volatile u32 *)(sp + 56) = r9;
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 56);
    r9 = r9 & r12;
    memory_barrier();
    *(volatile u32 *)(sp + 56) = r9;
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 56);
    r12 = literal_42000e14;  /* 0x80000000 */
    r9 = r9 | r12;
    memory_barrier();
    *(volatile u32 *)(sp + 56) = r9;
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 56);
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    r8 = literal_42000a2c;  /* usbh_critical_exit */
    invoke(r8);
    goto block_420271da;
block_420270cc: ;
    if (r9 == 4) goto block_420270d2;
    goto block_420271da;
block_420270d2: ;
    r8 = r8 - r10;
    r8 = r8 * 8u - r10;
    r6 = r6 - r3;
    r10 = literal_4200182c;  /* 0x3fcb3db4 */
    r8 = r8 << 2;
    r8 = r6 * 8u + r8;
    r9 = *(volatile u32 *)(r4 + 8);
    r15 = *(volatile u8 *)(r11 + 5);
    r8 = r10 + r8;
    r7 = 0;
    r10 = *(volatile u8 *)(r11 + 4);
    r11 = 1;
    *(volatile u16 *)(r8 + 94) = r11;
    *(volatile u32 *)(r8 + 96) = r7;
    r8 = *(volatile u8 *)(r9 + 3);
    r15 = r15 << 8;
    r12 = *(volatile u8 *)(r9 + 2);
    r15 = r15 | r10;
    r5 = 1;
    r11 = r3;
    *(volatile u32 *)(sp + 4) = r8;
    r15 = (r15 >> 0) & 0x7ffu;
    r14 = r7;
    r10 = r2;
    *(volatile u32 *)sp = r5;
    r8 = literal_42001840;  /* dwc2_host_channel_configure */
    invoke(r8);
    r9 = *(volatile u32 *)(r2 + 8);
    r3 = r3 << 5;
    r8 = literal_42001834;  /* 0x40080000 */
    r9 = r3 + r9;
    r9 = r9 + 0x500;
    memory_barrier();
    *(volatile u32 *)(r9 + 16) = r8;
    memory_barrier();
    *(volatile u32 *)(r9 + 20) = r7;
    r8 = literal_42000a28;  /* usbh_critical_enter */
    invoke(r8);
    r9 = *(volatile u32 *)(r2 + 8);
    r11 = 2;
    r3 = r3 + r9;
    r8 = r3 + 0x500;
    memory_barrier();
    *(volatile u32 *)(r8 + 12) = r11;
    r12 = *(volatile u8 *)(r2 + 12);
    r11 = r9 + 0x400;
    r9 = r12 << 5;
    r9 = r9 - r12;
    r9 = r9 * 8u - r12;
    r6 = r6 << 3;
    r12 = literal_4200182c;  /* 0x3fcb3db4 */
    r9 = r9 * 4u + r6;
    r9 = r12 + r9;
    memory_barrier();
    r11 = *(volatile u32 *)(r11 + 8);
    r12 = *(volatile u8 *)(r9 + 125);
    r11 = r11 & r5;
    if (r12 != 0) goto block_42027171;
    r11 = r11 ^ r5;
    goto block_42027174;
block_42027171: ;
    *(volatile u8 *)(r9 + 125) = r7;
block_42027174: ;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r12 = literal_42000824;  /* 0xdfffffff */
    r11 = r11 << 29;
    r9 = r9 & r12;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    memory_barrier();
    r12 = *(volatile u32 *)r8;
    r11 = r11 | r12;
    memory_barrier();
    *(volatile u32 *)r8 = r11;
    memory_barrier();
    r11 = *(volatile u32 *)r8;
    r12 = literal_4200154c;  /* 0xbfffffff */
    memory_barrier();
    *(volatile u32 *)(sp + 60) = r11;
    memory_barrier();
    r11 = *(volatile u32 *)(sp + 60);
    r11 = r11 & r12;
    memory_barrier();
    *(volatile u32 *)(sp + 60) = r11;
    memory_barrier();
    r11 = *(volatile u32 *)(sp + 60);
    r12 = literal_42000e14;  /* 0x80000000 */
    r11 = r11 | r12;
    memory_barrier();
    *(volatile u32 *)(sp + 60) = r11;
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 60);
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    r8 = literal_42000a2c;  /* usbh_critical_exit */
    invoke(r8);
    goto block_420271da;
block_420271d4: ;
    if (r9 != 0) goto block_42026f99;
    goto block_42026c08;
block_420271da: ;
    return;
}
