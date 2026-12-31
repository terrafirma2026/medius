#include "registers.h"

/* 0x420302c4  vendor_start_streams */
void fn_vendor_start_streams(void)
{
    frame_allocate(32);
    r5 = (r3 >> 0) & 0xffu;
    if (r5 == 0) goto block_42030359;
    r8 = r5 << 2;
    r8 = r8 - 4;
    r8 = r8 >> 2;
    r5 = r5 * 4u + r2;
    r9 = r2;
    r11 = 1;
    r8 = r8 + 1;
    loop_remaining = r8; do {
        r10 = *(volatile u32 *)r9;
        r9 = r9 + 4;
        memory_barrier();
        *(volatile u8 *)(r10 + 43) = r11;
    } while (--loop_remaining != 0);
block_420302ed: ;
    r7 = literal_42001d84;  /* 0x3fcbcaac */
block_420302f0: ;
    memory_barrier();
    r3 = *(volatile u8 *)r7;
    r3 = (r3 >> 0) & 0xffu;
    if (r3 != 0) goto block_42030354;
    r6 = *(volatile u32 *)r2;
    memory_barrier();
    r8 = *(volatile u16 *)(r6 + 40);
    r10 = r6;
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 >= 2) goto block_42030354;
    fn_vendor_claim_arm();
    r8 = r10;
    r10 = r6;
    if (r8 == 0) goto block_42030354;
    r8 = literal_42001d7c;  /* vendor_rearm */
    invoke(r8);
    r8 = r10;
    if ((s32)r10 >= 0) goto block_42030354;
    r11 = -6;
    r10 = literal_42001e44;  /* 0x3c043214 */
    r9 = 1;
    if (r8 == r11) goto block_4203034b;
    memory_barrier();
    *(volatile u8 *)(r6 + 44) = r3;
    memory_barrier();
    r8 = *(volatile u8 *)(r6 + 61);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203034b;
    r8 = literal_42001d78;  /* 0x3fcbca8b */
    memory_barrier();
    *(volatile u8 *)(r6 + 45) = r9;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
block_4203034b: ;
    r12 = *(volatile u8 *)(r6 + 30);
    r11 = *(volatile u8 *)(r6 + 28);
    fn_host_usb_log();
block_42030354: ;
    r2 = r2 + 4;
    if (r2 != r5) goto block_420302f0;
block_42030359: ;
    return;
}

/* 0x4203035c  vendor_release_streams */
void fn_vendor_release_streams(void)
{
    frame_allocate(64);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r6 = (r3 >> 0) & 0xffu;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r7 = (r4 >> 0) & 0xffu;
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r8;
    if (r6 == 0) goto block_42030399;
    r8 = r6 << 2;
    r8 = r8 - 4;
    r8 = r8 >> 2;
    r4 = r2;
    r6 = r6 * 4u + r2;
    r9 = r2;
    r11 = 0;
    r8 = r8 + 1;
    loop_remaining = r8; do {
        r10 = *(volatile u32 *)r9;
        r9 = r9 + 4;
        memory_barrier();
        *(volatile u8 *)(r10 + 43) = r11;
    } while (--loop_remaining != 0);
block_42030396: ;
    goto block_4203039f;
block_42030399: ;
    fn_vendor_wait_activity();
    goto block_420304d4;
block_4203039f: ;
    fn_vendor_wait_activity();
    r3 = 0;
    r2 = 128;
    *(volatile u32 *)(sp + 12) = r6;
block_420303a9: ;
    r6 = *(volatile u32 *)r4;
    r10 = *(volatile u32 *)(r6 + 20);
    if (r7 == 0) goto block_4203042a;
    r11 = sp + 24;
    *(volatile u32 *)(sp + 24) = r3;
    fn_usbh_kill_urb_with_actual();
    r11 = *(volatile u32 *)(sp + 24);
    if (r11 == 0) goto block_420303c4;
    r10 = r6 | r6;
    fn_vendor_queue_partial();
block_420303c4: ;
    memory_barrier();
    r8 = *(volatile u8 *)(r6 + 46);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42030408;
    r8 = *(volatile u8 *)(r6 + 26);
    r5 = literal_42001d74;  /* 0x3fcbcac0 */
    r8 = r8 * 4u + r8;
    r11 = r8 << 4;
    r8 = literal_42001d60;  /* 0x3fcbcf70 */
    r13 = r3;
    r10 = *(volatile u32 *)r8;
    r12 = 20;
    r11 = r5 + r11;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
    if (r10 == 1) goto block_42030408;
    r8 = *(volatile u8 *)(r6 + 26);
    r12 = 1;
    r8 = r8 * 4u + r8;
    r8 = r8 << 4;
    r5 = r5 + r8;
    r11 = *(volatile u16 *)(r5 + 4);
    r10 = r6 | r6;
    r8 = literal_42001d6c;  /* vendor_history_drop */
    invoke(r8);
block_42030408: ;
    r8 = 0;
    memory_barrier();
    *(volatile u16 *)(r6 + 40) = r8;
    r10 = r6;
    fn_vendor_update_frame_participation();
    r10 = literal_42001d30;  /* 0x3fca60d8 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_42001e24;  /* 0x3fcbc300 */
    r10 = 0;
    r9 = 15;
    goto block_42030448;
block_4203042a: ;
    fn_usbh_kill_urb();
    r10 = r6 | r6;
    memory_barrier();
    *(volatile u16 *)(r6 + 40) = r7;
    fn_vendor_update_frame_participation();
    r10 = literal_42001d30;  /* 0x3fca60d8 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    goto block_420304a6;
block_42030448: ;
    r11 = *(volatile u8 *)(r8 + 122);
    if (r11 != 0) goto block_4203049d;
    r8 = literal_42001e24;  /* 0x3fcbc300 */
    r5 = r10 << 7;
    r10 = r8 + r5;
    r11 = r6 + 72;
    r12 = 112;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r9 = literal_42001e28;  /* 0x3fcbc2ac */
    r8 = r10;
    r9 = *(volatile u32 *)r9;
    r10 = *(volatile u16 *)(r6 + 36);
    *(volatile u32 *)(r8 + 112) = r9;
    *(volatile u16 *)(r8 + 116) = r10;
    r11 = *(volatile u8 *)(r6 + 31);
    r9 = *(volatile u8 *)(r6 + 28);
    r10 = literal_42001e48;  /* 0x3fcbc376 */
    r11 = r11 << 8;
    r10 = r5 + r10;
    r9 = r9 | r11;
    *(volatile u16 *)r10 = r9;
    r9 = *(volatile u8 *)(r6 + 29);
    r10 = 1;
    *(volatile u8 *)(r8 + 120) = r9;
    memory_barrier();
    r9 = *(volatile u8 *)(r6 + 62);
    *(volatile u8 *)(r8 + 122) = r10;
    *(volatile u8 *)(r8 + 121) = r9;
    goto block_420304a6;
block_4203049d: ;
    r10 = r10 + 1;
    r8 = r8 + r2;
    r9 = r9 - 1;
    if (r9 != 0) goto block_42030448;
block_420304a6: ;
    r10 = *(volatile u32 *)(r6 + 20);
    r12 = 68;
    r11 = r3;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r12 = 200;
    r11 = r3;
    r10 = r6;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r10 = literal_42001d30;  /* 0x3fca60d8 */
    r4 = r4 + 4;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 12);
    if (r4 == r8) goto block_420304d4;
    goto block_420303a9;
