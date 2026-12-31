#include "registers.h"

/* 0x4201602c  firmware_info_encode */
void fn_firmware_info_encode(void)
{
    frame_allocate(48);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r11 = sp + 11;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r10 = sp + 10;
    fn_firmware_get_slot_pair();
    r8 = literal_42000d5c;  /* 0x3fcd56ae */
    r10 = sp + 10;
    r8 = *(volatile u8 *)r8;
    r11 = sp + 11;
    if (r8 == 0) goto block_42016059;
    r8 = literal_42000de0;  /* 0x3fcd56aa */
    r8 = *(volatile u8 *)r8;
block_42016059: ;
    r9 = 11;
    *(volatile u8 *)r2 = r9;
    r9 = 3;
    *(volatile u8 *)(r2 + 1) = r9;
    r9 = 6;
    *(volatile u8 *)(r2 + 2) = r9;
    r9 = 2;
    *(volatile u8 *)(r2 + 3) = r9;
    r9 = *(volatile u8 *)r10;
    *(volatile u8 *)(r2 + 6) = r8;
    *(volatile u8 *)(r2 + 4) = r9;
    r9 = *(volatile u8 *)r11;
    *(volatile u8 *)(r2 + 5) = r9;
    if (r8 != 0) goto block_420160e3;
    *(volatile u8 *)(r2 + 7) = r8;
    *(volatile u8 *)(r2 + 8) = r8;
    *(volatile u8 *)(r2 + 9) = r8;
    r8 = -1;
    *(volatile u8 *)(r2 + 10) = r8;
    r8 = 255;
block_42016090: ;
    *(volatile u8 *)(r2 + 11) = r8;
    r9 = 15;
    r8 = 0;
    r10 = literal_42000d90;  /* 0x3fcd56d0 */
    *(volatile u8 *)(r2 + 12) = r8;
    *(volatile u8 *)(r2 + 13) = r8;
    *(volatile u8 *)(r2 + 15) = r8;
    *(volatile u8 *)(r2 + 14) = r9;
    fn_update_state_byte();
    r8 = literal_42000d98;  /* 0x3fcd56c1 */
    r8 = *(volatile u8 *)r8;
    r8 = r8 + r8;
    r8 = r8 | r10;
    *(volatile u8 *)(r2 + 16) = r8;
    r8 = literal_42000d5c;  /* 0x3fcd56ae */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_420160cd;
    r13 = 0;
    r12 = 0;
    r11 = 0;
    r10 = 45;
    r8 = literal_42000d18;  /* link_send_wait100 */
    invoke(r8);
block_420160cd: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4201610a;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_420160e3: ;
    r8 = literal_42000dd8;  /* 0x3fcd56a5 */
    r9 = *(volatile u8 *)r8;
    *(volatile u8 *)(r2 + 7) = r9;
    r9 = *(volatile u8 *)(r8 + 1);
    r8 = *(volatile u8 *)(r8 + 2);
    *(volatile u8 *)(r2 + 8) = r9;
    *(volatile u8 *)(r2 + 9) = r8;
    r8 = literal_42000db8;  /* 0x3fcb858a */
    r8 = *(volatile u8 *)r8;
    *(volatile u8 *)(r2 + 10) = r8;
    r8 = literal_42000ddc;  /* 0x3fcb8589 */
    r8 = *(volatile u8 *)r8;
    goto block_42016090;
block_4201610a: ;
    r2 = 17;
    return;
}

/* 0x4201d030  snapshot_accept_fragment */
void fn_snapshot_accept_fragment(void)
{
    frame_allocate(48);
    r5 = (r5 >> 0) & 0xffffu;
    r6 = r4;
    r7 = (r3 >> 0) & 0xffu;
    if (r5 >= 7) goto block_4201d047;
block_4201d03e: ;
    r8 = 1;
block_4201d040: ;
    *(volatile u8 *)(r2 + 217) = r8;
block_4201d043: ;
    r2 = 0;
block_4201d045: ;
    return;
block_4201d047: ;
    r3 = *(volatile u8 *)(r4 + 6);
    r8 = *(volatile u8 *)(r4 + 5);
    r3 = r3 << 8;
    r8 = r3 | r8;
    *(volatile u32 *)(sp + 4) = r8;
    r8 = r8 + 7;
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 != r5) goto block_4201d03e;
    r9 = *(volatile u8 *)(r4 + 2);
    r8 = *(volatile u8 *)(r4 + 1);
    r9 = r9 << 8;
    r5 = *(volatile u8 *)r4;
    r3 = r9 | r8;
    r8 = *(volatile u8 *)(r4 + 3);
    r4 = *(volatile u8 *)(r4 + 4);
    r4 = r4 << 8;
    r4 = r4 | r8;
    if (r5 != 0) goto block_4201d08c;
    if (r4 != 0) goto block_4201d08c;
    r10 = r2;
    fn_clone_assembly_reset();
    r8 = 1;
    *(volatile u8 *)(r2 + 218) = r8;
    *(volatile u8 *)(r2 + 221) = r7;
block_4201d08c: ;
    r8 = *(volatile u8 *)(r2 + 217);
    if (r8 != 0) goto block_4201d043;
    r8 = *(volatile u8 *)(r2 + 218);
    if (r8 == 0) goto block_4201d09d;
    r8 = *(volatile u8 *)(r2 + 221);
    if (r8 == r7) goto block_4201d0a5;
block_4201d09d: ;
    r8 = 1;
block_4201d09f: ;
    *(volatile u8 *)(r2 + 219) = r8;
    goto block_4201d040;
block_4201d0a5: ;
    r7 = r7 + 1;
    *(volatile u8 *)(r2 + 221) = r7;
    if (r5 != 6) goto block_4201d0bd;
    r8 = 1;
    *(volatile u8 *)(r2 + 215) = r8;
block_4201d0b2: ;
    r10 = r2;
    fn_snapshot_check_complete();
    goto block_4201d0c2;
block_4201d0bd: ;
    r8 = 18;
    if (r8 >= r5) goto block_4201d0c8;
block_4201d0c2: ;
    r2 = *(volatile u8 *)(r2 + 216);
    goto block_4201d045;
block_4201d0c8: ;
    if (r5 != 12) goto block_4201d0ce;
    goto block_4201d1c6;
block_4201d0ce: ;
    r8 = 12;
    if (r8 >= r5) goto block_4201d0d7;
    goto block_4201d199;
block_4201d0d7: ;
    if (r5 < 6) goto block_4201d0dd;
    goto block_4201d185;
block_4201d0dd: ;
    r8 = 126;
    if (r5 >= 3) goto block_4201d0f5;
    r8 = 1;
    r8 = r8 << 11;
    if (r5 == 1) goto block_4201d0f5;
    r8 = literal_42000498;  /* 0x00001800 */
    if (r5 == 2) goto block_4201d0f5;
    r8 = 18;
block_4201d0f5: ;
    r10 = r5 - 17;
    if (r10 != 0) goto block_4201d1d6;
    if (r8 < r3) goto block_4201d0c2;
block_4201d0fe: ;
    r8 = *(volatile u32 *)(sp + 4);
    r8 = r4 + r8;
    if (r3 >= r8) goto block_4201d108;
    goto block_4201d03e;
