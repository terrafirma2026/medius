#include "registers.h"

/* 0x4200cc28  out_enqueue */
void fn_out_enqueue(void)
{
    frame_allocate(48);
    *(volatile u32 *)(sp + 4) = r4;
    r8 = literal_42000b08;  /* host_mark_activity */
    invoke(r8);
    r8 = literal_42000af4;  /* 0x3fcbe1a4 */
    r11 = -1;
    r10 = *(volatile u32 *)r8;
    r6 = r2;
    r4 = r5;
    r8 = literal_4200015c;  /* xQueueSemaphoreTake */
    invoke(r8);
    if (r2 == 0) goto block_4200ce50;
    r8 = literal_42000b04;  /* 0x3fcbe4aa */
    r10 = 0;
    r12 = 0x330;
    r9 = 12;
    loop_remaining = r9; do {
        r11 = *(volatile u8 *)r8;
        r8 = r8 + r12;
        if (r11 != r6) goto block_4200cc88;
        r10 = (r10 >> 0) & 0xffffu;
        r10 = r10 * 2u + r10;
        r8 = r10 << 4;
        r5 = r10 + r8;
        r8 = literal_42000ac4;  /* 0x3fcbe1a8 */
        r5 = r5 << 4;
        r5 = r8 + r5;
        r8 = literal_42000b0c;  /* host_get_queued_generation */
        invoke(r8);
        r2 = r10;
        fn_host_reserved_input_slots();
        if (r10 < 7) goto block_4200cc84;
        goto block_4200ce2c;
    block_4200cc84: ;
        goto block_4200ccb0;
    block_4200cc88: ;
        r10 = r10 + 1;
    } while (--loop_remaining != 0);
block_4200cc8b: ;
    r8 = literal_42000b0c;  /* host_get_queued_generation */
    invoke(r8);
    r2 = r10 | r10;
    fn_host_reserved_input_slots();
    r7 = literal_42000af8;  /* 0x3fca60e0 */
    if (r10 < 7) goto block_4200cccc;
    r11 = -1;
    r10 = r7;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = 0;
    *(volatile u32 *)(sp + 8) = r8;
    goto block_4200cce1;
block_4200ccb0: ;
    r7 = literal_42000af8;  /* 0x3fca60e0 */
    r8 = r10 - 7;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    r11 = -1;
    r10 = r7;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    goto block_4200cd42;
block_4200cccc: ;
    r8 = r10 - 7;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    r11 = -1;
    r10 = r7;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
block_4200cce1: ;
    r10 = r2;
    r8 = literal_42000ae8;  /* host_generation_is_applied */
    invoke(r8);
    r9 = r10;
    if (r10 != 0) goto block_4200cd50;
    r8 = literal_42000b04;  /* 0x3fcbe4aa */
    r12 = 0x330;
    r10 = 12;
    loop_remaining = r10; do {
        r11 = *(volatile u8 *)r8;
        r8 = r8 + r12;
        if (r11 != 0) goto block_4200cd3d;
        r8 = (r9 >> 0) & 0xffffu;
        r8 = r8 * 2u + r8;
        r10 = r8 << 4;
        r5 = r8 + r10;
        r8 = literal_42000ac4;  /* 0x3fcbe1a8 */
        r5 = r5 << 4;
        r5 = r8 + r5;
        r12 = 0x330;
        r10 = r5;
        *(volatile u32 *)(sp + 12) = r9;
        r8 = literal_420004dc;  /* rom_memset */
        invoke(r8);
        r9 = *(volatile u32 *)(sp + 12);
        r9 = r9 * 2u + r9;
        r8 = r9 << 4;
        r9 = r9 + r8;
        r8 = r9 << 4;
        r9 = literal_42000ac4;  /* 0x3fcbe1a8 */
        r8 = r9 + r8;
        r9 = 0x302;
        r8 = r8 + r9;
        *(volatile u8 *)r8 = r6;
        goto block_4200cd42;
    block_4200cd3d: ;
        r9 = r9 + 1;
    } while (--loop_remaining != 0);
block_4200cd3f: ;
    goto block_4200cd50;
block_4200cd42: ;
    r13 = r5 + 0x300;
    r10 = *(volatile u8 *)(r13 + 1);
    r8 = 9;
    if (r10 != r8) goto block_4200cd85;
    *(volatile u8 *)(r13 + 3) = r3;
block_4200cd50: ;
    r9 = literal_42000adc;  /* 0x3fcbe13b */
    r8 = *(volatile u8 *)r9;
    if (r8 != 32) goto block_4200cd5c;
    goto block_4200ce00;
block_4200cd5c: ;
    r10 = literal_42000ae0;  /* 0x3fcbe13c */
    r11 = *(volatile u8 *)r10;
    r10 = r8 + 1;
    r8 = r8 + r11;
    r8 = (r8 >> 0) & 0x1fu;
    r11 = literal_42000ae4;  /* 0x3fcbe140 */
    r8 = r8 * 2u + r8;
    r8 = r8 + r11;
    *(volatile u8 *)r9 = r10;
    r9 = 2;
    *(volatile u8 *)r8 = r6;
    *(volatile u8 *)(r8 + 1) = r3;
    *(volatile u8 *)(r8 + 2) = r9;
    goto block_4200ce00;
block_4200cd85: ;
    r9 = *(volatile u8 *)r13;
    r8 = literal_42000ad8;  /* 0x38e38e39 */
    r9 = r9 + r10;
    r8 = unsigned_high_product(r9, r8);
    r14 = literal_42000afc;  /* 0x3fcbdf28 */
    r8 = r8 >> 1;
    r8 = r8 * 8u + r8;
    r8 = r9 - r8;
    r11 = *(volatile u32 *)r14;
    r9 = r8 * 8u + r8;
    r9 = r9 * 2u + r8;
    r9 = r9 * 4u + r5;
    r11 = r11 + 1;
    r12 = 64;
    r12 = unsigned_min(r4, r12);
    *(volatile u32 *)r14 = r11;
    *(volatile u32 *)(r9 + 88) = r11;
    r11 = 0;
    *(volatile u32 *)(r9 + 84) = r2;
    *(volatile u8 *)(r9 + 92) = r11;
    *(volatile u8 *)(r9 + 93) = r3;
    *(volatile u8 *)(r9 + 94) = r12;
    if (r4 == 0) goto block_4200cde2;
    r8 = (r8 >> 0) & 0xffffu;
    r10 = r8 * 8u + r8;
    r10 = r10 * 2u + r8;
    r11 = *(volatile u32 *)(sp + 4);
    r10 = r10 * 4u + r5;
    r10 = r10 + 95;
    *(volatile u32 *)(sp + 12) = r13;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r13 = *(volatile u32 *)(sp + 12);
    r10 = *(volatile u8 *)(r13 + 1);
block_4200cde2: ;
    r8 = r10 + 1;
    r9 = *(volatile u8 *)(r13 + 6);
    *(volatile u8 *)(r13 + 1) = r8;
    if (r9 != 0) goto block_4200ce00;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r14 = *(volatile u32 *)(sp + 8);
    r12 = r10;
    r13 = r11;
    r10 = r5;
    fn_out_try_submit();
block_4200ce00: ;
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
    r8 = literal_42000b00;  /* 0x3fcbe1a0 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = r13;
    r11 = r13;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
    return;
block_4200ce2c: ;
    r7 = literal_42000af8;  /* 0x3fca60e0 */
    r11 = -1;
    r10 = r7;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = 0;
    *(volatile u32 *)(sp + 8) = r8;
    goto block_4200cd42;
block_4200ce40: ;
    r7 = literal_42000af8;  /* 0x3fca60e0 */
    r11 = -1;
    r10 = r7;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    goto block_4200cd50;
block_4200ce50: ;
    r8 = literal_42000b0c;  /* host_get_queued_generation */
    invoke(r8);
    fn_host_reserved_input_slots();
    goto block_4200ce40;
}