block_420304d4: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 28);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_420304ea;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_420304ea: ;
    return;
}

/* 0x420304ec  host_configure_stream */
void fn_host_configure_stream(void)
{
    frame_allocate(32);
    *(volatile u32 *)(r2 + 8) = r3;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r6 = r10;
    r10 = literal_42001d30;  /* 0x3fca60d8 */
    r7 = r3;
    r3 = (r4 >> 0) & 0xffffu;
    r4 = r11;
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = *(volatile u8 *)(r2 + 30);
    r12 = count_leading_zeroes(r8);
    r12 = r12 >> 5;
    if (r8 != 0) goto block_42030569;
    r9 = r6 | r4;
    r10 = 1;
    if (r9 == 0) r6 = r10;
    if (r9 == 0) r4 = r8;
    r11 = r2 + 72;
    r9 = 28;
    loop_remaining = r9; do {
        *(volatile u32 *)r11 = r8;
        r11 = r11 + 4;
    } while (--loop_remaining != 0);
block_42030530: ;
    r8 = *(volatile u8 *)(r2 + 27);
    r9 = literal_42001e4c;  /* 0x3fcbca8c */
    r10 = 1;
    r9 = r9 + r8;
    *(volatile u8 *)(r2 + 77) = r10;
    r10 = literal_42001e40;  /* 0x002dc6c0 */
    r8 = *(volatile u8 *)r9;
    *(volatile u32 *)(r2 + 96) = r10;
    r10 = 0;
    r8 = r8 + 1;
    *(volatile u32 *)(r2 + 100) = r10;
    r10 = literal_420010d8;  /* 0x00001388 */
    *(volatile u8 *)r9 = r8;
    *(volatile u8 *)(r2 + 34) = r8;
    r8 = 0;
    *(volatile u32 *)(r2 + 88) = r6;
    *(volatile u32 *)(r2 + 92) = r4;
    *(volatile u32 *)(r2 + 112) = r10;
    memory_barrier();
    *(volatile u8 *)(r2 + 184) = r8;
block_42030569: ;
    r11 = *(volatile u8 *)(r7 + 2);
    r10 = r2;
    fn_host_stream_initial_halt();
    memory_barrier();
    *(volatile u8 *)(r2 + 62) = r10;
    r8 = *(volatile u8 *)(r7 + 2);
    r10 = literal_42001d30;  /* 0x3fca60d8 */
    *(volatile u8 *)(r2 + 30) = r8;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r4 = *(volatile u8 *)(r7 + 5);
    r8 = *(volatile u8 *)(r7 + 4);
    r4 = r4 << 8;
    r4 = r4 | r8;
    r4 = (r4 >> 0) & 0x7ffu;
    *(volatile u16 *)(r2 + 36) = r4;
    r8 = 64;
    if (r8 < r3) goto block_420305a5;
    r4 = unsigned_max(r4, r3);
    goto block_420305b0;
block_420305a5: ;
    r11 = *(volatile u8 *)(r2 + 28);
    r10 = literal_42001e50;  /* 0x3c043234 */
    r12 = r3;
    fn_host_usb_log();
block_420305b0: ;
    r9 = literal_42001d9c;  /* 0x3fcbc1e8 */
    *(volatile u16 *)(r2 + 38) = r4;
    r10 = *(volatile u8 *)(r7 + 6);
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    *(volatile u8 *)(r2 + 32) = r10;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_420305d6;
    r8 = *(volatile u8 *)(r2 + 33);
    if (r8 == 0) goto block_420305d6;
    memory_barrier();
    r10 = *(volatile u8 *)r9;
    r10 = (r10 >> 0) & 0xffu;
block_420305d6: ;
    r9 = 1;
    if (r10 == 0) goto block_420305e8;
    if (r10 == 1) goto block_420305e8;
block_420305de: ;
    r9 = r9 + r9;
    r8 = (r9 >> 0) & 0xffffu;
    r8 = r8 + r8;
    if (r10 >= r8) goto block_420305de;
block_420305e8: ;
    memory_barrier();
    *(volatile u16 *)(r2 + 40) = r9;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)(r2 + 45) = r8;
    memory_barrier();
    *(volatile u8 *)(r2 + 47) = r8;
    memory_barrier();
    *(volatile u8 *)(r2 + 61) = r8;
    memory_barrier();
    *(volatile u8 *)(r2 + 48) = r8;
    memory_barrier();
    *(volatile u8 *)(r2 + 60) = r8;
    r8 = -1;
    memory_barrier();
    *(volatile u16 *)(r2 + 66) = r8;
    memory_barrier();
    *(volatile u16 *)(r2 + 192) = r8;
    memory_barrier();
    *(volatile u16 *)(r2 + 190) = r8;
    memory_barrier();
    *(volatile u16 *)(r2 + 188) = r8;
    memory_barrier();
    *(volatile u16 *)(r2 + 186) = r8;
    r8 = literal_420001e4;  /* xPortInIsrContext */
    invoke(r8);
    r7 = literal_42001d28;  /* 0x3fca60cc */
    r11 = -1;
    r10 = r7;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r9 = literal_42001e54;  /* 0x3fcbc1c4 */
    r8 = *(volatile u8 *)(r2 + 27);
    memory_barrier();
    r10 = *(volatile u32 *)r9;
    r4 = 1;
    set_left_shift(r8);
    r8 = r4 << shift_amount;
    r8 = r8 & r10;
    r8 = r8 ^ r10;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r8 = literal_420001e4;  /* xPortInIsrContext */
    invoke(r8);
    r10 = r7;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r9 = *(volatile u16 *)(r2 + 36);
    if (r9 != 0) goto block_42030684;
    memory_barrier();
    r9 = *(volatile u16 *)(r2 + 40);
    r8 = r4;
    r9 = (r9 >> 0) & 0xffffu;
    if (r9 < 2) goto block_420306b8;
    goto block_420306a5;