block_4201d108: ;
    r7 = r5 * 2u + r2;
    r10 = *(volatile u16 *)(r7 + 120);
    if (r10 == r4) goto block_4201d114;
    goto block_4201d03e;
block_4201d114: ;
    r8 = r2 + r5;
    r10 = *(volatile u8 *)(r8 + 196);
    *(volatile u32 *)(sp + 8) = r8;
    if (r10 == 0) goto block_4201d126;
    r10 = *(volatile u16 *)(r7 + 158);
    if (r10 == r3) goto block_4201d126;
    goto block_4201d03e;
block_4201d126: ;
    r10 = 17;
    if (r5 == r10) goto block_4201d12e;
    goto block_4201d1df;
block_4201d12e: ;
    r10 = *(volatile u32 *)(r2 + 76);
block_4201d131: ;
    if (r10 != 0) goto block_4201d152;
    r12 = r3 + 1;
    r10 = r12;
    r11 = 0x404;
    *(volatile u32 *)(sp + 12) = r12;
    fn_heap_caps_malloc();
    r12 = *(volatile u32 *)(sp + 12);
    r5 = r5 << 2;
    if (r10 == 0) goto block_4201d1e7;
    r5 = r2 + r5;
    *(volatile u32 *)r5 = r10;
block_4201d14b: ;
    r11 = r10 + r3;
    r12 = 0;
    *(volatile u8 *)r11 = r12;
block_4201d152: ;
    r8 = *(volatile u32 *)(sp + 4);
    if (r8 == 0) goto block_4201d162;
    r12 = r8;
    r11 = r6 + 7;
    r10 = r10 + r4;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
block_4201d162: ;
    r9 = *(volatile u16 *)(r7 + 120);
    r8 = *(volatile u32 *)(sp + 4);
    *(volatile u16 *)(r7 + 158) = r3;
    *(volatile u16 *)(r7 + 82) = r3;
    r3 = r8 + r9;
    r9 = *(volatile u32 *)(sp + 8);
    *(volatile u16 *)(r7 + 120) = r3;
    r8 = 1;
    *(volatile u8 *)(r9 + 196) = r8;
    r8 = *(volatile u8 *)(r2 + 215);
    if (r8 != 0) goto block_4201d0b2;
    *(volatile u8 *)(r2 + 216) = r8;
    goto block_4201d0c2;
block_4201d185: ;
    if (r5 == 10) goto block_4201d1c6;
    r8 = 11;
    if (r5 == r8) goto block_4201d1cb;
    r8 = 0x100;
    if (r5 != 7) goto block_4201d196;
    goto block_4201d0f5;
block_4201d196: ;
    goto block_4201d0c2;
block_4201d199: ;
    r8 = 15;
    if (r5 == r8) goto block_4201d1d1;
    if (r8 < r5) goto block_4201d1b2;
    r10 = 13;
    r8 = 0x600;
    if (r5 != r10) goto block_4201d1ac;
    goto block_4201d0f5;
block_4201d1ac: ;
    r8 = 0x40f;
    goto block_4201d0f5;
block_4201d1b2: ;
    r10 = 17;
    r8 = 0x200;
    if (r5 == r10) goto block_4201d1bd;
    goto block_4201d0f5;
block_4201d1bd: ;
    r8 = *(volatile u16 *)(r2 + 80);
    if (r8 == 0) goto block_4201d0c2;
    goto block_4201d0f5;
block_4201d1c6: ;
    r8 = 1;
    goto block_4201d0f5;
block_4201d1cb: ;
    r8 = literal_42000498;  /* 0x00001800 */
    goto block_4201d0f5;
block_4201d1d1: ;
    r8 = 3;
    goto block_4201d0f5;
block_4201d1d6: ;
    if (r8 >= r3) goto block_4201d1dc;
    goto block_4201d03e;
block_4201d1dc: ;
    goto block_4201d0fe;
block_4201d1df: ;
    r10 = r5 * 4u + r2;
    r10 = *(volatile u32 *)r10;
    goto block_4201d131;
block_4201d1e7: ;
    r11 = 4;
    r11 = r11 + 0x800;
    r10 = r12 | r12;
    fn_heap_caps_malloc();
    r5 = r2 + r5;
    *(volatile u32 *)r5 = r10;
    if (r10 != 0) goto block_4201d14b;
    r8 = 1;
    *(volatile u8 *)(r2 + 220) = r8;
    goto block_4201d09f;
}

/* 0x4201dbc4  led_override_set */
void fn_led_override_set(void)
{
    frame_allocate(32);
    r2 = (r2 >> 0) & 0xffu;
    r8 = literal_42001054;  /* 0x3fcd6688 */
    if (r2 == 2) goto block_4201dbf1;
    if (r2 == 3) goto block_4201dc0d;
    if (r2 != 1) goto block_4201dc25;
    r10 = literal_42001058;  /* 0x3fcd6684 */
    r9 = 0;
    memory_barrier();
    *(volatile u32 *)r10 = r9;
    r10 = literal_4200105c;  /* 0x3fcd6680 */
    memory_barrier();
    *(volatile u8 *)r10 = r9;
    memory_barrier();
    *(volatile u8 *)r8 = r2;
block_4201dbef: ;
    return;
block_4201dbf1: ;
    r10 = literal_42001058;  /* 0x3fcd6684 */
    r9 = 1;
    memory_barrier();
    *(volatile u32 *)r10 = r9;
    r10 = literal_4200105c;  /* 0x3fcd6680 */
    memory_barrier();
    *(volatile u8 *)r10 = r3;
block_4201dc04: ;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    goto block_4201dbef;
block_4201dc0d: ;
    r9 = literal_42001058;  /* 0x3fcd6684 */
    r10 = 2;
    memory_barrier();
    *(volatile u32 *)r9 = r10;
    r9 = literal_4200105c;  /* 0x3fcd6680 */
    memory_barrier();
    *(volatile u8 *)r9 = r3;
    r9 = 1;
    goto block_4201dc04;
block_4201dc25: ;
    r9 = 0;
    goto block_4201dc04;
}