/* 0x4200ce5c  out_consume_completion */
void fn_out_consume_completion(void)
{
    frame_allocate(48);
    r8 = r2 + 0x300;
    r10 = literal_42000ad4;  /* 0x3fcbdf2c */
    r13 = 0;
    memory_barrier();
    r11 = *(volatile u32 *)(r2 + 0x314);
    memory_barrier();
    *(volatile u8 *)(r8 + 18) = r13;
    memory_barrier();
    r9 = *(volatile u8 *)r10;
    r12 = *(volatile u8 *)(r8 + 1);
    r9 = r9 - 1;
    *(volatile u8 *)(r8 + 6) = r13;
    memory_barrier();
    *(volatile u8 *)r10 = r9;
    if (r12 == 0) goto block_4200cfe9;
    if ((s32)r11 < 0) goto block_4200ceed;
    r9 = *(volatile u8 *)(r8 + 4);
    *(volatile u8 *)(r8 + 5) = r13;
    r11 = 3;
    if (r9 != 0) goto block_4200cebd;
    r10 = *(volatile u32 *)(r2 + 4);
    if (r10 == 0) goto block_4200cea5;
    r12 = *(volatile u8 *)(r10 + 3);
    r10 = r11;
    r11 = r9;
    if ((r12 & r10) == r10) goto block_4200cebd;
block_4200cea5: ;
    memory_barrier();
    r9 = *(volatile u32 *)(r2 + 0x30c);
    r10 = *(volatile u32 *)(r2 + 0x308);
    r11 = 0x12c;
    r9 = r9 - r10;
    r11 = r11 < r9;
    r11 = -r11;
    r11 = (r11 >> 0) & 0x3u;
block_4200cebd: ;
    r10 = r2;
    *(volatile u32 *)(sp + 12) = r8;
    fn_out_ack_head();
    r9 = *(volatile u32 *)(r2 + 4);
    if (r9 == 0) goto block_4200cfe9;
    r11 = *(volatile u8 *)(r9 + 3);
    r10 = 3;
    r8 = *(volatile u32 *)(sp + 12);
    if ((r11 & r10) == r10) goto block_4200ced6;
    goto block_4200cfe9;
block_4200ced6: ;
    r11 = *(volatile u8 *)(r9 + 6);
    if (r11 < 2) goto block_4200cf40;
    r9 = 1;
block_4200cede: ;
    r9 = r9 + r9;
    r9 = (r9 >> 0) & 0xffffu;
    r10 = r9 + r9;
    if (r11 >= r10) goto block_4200cede;
    goto block_4200cf32;
block_4200ceed: ;
    r9 = -10;
    if (r11 == r9) goto block_4200cef5;
    goto block_4200cf82;
block_4200cef5: ;
    r10 = *(volatile u32 *)(r2 + 4);
    r9 = *(volatile u8 *)(r8 + 4);
    if (r10 == 0) goto block_4200cf04;
    r12 = *(volatile u8 *)(r10 + 3);
    r11 = 3;
    if ((r12 & r11) == r11) goto block_4200cf15;
block_4200cf04: ;
    r9 = r9 + 1;
    r9 = (r9 >> 0) & 0xffu;
    *(volatile u8 *)(r8 + 4) = r9;
    if (r9 >= 8) goto block_4200cf70;
    goto block_4200cfb0;
block_4200cf15: ;
    r11 = 255;
    if (r9 == r11) goto block_4200cf20;
    r9 = r9 + 1;
    *(volatile u8 *)(r8 + 4) = r9;
block_4200cf20: ;
    r11 = *(volatile u8 *)(r10 + 6);
    if (r11 < 2) goto block_4200cf40;
    r9 = 1;
block_4200cf28: ;
    r9 = r9 + r9;
    r9 = (r9 >> 0) & 0xffffu;
    r10 = r9 + r9;
    if (r11 >= r10) goto block_4200cf28;
block_4200cf32: ;
    r11 = r9 + 1;
    r10 = 0x3e8;
    r10 = r10 * r11;
    r12 = 0;
    goto block_4200cf47;
block_4200cf40: ;
    r10 = 0x7d0;
    r12 = 0;
    r9 = 1;
block_4200cf47: ;
    r11 = literal_42000af0;  /* 0x60080400 */
    r10 = r4 + r10;
    memory_barrier();
    r11 = *(volatile u32 *)(r11 + 8);
    r12 = r5 + r12;
    r9 = r11 + r9;
    r9 = (r9 >> 0) & 0x3fffu;
    r4 = r10 < r4;
    *(volatile u16 *)(r8 + 34) = r9;
    r12 = r12 + r4;
    *(volatile u32 *)(r2 + 0x328) = r10;
    *(volatile u32 *)(r2 + 0x32c) = r12;
    r9 = 1;
    *(volatile u8 *)(r8 + 32) = r9;
    goto block_4200cfe9;
block_4200cf70: ;
    r8 = 0x3e8;
    r8 = r4 + r8;
    r4 = r8 < r4;
    r5 = r4 + r5;
    r4 = r8;
    goto block_4200cfb0;
block_4200cf82: ;
    r9 = -8;
    if (r11 != r9) goto block_4200cf98;
    r9 = 1;
    *(volatile u8 *)(r8 + 7) = r9;
    r10 = r2 | r2;
    fn_out_drop_stalled();
    goto block_4200cfe9;
block_4200cf98: ;
    r9 = *(volatile u8 *)(r8 + 5);
    r9 = r9 + 1;
    r9 = (r9 >> 0) & 0xffu;
    *(volatile u8 *)(r8 + 5) = r9;
    if (r9 >= 3) goto block_4200cfb9;
    r8 = 0x3e8;
    r4 = r4 + r8;
    r8 = r4 < r8;
    r5 = r5 + r8;
block_4200cfb0: ;
    *(volatile u32 *)(r2 + 0x318) = r4;
    *(volatile u32 *)(r2 + 0x31c) = r5;
    goto block_4200cfe9;
block_4200cfb9: ;
    *(volatile u8 *)(r8 + 5) = r13;
    r10 = *(volatile u8 *)r8;
    r11 = *(volatile u32 *)(r2 + 4);
    r9 = r10 * 8u + r10;
    r8 = *(volatile u8 *)(r11 + 5);
    r9 = r9 * 2u + r10;
    r11 = *(volatile u8 *)(r11 + 4);
    r9 = r9 * 4u + r2;
    r8 = r8 << 8;
    r8 = r8 | r11;
    r9 = *(volatile u8 *)(r9 + 94);
    r8 = (r8 >> 0) & 0x7ffu;
    r11 = 2;
    if ((s32)r8 >= (s32)r9) goto block_4200cfe4;
    r11 = 4;
block_4200cfe4: ;
    r10 = r2;
    fn_out_ack_head();
block_4200cfe9: ;
    return;
}

