#include "registers.h"

/* 0x42030de0  link_set_direct_receiver */
void fn_link_set_direct_receiver(void)
{
    frame_allocate(32);
    r7 = literal_4202e168;  /* 0x3fcc25c8 */
    r12 = 32;
    r11 = 0;
    r10 = r7;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r8 = 1;
    r5 = (r5 >> 0) & 0xffu;
    if (r4 == 0) r8 = r4;
    r13 = 1;
    if (r5 == 0) goto block_42030e45;
    if (r8 == 0) goto block_42030e45;
    r10 = r5 - 1;
    r10 = (r10 >> 0) & 0xffu;
    r10 = r10 + r13;
    r11 = 0;
    if (r5 == 0) r10 = r13;
    loop_remaining = r10; do {
        r8 = r4 + r11;
        r8 = *(volatile u8 *)r8;
        r11 = r11 + 1;
        r9 = r8 >> 5;
        r9 = r9 * 4u + r7;
        r12 = *(volatile u32 *)r9;
        set_left_shift(r8);
        r8 = r13 << shift_amount;
        r8 = r8 | r12;
        *(volatile u32 *)r9 = r8;
    } while (--loop_remaining != 0);
block_42030e2b: ;
    r8 = literal_4202e16c;  /* 0x3fcc25c4 */
    *(volatile u8 *)r8 = r13;
block_42030e31: ;
    r7 = literal_4202e170;  /* 0x3fcd6564 */
    r12 = *(volatile u32 *)r7;
    if (r12 == 0) goto block_42030e5b;
    r8 = literal_4202e174;  /* 0x3fcc25e8 */
    *(volatile u8 *)r8 = r2;
    r8 = literal_4202e178;  /* 0x3fcc25ec */
    *(volatile u32 *)r8 = r3;
    return;
block_42030e45: ;
    r9 = literal_4202e16c;  /* 0x3fcc25c4 */
    *(volatile u8 *)r9 = r8;
    if (r4 != 0) goto block_42030e31;
    r8 = literal_4202e174;  /* 0x3fcc25e8 */
    *(volatile u8 *)r8 = r2;
    r8 = literal_4202e178;  /* 0x3fcc25ec */
    *(volatile u32 *)r8 = r3;
    return;
block_42030e5b: ;
    r11 = 102;
    r10 = 20;
    fn_xQueueGenericCreate();
    r8 = literal_4202e174;  /* 0x3fcc25e8 */
    *(volatile u32 *)r7 = r10;
    *(volatile u8 *)r8 = r2;
    r8 = literal_4202e178;  /* 0x3fcc25ec */
    *(volatile u32 *)r8 = r3;
    return;
}

/* 0x42030e78  link_set_priority_types */
void fn_link_set_priority_types(void)
{
    frame_allocate(32);
    r7 = literal_4202e17c;  /* 0x3fcc25a4 */
    r12 = 32;
    r11 = 0;
    r10 = r7;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r6 = r2;
    r2 = (r5 >> 0) & 0xffu;
    r5 = literal_4202e180;  /* 0x3fcc2584 */
    r3 = (r3 >> 0) & 0xffu;
    r12 = 32;
    r11 = 0;
    r10 = r5;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    if (r3 == 0) goto block_42030ec4;
    r10 = r6;
    r13 = 1;
    r11 = r3;
    loop_remaining = r11; do {
        r8 = *(volatile u8 *)r10;
        r10 = r10 + 1;
        r9 = r8 >> 5;
        r9 = r9 * 4u + r7;
        r12 = *(volatile u32 *)r9;
        set_left_shift(r8);
        r8 = r13 << shift_amount;
        r8 = r8 | r12;
        *(volatile u32 *)r9 = r8;
    } while (--loop_remaining != 0);
block_42030ec4: ;
    if (r2 == 0) goto block_42030ee5;
    r12 = 1;
    r10 = r2;
    loop_remaining = r10; do {
        r8 = *(volatile u8 *)r4;
        r4 = r4 + 1;
        r9 = r8 >> 5;
        r9 = r9 * 4u + r5;
        r11 = *(volatile u32 *)r9;
        set_left_shift(r8);
        r8 = r12 << shift_amount;
        r8 = r8 | r11;
        *(volatile u32 *)r9 = r8;
    } while (--loop_remaining != 0);
block_42030ee5: ;
    r7 = literal_4202e170;  /* 0x3fcd6564 */
    r12 = *(volatile u32 *)r7;
    if (r12 == 0) goto block_42030ef9;
    r8 = literal_4202e184;  /* 0x3fcc2582 */
    r9 = 1;
    if (r3 == 0) r9 = r3;
    *(volatile u8 *)r8 = r9;
    return;
block_42030ef9: ;
    r11 = 102;
    r10 = 20;
    fn_xQueueGenericCreate();
    r8 = literal_4202e184;  /* 0x3fcc2582 */
    r9 = 1;
    if (r3 == 0) r9 = r3;
    *(volatile u32 *)r7 = r10;
    *(volatile u8 *)r8 = r9;
    return;
}