block_42030684: ;
    r8 = *(volatile u16 *)(r2 + 38);
    memory_barrier();
    r10 = *(volatile u16 *)(r2 + 40);
    r8 = r8 + r9;
    r8 = r8 - 1;
    r8 = (s32)r8 / (s32)r9;
    r9 = (r10 >> 0) & 0xffffu;
    r8 = (r8 >> 0) & 0xffffu;
    if (r9 >= 2) goto block_420306a5;
    r8 = r4 < r8;
    goto block_420306b6;
block_420306a5: ;
    memory_barrier();
    r9 = *(volatile u16 *)(r2 + 40);
    r9 = (r9 >> 0) & 0xffffu;
    r8 = r8 < r9;
    r8 = r8 - 1;
    r8 = -r8;
block_420306b6: ;
    r8 = r8 + 1;
block_420306b8: ;
    memory_barrier();
    r9 = *(volatile u16 *)(r2 + 40);
    *(volatile u8 *)(r2 + 77) = r8;
    r8 = (r9 >> 0) & 0xffffu;
    if (r8 < 2) goto block_420306cc;
    r10 = 1;
    fn_host_set_sof_interrupt();
block_420306cc: ;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)(r2 + 44) = r8;
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)(r2 + 64) = r9;
    memory_barrier();
    *(volatile u8 *)(r2 + 43) = r8;
    return;
}

/* 0x420306e4  hid_allocate_stream */
void fn_hid_allocate_stream(void)
{
    frame_allocate(48);
    r9 = (r4 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 4) = r2;
    r7 = (r7 >> 0) & 0xffffu;
    if (r9 < 6) goto block_420306f5;
    goto block_420307a0;
block_420306f5: ;
    r10 = literal_42001d30;  /* 0x3fca60d8 */
    r11 = -1;
    *(volatile u32 *)(sp + 8) = r9;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r4 = literal_42001d40;  /* 0x3fcbd370 */
    r9 = *(volatile u32 *)(sp + 8);
    r13 = 0;
    r8 = r4 | r4;
    r10 = 15;
    loop_remaining = r10; do {
        r11 = *(volatile u8 *)(r8 + 42);
        if (r11 == 0) goto block_42030725;
        r11 = 200;
        r13 = r13 + 1;
        r8 = r8 + r11;
    } while (--loop_remaining != 0);
block_42030720: ;
    goto block_42030797;
block_42030725: ;
    r8 = (r13 >> 0) & 0xffffu;
    r8 = r8 * 4u + r8;
    r8 = r8 * 4u + r8;
    r2 = r8 * 8u + r4;
    r12 = 200;
    r10 = r2 | r2;
    *(volatile u32 *)(sp + 12) = r9;
    *(volatile u32 *)(sp + 8) = r13;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r13 = *(volatile u32 *)(sp + 8);
    r11 = 1;
    r10 = r13 * 4u + r13;
    r10 = r10 * 4u + r10;
    r4 = r10 * 8u + r4;
    r10 = literal_42001d30;  /* 0x3fca60d8 */
    *(volatile u8 *)(r4 + 42) = r11;
    *(volatile u8 *)(r4 + 26) = r13;
    *(volatile u32 *)(sp + 8) = r11;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 12);
    r10 = literal_42001dac;  /* 0x3fcbca94 */
    r12 = *(volatile u32 *)(sp + 48);
    r11 = *(volatile u32 *)(sp + 8);
    r8 = *(volatile u32 *)(sp + 4);
    r10 = r9 * 4u + r10;
    *(volatile u8 *)(r4 + 27) = r9;
    *(volatile u16 *)(r4 + 24) = r9;
    r9 = 3;
    *(volatile u32 *)r4 = r12;
    *(volatile u8 *)(r4 + 33) = r11;
    memory_barrier();
    *(volatile u32 *)r10 = r2;
    *(volatile u32 *)(r4 + 4) = r8;
    *(volatile u32 *)(r4 + 20) = r5;
    *(volatile u8 *)(r4 + 28) = r3;
    *(volatile u8 *)(r4 + 31) = r9;
    r12 = r7;
    r11 = r6;
    r10 = r2;
    fn_host_configure_stream();
    goto block_420307a2;
block_42030797: ;
    r10 = literal_42001d30;  /* 0x3fca60d8 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
block_420307a0: ;
    r2 = 0;
block_420307a2: ;
    return;
}

/* 0x42030b48  hid_release_all_streams */
void fn_hid_release_all_streams(void)
{
    frame_allocate(32);
    r8 = 0;
    r7 = literal_42001dac;  /* 0x3fcbca94 */
    r11 = r8 | r8;
    r9 = 6;
    loop_remaining = r9; do {
        r10 = r8 * 4u + r7;
        memory_barrier();
        r10 = *(volatile u32 *)r10;
        r8 = r8 + 1;
        if (r10 == 0) goto block_42030b6d;
        memory_barrier();
        *(volatile u8 *)(r10 + 43) = r11;
    block_42030b6d: ;
        idle_cycle();
    } while (--loop_remaining != 0);
block_42030b6f: ;
    r10 = 0;
    fn_host_set_sof_interrupt();
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r5 = literal_42001da8;  /* 0x3fcbc1c9 */
    memory_barrier();
    r8 = *(volatile u8 *)r5;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42030ba1;
block_42030b88: ;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42000b84;  /* 0x0000c350 */
    r5 = literal_42001de4;  /* 0x3fcbc1ca */
    r3 = r10 + r8;
    r8 = r3 < r8;
    r4 = literal_42001e58;  /* 0x3fcbc1c8 */
    r6 = r11 + r8;
    goto block_42030bde;
block_42030ba1: ;
    r8 = literal_42001e64;  /* 0x000927c0 */
    r4 = r10 + r8;
    r8 = r4 < r8;
    r6 = r11 + r8;
    goto block_42030bc2;
block_42030bb0: ;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u8 *)r5;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42030b88;
block_42030bc2: ;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r8 = r10;
    r10 = 1;
    if ((s32)r11 < (s32)r6) goto block_42030bb0;
    if (r6 != r11) goto block_42030b88;
    if (r8 < r4) goto block_42030bb0;
    goto block_42030b88;
block_42030bd8: ;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
block_42030bde: ;
    memory_barrier();
    r8 = *(volatile u8 *)r5;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42030c08;
    memory_barrier();
    r8 = *(volatile u8 *)r4;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42030c08;
block_42030bf4: ;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42000b84;  /* 0x0000c350 */
    r5 = r10 + r8;
    r8 = r5 < r8;
    r6 = r11 + r8;
    goto block_42030c26;
block_42030c08: ;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r8 = r10;
    r10 = 1;
    if ((s32)r11 < (s32)r6) goto block_42030bd8;
    if (r6 != r11) goto block_42030bf4;
    if (r8 < r3) goto block_42030bd8;
    goto block_42030bf4;
block_42030c1e: ;
    r10 = 1;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