/* 0x420284d8  clip_trigger_records_encode */
void fn_clip_trigger_records_encode(void)
{
    frame_allocate(32);
    r8 = 17;
    *(volatile u8 *)r3 = r8;
    r8 = 0;
    *(volatile u8 *)(r3 + 1) = r8;
    r8 = r2;
    r9 = 0;
    r2 = 2;
    r14 = r8 + 0x100;
    r15 = 31;
block_420284f0: ;
    r10 = *(volatile u8 *)(r14 + 128);
    if (r9 >= r10) goto block_420284f9;
    if (r9 != 32) goto block_420284fb;
block_420284f9: ;
    return;
block_420284fb: ;
    r10 = *(volatile u8 *)(r3 + 1);
    if (r15 < r10) goto block_42028553;
    r12 = *(volatile u8 *)(r8 + 6);
    r10 = r3 + r2;
    r11 = *(volatile u32 *)r8;
    r13 = *(volatile u16 *)(r8 + 4);
    r5 = *(volatile u8 *)(r8 + 7);
    r6 = *(volatile u8 *)(r8 + 8);
    r7 = *(volatile u8 *)(r8 + 9);
    *(volatile u8 *)r10 = r12;
    r12 = r2 + 1;
    r12 = r3 + r12;
    *(volatile u8 *)r12 = r13;
    r13 = r13 >> 8;
    *(volatile u8 *)(r12 + 1) = r13;
    *(volatile u8 *)(r10 + 3) = r5;
    *(volatile u8 *)(r10 + 4) = r6;
    *(volatile u8 *)(r10 + 5) = r7;
    r10 = r2 + 6;
    r10 = r3 + r10;
    r12 = r11 >> 8;
    *(volatile u8 *)r10 = r11;
    *(volatile u8 *)(r10 + 1) = r12;
    r12 = (r11 >> 16) & 0xffffu;
    r11 = (r11 >> 24) & 0xffu;
    *(volatile u8 *)(r10 + 2) = r12;
    *(volatile u8 *)(r10 + 3) = r11;
    r10 = *(volatile u8 *)(r3 + 1);
    r2 = r2 + 10;
    r10 = r10 + 1;
    *(volatile u8 *)(r3 + 1) = r10;
    r2 = (r2 >> 0) & 0xffffu;
block_42028553: ;
    r9 = r9 + 1;
    r9 = (r9 >> 0) & 0xffu;
    r8 = r8 + 12;
    goto block_420284f0;
}

/* 0x42028fb4  snapshot_check_complete */
void fn_snapshot_check_complete(void)
{
    frame_allocate(32);
    r8 = 196;
    r10 = r2 + 120;
    r8 = r2 + r8;
    r12 = 0;
    r11 = 19;
    loop_remaining = r11; do {
        r9 = *(volatile u8 *)r8;
        if ((s32)r12 >= 6) goto block_42028fd5;
        if (r9 != 0) goto block_42028fd7;
    block_42028fd0: ;
        *(volatile u8 *)(r2 + 216) = r9;
        return;
    block_42028fd5: ;
        if (r9 == 0) goto block_42028fe0;
    block_42028fd7: ;
        r13 = *(volatile u16 *)r10;
        r9 = *(volatile u16 *)(r10 + 38);
        if (r13 != r9) goto block_42028feb;
    block_42028fe0: ;
        r12 = r12 + 1;
        r10 = r10 + 2;
        r8 = r8 + 1;
    } while (--loop_remaining != 0);
block_42028fe6: ;
    r9 = 1;
    goto block_42028fd0;
block_42028feb: ;
    r9 = 0;
    goto block_42028fd0;
}

/* 0x42030ae8  link_sync_task */
void fn_link_sync_task(void)
{
    frame_allocate(112);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r4 = 0;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 1;
    if (r2 == 0) r8 = r2;
    memory_barrier();
    *(volatile u32 *)(sp + 76) = r9;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = literal_4202e14c;  /* xTaskGetTickCount */
    invoke(r8);
    r3 = r10;
    r7 = literal_4202e100;  /* 0x3fcd57f8 */
    r2 = r4;
    goto block_42030b4c;
block_42030b12: ;
    r8 = literal_4202e144;  /* 0x3fcd57dc */
    r13 = literal_4202e144;  /* 0x3fcd57dc */
    r8 = *(volatile u32 *)r8;
    r12 = 4;
    r9 = r8 + 1;
    *(volatile u32 *)r13 = r9;
    r11 = sp + 40;
    r10 = sp + 60;
    *(volatile u32 *)(sp + 40) = r8;
    *(volatile u32 *)(sp + 60) = r2;
    *(volatile u32 *)(sp + 64) = r2;
    *(volatile u32 *)(sp + 68) = r2;
    *(volatile u32 *)(sp + 72) = r2;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r14 = r2;
    r13 = 16;
    r12 = sp + 60;
    r11 = r2;
    r10 = 37;
    r8 = literal_4202e0f8;  /* link_frame_enqueue */
    invoke(r8);
    r4 = r4 + 1;
block_42030b4c: ;
    r8 = 15;
    r8 = r8 < r4;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42030d45;
    r8 = *(volatile u32 *)(sp + 8);
    r5 = 20;
    r6 = r5;
    if (r8 == 0) goto block_42030d45;
    r3 = r3 + r6;
    r8 = literal_4202e14c;  /* xTaskGetTickCount */
    invoke(r8);
    r10 = r10 - r3;
    if ((s32)r5 >= (s32)r10) goto block_42030b76;
    goto block_42030d75;
block_42030b76: ;
    r8 = literal_4202e14c;  /* xTaskGetTickCount */
    invoke(r8);
    r8 = literal_4202e130;  /* 0x3fcd57f4 */
    r12 = r3 - r10;
    r10 = *(volatile u32 *)r8;
    r12 = signed_max(r12, r2);
    r11 = sp + 44;
    r8 = literal_4202e150;  /* xQueueReceive */
    invoke(r8);
    if (r10 == 1) goto block_42030b96;
    goto block_42030b12;
block_42030b96: ;
    r5 = *(volatile u32 *)(sp + 44);
    r9 = *(volatile u32 *)(sp + 48);
    r6 = *(volatile u32 *)(sp + 56);
    r8 = *(volatile u32 *)(sp + 52);
    r6 = r6 - r5;
    r8 = r8 - r9;
    r10 = r6 | r8;
    if ((s32)r10 < 0) goto block_42030d0b;
    r6 = r6 - r8;
    if ((s32)r6 < 0) goto block_42030d0b;
    r10 = literal_4202e134;  /* 0x00002710 */
    if ((s32)r10 >= (s32)r8) goto block_42030bb9;
    goto block_42030d0b;
block_42030bb9: ;
    r8 = literal_4202e128;  /* 0x3fcd59f8 */
    r9 = r9 - r5;
    r10 = (s32)r6 >> 1;
    r9 = r9 - r10;
    r8 = *(volatile u8 *)(r8 + 108);
    *(volatile u32 *)(sp + 12) = r9;
    if (r8 == 0) goto block_42030c6e;
    r14 = *(volatile u32 *)(r7 + 0x260);
    r10 = *(volatile u32 *)(r7 + 0x268);
    r14 = r5 - r14;
    r11 = signed_high_product(r14, r10);
    r12 = literal_42001588;  /* 0x3b9aca00 */
    r10 = r14 * r10;
    *(volatile u32 *)(sp + 20) = r14;
    r13 = 0;
    r8 = literal_42000b60;  /* rom___divdi3 */
    invoke(r8);
    r9 = *(volatile u32 *)(r7 + 0x264);
    r12 = *(volatile u32 *)(sp + 12);
    r9 = r9 + r6;
    r11 = r9 < r6;
    r8 = (s32)r6 >> 31;
    r8 = r8 + r11;
    r11 = *(volatile u32 *)(r7 + 0x25c);
    r10 = r12 - r10;
    r10 = r10 - r11;
    set_shift_amount(1);
    r9 = shift_pair_right(r8, r9);
    r9 = r9 + 50;
    *(volatile u32 *)(sp + 16) = r10;
    r15 = 50;
    r14 = *(volatile u32 *)(sp + 20);
    r15 = r9 < r15;
    *(volatile u32 *)(sp + 28) = r9;
    r9 = *(volatile u32 *)(sp + 16);
    r8 = (s32)r8 >> 1;
    r8 = r8 + r15;
    r10 = int_abs(r14);
    r12 = literal_4202e148;  /* 0x00001388 */
    r14 = (s32)r9 >> 31;
    *(volatile u32 *)(sp + 24) = r14;
    *(volatile u32 *)(sp + 20) = r8;
    r13 = 0;
    r11 = r2;
    r8 = literal_42000b60;  /* rom___divdi3 */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 28);
    r8 = *(volatile u32 *)(sp + 20);
    r9 = r9 + r10;
    r8 = r8 + r11;
    r10 = r9 < r10;
    r14 = *(volatile u32 *)(sp + 24);
    r8 = r8 + r10;
    if ((s32)r8 < (s32)r14) goto block_42030c61;
    if (r14 != r8) goto block_42030c4b;
    goto block_42030d94;