/* 0x4200cfec  out_worker */
void fn_out_worker(void)
{
    frame_allocate(160);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r2 = literal_42000af8;  /* 0x3fca60e0 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r3 = sp + 28;
    memory_barrier();
    *(volatile u32 *)(sp + 124) = r9;
block_4200d003: ;
    r8 = literal_42000af4;  /* 0x3fcbe1a4 */
    r11 = -1;
    r10 = *(volatile u32 *)r8;
    r8 = literal_4200015c;  /* xQueueSemaphoreTake */
    invoke(r8);
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    *(volatile u32 *)(sp + 8) = r11;
    *(volatile u32 *)(sp + 4) = r10;
    fn_host_reserved_input_slots();
    r11 = 0;
    if (r10 >= 7) goto block_4200d02b;
    r10 = r10 - 7;
    r10 = -r10;
    r11 = (r10 >> 0) & 0xffu;
block_4200d02b: ;
    r5 = 0;
    r4 = literal_42000b04;  /* 0x3fcbe4aa */
    r7 = r5;
    *(volatile u32 *)(sp + 12) = r11;
block_4200d035: ;
    r8 = -770;
    r11 = -1;
    r10 = r2 | r2;
    r6 = r4 + r8;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r9 = *(volatile u8 *)r4;
    if (r9 == 0) goto block_4200d07a;
    r9 = r5 * 2u + r5;
    r10 = r9 << 4;
    r8 = literal_42000ac4;  /* 0x3fcbe1a8 */
    r9 = r9 + r10;
    r9 = r9 << 4;
    r10 = *(volatile u8 *)(r4 + 4);
    r9 = r8 + r9;
    r8 = 0x312;
    r9 = r9 + r8;
    if (r10 == 0) goto block_4200d07a;
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 == 0) goto block_4200d07a;
    r12 = *(volatile u32 *)(sp + 4);
    r13 = *(volatile u32 *)(sp + 8);
    r10 = r6;
    fn_out_consume_completion();
block_4200d07a: ;
    r14 = *(volatile u32 *)(sp + 12);
    r12 = *(volatile u32 *)(sp + 4);
    r13 = *(volatile u32 *)(sp + 8);
    r10 = r6;
    fn_out_try_submit();
    r6 = r10;
    r10 = r2;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r6 = r7 | r6;
    r8 = 0x330;
    r5 = r5 + 1;
    r7 = (r6 >> 0) & 0xffu;
    r4 = r4 + r8;
    if (r5 != 12) goto block_4200d035;
    r8 = literal_42000af4;  /* 0x3fcbe1a4 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r11 = r13;
    r12 = r13;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
    r11 = -1;
    r10 = r2;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_42000adc;  /* 0x3fcbe13b */
    r4 = *(volatile u8 *)r8;
    if (r4 == 0) goto block_4200d167;
    r6 = 0;