block_42030c26: ;
    r8 = 0;
    r9 = 6;
    loop_remaining = r9; do {
        r10 = r8 * 4u + r7;
        memory_barrier();
        r10 = *(volatile u32 *)r10;
        r8 = r8 + 1;
        if (r10 == 0) goto block_42030c44;
        memory_barrier();
        r12 = *(volatile u8 *)(r10 + 65);
        r12 = (r12 >> 0) & 0xffu;
        if (r12 != 0) goto block_42030c5c;
    block_42030c44: ;
        idle_cycle();
    } while (--loop_remaining != 0);
block_42030c46: ;
    r10 = literal_42001d30;  /* 0x3fca60d8 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = 0;
    r12 = r8;
    r9 = 6;
    goto block_42030c70;
block_42030c5c: ;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    if ((s32)r11 < (s32)r6) goto block_42030c1e;
    if (r6 != r11) goto block_42030c46;
    if (r10 < r5) goto block_42030c1e;
    goto block_42030c46;
block_42030c70: ;
    r10 = r8 * 4u + r7;
    memory_barrier();
    r11 = *(volatile u32 *)r10;
    r10 = r8 << 2;
    r10 = r7 + r10;
    if (r11 == 0) goto block_42030c84;
    r13 = 0;
    *(volatile u8 *)(r11 + 42) = r13;
block_42030c84: ;
    memory_barrier();
    *(volatile u32 *)r10 = r12;
    r8 = r8 + 1;
    r9 = r9 - 1;
    if (r9 != 0) goto block_42030c70;
    r10 = literal_42001d30;  /* 0x3fca60d8 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    return;
}

/* 0x4203154c  vendor_resume_port_streams */
void fn_vendor_resume_port_streams(void)
{
    frame_allocate(80);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r7 = sp + 44;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = sp + 29;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r3 = r2 | r2;
    r8 = literal_42001d88;  /* vendor_sorted_indices */
    invoke(r8);
    if (r10 == 0) goto block_4203166c;
    r6 = sp + 29;
    r4 = literal_42001d40;  /* 0x3fcbd370 */
    r5 = r6 + r10;
    r9 = 0;
block_42031579: ;
    r2 = *(volatile u8 *)r6;
    r8 = r2 * 4u + r2;
    r8 = r8 * 4u + r8;
    r8 = r8 * 8u + r4;
    memory_barrier();
    r10 = *(volatile u8 *)(r8 + 43);
    r13 = r2 << 2;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 == 0) goto block_42031664;
    r10 = *(volatile u32 *)(r8 + 4);
    if (r10 == r3) goto block_4203159c;
    goto block_42031664;
block_4203159c: ;
    memory_barrier();
    r10 = *(volatile u8 *)(r8 + 44);
    r10 = (r10 >> 0) & 0xffu;
    if (r10 != 0) goto block_42031664;
    r11 = *(volatile u32 *)(r8 + 20);
    r14 = r8;
    *(volatile u8 *)(r11 + 16) = r10;
    memory_barrier();
    *(volatile u8 *)(r8 + 48) = r10;
    memory_barrier();
    *(volatile u8 *)(r8 + 47) = r10;
    memory_barrier();
    *(volatile u8 *)(r8 + 64) = r10;
    memory_barrier();
    *(volatile u8 *)(r8 + 61) = r10;
    memory_barrier();
    *(volatile u8 *)(r8 + 45) = r10;
    memory_barrier();
    r10 = *(volatile u8 *)(r8 + 46);
    r10 = (r10 >> 0) & 0xffu;
    if (r10 == 0) goto block_42031601;
    r8 = *(volatile u8 *)(r8 + 26);
    r10 = literal_42001d74;  /* 0x3fcbcac0 */
    r8 = r8 * 4u + r8;
    r8 = r8 << 4;
    r8 = r10 + r8;
    r11 = *(volatile u16 *)(r8 + 4);
    r10 = r14;
    r12 = 1;
    *(volatile u32 *)(sp + 12) = r9;
    *(volatile u32 *)(sp + 8) = r13;
    *(volatile u32 *)(sp + 4) = r14;
    r8 = literal_42001d6c;  /* vendor_history_drop */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 12);
    r13 = *(volatile u32 *)(sp + 8);
    r14 = *(volatile u32 *)(sp + 4);
block_42031601: ;
    r13 = r13 + r2;
    r13 = r13 * 4u + r13;
    r8 = *(volatile u8 *)r3;
    r2 = r13 * 8u + r4;
    memory_barrier();
    *(volatile u8 *)(r2 + 46) = r9;
    if (r8 == 0) goto block_42031664;
    memory_barrier();
    r8 = *(volatile u16 *)(r2 + 40);
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 >= 2) goto block_42031664;
    r10 = r14 | r14;
    *(volatile u32 *)(sp + 4) = r9;
    *(volatile u32 *)(sp + 8) = r14;
    fn_vendor_claim_arm();
    r9 = *(volatile u32 *)(sp + 4);
    if (r10 == 0) goto block_42031664;
    r10 = *(volatile u32 *)(sp + 8);
    r8 = literal_42001d7c;  /* vendor_rearm */
    invoke(r8);
    r8 = r10 + 6;
    r9 = *(volatile u32 *)(sp + 4);
    r11 = 1;
    if (r8 == 0) goto block_42031664;
    if ((s32)r10 >= 0) goto block_42031664;
    memory_barrier();
    *(volatile u8 *)(r2 + 44) = r9;
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 61);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42031664;
    r8 = literal_42001d78;  /* 0x3fcbca8b */
    memory_barrier();
    *(volatile u8 *)(r2 + 45) = r11;
    memory_barrier();
    *(volatile u8 *)r8 = r11;
block_42031664: ;
    r6 = r6 + 1;
    if (r5 == r6) goto block_4203166c;
    goto block_42031579;
block_4203166c: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42031682;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_42031682: ;
    return;
}