block_42030c4b: ;
    r8 = -r8;
    r10 = r8 - 1;
    if (r9 != 0) r8 = r10;
    r9 = -r9;
    if ((s32)r14 < (s32)r8) goto block_42030c61;
    if (r8 != r14) goto block_42030c6e;
    r8 = *(volatile u32 *)(sp + 16);
    if (r8 >= r9) goto block_42030c6e;
block_42030c61: ;
    r12 = 0x270;
    r11 = r2;
    r10 = r7;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
block_42030c6e: ;
    r8 = *(volatile u8 *)(r7 + 193);
    r13 = *(volatile u32 *)(sp + 12);
    r9 = r8 + 1;
    r12 = r8 * 4u + r7;
    r9 = (r9 >> 0) & 0xfu;
    r10 = *(volatile u8 *)(r7 + 192);
    *(volatile u32 *)r12 = r13;
    *(volatile u32 *)(r12 + 64) = r6;
    *(volatile u32 *)(r12 + 128) = r5;
    *(volatile u8 *)(r7 + 193) = r9;
    r8 = 15;
    if (r8 < r10) goto block_42030c93;
    r10 = r10 + 1;
    *(volatile u8 *)(r7 + 192) = r10;
block_42030c93: ;
    r8 = literal_4202e128;  /* 0x3fcd59f8 */
    r10 = literal_4202e128;  /* 0x3fcd59f8 */
    r9 = 1;
    r8 = *(volatile u8 *)(r8 + 88);
    *(volatile u8 *)(r10 + 108) = r9;
    if (r8 == 0) goto block_42030cf2;
    r8 = *(volatile u32 *)(r7 + 0x254);
    r9 = literal_4202e138;  /* 0x000f423f */
    r8 = r5 - r8;
    if ((s32)r9 < (s32)r8) goto block_42030cb3;
    goto block_42030d80;
block_42030cb3: ;
    r8 = *(volatile u8 *)(r10 + 69);
    r11 = *(volatile u32 *)(r10 + 72);
    r9 = r8 * 2u + r8;
    r10 = 0;
    r9 = r9 * 4u + r7;
    r9 = r9 + r10;
    r10 = literal_4202e128;  /* 0x3fcd59f8 */
    *(volatile u32 *)(r9 + 196) = r11;
    r13 = *(volatile u32 *)(r10 + 76);
    r12 = *(volatile u32 *)(r10 + 80);
    r10 = r9;
    r9 = literal_4202e128;  /* 0x3fcd59f8 */
    r8 = r8 + 1;
    *(volatile u32 *)(r10 + 200) = r13;
    *(volatile u32 *)(r10 + 204) = r12;
    r10 = literal_4202e128;  /* 0x3fcd59f8 */
    r8 = (r8 >> 0) & 0x1fu;
    r9 = *(volatile u8 *)(r9 + 68);
    *(volatile u8 *)(r10 + 69) = r8;
    r8 = 31;
    if (r8 < r9) goto block_42030cf2;
    r9 = r9 + 1;
    *(volatile u8 *)(r10 + 68) = r9;
block_42030cf2: ;
    r8 = *(volatile u32 *)(sp + 12);
    r9 = literal_4202e128;  /* 0x3fcd59f8 */
    *(volatile u32 *)(r7 + 0x250) = r8;
    r8 = 1;
    *(volatile u32 *)(r7 + 0x248) = r5;
    *(volatile u32 *)(r7 + 0x24c) = r6;
    *(volatile u32 *)(r7 + 0x254) = r5;
    *(volatile u8 *)(r9 + 88) = r8;
block_42030d08: ;
    fn_sub_4203045c();
block_42030d0b: ;
    r10 = literal_4202e13c;  /* 0x3fcb859c */
    r11 = -1;
    r8 = literal_420004c8;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4202e128;  /* 0x3fcd59f8 */
    r14 = literal_4202e140;  /* 0x3fcd57e0 */
    r13 = *(volatile u16 *)(r8 + 108);
    r12 = *(volatile u32 *)(r7 + 0x25c);
    r11 = *(volatile u32 *)(r7 + 0x268);
    r8 = *(volatile u32 *)(r7 + 0x260);
    r9 = *(volatile u32 *)(r7 + 0x264);
    r10 = literal_4202e13c;  /* 0x3fcb859c */
    *(volatile u16 *)(r14 + 16) = r13;
    *(volatile u32 *)r14 = r12;
    *(volatile u32 *)(r14 + 4) = r11;
    *(volatile u32 *)(r14 + 8) = r9;
    *(volatile u32 *)(r14 + 12) = r8;
    r8 = literal_420004cc;  /* vPortExitCritical */
    invoke(r8);
    goto block_42030b76;
block_42030d45: ;
    r8 = literal_4202e12c;  /* 0x3fcb8598 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r6 = r8 << 5;
    r6 = r6 - r8;
    r6 = r6 * 4u + r8;
    r8 = literal_42000778;  /* 0x10624dd3 */
    r6 = r6 << 3;
    r6 = unsigned_high_product(r6, r8);
    r8 = literal_4202e14c;  /* xTaskGetTickCount */
    invoke(r8);
    r6 = r6 >> 6;
    r3 = r3 + r6;
    r5 = r6;
    r10 = r10 - r3;
    if ((s32)r5 < (s32)r10) goto block_42030d75;
    goto block_42030b76;
block_42030d75: ;
    r8 = literal_4202e14c;  /* xTaskGetTickCount */
    invoke(r8);
    r3 = r10 + r6;
    goto block_42030b76;
block_42030d80: ;
    r8 = *(volatile u32 *)(r7 + 0x24c);
    if (r8 < r6) goto block_42030d08;
    r8 = *(volatile u32 *)(sp + 12);
    *(volatile u32 *)(r7 + 0x248) = r5;
    *(volatile u32 *)(r7 + 0x24c) = r6;
    *(volatile u32 *)(r7 + 0x250) = r8;
    goto block_42030d08;
block_42030d94: ;
    r10 = *(volatile u32 *)(sp + 16);
    if (r9 < r10) goto block_42030d9c;
    goto block_42030c4b;
block_42030d9c: ;
    goto block_42030c61;
}