block_4200d0c5: ;
    r8 = literal_42000ae0;  /* 0x3fcbe13c */
    r10 = (r6 >> 0) & 0xffffu;
    r11 = *(volatile u8 *)r8;
    r8 = literal_42000ae4;  /* 0x3fcbe140 */
    r11 = r6 + r11;
    r11 = (r11 >> 0) & 0x1fu;
    r11 = r11 * 2u + r11;
    r10 = r10 * 2u + r10;
    r12 = 3;
    r11 = r8 + r11;
    r10 = r3 + r10;
    r6 = r6 + 1;
    r5 = r3 | r3;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    if (r4 != r6) goto block_4200d0c5;
    r8 = literal_42000ae0;  /* 0x3fcbe13c */
    r9 = literal_42000ae0;  /* 0x3fcbe13c */
    r8 = *(volatile u8 *)r8;
    r10 = r2;
    r8 = r4 + r8;
    r8 = (r8 >> 0) & 0x1fu;
    *(volatile u8 *)r9 = r8;
    r9 = literal_42000adc;  /* 0x3fcbe13b */
    r8 = 0;
    *(volatile u8 *)r9 = r8;
    r9 = literal_42000b10;  /* 0x3fcbe13a */
    r8 = 1;
    *(volatile u8 *)r9 = r8;
    r4 = r4 * 2u + r4;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r4 = r4 + r3;
block_4200d121: ;
    r12 = r5;
    r13 = 3;
    r11 = 0;
    r10 = 61;
    r5 = r5 + 3;
    r8 = literal_42000b14;  /* link_send_wait100 */
    invoke(r8);
    if (r4 != r5) goto block_4200d121;
    r11 = -1;
    r10 = r2 | r2;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r9 = literal_42000b10;  /* 0x3fcbe13a */
    r8 = 0;
    r10 = r2;
    *(volatile u8 *)r9 = r8;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
block_4200d14f: ;
    fn_out_notify_mode_task();
    r8 = literal_42000b00;  /* 0x3fcbe1a0 */
    r11 = 1;
    r10 = *(volatile u32 *)r8;
    r8 = -1;
    if (r7 == 0) r11 = r8;
    r8 = literal_4200015c;  /* xQueueSemaphoreTake */
    invoke(r8);
    goto block_4200d003;
block_4200d167: ;
    r8 = literal_42000ae0;  /* 0x3fcbe13c */
    r9 = literal_42000ae0;  /* 0x3fcbe13c */
    r8 = *(volatile u8 *)r8;
    r10 = r2;
    r8 = (r8 >> 0) & 0x1fu;
    *(volatile u8 *)r9 = r8;
    r8 = literal_42000adc;  /* 0x3fcbe13b */
    *(volatile u8 *)r8 = r4;
    r8 = literal_42000b10;  /* 0x3fcbe13a */
    *(volatile u8 *)r8 = r4;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    goto block_4200d14f;
}

/* 0x4200d190  out_cancel */
void fn_out_cancel(void)
{
    frame_allocate(48);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r10 = literal_42000af8;  /* 0x3fca60e0 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r11 = -1;
    memory_barrier();
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = 1;
    r7 = r2 + 0x300;
    r10 = literal_42000af8;  /* 0x3fca60e0 */
    *(volatile u8 *)(r7 + 17) = r8;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r5 = 0;
    r11 = sp + 8;
    r10 = r2 + 16;
    *(volatile u32 *)(sp + 8) = r5;
    fn_usbh_kill_urb_with_actual();
    r10 = literal_42000af8;  /* 0x3fca60e0 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = *(volatile u8 *)(r7 + 6);
    *(volatile u8 *)(r7 + 17) = r5;
    r6 = sp + 12;
    if (r8 == 0) goto block_4200d235;
    memory_barrier();
    r8 = *(volatile u8 *)(r7 + 18);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4200d208;
    memory_barrier();
    r9 = *(volatile u32 *)(r2 + 0x314);
    r8 = -13;
    if (r9 == r8) goto block_4200d208;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r12 = r10;
    r13 = r11;
    r10 = r2;
    fn_out_consume_completion();
    goto block_4200d235;
block_4200d208: ;
    r10 = literal_42000ad4;  /* 0x3fcbdf2c */
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)(r7 + 18) = r9;
    memory_barrier();
    r8 = *(volatile u8 *)r10;
    r11 = *(volatile u32 *)(sp + 8);
    r8 = r8 - 1;
    *(volatile u8 *)(r7 + 6) = r9;
    memory_barrier();
    *(volatile u8 *)r10 = r8;
    if (r11 == 0) goto block_4200d235;
    *(volatile u8 *)(r7 + 5) = r9;
    r11 = 0;
    r10 = r2;
    fn_out_ack_head();
block_4200d235: ;
    r10 = literal_42000af8;  /* 0x3fca60e0 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4200d254;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4200d254: ;
    return;
}

/* 0x4200d258  out_quiesce */
void fn_out_quiesce(void)
{
    frame_allocate(48);
    r8 = literal_42000aec;  /* 0x3fcbdf2d */
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    *(volatile u32 *)(sp + 8) = r2;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r6 = literal_42000ad4;  /* 0x3fcbdf2c */
    memory_barrier();
    r8 = *(volatile u8 *)r6;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4200d2a4;
block_4200d27d: ;
    fn_host_get_control_generation();
    r9 = literal_42000af4;  /* 0x3fcbe1a4 */
    r8 = r10;
    r10 = *(volatile u32 *)r9;
    r11 = -1;
    *(volatile u32 *)(sp + 12) = r8;
    r2 = 0;
    r8 = literal_4200015c;  /* xQueueSemaphoreTake */
    invoke(r8);
    r4 = -770;
    r3 = literal_42000b04;  /* 0x3fcbe4aa */
    r7 = literal_42000af8;  /* 0x3fca60e0 */
    r5 = 0x330;
    goto block_4200d2d9;
block_4200d2a4: ;
    r8 = literal_42000b18;  /* 0x0000ea60 */
    r5 = r10 + r8;
    r8 = r5 < r8;
    r7 = r11 + r8;
    goto block_4200d2c3;
block_4200d2b1: ;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u8 *)r6;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4200d27d;
block_4200d2c3: ;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r8 = r10;
    r10 = 1;
    if ((s32)r11 < (s32)r7) goto block_4200d2b1;
    if (r7 != r11) goto block_4200d27d;
    if (r8 < r5) goto block_4200d2b1;
    goto block_4200d27d;