/* 0x42030f14  link_set_deferred_receiver */
void fn_link_set_deferred_receiver(void)
{
    frame_allocate(80);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r3 = (r3 >> 0) & 0xffu;
    memory_barrier();
    *(volatile u32 *)(sp + 44) = r8;
    r5 = (r5 >> 0) & 0xffu;
    r10 = r7;
    r11 = 0;
    r8 = 8;
    loop_remaining = r8; do {
        *(volatile u32 *)r10 = r11;
        r10 = r10 + 4;
    } while (--loop_remaining != 0);
block_42030f3a: ;
    r10 = literal_4202e188;  /* 0x3fcc23c8 */
    r12 = 32;
    r11 = 0;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    memory_barrier();
    r8 = literal_4202e170;  /* 0x3fcd6564 */
    r12 = *(volatile u32 *)r8;
    if (r12 != 0) goto block_42030f60;
    r11 = 102;
    r10 = 20;
    fn_xQueueGenericCreate();
    r8 = literal_4202e170;  /* 0x3fcd6564 */
    *(volatile u32 *)r8 = r10;
block_42030f60: ;
    r10 = literal_4202e18c;  /* 0x3fcc23a8 */
    r12 = 32;
    r11 = 0;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    if (r5 == 0) goto block_42030f91;
    r13 = literal_4202e18c;  /* 0x3fcc23a8 */
    r11 = 1;
block_42030f74: ;
    r8 = *(volatile u8 *)r4;
    r4 = r4 + 1;
    r9 = r8 >> 5;
    r9 = r9 * 4u + r13;
    r10 = *(volatile u32 *)r9;
    set_left_shift(r8);
    r8 = r11 << shift_amount;
    r8 = r8 | r10;
    *(volatile u32 *)r9 = r8;
    r5 = r5 - 1;
    if (r5 != 0) goto block_42030f74;
block_42030f91: ;
    r8 = literal_4202e190;  /* 0x3fcc23e8 */
    *(volatile u32 *)r8 = r6;
    if (r3 == 0) goto block_42030fb7;
    r11 = 1;
block_42030f9a: ;
    r8 = *(volatile u8 *)r2;
    r2 = r2 + 1;
    r9 = r8 >> 5;
    r9 = r9 * 4u + r7;
    r10 = *(volatile u32 *)r9;
    set_left_shift(r8);
    r8 = r11 << shift_amount;
    r8 = r8 | r10;
    *(volatile u32 *)r9 = r8;
    r3 = r3 - 1;
    if (r3 != 0) goto block_42030f9a;
block_42030fb7: ;
    memory_barrier();
    if (r6 == 0) goto block_42030fd0;
    r8 = literal_4202e170;  /* 0x3fcd6564 */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_42030fd0;
    r10 = literal_4202e188;  /* 0x3fcc23c8 */
    r12 = 32;
    r11 = r7;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
block_42030fd0: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 44);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_42030fe2;
    return;
block_42030fe2: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
}

/* 0x42030fe8  link_post_priority_frame */
void fn_link_post_priority_frame(void)
{
    frame_allocate(144);
    r9 = literal_4202e170;  /* 0x3fcd6564 */
    r10 = literal_42000088;  /* 0x3fcc68c8 */
    r8 = *(volatile u32 *)r9;
    r12 = (r5 >> 0) & 0xffffu;
    memory_barrier();
    r13 = *(volatile u32 *)r10;
    r8 = count_leading_zeroes(r8);
    r10 = 96;
    r10 = r10 < r12;
    r8 = r8 >> 5;
    r8 = r8 | r10;
    memory_barrier();
    *(volatile u32 *)(sp + 108) = r13;
    r5 = sp + 108;
    r10 = (r2 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203102f;
block_42031018: ;
    r2 = 0;
block_4203101a: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r5;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4203102d;
    goto block_42031107;
block_4203102d: ;
    return;
block_4203102f: ;
    r13 = sp + 11;
    r14 = r8;
    r11 = 97;
    loop_remaining = r11; do {
        *(volatile u8 *)r13 = r14;
        r13 = r13 + 1;
    } while (--loop_remaining != 0);
block_4203103e: ;
    r11 = literal_4202e190;  /* 0x3fcc23e8 */
    r3 = r3 << 8;
    r3 = r10 | r3;
    r11 = *(volatile u32 *)r11;
    *(volatile u16 *)(sp + 6) = r3;
    *(volatile u16 *)(sp + 8) = r12;
    r2 = sp + 6;
    if (r11 == 0) goto block_4203106f;
    r11 = literal_4202e18c;  /* 0x3fcc23a8 */
    r8 = r10 >> 5;
    r8 = r8 * 4u + r11;
    r11 = *(volatile u32 *)r8;
    r8 = 1;
    set_left_shift(r10);
    r8 = r8 << shift_amount;
    r8 = r8 & r11;
    r8 = count_leading_zeroes(r8);
    r8 = r8 >> 5;
block_4203106f: ;
    *(volatile u8 *)(r2 + 4) = r8;
    r11 = r4;
    r10 = sp + 11;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u8 *)(r2 + 4);
    r9 = literal_4202e170;  /* 0x3fcd6564 */
    if (r8 != 0) goto block_420310dd;
block_42031085: ;
    r13 = 0;
    r10 = *(volatile u32 *)r9;
    r12 = r13;
    r11 = r2;
    r8 = literal_42000188;  /* xQueueGenericSend */
    invoke(r8);
    if (r10 == 1) goto block_420310c3;
    r8 = *(volatile u8 *)(r2 + 4);
    if (r8 == 0) goto block_42031018;
    r4 = literal_4202e194;  /* 0x3fcb85b8 */
    r11 = -1;
    r10 = r4;
    r8 = literal_420004c8;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r9 = literal_4202e198;  /* 0x3fcd654c */
    r10 = r4;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 - 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r8 = literal_420004cc;  /* vPortExitCritical */
    invoke(r8);
    goto block_42031018;
block_420310c3: ;
    r8 = literal_4202e19c;  /* 0x3fcd6560 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_420310d8;
    r14 = 0;
    r13 = 2;
    r12 = r14;
    r11 = r14;
    r8 = literal_420001d0;  /* xTaskGenericNotify */
    invoke(r8);
block_420310d8: ;
    r2 = 1;
    goto block_4203101a;
block_420310dd: ;
    r4 = literal_4202e194;  /* 0x3fcb85b8 */
    r11 = -1;
    r10 = r4;
    r8 = literal_420004c8;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r11 = literal_4202e198;  /* 0x3fcd654c */
    r10 = r4;
    memory_barrier();
    r8 = *(volatile u32 *)r11;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r11 = r8;
    r8 = literal_420004cc;  /* vPortExitCritical */
    invoke(r8);
    r9 = literal_4202e170;  /* 0x3fcd6564 */
    goto block_42031085;
block_42031107: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
    trap_invalid();
}