/* 0x42031684  vendor_reset_saved_state */
void fn_vendor_reset_saved_state(void)
{
    frame_allocate(32);
    r8 = literal_42001d84;  /* 0x3fcbcaac */
    r10 = literal_42001d30;  /* 0x3fca60d8 */
    r7 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r7;
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r9 = literal_42001e6c;  /* 0x3fcbc37a */
    r10 = 128;
    r8 = 15;
    loop_remaining = r8; do {
        *(volatile u8 *)r9 = r7;
        r9 = r9 + r10;
    } while (--loop_remaining != 0);
block_420316ad: ;
    r9 = literal_42001e70;  /* 0x3fcbc1f5 */
    r10 = 0;
    r8 = 16;
    loop_remaining = r8; do {
        *(volatile u8 *)r9 = r10;
        r9 = r9 + 12;
    } while (--loop_remaining != 0);
block_420316bd: ;
    r10 = literal_42001d30;  /* 0x3fca60d8 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    return;
}

/* 0x420318d0  host_reserved_input_slots */
void fn_host_reserved_input_slots(void)
{
    frame_allocate(32);
    r8 = 0;
    r11 = literal_42001dac;  /* 0x3fcbca94 */
    r2 = r8 | r8;
    r9 = 6;
    loop_remaining = r9; do {
        r10 = r8 * 4u + r11;
        memory_barrier();
        r10 = *(volatile u32 *)r10;
        r8 = r8 + 1;
        if (r10 == 0) goto block_420318f8;
        memory_barrier();
        r10 = *(volatile u8 *)(r10 + 43);
        r10 = r2 + r10;
        r2 = (r10 >> 0) & 0xffu;
    block_420318f8: ;
        idle_cycle();
    } while (--loop_remaining != 0);
block_420318fa: ;
    r14 = literal_42001d40;  /* 0x3fcbd370 */
    r10 = 0;
    r9 = r14;
    r15 = 184;
    r13 = 200;
    r8 = 15;
    loop_remaining = r8; do {
        r11 = *(volatile u32 *)r9;
        if (r11 != 0) goto block_42031974;
        r11 = r10 * 4u + r10;
        r11 = r11 * 4u + r11;
        r11 = r11 * 8u + r14;
        memory_barrier();
        r12 = *(volatile u8 *)(r11 + 43);
        r12 = (r12 >> 0) & 0xffu;
        if (r12 == 0) goto block_42031974;
        memory_barrier();
        r12 = *(volatile u8 *)(r11 + 44);
        r7 = r11 + r15;
        r12 = (r12 >> 0) & 0xffu;
        r6 = r2 + 1;
        if (r12 == 0) goto block_4203193c;
        r2 = (r6 >> 0) & 0xffu;
        goto block_42031974;
    block_4203193c: ;
        memory_barrier();
        r12 = *(volatile u8 *)r7;
        r7 = r2 + 1;
        r12 = (r12 >> 0) & 0xffu;
        if (r12 == 0) goto block_4203194c;
        goto block_42031959;
    block_4203194c: ;
        memory_barrier();
        r12 = *(volatile u8 *)(r11 + 62);
        r7 = r2 + 1;
        r12 = (r12 >> 0) & 0xffu;
        if (r12 == 0) goto block_42031961;
    block_42031959: ;
        r2 = (r7 >> 0) & 0xffu;
        goto block_42031974;
    block_42031961: ;
        memory_barrier();
        r12 = *(volatile u16 *)(r11 + 40);
        r11 = 1;
        r12 = (r12 >> 0) & 0xffffu;
        r11 = r11 < r12;
        r11 = r2 + r11;
        r2 = (r11 >> 0) & 0xffu;
    block_42031974: ;
        r10 = r10 + 1;
        r9 = r9 + r13;
    } while (--loop_remaining != 0);
block_42031978: ;
    return;
}

/* 0x42031988  host_count_endpoint_channels */
void fn_host_count_endpoint_channels(void)
{
    frame_allocate(0x130);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r9 = 0x10c;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r13 = sp + r9;
    memory_barrier();
    *(volatile u32 *)r13 = r8;
    r12 = r4;
    r8 = sp + 12;
    r10 = 0;
    r9 = 64;
    loop_remaining = r9; do {
        *(volatile u32 *)r8 = r10;
        r8 = r8 + 4;
    } while (--loop_remaining != 0);
block_420319ac: ;
    if (r3 >= 2) goto block_420319b2;
    goto block_42031a4e;
block_420319b2: ;
    r8 = 0;
    r14 = r8;
    r11 = -1;
    r10 = 2;
    r9 = r8;
    r15 = 6;
    r4 = 8;
    goto block_42031a30;
block_420319c4: ;
    r6 = *(volatile u8 *)(r9 + 1);
    if (r6 != 4) goto block_420319e8;
    if (r4 >= r7) goto block_42031a26;
    if (r11 == -1) goto block_420319dd;
    r9 = sp + 12;
    r9 = r9 + r11;
    r11 = *(volatile u8 *)r9;
    if (r11 >= r14) goto block_420319dd;
    *(volatile u8 *)r9 = r14;
block_420319dd: ;
    r10 = r2 + r10;
    r11 = *(volatile u8 *)r10;
    r14 = 0;
    goto block_42031a26;
block_420319e8: ;
    if (r6 != 5) goto block_42031a26;
    if (r15 >= r7) goto block_42031a26;
    if (r11 == -1) goto block_42031a26;
    r10 = r2 + r10;
    r10 = *(volatile u8 *)r10;
    r7 = (r10 >> 0) & 0x7fu;
    if (r7 >= 7) goto block_42031a26;
    r9 = *(volatile u8 *)(r9 + 3);
    r9 = (r9 >> 0) & 0x3u;
    if (r9 != 1) goto block_42031a12;
    r10 = sign_extend(r10, 7);
    r9 = 4;
    r7 = 2;
    if ((s32)r10 < 0) r9 = r7;
    goto block_42031a1b;
block_42031a12: ;
    if (r9 == 0) goto block_42031a19;
    r10 = r10 >> 7;
    if (r10 == 0) goto block_42031a26;
block_42031a19: ;
    r9 = 1;
block_42031a1b: ;
    r10 = r14 + 1;
    r9 = r9 & r12;
    r10 = (r10 >> 0) & 0xffu;
    if (r9 != 0) r14 = r10;
block_42031a26: ;
    r8 = (r8 >> 0) & 0xffffu;
    r10 = r8 + 2;
    r9 = r8;
    if (r3 < r10) goto block_42031a3d;
block_42031a30: ;
    r9 = r2 + r9;
    r7 = *(volatile u8 *)r9;
    if (r7 < 2) goto block_42031a3d;
    r8 = r8 + r7;
    if ((s32)r3 >= (s32)r8) goto block_420319c4;
block_42031a3d: ;
    if (r11 == -1) goto block_42031a4e;
    r8 = sp + 12;
    r8 = r8 + r11;
    r9 = *(volatile u8 *)r8;
    if (r9 >= r14) goto block_42031a4e;
    *(volatile u8 *)r8 = r14;
block_42031a4e: ;
    r9 = sp + 12;
    r8 = 0;
    r10 = 0x100;
    loop_remaining = r10; do {
        r11 = *(volatile u8 *)r9;
        r9 = r9 + 1;
        r8 = r8 + r11;
        r8 = (r8 >> 0) & 0xffffu;
    } while (--loop_remaining != 0);
block_42031a62: ;
    r9 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r10 = *(volatile u32 *)r13;
    r11 = 255;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    r8 = unsigned_min(r8, r11);
    r2 = (r8 >> 0) & 0xffu;
    if (r10 == r9) goto block_42031a81;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_42031a81: ;
    return;
}

/* 0x42031a84  host_iso_wait_idle */
void fn_host_iso_wait_idle(void)
{
    frame_allocate(32);
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42000b48;  /* 0x00000bb8 */
    r6 = r2;
    r5 = r10 + r8;
    r8 = r5 < r8;
    r7 = r2 + 16;
    r2 = r11 + r8;
    goto block_42031aa6;
block_42031aa0: ;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
block_42031aa6: ;
    memory_barrier();
    r8 = *(volatile u8 *)r7;
    memory_barrier();
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42031ac8;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r8 = r10;
    r10 = 1;
    if ((s32)r11 < (s32)r2) goto block_42031aa0;
    if (r2 != r11) goto block_42031ac8;
    if (r8 < r5) goto block_42031aa0;
block_42031ac8: ;
    memory_barrier();
    r2 = *(volatile u8 *)(r6 + 16);
    memory_barrier();
    r2 = (r2 >> 0) & 0xffu;
    r2 = count_leading_zeroes(r2);
    r2 = r2 >> 5;
    return;
}

/* 0x42031adc  host_allocate_iso_packet_memory */
void fn_host_allocate_iso_packet_memory(void)
{
    frame_allocate(128);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r14 = *(volatile u32 *)(r2 + 64);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)(sp + 92) = r8;
    r8 = sp + 36;
    if (r14 == 0) goto block_42031f35;
    r13 = *(volatile u16 *)(r2 + 68);
    r10 = r8;
    r11 = 0;
    r9 = 14;
    loop_remaining = r9; do {
        *(volatile u32 *)r10 = r11;
        r10 = r10 + 4;
    } while (--loop_remaining != 0);
block_42031b06: ;
    r10 = 1;
    r9 = 0;
    *(volatile u8 *)(r8 + 53) = r10;
    *(volatile u8 *)(r8 + 54) = r10;
    *(volatile u16 *)(sp + 32) = r9;
    *(volatile u16 *)(sp + 34) = r9;
    if (r13 < 2) goto block_42031b1c;
    goto block_42031c9a;
block_42031b1c: ;
    goto block_42031f47;
block_42031b21: ;
    r15 = *(volatile u8 *)(r10 + 1);
    if (r15 == 2) goto block_42031b2a;
    goto block_42031be0;
block_42031b2a: ;
    r11 = r2 - r11;
    r11 = (r11 >> 0) & 0xffffu;
    r10 = r13 | r13;
    r12 = 1;
    *(volatile u32 *)(sp + 20) = r8;
    *(volatile u32 *)(sp + 16) = r11;
    *(volatile u32 *)(sp + 12) = r13;
    fn_host_count_endpoint_channels();
    r9 = *(volatile u32 *)(sp + 8);
    r3 = *(volatile u16 *)(sp + 32);
    r7 = *(volatile u16 *)(sp + 34);
    r13 = *(volatile u32 *)(sp + 12);
    r11 = *(volatile u32 *)(sp + 16);
    r8 = *(volatile u32 *)(sp + 20);
    r14 = r10;
    if (r9 >= r10) goto block_42031b58;
    *(volatile u8 *)(r8 + 37) = r10;
    *(volatile u32 *)(sp + 8) = r10;
block_42031b58: ;
    r9 = *(volatile u32 *)sp;
    if (r9 != 0) goto block_42031b64;
block_42031b5c: ;
    r9 = 0;
    *(volatile u32 *)sp = r9;
    goto block_42031bd1;
block_42031b64: ;
    *(volatile u16 *)(r8 + 46) = r3;
    *(volatile u16 *)(r8 + 48) = r7;
    r12 = 6;
    r10 = r13 | r13;
    *(volatile u32 *)(sp + 12) = r8;
    *(volatile u32 *)(sp + 16) = r14;
    fn_host_count_endpoint_channels();
    r8 = *(volatile u32 *)(sp + 12);
    if (r10 == 0) goto block_42031b91;
    r14 = *(volatile u32 *)(sp + 16);
    r11 = 8;
    r10 = r10 + r14;
    r10 = r10 + 2;
    r10 = r11 < r10;
    r10 = r10 - 1;
    r10 = -r10;
    r9 = (r10 >> 0) & 0xffu;
    *(volatile u32 *)sp = r9;
block_42031b91: ;
    r9 = *(volatile u32 *)sp;
    r10 = r3 + 3;
    r10 = (s32)r10 >> 2;
    r7 = r7 + 3;
    *(volatile u8 *)(r8 + 54) = r9;
    r10 = r10 + 3;
    r12 = 80;
    r7 = (s32)r7 >> 2;
    if (r12 < r10) goto block_42031bb8;
    r12 = 60;
    if ((s32)r12 >= (s32)r7) goto block_42031bd1;
    r12 = 35;
    r10 = unsigned_max(r10, r12);
    r11 = r7 + 32;
    goto block_42031bc1;
block_42031bb8: ;
    r12 = 0x1ff;
    if (r12 < r3) goto block_42031bc9;
    r11 = r7 + 32;
block_42031bc1: ;
    r10 = r10 + r11;
    r11 = 200;
    if ((s32)r11 >= (s32)r10) goto block_42031bd1;
block_42031bc9: ;
    r10 = 0;
    *(volatile u8 *)(r8 + 54) = r10;
    goto block_42031b5c;
block_42031bd1: ;
    r9 = 0;
    r11 = r2;
    *(volatile u16 *)(sp + 34) = r9;
    *(volatile u16 *)(sp + 32) = r9;
    r13 = r5 + r2;
    goto block_42031c73;
block_42031be0: ;
    if (r15 == 5) goto block_42031be6;
    goto block_42031c73;
block_42031be6: ;
    r9 = 6;
    r14 = r9 < r14;
    r14 = r14 - 1;
    r14 = -r14;
    r14 = (r14 >> 0) & 0xffu;
    if (r14 != 0) goto block_42031c73;
    r12 = r5 + r12;
    r12 = *(volatile u8 *)r12;
    r15 = (r12 >> 0) & 0x7fu;
    if (r15 >= 7) goto block_42031c73;
    r9 = *(volatile u8 *)(r10 + 5);
    r14 = *(volatile u8 *)(r10 + 4);
    r9 = r9 << 8;
    r9 = r14 | r9;
    r7 = *(volatile u32 *)(sp + 4);
    r14 = *(volatile u8 *)(r10 + 3);
    r10 = -1;
    r9 = (r9 >> 0) & 0x7ffu;
    r10 = r12 ^ r10;
    r10 = (r10 >> 7) & 0x1u;
    r7 = r7 < r9;
    r14 = (r14 >> 0) & 0x3u;
    r3 = r10 & r7;
    if ((r10 & r7) == 0) goto block_42031c38;
    *(volatile u32 *)(sp + 4) = r9;
    if (r14 != 1) goto block_42031c73;
    *(volatile u8 *)(r8 + 52) = r14;
    *(volatile u32 *)(sp + 24) = r3;
    goto block_42031c59;
block_42031c38: ;
    if (r14 != 1) goto block_42031c73;
    *(volatile u8 *)(r8 + 52) = r14;
    r14 = *(volatile u32 *)(sp + 24);
    r12 = sign_extend(r12, 7);
    r10 = r10 | r14;
    *(volatile u32 *)(sp + 24) = r10;
    if ((s32)r12 >= 0) goto block_42031c59;
    r10 = r15 * 2u + r8;
    r10 = *(volatile u16 *)r10;
    r15 = r15 + r15;
    if (r10 < r9) goto block_42031c62;
    goto block_42031c67;
block_42031c59: ;
    r10 = *(volatile u16 *)(sp + 34);
    r12 = sp + 34;
    goto block_42031c6d;
block_42031c62: ;
    r15 = r8 + r15;
    *(volatile u16 *)r15 = r9;
block_42031c67: ;
    r10 = *(volatile u16 *)(sp + 32);
    r12 = sp + 32;
block_42031c6d: ;
    if (r10 >= r9) goto block_42031c73;
    *(volatile u16 *)r12 = r9;
block_42031c73: ;
    r2 = (r6 >> 0) & 0xffffu;
    r12 = r2 + 2;
    r10 = r2;
    if (r4 >= r12) goto block_42031cb9;
    r9 = *(volatile u16 *)(sp + 32);
    r4 = r10 - r11;
    *(volatile u32 *)(sp + 12) = r9;
    r9 = *(volatile u16 *)(sp + 34);
    r2 = *(volatile u32 *)(sp + 28);
    r7 = *(volatile u8 *)(r8 + 52);
    r3 = r13;
    *(volatile u32 *)(sp + 16) = r9;
    r5 = r13;
    r4 = (r4 >> 0) & 0xffffu;
    goto block_42031ce6;
block_42031c9a: ;
    r10 = 1;
    r9 = 0;
    *(volatile u32 *)sp = r10;
    r10 = 64;
    *(volatile u32 *)(sp + 4) = r10;
    r4 = r13;
    *(volatile u32 *)(sp + 28) = r2;
    *(volatile u32 *)(sp + 8) = r9;
    *(volatile u32 *)(sp + 24) = r9;
    r12 = 2;
    r10 = r9;
    r11 = r9;
    r5 = r14;
    r2 = r9;
    r13 = r14 | r14;
block_42031cb9: ;
    r10 = r5 + r10;
    r14 = *(volatile u8 *)r10;
    r15 = r13;
    if (r14 < 2) goto block_42031ccb;
    r6 = r2 + r14;
    if ((s32)r4 < (s32)r6) goto block_42031ccb;
    goto block_42031b21;
block_42031ccb: ;
    r9 = *(volatile u16 *)(sp + 32);
    r7 = r2;
    *(volatile u32 *)(sp + 12) = r9;
    r9 = *(volatile u16 *)(sp + 34);
    r4 = r7 - r11;
    r2 = *(volatile u32 *)(sp + 28);
    r7 = *(volatile u8 *)(r8 + 52);
    r5 = r15;
    r3 = r13;
    *(volatile u32 *)(sp + 16) = r9;
    r4 = (r4 >> 0) & 0xffffu;
block_42031ce6: ;
    r12 = 1;
    r11 = r4;
    r10 = r3;
    *(volatile u32 *)(sp + 20) = r8;
    fn_host_count_endpoint_channels();
    r9 = *(volatile u32 *)(sp + 8);
    r8 = *(volatile u32 *)(sp + 20);
    r6 = r10;
    if (r9 >= r10) goto block_42031cfd;
    *(volatile u8 *)(r8 + 37) = r10;
block_42031cfd: ;
    r9 = *(volatile u32 *)sp;
    if (r9 != 0) goto block_42031d2b;
    r9 = *(volatile u16 *)(r8 + 46);
    r6 = 60;
    *(volatile u32 *)(sp + 12) = r9;
    r9 = *(volatile u16 *)(r8 + 48);
    r4 = r6;
    *(volatile u32 *)(sp + 16) = r9;
    r5 = 80;
    goto block_42031db2;
block_42031d14: ;
    r9 = 0;
    *(volatile u32 *)(sp + 16) = r9;
    *(volatile u32 *)(sp + 12) = r9;
    r9 = 64;
    *(volatile u32 *)(sp + 4) = r9;
    r9 = 0;
    r5 = r14;
    r4 = 0;
    r7 = 0;
    *(volatile u32 *)(sp + 24) = r9;
block_42031d2b: ;
    r11 = r4;
    r12 = 6;
    r10 = r5;
    *(volatile u32 *)sp = r8;
    fn_host_count_endpoint_channels();
    r8 = *(volatile u32 *)sp;
    r11 = 1;
    if (r10 == 0) goto block_42031d4a;
    r10 = r10 + r6;
    r10 = r10 + 2;
    r11 = 8;
    r11 = r11 < r10;
    r11 = r11 - 1;
    r11 = -r11;
block_42031d4a: ;
    r9 = *(volatile u32 *)(sp + 12);
    r10 = *(volatile u32 *)(sp + 16);
    r9 = r9 + 3;
    r9 = (s32)r9 >> 2;
    r9 = r9 + 3;
    r10 = r10 + 3;
    r10 = (s32)r10 >> 2;
    *(volatile u8 *)(r8 + 54) = r11;
    r9 = (r9 >> 0) & 0xffffu;
    r12 = 80;
    r11 = r10;
    if (r12 < r9) goto block_42031d84;
    r12 = 60;
    if ((s32)r12 < (s32)r10) goto block_42031d75;
block_42031d6c: ;
    r6 = 60;
    r4 = r6;
    r5 = 80;
    goto block_42031db2;
block_42031d75: ;
    r10 = r10 + 32;
    r12 = 35;
    r9 = unsigned_max(r9, r12);
    r10 = (r10 >> 0) & 0xffffu;
    goto block_42031d92;
block_42031d84: ;
    r12 = *(volatile u32 *)(sp + 12);
    r10 = 0x1ff;
    if (r10 < r12) goto block_42031d9a;
    r10 = r11 + 32;
    r10 = (r10 >> 0) & 0xffffu;
block_42031d92: ;
    r9 = r9 + r10;
    r12 = 200;
    if ((s32)r12 >= (s32)r9) goto block_42031da4;
block_42031d9a: ;
    r9 = 0;
    *(volatile u8 *)(r8 + 54) = r9;
    goto block_42031d6c;
block_42031da4: ;
    r12 = r12 - r10;
    r11 = r11 + 16;
    r5 = (r12 >> 0) & 0xffffu;
    r6 = (r11 >> 0) & 0xffffu;
    r4 = 16;
block_42031db2: ;
    if (r7 != 0) goto block_42031dba;
    r3 = *(volatile u8 *)(r8 + 53);
    goto block_42031e45;
block_42031dba: ;
    r13 = 16;
    r9 = *(volatile u8 *)(r8 + 36);
    r14 = *(volatile u8 *)(r8 + 53);
    r12 = sp + 38;
    r7 = r13;
    r15 = 1;
    r11 = 6;
    loop_remaining = r11; do {
        r10 = *(volatile u16 *)r12;
        if (r10 == 0) goto block_42031df0;
        r3 = r15 < r9;
        r10 = r10 + 3;
        r10 = (s32)r10 >> 2;
        r3 = r3 - 1;
        r10 = signed_max(r10, r7);
        r3 = -r3;
        r9 = r9 + 1;
        r13 = r13 + r10;
        r14 = r14 & r3;
        r9 = (r9 >> 0) & 0xffu;
    block_42031df0: ;
        r12 = r12 + 2;
    } while (--loop_remaining != 0);
block_42031df2: ;
    r11 = 0;
    if (r9 >= 4) goto block_42031e00;
    r9 = r9 - 4;
    r9 = -r9;
    r11 = (r9 >> 0) & 0xffu;
block_42031e00: ;
    r10 = *(volatile u8 *)(r8 + 37);
    r9 = *(volatile u32 *)(sp + 4);
    r10 = unsigned_min(r10, r11);
    r10 = r10 << 4;
    r13 = r13 + r10;
    r9 = r9 >> 2;
    r10 = *(volatile u32 *)(sp + 24);
    r13 = (r13 >> 0) & 0xffffu;
    r9 = r9 + 46;
    r9 = r13 + r9;
    if (r10 != 0) goto block_42031e34;
    r10 = 255;
    if ((s32)r10 < (s32)r9) goto block_42031e34;
    r9 = r13 - 256;
    r9 = -r9;
    r9 = (r9 >> 0) & 0xffffu;
    r10 = 88;
    r9 = unsigned_min(r9, r10);
    r9 = r13 + r9;
block_42031e34: ;
    r9 = (r9 >> 0) & 0xffffu;
    r10 = 0x100;
    r3 = 0;
    if (r10 < r9) goto block_42031e45;
    r8 = *(volatile u8 *)(r8 + 54);
    if (r8 != 0) r3 = r14;
block_42031e45: ;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42000b84;  /* 0x0000c350 */
    *(volatile u32 *)sp = r3;
    r9 = r10 + r8;
    r8 = r9 < r8;
    r7 = r11 + r8;
    *(volatile u32 *)(sp + 4) = r9;
    goto block_42031e65;
block_42031e5c: ;
    r10 = 1;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
block_42031e65: ;
    r8 = *(volatile u32 *)(r2 + 84);
    r13 = r6 | r6;
    r10 = *(volatile u8 *)(r8 + 4);
    r12 = r4 | r4;
    r11 = r5;
    fn_dwc2_host_split_fifos();
    r3 = r10;
    if (r10 != 0) goto block_42031e8c;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    if ((s32)r11 < (s32)r7) goto block_42031e5c;
    if (r7 != r11) goto block_42031e8c;
    r8 = *(volatile u32 *)(sp + 4);
    if (r10 < r8) goto block_42031e5c;
block_42031e8c: ;
    r4 = literal_42001e78;  /* 0x3fcaca14 */
    r8 = r3;
    r3 = *(volatile u32 *)sp;
    r6 = literal_42001e7c;  /* 0x3fca60e8 */
    *(volatile u32 *)(sp + 4) = r3;
    r2 = r4;
    r7 = 0;
    *(volatile u32 *)sp = r8;
    r3 = r4 | r4;
block_42031ea2: ;
    r11 = -1;
    r10 = r6;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r9 = *(volatile u32 *)r3;
    r10 = r6;
    if (r9 == 0) goto block_42031ebb;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    goto block_42031f09;
block_42031ebb: ;
    r5 = *(volatile u32 *)(r3 + 20);
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    if (r5 == 0) goto block_42031f09;
    r11 = *(volatile u32 *)(r3 + 12);
    r10 = *(volatile u8 *)(r3 + 4);
    r8 = literal_42000c2c;  /* dwc2_host_halt_periodic */
    invoke(r8);
    r2 = r10;
    if (r10 != 0) goto block_42031f09;
    r11 = *(volatile u32 *)(r3 + 12);
    r10 = *(volatile u8 *)(r3 + 4);
    fn_dwc2_host_close_periodic();
    r11 = -1;
    r10 = r6;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r10 = r7 << 4;
    r10 = r10 + r7;
    r10 = r10 * 4u + r4;
    r11 = 17;
    loop_remaining = r11; do {
        *(volatile u32 *)r10 = r2;
        r10 = r10 + 4;
    } while (--loop_remaining != 0);
block_42031ef9: ;
    r10 = r6;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r10 = r5;
    r8 = literal_420016e4;  /* heap_caps_free */
    invoke(r8);
block_42031f09: ;
    r7 = r7 + 1;
    r3 = r3 + 68;
    if (r7 != 6) goto block_42031ea2;
    r8 = *(volatile u32 *)sp;
    r3 = *(volatile u32 *)(sp + 4);
    if (r8 != 0) goto block_42031f2c;
    r9 = literal_42001e80;  /* 0x3fca60f0 */
    r10 = literal_42001e84;  /* 0x3c043290 */
    r12 = *(volatile u32 *)(sp + 16);
    r11 = *(volatile u32 *)(sp + 12);
    *(volatile u8 *)r9 = r8;
    fn_host_usb_log();
    goto block_42031f65;
block_42031f2c: ;
    r8 = literal_42001e80;  /* 0x3fca60f0 */
    *(volatile u8 *)r8 = r3;
    goto block_42031f65;
block_42031f35: ;
    r10 = r8;
    r9 = 14;
    loop_remaining = r9; do {
        *(volatile u32 *)r10 = r14;
        r10 = r10 + 4;
    } while (--loop_remaining != 0);
block_42031f41: ;
    r9 = 1;
    *(volatile u8 *)(r8 + 53) = r9;
block_42031f47: ;
    r10 = r14 | r14;
    r12 = 1;
    r11 = 0;
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u32 *)sp = r14;
    fn_host_count_endpoint_channels();
    r14 = *(volatile u32 *)sp;
    r8 = *(volatile u32 *)(sp + 4);
    r6 = r10;
    if (r10 == 0) goto block_42031d14;
    *(volatile u8 *)(r8 + 37) = r10;
    goto block_42031d14;
block_42031f65: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 92);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42031f7c;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_42031f7c: ;
    return;
}