/* 0x4201d810  firmware_get_slot_pair */
void fn_firmware_get_slot_pair(void)
{
    frame_allocate(48);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r6 = r2 | r2;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = -1;
    *(volatile u8 *)r2 = r8;
    *(volatile u8 *)r3 = r8;
    fn_esp_ota_get_running_partition();
    r2 = r10;
    if (r10 == 0) goto block_4201d879;
    r8 = *(volatile u32 *)(r10 + 8);
    r9 = 15;
    r8 = r8 - 16;
    if (r9 < r8) goto block_4201d844;
    *(volatile u8 *)r6 = r8;
block_4201d844: ;
    fn_app_4201d4ec_get_or_create_mutex();
    r11 = -1;
    r8 = literal_42000184;  /* xQueueSemaphoreTake */
    invoke(r8);
    r5 = sp + 8;
    r11 = r5;
    r10 = r2;
    fn_esp_ota_get_state_partition();
    r6 = r10;
    fn_app_4201d4ec_get_or_create_mutex();
    r13 = 0;
    r12 = 0;
    r11 = 0;
    r8 = literal_42000188;  /* xQueueGenericSend */
    invoke(r8);
    if (r6 != 0) goto block_4201d879;
    r8 = *(volatile u32 *)(sp + 8);
    if (r8 == 2) goto block_4201d876;
    if (r8 >= 3) goto block_4201d88f;
    if (r8 != 0) goto block_4201d89a;
block_4201d876: ;
    *(volatile u8 *)r3 = r8;
block_4201d879: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4201d89f;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4201d88f: ;
    if (r8 == 3) goto block_4201d876;
    if (r8 == 4) goto block_4201d876;
    r8 = -1;
    goto block_4201d876;
block_4201d89a: ;
    r8 = 1;
    goto block_4201d876;
block_4201d89f: ;
    return;
}

/* 0x42015e08  update_receive_link_reply */
void fn_update_receive_link_reply(void)
{
    frame_allocate(48);
    r2 = (r2 >> 0) & 0xffu;
    r8 = 46;
    r6 = (r4 >> 0) & 0xffffu;
    if (r2 != r8) goto block_42015e63;
    if (r6 < 6) goto block_42015e61;
    r8 = literal_42000dd8;  /* 0x3fcd56a5 */
    r9 = *(volatile u8 *)r3;
    *(volatile u8 *)r8 = r9;
    r9 = *(volatile u8 *)(r3 + 1);
    *(volatile u8 *)(r8 + 1) = r9;
    r9 = *(volatile u8 *)(r3 + 2);
    *(volatile u8 *)(r8 + 2) = r9;
    r9 = *(volatile u8 *)(r3 + 3);
    r8 = literal_42000db8;  /* 0x3fcb858a */
    *(volatile u8 *)r8 = r9;
    r9 = *(volatile u8 *)(r3 + 4);
    r8 = literal_42000ddc;  /* 0x3fcb8589 */
    *(volatile u8 *)r8 = r9;
    r8 = *(volatile u8 *)(r3 + 5);
    r9 = 1;
    if (r8 == 0) r9 = r8;
    r8 = literal_42000d98;  /* 0x3fcd56c1 */
    *(volatile u8 *)r8 = r9;
    r9 = literal_42000dc4;  /* 0x3fcd56ac */
    r8 = *(volatile u16 *)r9;
    r8 = r8 + 1;
    *(volatile u16 *)r9 = r8;
    r8 = literal_42000de0;  /* 0x3fcd56aa */
    r9 = 1;
    *(volatile u8 *)r8 = r9;
block_42015e61: ;
    return;
block_42015e63: ;
    r2 = r2 - 41;
    if (r2 != 0) goto block_42015e61;
    r8 = 4;
    r8 = r8 < r6;
    r8 = r8 - 1;
    r8 = -r8;
    r5 = (r8 >> 0) & 0xffu;
    if (r5 != 0) goto block_42015e61;
    r9 = *(volatile u8 *)(r3 + 2);
    r8 = *(volatile u8 *)(r3 + 1);
    r9 = r9 << 8;
    r9 = r9 | r8;
    r8 = *(volatile u8 *)(r3 + 3);
    r7 = *(volatile u8 *)(r3 + 4);
    r8 = r8 << 16;
    r8 = r8 | r9;
    r7 = r7 << 24;
    r7 = r7 | r8;
    r4 = *(volatile u8 *)r3;
    r8 = literal_420007f8;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42000da4;  /* 0x3fcd56b8 */
    r11 = -1;
    *(volatile u32 *)r8 = r10;
    r10 = literal_42000d54;  /* 0x3fcb8590 */
    r8 = literal_420004c8;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r2 = literal_42000d60;  /* 0x3fcd56c0 */
    r9 = *(volatile u8 *)r2;
    if (r9 == 0) goto block_42015ecf;
    r8 = literal_420007f8;  /* esp_timer_get_time */
    invoke(r8);
    r9 = literal_42000d64;  /* 0x3fcd56bc */
    r9 = *(volatile u32 *)r9;
    r10 = r10 - r9;
    r9 = literal_42000de4;  /* 0x0007a120 */
    if ((s32)r9 >= (s32)r10) goto block_42015ecf;
    *(volatile u8 *)r2 = r5;
block_42015ecf: ;
    r9 = *(volatile u8 *)r2;
    if (r9 == 0) goto block_42015ed9;
    r10 = r9 - 1;
    *(volatile u8 *)r2 = r10;
block_42015ed9: ;
    r10 = literal_42000dcc;  /* 0x3fcd56c9 */
    r2 = *(volatile u8 *)r10;
    if (r2 == 0) goto block_42015ee6;
    r11 = 0;
    *(volatile u8 *)r10 = r11;
block_42015ee6: ;
    r8 = literal_42000d68;  /* 0x3fcb858c */
    r10 = literal_42000d54;  /* 0x3fcb8590 */
    *(volatile u32 *)(sp + 12) = r9;
    r5 = *(volatile u16 *)r8;
    r8 = literal_420004cc;  /* vPortExitCritical */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 12);
    if (r9 != 0) goto block_42015e61;
    if (r2 == 0) goto block_42015f23;
    if (r4 == 0) goto block_42015e61;
    r10 = literal_42000d54;  /* 0x3fcb8590 */
    r11 = -1;
    r8 = literal_420004c8;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_42000dc8;  /* 0x3fcd56c8 */
    r10 = literal_42000d54;  /* 0x3fcb8590 */
    *(volatile u8 *)r8 = r4;
    r8 = literal_42000de8;  /* 0x3fcd56c4 */
    *(volatile u32 *)r8 = r7;
    r8 = literal_420004cc;  /* vPortExitCritical */
    invoke(r8);
    goto block_42015e61;
block_42015f23: ;
    r8 = r5 >> 8;
    r9 = 255;
    if (r8 != r9) goto block_42015f2f;
    goto block_42015e61;
block_42015f2f: ;
    r8 = (r8 >> 0) & 0xffu;
    r2 = r8;
    if (r6 == 5) goto block_42015f3f;
    r2 = *(volatile u8 *)(r3 + 5);
    if (r2 < 5) goto block_42015f3f;
    r2 = r8;