/* 0x42031150  link_read_sync_status */
void fn_link_read_sync_status(void)
{
    frame_allocate(64);
    r10 = literal_4202e13c;  /* 0x3fcb859c */
    r11 = -1;
    r8 = literal_420004c8;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4202e140;  /* 0x3fcd57e0 */
    r10 = literal_4202e13c;  /* 0x3fcb859c */
    r13 = *(volatile u8 *)(r8 + 16);
    r12 = *(volatile u8 *)(r8 + 17);
    r15 = *(volatile u32 *)r8;
    r14 = *(volatile u32 *)(r8 + 4);
    r9 = *(volatile u32 *)(r8 + 8);
    r8 = *(volatile u32 *)(r8 + 12);
    *(volatile u32 *)(sp + 28) = r13;
    *(volatile u32 *)(sp + 24) = r12;
    *(volatile u32 *)(sp + 20) = r15;
    *(volatile u32 *)(sp + 16) = r14;
    *(volatile u32 *)(sp + 12) = r9;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = literal_420004cc;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_420007f8;  /* esp_timer_get_time */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 8);
    r13 = *(volatile u32 *)(sp + 28);
    r10 = r10 - r8;
    r8 = literal_4202e1a8;  /* 0x039386ff */
    r9 = *(volatile u32 *)(sp + 12);
    r8 = r8 < r10;
    r8 = r8 - 1;
    r8 = -r8;
    r14 = *(volatile u32 *)(sp + 16);
    r15 = *(volatile u32 *)(sp + 20);
    r12 = *(volatile u32 *)(sp + 24);
    r11 = r13 & r8;
    if ((r13 & r8) != 0) goto block_420311ca;
    r8 = literal_420009dc;  /* 0x0000ffff */
    r12 = r11;
    r15 = r11;
    r10 = r8;
    r14 = r11;
block_420311b5: ;
    *(volatile u8 *)r6 = r11;
    *(volatile u32 *)r2 = r15;
    *(volatile u32 *)r3 = r14;
    r6 = unsigned_min(r9, r8);
    *(volatile u16 *)r4 = r6;
    *(volatile u8 *)r7 = r12;
    *(volatile u16 *)r5 = r10;
    return;
block_420311ca: ;
    r8 = literal_42000778;  /* 0x10624dd3 */
    r10 = unsigned_high_product(r10, r8);
    r8 = literal_420009dc;  /* 0x0000ffff */
    r10 = r10 >> 6;
    if (r12 == 0) goto block_420311ef;
    r11 = r12;
    *(volatile u8 *)r6 = r11;
    *(volatile u32 *)r2 = r15;
    *(volatile u32 *)r3 = r14;
    r6 = unsigned_min(r9, r8);
    *(volatile u16 *)r4 = r6;
    *(volatile u8 *)r7 = r12;
    *(volatile u16 *)r5 = r10;
    return;
block_420311ef: ;
    r14 = r12;
    goto block_420311b5;
}

/* 0x42037d60  transform_records_encode */
void fn_transform_records_encode(void)
{
    frame_allocate(32);
    r13 = r2 + 0x600;
    r9 = *(volatile u8 *)(r13 + 1);
    r10 = 16;
    *(volatile u8 *)(r3 + 1) = r9;
    r9 = 0;
    *(volatile u8 *)r3 = r10;
    *(volatile u8 *)(r3 + 2) = r9;
    r9 = *(volatile u8 *)r13;
    r8 = r2;
    if (r9 == 0) goto block_42037e16;
    r6 = 0;
    r12 = r6;
    r2 = 3;
    r14 = 31;
    goto block_42037d8c;
block_42037d89: ;
    r6 = *(volatile u8 *)(r3 + 2);
block_42037d8c: ;
    r15 = r2 + 2;
    r10 = r2 + 5;
    r11 = r2 + 7;
    r9 = r2 + 11;
    r7 = r3 + r2;
    r15 = r3 + r15;
    r10 = r3 + r10;
    r11 = r3 + r11;
    r9 = r3 + r9;
    r12 = r12 + 1;
    r5 = r2 + 15;
    if (r14 < r6) goto block_42037e08;
    r6 = *(volatile u8 *)r8;
    r2 = (r5 >> 0) & 0xffffu;
    *(volatile u8 *)r7 = r6;
    r6 = *(volatile u8 *)(r8 + 1);
    *(volatile u8 *)(r7 + 1) = r6;
    r6 = *(volatile u16 *)(r8 + 4);
    r5 = r6 >> 8;
    *(volatile u8 *)r15 = r6;
    *(volatile u8 *)(r15 + 1) = r5;
    r15 = *(volatile u8 *)(r8 + 2);
    *(volatile u8 *)(r7 + 4) = r15;
    r15 = *(volatile u16 *)(r8 + 6);
    r7 = r15 >> 8;
    *(volatile u8 *)r10 = r15;
    *(volatile u8 *)(r10 + 1) = r7;
    r10 = *(volatile u32 *)(r8 + 8);
    r7 = (r10 >> 16) & 0xffffu;
    r15 = (r10 >> 24) & 0xffu;
    r6 = r10 >> 8;
    *(volatile u8 *)(r11 + 2) = r7;
    *(volatile u8 *)(r11 + 3) = r15;
    *(volatile u8 *)r11 = r10;
    *(volatile u8 *)(r11 + 1) = r6;
    r10 = *(volatile u32 *)(r8 + 12);
    r7 = r10 >> 8;
    r15 = (r10 >> 16) & 0xffffu;
    r11 = (r10 >> 24) & 0xffu;
    *(volatile u8 *)r9 = r10;
    *(volatile u8 *)(r9 + 1) = r7;
    *(volatile u8 *)(r9 + 2) = r15;
    *(volatile u8 *)(r9 + 3) = r11;
    r9 = *(volatile u8 *)(r3 + 2);
    r9 = r9 + 1;
    *(volatile u8 *)(r3 + 2) = r9;
block_42037e08: ;
    r9 = *(volatile u8 *)r13;
    r8 = r8 + 48;
    if (r12 >= r9) goto block_42037e14;
    goto block_42037d89;
block_42037e14: ;
    return;
block_42037e16: ;
    r2 = 3;
    return;
}