block_4200d2d9: ;
    r8 = *(volatile u8 *)r3;
    r11 = -1;
    r10 = r7;
    r6 = r3 + r4;
    if (r8 == 0) goto block_4200d352;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = r2 * 2u + r2;
    r10 = r8 << 4;
    r9 = literal_42000ac4;  /* 0x3fcbe1a8 */
    r8 = r8 + r10;
    r8 = r8 << 4;
    r10 = *(volatile u8 *)(r3 + 4);
    r8 = r9 + r8;
    r9 = 0x312;
    r8 = r8 + r9;
    if (r10 == 0) goto block_4200d321;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4200d321;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r12 = r10;
    r13 = r11;
    r10 = r6;
    fn_out_consume_completion();
block_4200d321: ;
    r10 = r7 | r7;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r8 = *(volatile u8 *)(r3 + 4);
    r10 = r6 | r6;
    if (r8 == 0) goto block_4200d335;
    fn_out_cancel();
block_4200d335: ;
    r11 = -1;
    r10 = r7;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 8);
    if (r8 == 0) goto block_4200d34a;
    r11 = *(volatile u32 *)(sp + 12);
    r10 = r6;
    fn_out_discard_through();
block_4200d34a: ;
    r10 = r7;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
block_4200d352: ;
    r2 = r2 + 1;
    r3 = r3 + r5;
    if (r2 == 12) goto block_4200d35c;
    goto block_4200d2d9;
block_4200d35c: ;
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
    return;
}

/* 0x4200d380  out_complete */
void fn_out_complete(void)
{
    frame_allocate(64);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r7 = sp + 28;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r8 = -13;
    r6 = r10;
    r5 = r11;
    if (r3 != r8) goto block_4200d3bc;
    memory_barrier();
    *(volatile u32 *)(r2 + 0x314) = r3;
    memory_barrier();
    *(volatile u32 *)(r2 + 0x30c) = r10;
    r8 = 1;
    r2 = r2 + 0x300;
    memory_barrier();
    *(volatile u8 *)(r2 + 18) = r8;
    goto block_4200d70b;
block_4200d3bc: ;
    r8 = literal_42000b08;  /* host_mark_activity */
    invoke(r8);
    r10 = literal_42000af8;  /* 0x3fca60e0 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r9 = r2 + 0x300;
    r8 = *(volatile u8 *)(r9 + 6);
    if (r8 == 0) goto block_4200d679;
    r8 = *(volatile u8 *)(r9 + 1);
    if (r8 == 0) goto block_4200d679;
    memory_barrier();
    r8 = *(volatile u8 *)(r9 + 16);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4200d679;
    r8 = *(volatile u8 *)(r9 + 17);
    if (r8 != 0) goto block_4200d679;
    r8 = literal_42000aec;  /* 0x3fcbdf2d */
    memory_barrier();
    r11 = *(volatile u8 *)r8;
    r11 = (r11 >> 0) & 0xffu;
    if (r11 != 0) goto block_4200d679;
    r8 = -10;
    if (r3 == r8) goto block_4200d405;
    goto block_4200d4f1;
block_4200d405: ;
    r8 = *(volatile u32 *)(r2 + 4);
    if (r8 == 0) goto block_4200d679;
    r12 = *(volatile u8 *)(r8 + 3);
    r10 = 3;
    if ((r12 & r10) == r10) goto block_4200d415;
    goto block_4200d679;
block_4200d415: ;
    r13 = literal_42000ad4;  /* 0x3fcbdf2c */
    r12 = *(volatile u8 *)(r9 + 4);
    memory_barrier();
    r10 = *(volatile u8 *)r13;
    *(volatile u8 *)(r9 + 6) = r11;
    r10 = r10 - 1;
    memory_barrier();
    *(volatile u8 *)r13 = r10;
    r10 = 255;
    if (r12 == r10) goto block_4200d438;
    r12 = r12 + 1;
    *(volatile u8 *)(r9 + 4) = r12;
block_4200d438: ;
    r11 = *(volatile u8 *)(r8 + 6);
    if (r11 < 2) goto block_4200d459;
    r8 = 1;
block_4200d440: ;
    r8 = r8 + r8;
    r8 = (r8 >> 0) & 0xffffu;
    r10 = r8 + r8;
    if (r11 >= r10) goto block_4200d440;
    r10 = r8 + 1;
    r11 = 0x3e8;
    r11 = r11 * r10;
    r13 = 0;
    goto block_4200d460;
block_4200d459: ;
    r11 = 0x7d0;
    r13 = 0;
    r8 = 1;
block_4200d460: ;
    r12 = literal_42000af0;  /* 0x60080400 */
    r11 = r11 + r6;
    memory_barrier();
    r10 = *(volatile u32 *)(r12 + 8);
    r13 = r13 + r5;
    r8 = r10 + r8;
    r8 = (r8 >> 0) & 0x3fffu;
    r10 = r11 < r6;
    *(volatile u16 *)(r9 + 34) = r8;
    r13 = r13 + r10;
    *(volatile u32 *)(r2 + 0x328) = r11;
    *(volatile u32 *)(r2 + 0x32c) = r13;
    r10 = 1;
    *(volatile u8 *)(r9 + 32) = r10;
    memory_barrier();
    r10 = *(volatile u32 *)(r12 + 8);
    r10 = r10 + 1;
    r8 = r10 - r8;
    if ((r8 & (1u << 13)) == 0) goto block_4200d494;
    goto block_4200d6f8;
block_4200d494: ;
    r8 = *(volatile u8 *)(r9 + 7);
    if (r8 != 0) goto block_4200d6f8;
    r8 = *(volatile u32 *)r2;
    if (r8 == 0) goto block_4200d6f8;
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4200d6f8;
    r10 = *(volatile u8 *)r9;
    *(volatile u32 *)(sp + 12) = r9;
    r8 = r10 * 8u + r10;
    r8 = r8 * 2u + r10;
    r8 = r8 * 4u + r2;
    r10 = *(volatile u32 *)(r8 + 84);
    r8 = literal_42000ae8;  /* host_generation_is_applied */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 12);
    if (r10 == 0) goto block_4200d4c8;
    r10 = r2;
    fn_out_submit();
    r9 = *(volatile u32 *)(sp + 12);