block_42015f3f: ;
    r6 = r2 - r8;
    r6 = count_leading_zeroes(r6);
    r6 = r6 >> 5;
    if (r4 != 3) goto block_42015f53;
    r9 = literal_42000d98;  /* 0x3fcd56c1 */
    r10 = 1;
    *(volatile u8 *)r9 = r10;
block_42015f53: ;
    r9 = 2;
    if (r9 >= r4) goto block_42015f62;
    if (r6 == 0) goto block_42015f62;
    r9 = literal_42000d94;  /* 0x3fcd56cb */
    r10 = 0;
    *(volatile u8 *)r9 = r10;
block_42015f62: ;
    r9 = r2 - 2;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 >= 2) goto block_42015f84;
    r9 = literal_42000d94;  /* 0x3fcd56cb */
    r10 = 0;
    *(volatile u8 *)r9 = r10;
block_42015f73: ;
    r14 = (r5 >> 0) & 0xffu;
    if (r2 == r8) goto block_42015f8d;
    r8 = literal_42000d6c;  /* 0x3fcd56b0 */
    r8 = r8 + r2;
    r14 = *(volatile u8 *)r8;
    goto block_42015f8d;
block_42015f84: ;
    if (r2 != 1) goto block_42015f73;
    fn_app_4201564c_fetch_next_update_sequence();
    r14 = r10 | r10;
block_42015f8d: ;
    r10 = r2;
    r13 = r7;
    r12 = r4;
    r11 = 1;
    fn_sub_42015670();
    r2 = r2 - 3;
    r8 = count_leading_zeroes(r2);
    r8 = r8 >> 5;
    if (r2 != 0) goto block_42015fb4;
    if (r6 == 0) goto block_42015fb4;
    r9 = literal_42000d68;  /* 0x3fcb858c */
    r8 = -256;
    *(volatile u16 *)r9 = r8;
block_42015fae: ;
    fn_sub_42015830();
    goto block_42015e61;
block_42015fb4: ;
    r9 = 3;
    if (r9 < r4) goto block_42015fae;
    if (r8 == 0) goto block_42015e61;
    goto block_42015fae;
}