/* 0x4203c9d8  endpoint_updates_pending */
void fn_endpoint_updates_pending(void)
{
    frame_allocate(48);
    r13 = r3;
    r12 = r2;
    r3 = 1;
block_4203c9e1: ;
    r8 = literal_4202e9bc;  /* 0x3fcc9538 */
    r8 = *(volatile u16 *)r8;
    if ((r8 & (1u << (r3 & 31u))) != 0) goto block_4203c9f3;
block_4203c9ea: ;
    r3 = r3 + 1;
    if (r3 != 16) goto block_4203c9e1;
    r2 = 0;
block_4203c9f1: ;
    return;
block_4203c9f3: ;
    r8 = literal_4202e9c0;  /* 0x3fcc953a */
    r10 = -128;
    r10 = r3 | r10;
    r8 = r3 + r8;
    r10 = (r10 >> 0) & 0xffu;
    r2 = *(volatile u8 *)r8;
    *(volatile u32 *)(sp + 12) = r12;
    *(volatile u32 *)(sp + 8) = r13;
    r8 = literal_4202e9c8;  /* endpoint_outstanding_count */
    invoke(r8);
    r8 = literal_4202e9c4;  /* 0x3fcc9528 */
    r10 = r2 - r10;
    r8 = r3 + r8;
    r8 = *(volatile u8 *)r8;
    r10 = (r10 >> 0) & 0xffu;
    r13 = *(volatile u32 *)(sp + 8);
    r12 = *(volatile u32 *)(sp + 12);
    if (r8 == r10) goto block_4203c9ea;
    r2 = 1;
    goto block_4203c9f1;
}

/* 0x4203e114  descriptor_patch_sets_equal */
void fn_descriptor_patch_sets_equal(void)
{
    frame_allocate(32);
    r7 = literal_4202eb0c;  /* 0x3fccbfac */
    r2 = 0;
    r8 = r7 + 0x400;
    r5 = *(volatile u8 *)(r8 + 162);
    r8 = literal_4202eb70;  /* 0x3fccbb04 */
    r9 = r8 + 0x400;
    r9 = *(volatile u8 *)(r9 + 162);
    if (r9 != r5) goto block_4203e13d;
    r2 = r8;
    r6 = 0;
    r4 = 0x400;
block_4203e135: ;
    if (r6 >= r5) goto block_4203e13b;
    if (r6 != 16) goto block_4203e13f;
block_4203e13b: ;
    r2 = 1;
block_4203e13d: ;
    return;
block_4203e13f: ;
    r9 = *(volatile u8 *)r7;
    r8 = *(volatile u8 *)r2;
    if (r9 != r8) goto block_4203e19a;
    r9 = *(volatile u8 *)(r7 + 1);
    r8 = *(volatile u8 *)(r2 + 1);
    if (r9 != r8) goto block_4203e19a;
    r9 = *(volatile u8 *)(r7 + 2);
    r8 = *(volatile u8 *)(r2 + 2);
    if (r9 != r8) goto block_4203e19a;
    r9 = *(volatile u16 *)(r7 + 4);
    r8 = *(volatile u16 *)(r2 + 4);
    if (r9 != r8) goto block_4203e19a;
    r8 = *(volatile u16 *)(r7 + 6);
    r12 = *(volatile u16 *)(r2 + 6);
    if (r12 != r8) goto block_4203e19a;
    r10 = *(volatile u16 *)(r7 + 8);
    r8 = r10 + r12;
    if (r4 < r8) goto block_4203e19a;
    r11 = *(volatile u16 *)(r2 + 8);
    r8 = r12 + r11;
    if (r4 < r8) goto block_4203e19a;
    r8 = literal_4202eb74;  /* 0x3fccbba4 */
    r11 = r8 + r11;
    r8 = literal_4202eb10;  /* 0x3fccc04c */
    r10 = r8 + r10;
    r8 = literal_4202e6d8;  /* rom_memcmp */
    invoke(r8);
    if (r10 != 0) goto block_4203e19a;
    r6 = r6 + 1;
    r2 = r2 + 10;
    r7 = r7 + 10;
    r6 = (r6 >> 0) & 0xffu;
    goto block_4203e135;
block_4203e19a: ;
    r2 = 0;
    goto block_4203e13d;
}

/* 0x42045f70  device_note_report_endpoint */
void fn_device_note_report_endpoint(void)
{
    frame_allocate(32);
    r10 = literal_4202e724;  /* 0x3fcb8490 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r2 = (r2 >> 0) & 0xffu;
    r10 = r2 | r2;
    r8 = literal_4202f04c;  /* endpoint_decrement_pending */
    invoke(r8);
    r8 = literal_4202f048;  /* 0x3fcc92fa */
    r2 = (r2 >> 0) & 0xfu;
    r8 = r8 + r2;
    r9 = *(volatile u8 *)r8;
    if (r9 == 0) goto block_42045f9e;
    r9 = r9 - 1;
    *(volatile u8 *)r8 = r9;
block_42045f9e: ;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    fn_endpoint_updates_pending();
    r2 = r10;
    r10 = literal_4202e724;  /* 0x3fcb8490 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    if (r2 == 0) goto block_42045fba;
    r8 = literal_4202f010;  /* link_kick_fast_tx */
    invoke(r8);
block_42045fba: ;
    return;
}