block_4200d4c8: ;
    r10 = literal_42000af8;  /* 0x3fca60e0 */
    r3 = *(volatile u8 *)(r9 + 6);
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r6 = sp + 24;
    r8 = 0;
    *(volatile u32 *)r6 = r8;
    if (r3 != 0) goto block_4200d70b;
block_4200d4de: ;
    r8 = literal_42000b00;  /* 0x3fcbe1a0 */
    r11 = r6;
    r10 = *(volatile u32 *)r8;
    r8 = literal_42000b24;  /* xQueueGiveFromISR */
    invoke(r8);
    goto block_4200d6ea;
block_4200d4f1: ;
    if ((s32)r3 < 0) goto block_4200d679;
    r10 = literal_42000ad4;  /* 0x3fcbdf2c */
    r12 = *(volatile u8 *)(r9 + 4);
    memory_barrier();
    r8 = *(volatile u8 *)r10;
    *(volatile u8 *)(r9 + 6) = r11;
    r8 = r8 - 1;
    *(volatile u8 *)(r9 + 5) = r11;
    memory_barrier();
    *(volatile u8 *)r10 = r8;
    r11 = 3;
    if (r12 != 0) goto block_4200d532;
    r8 = *(volatile u32 *)(r2 + 4);
    if (r8 == 0) goto block_4200d520;
    r10 = *(volatile u8 *)(r8 + 3);
    r8 = r11;
    r11 = r12;
    if ((r10 & r8) == r8) goto block_4200d532;
block_4200d520: ;
    r8 = *(volatile u32 *)(r2 + 0x308);
    r11 = 0x12c;
    r8 = r6 - r8;
    r11 = r11 < r8;
    r11 = -r11;
    r11 = (r11 >> 0) & 0x3u;
block_4200d532: ;
    r10 = r2;
    *(volatile u32 *)(sp + 12) = r9;
    fn_out_ack_head();
    r11 = *(volatile u32 *)(r2 + 4);
    r9 = *(volatile u32 *)(sp + 12);
    if (r11 == 0) goto block_4200d59d;
    r10 = *(volatile u8 *)(r11 + 3);
    r8 = 3;
    if ((r10 & r8) != r8) goto block_4200d59d;
    r12 = *(volatile u8 *)(r11 + 6);
    if (r12 < 2) goto block_4200d567;
    r8 = 1;
block_4200d550: ;
    r8 = r8 + r8;
    r8 = (r8 >> 0) & 0xffffu;
    r10 = r8 + r8;
    if (r12 >= r10) goto block_4200d550;
    r10 = r8 + 1;
    r13 = 0x3e8;
    r13 = r13 * r10;
    r15 = 0;
    goto block_4200d56e;
block_4200d567: ;
    r13 = 0x7d0;
    r15 = 0;
    r8 = 1;
block_4200d56e: ;
    r12 = literal_42000af0;  /* 0x60080400 */
    r10 = r6 + r13;
    memory_barrier();
    r14 = *(volatile u32 *)(r12 + 8);
    r13 = r10 < r13;
    r8 = r14 + r8;
    r8 = (r8 >> 0) & 0x3fffu;
    r15 = r5 + r15;
    *(volatile u16 *)(r9 + 34) = r8;
    r15 = r15 + r13;
    *(volatile u32 *)(r2 + 0x328) = r10;
    *(volatile u32 *)(r2 + 0x32c) = r15;
    r10 = 1;
    r8 = *(volatile u8 *)(r9 + 1);
    *(volatile u8 *)(r9 + 32) = r10;
    if (r8 == 0) goto block_4200d614;
    goto block_4200d5c9;
block_4200d59d: ;
    r8 = *(volatile u8 *)(r9 + 1);
    if (r8 == 0) goto block_4200d614;
    r8 = *(volatile u8 *)(r9 + 32);
    if (r8 != 0) goto block_4200d5b1;
block_4200d5a8: ;
    r8 = *(volatile u8 *)(r9 + 7);
    if (r8 != 0) goto block_4200d614;
    goto block_4200d5dc;
block_4200d5b1: ;
    r8 = *(volatile u32 *)(r2 + 0x32c);
    if ((s32)r5 >= (s32)r8) goto block_4200d5bd;
    goto block_4200d5c6;
block_4200d5bd: ;
    if (r8 != r5) goto block_4200d5a8;
    r8 = *(volatile u32 *)(r2 + 0x328);
    if (r6 >= r8) goto block_4200d5a8;
block_4200d5c6: ;
    r12 = literal_42000af0;  /* 0x60080400 */