/* 0x42015934  update_command_dispatch */
void fn_update_command_dispatch(void)
{
    frame_allocate(80);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 44;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r13 = (r4 >> 0) & 0xffffu;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r5 = r3 | r3;
    r2 = (r2 >> 0) & 0xffu;
    if (r13 < 2) goto block_420159a4;
    r8 = 0;
    *(volatile u32 *)(sp + 32) = r8;
    r6 = *(volatile u8 *)r3;
    *(volatile u32 *)(sp + 12) = r13;
    r3 = *(volatile u8 *)(r3 + 1);
    r8 = literal_420007f8;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42000da4;  /* 0x3fcd56b8 */
    r4 = sp + 32;
    *(volatile u32 *)r8 = r10;
    r13 = *(volatile u32 *)(sp + 12);
    r8 = 0;
    if (r6 == 4) goto block_42015979;
    goto block_42015a7b;
block_42015979: ;
    r5 = literal_42000da8;  /* 0x3fcd56a4 */
    r9 = *(volatile u8 *)r5;
    if (r9 == 0) goto block_420159bf;
    r12 = sp + 37;
    r9 = 16;
    *(volatile u8 *)r12 = r6;
    *(volatile u8 *)(r12 + 1) = r8;
block_4201598c: ;
    *(volatile u8 *)(r12 + 2) = r9;
    *(volatile u8 *)(r12 + 3) = r8;
block_42015992: ;
    *(volatile u8 *)(r12 + 4) = r8;
    *(volatile u8 *)(r12 + 5) = r8;
    *(volatile u8 *)(r12 + 6) = r8;
block_4201599b: ;
    r13 = 7;
block_4201599d: ;
    r11 = r2;
    r10 = 24;
    fn_control_send_frame();
block_420159a4: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_420159b9;
    goto block_42015e04;
block_420159b9: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_420159bf: ;
    r10 = literal_42000d90;  /* 0x3fcd56d0 */
    fn_update_state_byte();
    r8 = literal_42000d98;  /* 0x3fcd56c1 */
    r8 = *(volatile u8 *)r8;
    if (r10 != 0) goto block_420159de;
    if (r8 != 0) goto block_420159de;
    r12 = sp + 37;
    r9 = 25;
    *(volatile u8 *)r12 = r6;
    *(volatile u8 *)(r12 + 1) = r8;
    goto block_4201598c;
block_420159de: ;
    r9 = literal_42000dac;  /* 0x3fcd568c */
    r10 = literal_42000db0;  /* 0x3fcd56a0 */
    *(volatile u8 *)r9 = r2;
    r9 = literal_42000da4;  /* 0x3fcd56b8 */
    r9 = *(volatile u32 *)r9;
    *(volatile u32 *)r10 = r9;
    r10 = literal_42000db4;  /* 0x3fcd569c */
    *(volatile u32 *)r10 = r9;
    if (r8 == 0) goto block_42015a73;
    r8 = literal_42000d5c;  /* 0x3fcd56ae */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_42015a0e;
    r9 = 4;
    r12 = sp + 37;
    *(volatile u8 *)r12 = r9;
    *(volatile u8 *)(r12 + 1) = r8;
    r9 = 23;
    goto block_4201598c;
block_42015a0e: ;
    r8 = literal_42000db8;  /* 0x3fcb858a */
    r9 = 255;
    r8 = *(volatile u8 *)r8;
    if (r8 != r9) goto block_42015a3d;
    r8 = 4;
    *(volatile u8 *)(sp + 37) = r8;
    r8 = 0;
    *(volatile u8 *)(sp + 38) = r8;
    r9 = 23;
block_42015a26: ;
    *(volatile u8 *)(sp + 39) = r9;
    *(volatile u8 *)(sp + 40) = r8;
block_42015a2c: ;
    *(volatile u8 *)(sp + 41) = r8;
    *(volatile u8 *)(sp + 42) = r8;
    *(volatile u8 *)(sp + 43) = r8;
    r13 = 7;
    r12 = sp + 37;
    goto block_4201599d;
block_42015a3d: ;
    r9 = literal_42000dbc;  /* 0x3fcb8588 */
    r6 = 1;
    *(volatile u8 *)r9 = r8;
    r8 = literal_42000dc4;  /* 0x3fcd56ac */
    r13 = 0;
    r9 = *(volatile u16 *)r8;
    r8 = literal_42000dc0;  /* 0x3fcd56a8 */
    r12 = 0;
    *(volatile u16 *)r8 = r9;
    r8 = literal_42000dc8;  /* 0x3fcd56c8 */
    r9 = 0;
    *(volatile u8 *)r8 = r9;
    r8 = literal_42000dcc;  /* 0x3fcd56c9 */
    r11 = 0;
    *(volatile u8 *)r8 = r6;
    r10 = 47;
    r8 = literal_42000d18;  /* link_send_wait100 */
    invoke(r8);
    *(volatile u8 *)r5 = r6;
    goto block_420159a4;
block_42015a73: ;
    r8 = 2;
    *(volatile u8 *)r5 = r8;
    goto block_420159a4;
block_42015a7b: ;
    if (r3 < 2) goto block_42015a81;
    goto block_420159a4;
block_42015a81: ;
    r9 = literal_42000da8;  /* 0x3fcd56a4 */
    r8 = *(volatile u8 *)r9;
    if (r8 == 0) goto block_42015b64;
    r4 = literal_42000d54;  /* 0x3fcb8590 */
    r11 = -1;
    r10 = r4;
    r8 = literal_420004c8;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r9 = literal_42000da8;  /* 0x3fcd56a4 */
    r5 = 0;
    if (r6 != 3) goto block_42015abf;
    r10 = *(volatile u8 *)r9;
    if (r10 != 1) goto block_42015abf;
    *(volatile u8 *)r9 = r5;
    r9 = literal_42000d68;  /* 0x3fcb858c */
    r10 = -256;
    *(volatile u16 *)r9 = r10;
    r9 = literal_42000dcc;  /* 0x3fcd56c9 */
    *(volatile u8 *)r9 = r5;
    r9 = literal_42000dc8;  /* 0x3fcd56c8 */
    *(volatile u8 *)r9 = r5;
    r5 = 1;
block_42015abf: ;
    r10 = r4;
    r8 = literal_420004cc;  /* vPortExitCritical */
    invoke(r8);
    r4 = sp + 37;
    if (r5 != 0) goto block_42015aea;
    r9 = 16;
    *(volatile u8 *)r4 = r6;
    *(volatile u8 *)(r4 + 1) = r3;
    *(volatile u8 *)(r4 + 2) = r9;
    *(volatile u8 *)(r4 + 3) = r5;
    *(volatile u8 *)(r4 + 4) = r5;
    *(volatile u8 *)(r4 + 5) = r5;
    *(volatile u8 *)(r4 + 6) = r5;
    r13 = 7;
    r12 = r4;
    goto block_4201599d;
block_42015aea: ;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_42000d70;  /* 0x3c05359f */
    r12 = literal_42000dd0;  /* 0x3c053626 */
    r14 = r11;
    r13 = r10;
    r10 = 2;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
    r8 = 4;
    *(volatile u8 *)r4 = r8;
    r8 = 24;
    *(volatile u8 *)(r4 + 2) = r8;
    r8 = literal_42000dac;  /* 0x3fcd568c */
    r5 = 0;
    r11 = *(volatile u8 *)r8;
    r13 = 7;
    r12 = r4;
    r10 = 24;
    *(volatile u8 *)(r4 + 1) = r5;
    *(volatile u8 *)(r4 + 3) = r5;
    *(volatile u8 *)(r4 + 4) = r5;
    *(volatile u8 *)(r4 + 5) = r5;
    *(volatile u8 *)(r4 + 6) = r5;
    fn_control_send_frame();
    r10 = literal_42000d90;  /* 0x3fcd56d0 */
    fn_invoke_4201d4e0();
    r8 = literal_42000d98;  /* 0x3fcd56c1 */
    *(volatile u8 *)r8 = r5;
    r8 = literal_42000d94;  /* 0x3fcd56cb */
    *(volatile u8 *)r8 = r5;
    fn_sub_420156c8();
    r13 = 7;
    *(volatile u8 *)r4 = r6;
    *(volatile u8 *)(r4 + 1) = r3;
    *(volatile u8 *)(r4 + 2) = r5;
    *(volatile u8 *)(r4 + 3) = r5;
    *(volatile u8 *)(r4 + 4) = r5;
    *(volatile u8 *)(r4 + 5) = r5;
    *(volatile u8 *)(r4 + 6) = r5;
    r12 = r4;
block_42015b5a: ;
    r11 = r2;
    r10 = 24;
    fn_control_send_frame();
    goto block_42015d6e;
block_42015b64: ;
    r14 = r13 - 2;
    r14 = (r14 >> 0) & 0xffffu;
    if (r3 == 1) goto block_42015b70;
    goto block_42015cc7;
block_42015b70: ;
    r9 = literal_42000d5c;  /* 0x3fcd56ae */
    r9 = *(volatile u8 *)r9;
    if (r9 != 0) goto block_42015b95;
    r8 = 23;
    r12 = sp + 37;
    *(volatile u8 *)r12 = r6;
    *(volatile u8 *)(r12 + 1) = r3;
    *(volatile u8 *)(r12 + 2) = r8;
    *(volatile u8 *)(r12 + 3) = r9;
    *(volatile u8 *)(r12 + 4) = r9;
    *(volatile u8 *)(r12 + 5) = r9;
    *(volatile u8 *)(r12 + 6) = r9;
    goto block_4201599b;
block_42015b95: ;
    if (r6 != 2) goto block_42015b9b;
    goto block_42015cba;
block_42015b9b: ;
    if (r6 >= 3) goto block_42015bb7;
    r5 = r5 + 2;
    if (r6 != 0) goto block_42015c91;
    r8 = 35;
    if (r8 < r14) goto block_42015c01;
    r9 = 1;
    r8 = 0;
    *(volatile u8 *)(sp + 38) = r9;
    *(volatile u8 *)(sp + 37) = r8;
    r9 = 26;
    goto block_42015a26;
block_42015bb7: ;
    if (r6 == 3) goto block_42015bbd;
    goto block_420159a4;
block_42015bbd: ;
    r9 = literal_42000d98;  /* 0x3fcd56c1 */
    r14 = 0;
    *(volatile u8 *)r9 = r8;
    r13 = 0;
    r12 = r2 | r2;
    r11 = 3;
    r10 = 43;
    fn_device_relay_update_frame();
    if (r10 != 0) goto block_42015d6e;
    r9 = literal_42000d94;  /* 0x3fcd56cb */
    r8 = 0;
    *(volatile u8 *)r9 = r8;
    r9 = 3;
    *(volatile u8 *)(sp + 37) = r9;
    r9 = 1;
    *(volatile u8 *)(sp + 38) = r9;
    r9 = 23;
    *(volatile u8 *)(sp + 39) = r9;
    *(volatile u8 *)(sp + 40) = r8;
    *(volatile u8 *)(sp + 41) = r8;
    *(volatile u8 *)(sp + 42) = r8;
    *(volatile u8 *)(sp + 43) = r8;
    r13 = 7;
    r12 = sp + 37;
    goto block_42015b5a;
block_42015c01: ;
    r10 = literal_42000d54;  /* 0x3fcb8590 */
    r11 = -1;
    r8 = literal_420004c8;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r3 = literal_42000d94;  /* 0x3fcd56cb */
    r6 = *(volatile u8 *)r3;
    if (r6 == 0) goto block_42015c2c;
    r10 = literal_42000d54;  /* 0x3fcb8590 */
    r8 = literal_420004cc;  /* vPortExitCritical */
    invoke(r8);
    r9 = 1;
    r8 = 0;
    *(volatile u8 *)(sp + 38) = r9;
    *(volatile u8 *)(sp + 37) = r8;
    r9 = 16;
    goto block_42015a26;
block_42015c2c: ;
    r9 = literal_42000d60;  /* 0x3fcd56c0 */
    r4 = 1;
    *(volatile u8 *)r9 = r6;
    *(volatile u8 *)r3 = r4;
    r8 = literal_420007f8;  /* esp_timer_get_time */
    invoke(r8);
    r9 = literal_42000dd4;  /* 0x3fcd5690 */
    *(volatile u32 *)r9 = r10;
    r9 = literal_42000d68;  /* 0x3fcb858c */
    r10 = -256;
    *(volatile u16 *)r9 = r10;
    r10 = literal_42000d54;  /* 0x3fcb8590 */
    r8 = literal_420004cc;  /* vPortExitCritical */
    invoke(r8);
    fn_device_stop_clone_for_update();
    r9 = literal_42000d98;  /* 0x3fcd56c1 */
    r14 = 36;
    *(volatile u8 *)r9 = r6;
    r13 = r5;
    r12 = r2;
    r11 = 0;
    r10 = 39;
    fn_device_relay_update_frame();
    if (r10 != 0) goto block_420159a4;
    r8 = 23;
    r12 = sp + 37;
    *(volatile u8 *)r3 = r10;
    *(volatile u8 *)r12 = r10;
    *(volatile u8 *)(r12 + 1) = r4;
    *(volatile u8 *)(r12 + 2) = r8;
    *(volatile u8 *)(r12 + 3) = r10;
    *(volatile u8 *)(r12 + 4) = r10;
    *(volatile u8 *)(r12 + 5) = r10;
    *(volatile u8 *)(r12 + 6) = r10;
block_42015c8c: ;
    r13 = 7;
    goto block_42015b5a;
block_42015c91: ;
    if (r14 >= 3) goto block_42015ca9;
    r8 = 1;
    r9 = 26;
    *(volatile u8 *)(sp + 37) = r8;
    *(volatile u8 *)(sp + 38) = r8;
    *(volatile u8 *)(sp + 40) = r8;
    *(volatile u8 *)(sp + 39) = r9;
    r8 = 0;
    goto block_42015a2c;
block_42015ca9: ;
    r13 = r5 | r5;
    r12 = r2 | r2;
    r11 = 1;
    r10 = 40;
block_42015cb4: ;
    fn_device_relay_update_frame();
    goto block_420159a4;
block_42015cba: ;
    r14 = 0;
    r13 = 0;
    r12 = r2;
    r11 = 2;
    r10 = 42;
    goto block_42015cb4;
block_42015cc7: ;
    if (r6 != 2) goto block_42015ccd;
    goto block_42015de2;
block_42015ccd: ;
    if (r6 >= 3) goto block_42015cf5;
    if (r6 != 0) goto block_42015d74;
    r8 = 35;
    if (r8 < r14) goto block_42015d23;
    r8 = 26;
    r12 = sp + 37;
    *(volatile u8 *)r12 = r6;
    *(volatile u8 *)(r12 + 1) = r6;
    *(volatile u8 *)(r12 + 2) = r8;
    *(volatile u8 *)(r12 + 3) = r6;
    *(volatile u8 *)(r12 + 4) = r6;
    *(volatile u8 *)(r12 + 5) = r6;
    *(volatile u8 *)(r12 + 6) = r6;
    goto block_4201599b;
block_42015cf5: ;
    if (r6 == 3) goto block_42015cfb;
    goto block_420159a4;
block_42015cfb: ;
    r10 = literal_42000d90;  /* 0x3fcd56d0 */
    *(volatile u32 *)(sp + 12) = r8;
    fn_invoke_4201d4e0();
    r8 = *(volatile u32 *)(sp + 12);
    r12 = sp + 37;
    *(volatile u8 *)r12 = r6;
    *(volatile u8 *)(r12 + 1) = r8;
    *(volatile u8 *)(r12 + 2) = r8;
    *(volatile u8 *)(r12 + 3) = r8;
    *(volatile u8 *)(r12 + 4) = r8;
    *(volatile u8 *)(r12 + 5) = r8;
    *(volatile u8 *)(r12 + 6) = r8;
    goto block_42015c8c;
block_42015d23: ;
    r3 = literal_42000d8c;  /* 0x3fcd56ca */
    r8 = 1;
    *(volatile u8 *)r3 = r8;
    fn_device_stop_clone_for_update();
    r9 = *(volatile u8 *)(r5 + 3);
    r8 = *(volatile u8 *)(r5 + 2);
    r9 = r9 << 8;
    r9 = r9 | r8;
    r8 = *(volatile u8 *)(r5 + 4);
    r11 = *(volatile u8 *)(r5 + 5);
    r8 = r8 << 16;
    r8 = r8 | r9;
    r10 = literal_42000d90;  /* 0x3fcd56d0 */
    r11 = r11 << 24;
    r12 = r5 + 6;
    r13 = r4;
    r11 = r11 | r8;
    fn_sub_4201d2bc();
    r13 = *(volatile u32 *)r4;
    r5 = r10;
    r12 = r10;
    *(volatile u8 *)r3 = r6;
    r14 = r2;
    r11 = 0;
    r10 = 0;
    fn_sub_42015670();
    if (r5 != 1) goto block_42015d6e;
    goto block_420159a4;
block_42015d6e: ;
    fn_sub_42015830();
    goto block_420159a4;
block_42015d74: ;
    if (r14 >= 3) goto block_42015d8d;
    r9 = 1;
    r10 = 26;
    r12 = sp + 37;
    *(volatile u8 *)r12 = r9;
    *(volatile u8 *)(r12 + 1) = r8;
    *(volatile u8 *)(r12 + 2) = r10;
    *(volatile u8 *)(r12 + 3) = r9;
    goto block_42015992;
block_42015d8d: ;
    r9 = *(volatile u8 *)(r5 + 3);
    r11 = *(volatile u8 *)(r5 + 2);
    r9 = r9 << 8;
    r6 = sp + 31;
    r10 = literal_42000d90;  /* 0x3fcd56d0 */
    r13 = r13 - 4;
    r12 = r5 + 4;
    r15 = r6 | r6;
    r14 = r4;
    r13 = (r13 >> 0) & 0xffffu;
    r11 = r9 | r11;
    *(volatile u8 *)r6 = r8;
    fn_sub_4201d34c();
    r12 = r10;
    if (r10 == 0) goto block_42015dc5;
    r13 = *(volatile u32 *)r4;
    r14 = r2;
    r11 = 0;
    r10 = 1;
    fn_sub_42015670();
    goto block_42015d6e;
block_42015dc5: ;
    r8 = *(volatile u8 *)r6;
    if (r8 == 0) goto block_420159a4;
    r6 = *(volatile u32 *)r4;
    fn_app_4201564c_fetch_next_update_sequence();
    r14 = r10 | r10;
    r13 = r6;
    r12 = 2;
    r11 = 0;
    r10 = 1;
    fn_sub_42015670();
    goto block_420159a4;
block_42015de2: ;
    r10 = literal_42000d90;  /* 0x3fcd56d0 */
    r11 = r4 | r4;
    fn_sub_4201d43c();
    r13 = *(volatile u32 *)r4;
    r6 = r10;
    r12 = r10;
    r14 = r2;
    r11 = 0;
    r10 = 2;
    fn_sub_42015670();
    if (r6 != 3) goto block_42015e01;
    goto block_420159a4;
block_42015e01: ;
    goto block_42015d6e;
block_42015e04: ;
    return;
}