/* 0x4203a9c0  device_receive_tagged_57 */
void fn_device_receive_tagged_57(void)
{
    frame_allocate(48);
    *(volatile u32 *)(sp + 12) = r3;
    r8 = literal_4202e79c;  /* xPortInIsrContext */
    invoke(r8);
    r10 = literal_4202e774;  /* 0x3fcb8500 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r5 = literal_4202e780;  /* 0x3fcd3579 */
    r3 = (r2 >> 0) & 0xffu;
    r8 = *(volatile u8 *)r5;
    r7 = (r4 >> 0) & 0xffffu;
    r2 = 0;
    r4 = literal_4202e784;  /* 0x3fcd35ac */
    r6 = -4;
    if (r8 == 0) goto block_4203aa75;
    r8 = r7;
    r7 = r3;
    r3 = r8;
block_4203a9f2: ;
    r8 = *(volatile u8 *)r4;
    if (r8 != r7) goto block_4203aa64;
    r8 = *(volatile u8 *)(r4 + 1);
    r11 = *(volatile u32 *)(sp + 12);
    if (r8 == 0) goto block_4203aa64;
    r14 = *(volatile u8 *)(r4 + 16);
    r10 = *(volatile u8 *)(r4 + 14);
    if (r14 != r10) goto block_4203aa25;
    r9 = literal_4202e798;  /* 0x3fcd356c */
    r8 = *(volatile u8 *)(r4 + 15);
    r12 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    r13 = r14 - 1;
    r8 = (s32)r8 % (s32)r14;
    r12 = r12 + 1;
    r14 = (r13 >> 0) & 0xffu;
    *(volatile u8 *)(r4 + 15) = r8;
    *(volatile u8 *)(r4 + 16) = r14;
    *(volatile u32 *)r9 = r12;
block_4203aa25: ;
    r12 = *(volatile u16 *)(r4 + 12);
    r8 = *(volatile u8 *)(r4 + 15);
    r13 = r12 + 3;
    r8 = r8 + r14;
    r13 = r13 & r6;
    r8 = (s32)r8 % (s32)r10;
    r13 = r13 + 4;
    r10 = *(volatile u32 *)(r4 + 8);
    r8 = r8 * r13;
    r12 = unsigned_min(r3, r12);
    r10 = r10 + r8;
    r8 = r12 >> 8;
    *(volatile u8 *)(r10 + 1) = r8;
    *(volatile u8 *)r10 = r12;
    r10 = r10 + 4;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u8 *)(r4 + 16);
    r11 = -1;
    r8 = r8 + 1;
    *(volatile u8 *)(r4 + 16) = r8;
    r10 = r4;
    r8 = literal_4202e7a0;  /* sub_403a1b74 */
    invoke(r8);
block_4203aa64: ;
    r2 = r2 + 1;
    r8 = *(volatile u8 *)r5;
    r2 = (r2 >> 0) & 0xffu;
    r4 = r4 + 20;
    if (r2 >= r8) goto block_4203aa75;
    goto block_4203a9f2;
block_4203aa75: ;
    r8 = literal_4202e79c;  /* xPortInIsrContext */
    invoke(r8);
    r10 = literal_4202e774;  /* 0x3fcb8500 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    return;
}

/* 0x42043b10  link_report_deliver_flag4 */
void fn_link_report_deliver_flag4(void)
{
    frame_allocate(32);
    r8 = literal_4202e984;  /* 0x3fcc9a58 */
    r7 = r3;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r2 = (r2 >> 0) & 0xffu;
    r8 = (r8 >> 0) & 0xffu;
    r6 = (r4 >> 0) & 0xffffu;
    if (r8 == 0) goto block_42043c02;
    r10 = 0;
    r8 = literal_4202ec40;  /* usb_device_is_configured */
    invoke(r8);
    if (r10 == 0) goto block_42043c02;
    r10 = r2;
    r8 = literal_4202ef4c;  /* report_resolve_endpoint */
    invoke(r8);
    r4 = r10;
    if (r6 != 0) goto block_42043bf9;
block_42043b42: ;
    r10 = literal_4202e724;  /* 0x3fcb8490 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4202e800;  /* 0x3fcd0ce4 */
    r9 = literal_4202e828;  /* 0x3fcd0cba */
    r8 = *(volatile u32 *)r8;
    r2 = 0;
block_42043b57: ;
    if (r2 != 6) goto block_42043b5d;
    goto block_42043bed;
block_42043b5d: ;
    if ((s32)r2 < (s32)r8) goto block_42043b63;
    goto block_42043bed;
block_42043b63: ;
    r10 = r2 + r9;
    r10 = *(volatile u8 *)r10;
    if (r10 == r4) goto block_42043b6e;
    goto block_42043c07;
block_42043b6e: ;
    r10 = r2;
    r8 = literal_4202e914;  /* report_slot_context */
    invoke(r8);
    r4 = r10;
    if (r10 == 0) goto block_42043bed;
    memory_barrier();
    r8 = *(volatile u8 *)(r10 + 78);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42043bed;
    memory_barrier();
    r8 = *(volatile u8 *)(r10 + 80);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42043bed;
    memory_barrier();
    r8 = *(volatile u8 *)(r10 + 79);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42043bed;
    r3 = 0;
    if (r6 < 2) goto block_42043bae;
    r12 = r6 - 1;
    r12 = (r12 >> 0) & 0xffffu;
    r8 = 64;
    r3 = unsigned_min(r12, r8);
block_42043bae: ;
    r10 = literal_4202ef40;  /* 0x3fcd093e */
    r8 = (r2 >> 0) & 0xffffu;
    r8 = r8 << 6;
    r12 = r3;
    r11 = r7 + 1;
    r10 = r10 + r8;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_4202ef44;  /* 0x3fcd0938 */
    r8 = r8 + r2;
    *(volatile u8 *)r8 = r3;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_4202ef48;  /* 0x3fcd0908 */
    r8 = r2 * 8u + r8;
    *(volatile u32 *)r8 = r10;
    *(volatile u32 *)(r8 + 4) = r11;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)(r4 + 79) = r8;
    r11 = 0;
    r10 = r2;
    r8 = literal_4202ef50;  /* sub_4037c468 */
    invoke(r8);