block_4200d5c9: ;
    memory_barrier();
    r8 = *(volatile u32 *)(r12 + 8);
    r10 = *(volatile u16 *)(r9 + 34);
    r8 = r8 + 1;
    r8 = r8 - r10;
    if ((r8 & (1u << 13)) != 0) goto block_4200d614;
    goto block_4200d5a8;
block_4200d5dc: ;
    r10 = 1;
    r12 = r8;
    if (r11 != 0) r12 = r10;
    r11 = *(volatile u32 *)r2;
    if (r12 == 0) goto block_4200d614;
    if (r11 == 0) r10 = r8;
    if (r10 == 0) goto block_4200d614;
    r8 = *(volatile u8 *)r11;
    if (r8 == 0) goto block_4200d614;
    r10 = *(volatile u8 *)r9;
    *(volatile u32 *)(sp + 12) = r9;
    r8 = r10 * 8u + r10;
    r8 = r8 * 2u + r10;
    r8 = r8 * 4u + r2;
    r10 = *(volatile u32 *)(r8 + 84);
    r8 = literal_42000ae8;  /* host_generation_is_applied */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 12);
    if (r10 == 0) goto block_4200d614;
    r10 = r2;
    fn_out_submit();
    r9 = *(volatile u32 *)(sp + 12);
block_4200d614: ;
    r8 = literal_42000adc;  /* 0x3fcbe13b */
    r12 = 0;
    r8 = *(volatile u8 *)r8;
    *(volatile u32 *)(sp + 24) = r12;
    r6 = sp + 24;
    r3 = r12;
    if (r8 != 1) goto block_4200d674;
    r8 = literal_42000b10;  /* 0x3fcbe13a */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_4200d6cc;
    r2 = literal_42000ae0;  /* 0x3fcbe13c */
    r8 = literal_42000ae4;  /* 0x3fcbe140 */
    r13 = *(volatile u8 *)r2;
    r10 = literal_42000b20;  /* 0x3fcbdf30 */
    r13 = r13 * 2u + r13;
    r15 = r6;
    r14 = 3;
    r13 = r8 + r13;
    r11 = 61;
    *(volatile u32 *)(sp + 12) = r9;
    r8 = literal_42000b28;  /* link_send_from_isr */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 12);
    if (r10 != 0) goto block_4200d65d;
    r8 = literal_42000adc;  /* 0x3fcbe13b */
    r3 = *(volatile u32 *)r6;
    r8 = *(volatile u8 *)r8;
    goto block_4200d674;
block_4200d65d: ;
    r8 = *(volatile u8 *)r2;
    r10 = literal_42000adc;  /* 0x3fcbe13b */
    r8 = r8 + 1;
    r8 = (r8 >> 0) & 0x1fu;
    *(volatile u8 *)r10 = r3;
    *(volatile u8 *)r2 = r8;
    r3 = *(volatile u32 *)r6;
    goto block_4200d6b0;
block_4200d674: ;
    if (r8 == 0) goto block_4200d6b0;
    goto block_4200d6cc;
block_4200d679: ;
    memory_barrier();
    *(volatile u32 *)(r2 + 0x314) = r3;
    memory_barrier();
    *(volatile u32 *)(r2 + 0x30c) = r6;
    r8 = 1;
    r10 = literal_42000af8;  /* 0x3fca60e0 */
    memory_barrier();
    *(volatile u8 *)(r9 + 18) = r8;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_42000b00;  /* 0x3fcbe1a0 */
    r6 = sp + 24;
    r10 = *(volatile u32 *)r8;
    r8 = 0;
    r11 = r6 | r6;
    *(volatile u32 *)r6 = r8;
    r8 = literal_42000b24;  /* xQueueGiveFromISR */
    invoke(r8);
    goto block_4200d6ea;
block_4200d6b0: ;
    r8 = *(volatile u8 *)(r9 + 1);
    if (r8 == 0) goto block_4200d6bc;
    r8 = *(volatile u8 *)(r9 + 6);
    if (r8 == 0) goto block_4200d6cc;
block_4200d6bc: ;
    r10 = literal_42000af8;  /* 0x3fca60e0 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    *(volatile u32 *)r6 = r3;
    goto block_4200d6e5;
block_4200d6cc: ;
    r10 = literal_42000af8;  /* 0x3fca60e0 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_42000b00;  /* 0x3fcbe1a0 */
    r11 = r6;
    r10 = *(volatile u32 *)r8;
    *(volatile u32 *)r6 = r3;
    r8 = literal_42000b24;  /* xQueueGiveFromISR */
    invoke(r8);
block_4200d6e5: ;
    r10 = r6;
    fn_out_notify_mode_isr();
block_4200d6ea: ;
    r8 = *(volatile u32 *)r6;
    if (r8 == 0) goto block_4200d70b;
    r8 = literal_42000b2c;  /* _frxt_setup_switch */
    invoke(r8);
    goto block_4200d70b;
block_4200d6f8: ;
    r10 = literal_42000af8;  /* 0x3fca60e0 */
    r6 = sp + 24;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r8 = 0;
    *(volatile u32 *)r6 = r8;
    goto block_4200d4de;
block_4200d70b: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4200d721;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4200d721: ;
    return;
}

/* 0x4200d724  out_init */
void fn_out_init(void)
{
    frame_allocate(48);
    r10 = 1;
    r8 = literal_42000144;  /* xQueueCreateMutex */
    invoke(r8);
    r8 = literal_42000af4;  /* 0x3fcbe1a4 */
    r9 = r10;
    *(volatile u32 *)r8 = r9;
    r12 = 3;
    r11 = 0;
    r10 = 1;
    r8 = literal_42000154;  /* xQueueGenericCreate */
    invoke(r8);
    r13 = 0;
    r8 = literal_42000b00;  /* 0x3fcbe1a0 */
    r9 = r10;
    *(volatile u32 *)sp = r13;
    r12 = literal_42000b30;  /* 0x00001000 */
    r11 = literal_42000b34;  /* 0x3c04326c */
    r10 = literal_42000b38;  /* out_worker */
    r15 = r13;
    r14 = 6;
    *(volatile u32 *)r8 = r9;
    r8 = literal_420001cc;  /* xTaskCreatePinnedToCore */
    invoke(r8);
    return;
}