block_42043bed: ;
    r10 = literal_4202e724;  /* 0x3fcb8490 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    goto block_42043c02;
block_42043bf9: ;
    r11 = *(volatile u8 *)r3;
    fn_sub_4203dbf8();
    if (r10 != 0) goto block_42043b42;
block_42043c02: ;
    return;
block_42043c07: ;
    r2 = r2 + 1;
    goto block_42043b57;
}

/* 0x42043c0c  device_receive_in_report */
void fn_device_receive_in_report(void)
{
    frame_allocate(144);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r7 = sp + 108;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r3 = (r3 >> 0) & 0xffffu;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    if (r3 < 8) goto block_42043c68;
    r8 = literal_4202e984;  /* 0x3fcc9a58 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42043c68;
    r10 = 0;
    r8 = literal_4202ec40;  /* usb_device_is_configured */
    invoke(r8);
    if (r10 == 0) goto block_42043c68;
    r11 = *(volatile u8 *)(r2 + 7);
    r10 = *(volatile u8 *)r2;
    r11 = (r11 >> 1) & 0x1u;
    r8 = literal_4202ef54;  /* sub_40377b20 */
    invoke(r8);
    if (r10 == 0) goto block_42043c68;
    r8 = *(volatile u8 *)(r2 + 7);
    r3 = r3 - 8;
    r10 = *(volatile u8 *)r2;
    r14 = (r3 >> 0) & 0xffffu;
    if ((r8 & (1u << 1)) == 0) goto block_42043c8d;
    if (r14 != 0) goto block_42043c7e;
block_42043c5f: ;
    r10 = *(volatile u8 *)r2;
    r8 = literal_4202ef58;  /* sub_403a1840 */
    invoke(r8);
block_42043c68: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42043cf4;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_42043c7e: ;
    r11 = *(volatile u8 *)(r2 + 8);
    fn_sub_4203dbf8();
    if (r10 != 0) goto block_42043c5f;
    goto block_42043c68;
block_42043c8d: ;
    r11 = *(volatile u8 *)(r2 + 2);
    r9 = *(volatile u8 *)(r2 + 1);
    r11 = r11 << 8;
    r11 = r11 | r9;
    r9 = *(volatile u8 *)(r2 + 3);
    r3 = *(volatile u8 *)(r2 + 4);
    r9 = r9 << 16;
    r4 = sp + 37;
    r5 = sp + 38;
    r6 = sp + 40;
    r9 = r9 | r11;
    r3 = r3 << 24;
    r11 = r10 | r10;
    *(volatile u32 *)(sp + 8) = r4;
    *(volatile u32 *)(sp + 4) = r5;
    *(volatile u32 *)sp = r6;
    r15 = sp + 44;
    r13 = r2 + 8;
    r12 = 1;
    r10 = 7;
    *(volatile u32 *)(sp + 28) = r8;
    r3 = r3 | r9;
    fn_sub_4203e864();
    if (r10 != 0) goto block_42043c68;
    r8 = *(volatile u32 *)(sp + 28);
    r9 = *(volatile u8 *)(sp + 37);
    r8 = (r8 >> 0) & 0x1u;
    r8 = r8 | r9;
    *(volatile u32 *)sp = r8;
    r12 = *(volatile u16 *)(sp + 38);
    r11 = *(volatile u32 *)(sp + 40);
    r10 = *(volatile u8 *)r2;
    r15 = 0;
    r14 = r3;
    r13 = 1;
    r8 = literal_4202ef5c;  /* app_403a18a4_send_in_place */
    invoke(r8);
    goto block_42043c68;
block_42043cf4: ;
    return;
}

/* 0x420465ec  device_receive_hid_reply */
void fn_device_receive_hid_reply(void)
{
    frame_allocate(48);
    r3 = (r3 >> 0) & 0xffffu;
    if (r3 >= 2) goto block_420465f8;
    goto block_42046721;
block_420465f8: ;
    r10 = literal_4202eaec;  /* 0x3fcb84c4 */
    r11 = -1;
    r7 = *(volatile u8 *)r2;
    r6 = *(volatile u8 *)(r2 + 1);
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4202f0a0;  /* 0x3fcc95a6 */
    r12 = literal_4202f0a4;  /* 0x3fcc95ab */
    r3 = 0;
    r10 = 0;
    r9 = 4;
    loop_remaining = r9; do {
        r11 = *(volatile u8 *)r8;
        if (r11 == 0) goto block_4204662c;
        r13 = r10 + r12;
        r13 = *(volatile u8 *)r13;
        if (r13 != r7) goto block_4204662c;
        r13 = 0;
        *(volatile u8 *)r8 = r13;
        r3 = r11;
    block_4204662c: ;
        r10 = r10 + 1;
        r8 = r8 + 1;
    } while (--loop_remaining != 0);
block_42046630: ;
    r10 = literal_4202eaec;  /* 0x3fcb84c4 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r8 = 1;
    r3 = r3 ^ r8;
    if (r3 != 0) goto block_4204667c;
    if (r6 != 0) r8 = r3;
    if (r8 != 0) goto block_4204667c;
    r9 = literal_4202f08c;  /* 0x3fcc95b0 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r9 = 253;
    r8 = literal_4202f074;  /* 0x3c05295e */
    r13 = r10;
    if (r6 != r9) goto block_42046668;
    r8 = literal_4202f070;  /* 0x3c052956 */
block_42046668: ;
    r11 = literal_4202e970;  /* 0x3c0522b9 */
    r12 = literal_4202f0a8;  /* 0x3c052992 */
    *(volatile u32 *)sp = r8;
    r15 = r7;
    r14 = r11;
    r10 = 2;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
block_4204667c: ;
    r3 = literal_4202e724;  /* 0x3fcb8490 */
    r11 = -1;
    r10 = r3;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r13 = literal_4202e764;  /* 0x3fcd1c8c */
    r14 = literal_4202ec94;  /* 0x3fcd08e8 */
    r8 = 1;
    r15 = 1;
    r10 = 15;
    loop_remaining = r10; do {
        r11 = *(volatile u16 *)r13;
        if ((r11 & (1u << (r8 & 31u))) == 0) goto block_420466bb;
        r12 = r8 + r14;
        r9 = *(volatile u8 *)r2;
        r12 = *(volatile u8 *)r12;
        r9 = r9 - r12;
        if ((r9 & (1u << 7)) != 0) goto block_420466bb;
        set_left_shift(r8);
        r9 = r15 << shift_amount;
        r9 = r9 & r11;
        r9 = r9 ^ r11;
        *(volatile u16 *)r13 = r9;
    block_420466bb: ;
        r8 = r8 + 1;
    } while (--loop_remaining != 0);
block_420466bd: ;
    r10 = r3;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r9 = literal_4202f084;  /* 0x3fcc92e6 */
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42046721;
    r8 = literal_4202f07c;  /* 0x3fcc92e5 */
    r10 = *(volatile u8 *)r2;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r10 != r8) goto block_42046721;
    r8 = literal_4202f080;  /* 0x3fcc92e4 */
    r10 = *(volatile u8 *)(r2 + 1);
    r11 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r10;
    memory_barrier();
    *(volatile u8 *)r9 = r11;
    r9 = literal_4202eeb4;  /* 0x3fcc9a4b */
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42046721;
    r8 = literal_4202eeb8;  /* 0x3fcc9a4c */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_42046721;
    memory_barrier();
    *(volatile u8 *)r9 = r11;
    r13 = 0;
    r12 = 0;
    r11 = 0;
    r8 = literal_4202e5d4;  /* xQueueGenericSend */
    invoke(r8);