/* 0x4200d764  out_register */
void fn_out_register(void)
{
    frame_allocate(48);
    r8 = literal_42000af4;  /* 0x3fcbe1a4 */
    r9 = r2;
    r10 = *(volatile u32 *)r8;
    r2 = r3;
    if (r10 == 0) goto block_4200d8bd;
    r11 = count_leading_zeroes(r9);
    r11 = r11 >> 5;
    if (r9 == 0) goto block_4200d8bd;
    r8 = 1;
    if (r3 == 0) r11 = r8;
    r3 = r11;
    if (r11 != 0) goto block_4200d8bd;
    r8 = *(volatile u8 *)(r2 + 2);
    if ((r8 & (1u << 7)) == 0) goto block_4200d78f;
    goto block_4200d8bd;
block_4200d78f: ;
    r8 = *(volatile u8 *)(r2 + 5);
    r11 = *(volatile u8 *)(r2 + 4);
    r8 = r8 << 8;
    r8 = r8 | r11;
    r8 = (r8 >> 0) & 0x7ffu;
    if (r8 == 0) goto block_4200d8bd;
    r11 = -1;
    *(volatile u32 *)(sp + 4) = r9;
    r8 = literal_4200015c;  /* xQueueSemaphoreTake */
    invoke(r8);
    r14 = *(volatile u8 *)(r2 + 2);
    r9 = *(volatile u32 *)(sp + 4);
    if (r14 != 0) goto block_4200d7dc;
    r12 = literal_42000ac4;  /* 0x3fcbe1a8 */
    r15 = literal_42000b04;  /* 0x3fcbe4aa */
block_4200d7b9: ;
    r3 = literal_42000af8;  /* 0x3fca60e0 */
    r11 = -1;
    r10 = r3;
    *(volatile u32 *)(sp + 12) = r12;
    *(volatile u32 *)(sp + 4) = r9;
    *(volatile u32 *)(sp + 8) = r15;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 8);
    r9 = *(volatile u32 *)(sp + 4);
    r12 = *(volatile u32 *)(sp + 12);
    r13 = 0;
    r14 = 0x330;
    r10 = 12;
    goto block_4200d825;
block_4200d7dc: ;
    r15 = literal_42000b04;  /* 0x3fcbe4aa */
    r12 = literal_42000ac4;  /* 0x3fcbe1a8 */
    r8 = r3 | r3;
    r10 = r15;
    r3 = 0x330;
    r11 = 12;
    loop_remaining = r11; do {
        r13 = *(volatile u8 *)r10;
        r10 = r10 + r3;
        if (r13 != r14) goto block_4200d820;
        r8 = (r8 >> 0) & 0xffffu;
        r8 = r8 * 2u + r8;
        r10 = r8 << 4;
        r3 = literal_42000af8;  /* 0x3fca60e0 */
        r8 = r8 + r10;
        r8 = r8 << 4;
        r8 = r12 + r8;
        r11 = -1;
        r10 = r3;
        *(volatile u32 *)(sp + 8) = r9;
        *(volatile u32 *)(sp + 4) = r8;
        r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
        invoke(r8);
        r8 = *(volatile u32 *)(sp + 4);
        r9 = *(volatile u32 *)(sp + 8);
        goto block_4200d85e;
    block_4200d820: ;
        r8 = r8 + 1;
    } while (--loop_remaining != 0);
block_4200d822: ;
    goto block_4200d7b9;
block_4200d825: ;
    r11 = *(volatile u8 *)r8;
    r8 = r8 + r14;
    if (r11 != 0) goto block_4200d854;
    r13 = (r13 >> 0) & 0xffffu;
    r13 = r13 * 2u + r13;
    r8 = r13 << 4;
    r13 = r13 + r8;
    r13 = r13 << 4;
    r8 = r12 + r13;
    r10 = r8;
    r12 = 0x330;
    *(volatile u32 *)(sp + 8) = r9;
    *(volatile u32 *)(sp + 4) = r8;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 4);
    r9 = *(volatile u32 *)(sp + 8);
    goto block_4200d85e;
block_4200d854: ;
    r13 = r13 + 1;
    r10 = r10 - 1;
    if (r10 != 0) goto block_4200d825;
    goto block_4200d87c;
block_4200d85e: ;
    r11 = *(volatile u8 *)(r2 + 2);
    r10 = r8 + 0x300;
    *(volatile u8 *)(r10 + 2) = r11;
    *(volatile u32 *)r8 = r9;
    *(volatile u32 *)(r8 + 4) = r2;
    r11 = 0;
    r9 = *(volatile u8 *)(r10 + 6);
    *(volatile u8 *)(r10 + 7) = r11;
    if (r9 != 0) goto block_4200d8a4;
    *(volatile u8 *)(r8 + 32) = r9;
    goto block_4200d8a4;
block_4200d87c: ;
    r10 = r3 | r3;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_42000af4;  /* 0x3fcbe1a4 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r11 = r13;
    r12 = r13;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
    r11 = *(volatile u8 *)(r2 + 2);
    r10 = literal_42000b3c;  /* 0x3c043278 */
    fn_host_usb_log();
    goto block_4200d8bd;
block_4200d8a4: ;
    r10 = r3;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_42000af4;  /* 0x3fcbe1a4 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = r13;
    r11 = r13;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
block_4200d8bd: ;
    return;
}