block_42046721: ;
    return;
}

/* 0x42045fbc  device_receive_out_completion */
void fn_device_receive_out_completion(void)
{
    frame_allocate(32);
    r3 = (r3 >> 0) & 0xffffu;
    if (r3 >= 3) goto block_42045fc8;
    goto block_420461ed;
block_42045fc8: ;
    r10 = literal_4202e8ac;  /* 0x3fcb84a8 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r10 = *(volatile u8 *)r2;
    r7 = 0;
    r8 = literal_4202e8b0;  /* sub_40377270 */
    invoke(r8);
    r3 = r10;
    r5 = 0;
    if (r10 == 0) goto block_420461cc;
    r8 = *(volatile u8 *)(r2 + 1);
    r10 = *(volatile u8 *)(r10 + 9);
    r6 = r8 - r10;
    r6 = (r6 >> 0) & 0xffu;
    if (r6 == 0) goto block_420461cc;
    r9 = *(volatile u8 *)(r3 + 8);
    r9 = r9 - r10;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 >= r6) goto block_42046003;
    goto block_420461cc;
block_42046003: ;
    r9 = *(volatile u8 *)(r3 + 15);
    *(volatile u8 *)(r3 + 9) = r8;
    r5 = r3 + 6;
    if (r9 == 0) goto block_42046021;
    r9 = *(volatile u8 *)(r3 + 11);
    if (r9 != 0) goto block_42046021;
    r10 = *(volatile u8 *)(r3 + 10);
    r8 = r8 - r10;
    r8 = sign_extend(r8, 7);
    if ((s32)r8 < 1) goto block_42046021;
    *(volatile u8 *)(r3 + 15) = r9;
block_42046021: ;
    r7 = *(volatile u8 *)(r3 + 7);
    r8 = *(volatile u8 *)(r3 + 13);
    r7 = r6 + r7;
    *(volatile u8 *)(r3 + 7) = r7;
    if (r8 == 0) goto block_42046047;
    r4 = *(volatile u8 *)(r3 + 6);
    r10 = r5;
    r4 = r4 - r7;
    r4 = (r4 >> 0) & 0xffu;
    r8 = literal_4202ef20;  /* leaf_40388124_select_count */
    invoke(r8);
    if (r4 >= r10) goto block_42046047;
    r8 = 0;
    *(volatile u8 *)(r3 + 13) = r8;
block_42046047: ;
    r10 = *(volatile u8 *)(r2 + 2);
    r12 = literal_4202e904;  /* 0x3fcd0768 */
    r11 = count_leading_zeroes(r10);
    r11 = r11 >> 5;
    r8 = 0;
    r14 = 2;
    r13 = 12;
    loop_remaining = r13; do {
        r9 = *(volatile u8 *)r12;
        if (r9 == 0) goto block_4204606f;
        r9 = *(volatile u8 *)(r12 + 12);
        r9 = unsigned_max(r9, r14);
        r9 = r9 - 2;
        r9 = (r9 >> 0) & 0xffu;
        r8 = r8 + r9;
    block_4204606f: ;
        r12 = r12 + 32;
    } while (--loop_remaining != 0);
block_42046072: ;
    r12 = 0;
    if (r8 >= 6) goto block_42046080;
    r8 = r8 - 6;
    r8 = -r8;
    r12 = (r8 >> 0) & 0xffu;
block_42046080: ;
    r9 = *(volatile u8 *)(r3 + 12);
    if (r9 != 0) goto block_420461ef;
    r8 = 1;
    if (r10 == 0) r8 = r9;
    *(volatile u8 *)(r3 + 17) = r8;
block_4204608e: ;
    r10 = *(volatile u8 *)(r3 + 6);
    *(volatile u8 *)(r3 + 16) = r11;
    r10 = r10 - r7;
    r7 = (r10 >> 0) & 0xffu;
    r10 = r5;
    r8 = literal_4202ef20;  /* leaf_40388124_select_count */
    invoke(r8);
    r10 = r7 < r10;
    r10 = r10 - 1;
    r10 = -r10;
    *(volatile u8 *)(r3 + 13) = r10;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    *(volatile u32 *)(r3 + 24) = r10;
    *(volatile u32 *)(r3 + 28) = r11;
    r8 = *(volatile u8 *)(r2 + 2);
    if (r8 != 1) goto block_42046108;
    r7 = *(volatile u8 *)(r3 + 14);
    if (r7 != 0) goto block_4204621c;
    r8 = *(volatile u8 *)(r3 + 15);
    if (r8 == 0) goto block_420460d7;
    r8 = *(volatile u8 *)(r2 + 1);
    r9 = *(volatile u8 *)(r3 + 10);
    r8 = r8 - r9;
    r8 = sign_extend(r8, 7);
    if ((s32)r8 < 1) goto block_42046125;
block_420460d7: ;
    r8 = 1;
    *(volatile u8 *)(r3 + 14) = r8;
    r5 = *(volatile u8 *)r2;
    r7 = 1;
    r10 = r5;
    r8 = literal_4202f068;  /* app_403771d0_endpoint_enabled */
    invoke(r8);
    if (r10 == 0) goto block_4204610a;
    r11 = (r5 >> 7) & 0x1u;
    r11 = r11 << 4;
    r5 = (r5 >> 0) & 0xfu;
    r11 = r11 | r5;
    r10 = literal_4202f050;  /* 0x3fcd020c */
    r12 = 0;
    set_left_shift(r11);
    r11 = r7 << shift_amount;
    r8 = literal_4202f06c;  /* __atomic_fetch_or_4 */
    invoke(r8);
block_42046108: ;
    r7 = 0;
block_4204610a: ;
    r8 = *(volatile u8 *)(r2 + 2);
    r9 = 253;
    r8 = r8 - 2;
    if ((r8 & r9) != 0) goto block_42046125;
    r8 = literal_4202e8e4;  /* 0x3fcd0760 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r6 = r6 + r9;
    memory_barrier();
    *(volatile u32 *)r8 = r6;
block_42046125: ;
    r10 = literal_4202f054;  /* 0x3fcd0b68 */
    r8 = *(volatile u8 *)(r2 + 2);
    memory_barrier();
    r9 = *(volatile u16 *)r10;
    if (r8 != 4) goto block_420461b1;
    r8 = *(volatile u8 *)r2;
    r8 = (r8 >> 0) & 0xfu;
    if (r8 == 0) goto block_420461b1;
    memory_barrier();
    r12 = *(volatile u16 *)r10;
    r11 = 1;
    set_left_shift(r8);
    r8 = r11 << shift_amount;
    r12 = r8 | r12;
    r9 = r9 & r8;
    memory_barrier();
    *(volatile u16 *)r10 = r12;
    r9 = (r9 >> 0) & 0xffffu;
    if (r9 == 0) goto block_420461b1;
    r10 = literal_4202f058;  /* 0x3fcd0b6a */
    memory_barrier();
    r9 = *(volatile u16 *)r10;
    r9 = r8 & r9;
    r9 = (r9 >> 0) & 0xffffu;
    if (r9 != 0) goto block_420461b1;
    memory_barrier();
    r9 = *(volatile u16 *)r10;
    r8 = r8 | r9;
    memory_barrier();
    *(volatile u16 *)r10 = r8;
    memory_barrier();
    r9 = *(volatile u16 *)r10;
    r8 = literal_4202f05c;  /* 0x3fcd0b64 */
    *(volatile u16 *)r8 = r9;
    r8 = literal_4202eb04;  /* 0x3fccdc96 */
    memory_barrier();
    r9 = *(volatile u16 *)r8;
    r8 = literal_4202f060;  /* 0x3fcd0b62 */
    *(volatile u16 *)r8 = r9;
    r8 = literal_4202eb08;  /* 0x3fccdc94 */
    memory_barrier();
    r9 = *(volatile u16 *)r8;
    r8 = literal_4202f064;  /* 0x3fcd0b60 */
    *(volatile u16 *)r8 = r9;
    r8 = literal_4202e894;  /* 0x3fcd0b66 */
    memory_barrier();
    *(volatile u8 *)r8 = r11;
block_420461b1: ;
    r5 = 1;
    if (r7 == 0) goto block_420461cc;
    r10 = 0;
    r8 = literal_4202ec40;  /* usb_device_is_configured */
    invoke(r8);
    if (r10 == 0) goto block_420461ca;
    r11 = *(volatile u8 *)r2;
    r10 = 0;
    r8 = literal_4202ee10;  /* usb_device_set_stall */
    invoke(r8);
block_420461ca: ;
    r5 = r7;
block_420461cc: ;
    r10 = literal_4202e8ac;  /* 0x3fcb84a8 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r10 = 0;
    r8 = literal_4202ec40;  /* usb_device_is_configured */
    invoke(r8);
    if (r10 == 0) goto block_420461ed;
    if (r7 == 1) goto block_420461ed;
    if (r5 == 0) goto block_420461ed;
    r10 = *(volatile u8 *)r2;
    r8 = literal_4202ec38;  /* sub_403a3e00 */
    invoke(r8);
block_420461ed: ;
    return;
block_420461ef: ;
    if (r10 == 0) goto block_420461f9;
    r8 = 2;
    *(volatile u8 *)(r3 + 12) = r8;
    goto block_4204608e;
block_420461f9: ;
    r8 = 7;
    r8 = r8 < r9;
    r8 = r8 - 1;
    r13 = *(volatile u8 *)(r3 + 16);
    r8 = -r8;
    if ((r8 & r13) != 0) goto block_4204620c;
    goto block_4204608e;
block_4204620c: ;
    r8 = 1;
    if (r12 == 0) r8 = r10;
    if (r8 == 0) goto block_4204608e;
    r9 = r9 + 1;
    *(volatile u8 *)(r3 + 12) = r9;
    goto block_4204608e;
block_4204621c: ;
    r7 = 0;
    goto block_42046125;
}
