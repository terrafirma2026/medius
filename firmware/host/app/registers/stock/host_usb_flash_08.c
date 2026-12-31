#include "registers.h"

/* 0x42031f80  host_iso_endpoint_setup */
void fn_host_iso_endpoint_setup(void)
{
    frame_allocate(160);
    r13 = *(volatile u8 *)(r4 + 5);
    r8 = *(volatile u8 *)(r4 + 4);
    r13 = r13 << 8;
    r13 = r13 | r8;
    r9 = literal_42001e78;  /* 0x3fcaca14 */
    r14 = *(volatile u8 *)(r4 + 2);
    r7 = r2;
    r3 = (r3 >> 0) & 0xffu;
    r4 = (r13 >> 0) & 0x7ffu;
    r12 = 0;
    r10 = 6;
    loop_remaining = r10; do {
        r8 = *(volatile u32 *)r9;
        if (r8 != 0) goto block_42031fb1;
        r2 = *(volatile u32 *)(r9 + 20);
        if (r2 != 0) goto block_42031fb1;
        if (r4 != 0) goto block_42031fb9;
        goto block_42031fc8;
    block_42031fb1: ;
        r12 = r12 + 1;
        r9 = r9 + 68;
    } while (--loop_remaining != 0);
block_42031fb6: ;
    goto block_42031fc8;
block_42031fb9: ;
    r9 = literal_42001e80;  /* 0x3fca60f0 */
    r9 = *(volatile u8 *)r9;
    if (r9 == 0) goto block_42031fc8;
    r9 = (r14 >> 0) & 0x7fu;
    if (r9 < 7) goto block_42031fd8;
block_42031fc8: ;
    r10 = literal_42001e90;  /* 0x3c0432f8 */
    r13 = r4;
    r12 = r14;
    r11 = r3;
    fn_host_usb_log();
    goto block_42032135;
block_42031fd8: ;
    r9 = r4 + 3;
    r9 = (r9 >> 2) & 0x3ffu;
    r9 = r9 << 2;
    r10 = r9 * 4u + r9;
    r8 = sign_extend(r14, 7);
    r6 = r8 | r8;
    r10 = r10 + 12;
    if ((s32)r8 >= 0) goto block_4203200d;
    *(volatile u32 *)(sp + 20) = r9;
    *(volatile u32 *)(sp + 16) = r14;
    *(volatile u32 *)(sp + 12) = r12;
    fn_host_create_iso_link_queue();
    r12 = *(volatile u32 *)(sp + 12);
    r14 = *(volatile u32 *)(sp + 16);
    r9 = *(volatile u32 *)(sp + 20);
    r15 = r10;
    if (r10 != 0) goto block_42032008;
    goto block_42032026;
block_42032008: ;
    r10 = 0x20e;
    r10 = r9 + r10;
block_4203200d: ;
    r11 = literal_42000ec0;  /* 0x00000808 */
    *(volatile u32 *)(sp + 20) = r9;
    *(volatile u32 *)(sp + 16) = r14;
    *(volatile u32 *)(sp + 12) = r12;
    r8 = literal_42000564;  /* heap_caps_malloc */
    invoke(r8);
    r12 = *(volatile u32 *)(sp + 12);
    r14 = *(volatile u32 *)(sp + 16);
    r9 = *(volatile u32 *)(sp + 20);
    r15 = r10;
    if (r10 != 0) goto block_4203202d;
block_42032026: ;
    r13 = literal_42001e8c;  /* 0x3c041264 */
    goto block_42032065;
block_4203202d: ;
    r12 = (r12 >> 0) & 0xffffu;
    r13 = *(volatile u32 *)(r7 + 84);
    r8 = literal_42001e78;  /* 0x3fcaca14 */
    *(volatile u32 *)(sp + 16) = r10;
    r10 = r12 << 4;
    r10 = r10 + r12;
    r8 = r10 * 4u + r8;
    r11 = literal_42001e94;  /* host_iso_complete */
    r10 = *(volatile u8 *)(r13 + 4);
    r12 = r8 | r8;
    *(volatile u32 *)(sp + 20) = r9;
    *(volatile u32 *)(sp + 12) = r14;
    r5 = r8;
    r8 = literal_42000d20;  /* dwc2_host_open_periodic */
    invoke(r8);
    r14 = *(volatile u32 *)(sp + 12);
    r15 = *(volatile u32 *)(sp + 16);
    r9 = *(volatile u32 *)(sp + 20);
    r13 = r10;
    if ((s32)r10 >= 0) goto block_4203207c;
    r13 = literal_42001e88;  /* 0x3c0432f0 */
block_42032065: ;
    r10 = literal_42001e98;  /* 0x3c043330 */
    r12 = r14;
    r11 = r3;
    *(volatile u32 *)(sp + 12) = r15;
    fn_host_usb_log();
    r10 = *(volatile u32 *)(sp + 12);
    r8 = literal_420016e4;  /* heap_caps_free */
    invoke(r8);
    goto block_42032135;
block_4203207c: ;
    r11 = sp + 67;
    r12 = 0;
    r10 = 61;
    loop_remaining = r10; do {
        *(volatile u8 *)r11 = r12;
        r11 = r11 + 1;
    } while (--loop_remaining != 0);
block_4203208d: ;
    r11 = *(volatile u32 *)(r7 + 84);
    r10 = r14 << 8;
    r11 = *(volatile u8 *)(r11 + 4);
    r8 = r11 | r10;
    *(volatile u32 *)(sp + 44) = r8;
    if ((s32)r6 >= 0) goto block_420320b4;
    r8 = 0;
    r9 = r9 + 4;
    *(volatile u32 *)(sp + 16) = r2;
    *(volatile u32 *)(sp + 12) = r2;
    *(volatile u8 *)(r15 + 3) = r14;
    r2 = r15 + r9;
    r14 = r15 + 4;
    *(volatile u32 *)(sp + 20) = r8;
    r9 = r8;
    goto block_420320c8;
block_420320b4: ;
    r8 = r15 + r9;
    *(volatile u32 *)(sp + 16) = r8;
    r10 = 3;
    r8 = r9 * 2u + r15;
    *(volatile u32 *)(sp + 12) = r8;
    r9 = r4;
    r14 = r15;
    r8 = 128;
    *(volatile u32 *)(sp + 20) = r10;
block_420320c8: ;
    r10 = literal_42001e7c;  /* 0x3fca60e8 */
    r11 = -1;
    *(volatile u32 *)(sp + 40) = r13;
    *(volatile u32 *)(sp + 36) = r15;
    *(volatile u32 *)(sp + 32) = r14;
    *(volatile u32 *)(sp + 28) = r9;
    *(volatile u32 *)(sp + 24) = r8;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 44);
    r9 = *(volatile u32 *)(sp + 28);
    *(volatile u16 *)(sp + 64) = r8;
    r8 = *(volatile u32 *)(sp + 12);
    r13 = *(volatile u32 *)(sp + 40);
    *(volatile u32 *)(sp + 92) = r8;
    r8 = *(volatile u32 *)(sp + 20);
    r15 = *(volatile u32 *)(sp + 36);
    *(volatile u8 *)(sp + 98) = r8;
    r8 = *(volatile u32 *)(sp + 16);
    r14 = *(volatile u32 *)(sp + 32);
    *(volatile u32 *)(sp + 104) = r8;
    r8 = *(volatile u32 *)(sp + 24);
    r11 = sp + 60;
    r12 = 68;
    r10 = r5;
    *(volatile u32 *)r11 = r7;
    *(volatile u8 *)(r11 + 6) = r3;
    *(volatile u16 *)(r11 + 8) = r4;
    *(volatile u32 *)(r11 + 12) = r13;
    *(volatile u32 *)(r11 + 20) = r15;
    *(volatile u32 *)(r11 + 24) = r14;
    *(volatile u32 *)(r11 + 28) = r2;
    *(volatile u16 *)(r11 + 36) = r9;
    *(volatile u16 *)(r11 + 48) = r9;
    *(volatile u8 *)(r11 + 52) = r8;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    if ((s32)r6 >= 0) goto block_4203212c;
    r10 = r5;
    r8 = literal_42001e9c;  /* host_iso_rearm */
    invoke(r8);
block_4203212c: ;
    r10 = literal_42001e7c;  /* 0x3fca60e8 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
block_42032135: ;
    return;
}

/* 0x42032138  host_release_periodic_channels */
void fn_host_release_periodic_channels(void)
{
    frame_allocate(48);
    r7 = r2;
    r4 = literal_42001e78;  /* 0x3fcaca14 */
    r2 = literal_42001e7c;  /* 0x3fca60e8 */
    r3 = 0;
block_42032146: ;
    r11 = -1;
    r10 = r2;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = *(volatile u32 *)r4;
    if (r8 != 0) goto block_42032160;
block_42032154: ;
    r10 = r2;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    goto block_42032230;
block_42032160: ;
    if ((s32)r7 < 0) goto block_42032169;
    r8 = *(volatile u8 *)(r4 + 6);
    if (r8 != r7) goto block_42032154;
block_42032169: ;
    r5 = *(volatile u8 *)(r4 + 17);
    r8 = 1;
    r10 = r2;
    *(volatile u8 *)(r4 + 17) = r8;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r6 = 0;
    if (r5 != 0) goto block_42032188;
    goto block_420321a0;
block_42032180: ;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
    r6 = r6 + 1;
block_42032188: ;
    memory_barrier();
    r9 = *(volatile u32 *)r4;
    r8 = r6 - 20;
    memory_barrier();
    r10 = 1;
    if (r8 == 0) goto block_42032230;
    if (r9 != 0) goto block_42032180;
    goto block_42032230;
block_420321a0: ;
    r10 = r4;
    sp = sp | sp;
    fn_host_iso_wait_idle();
    if (r10 == 0) goto block_420321bd;
block_420321aa: ;
    r11 = *(volatile u32 *)(r4 + 12);
    r10 = *(volatile u8 *)(r4 + 4);
    fn_dwc2_host_close_periodic();
    r14 = *(volatile u32 *)(r4 + 60);
    r15 = *(volatile u32 *)(r4 + 64);
    if (r14 != 0) goto block_420321fc;
    goto block_420321db;
block_420321bd: ;
    r11 = *(volatile u32 *)(r4 + 12);
    r10 = *(volatile u8 *)(r4 + 4);
    r8 = literal_42000c2c;  /* dwc2_host_halt_periodic */
    invoke(r8);
    if (r10 != 0) goto block_420321cd;
    goto block_420321e0;
block_420321cd: ;
    r10 = r4;
    fn_host_iso_wait_idle();
    if (r10 != 0) goto block_420321aa;
    goto block_420321e0;
block_420321db: ;
    if (r15 != 0) goto block_420321fc;
    goto block_42032249;
block_420321e0: ;
    r14 = *(volatile u32 *)(r4 + 60);
    r15 = *(volatile u32 *)(r4 + 64);
    r11 = *(volatile u8 *)(r4 + 6);
    r12 = *(volatile u8 *)(r4 + 5);
    r13 = *(volatile u32 *)(r4 + 56);
    if (r14 != 0) goto block_42032258;
    if (r15 != 0) goto block_42032258;
    r15 = 0;
    r14 = r15;
    goto block_42032258;
block_420321fc: ;
    r11 = *(volatile u8 *)(r4 + 6);
    r12 = *(volatile u8 *)(r4 + 5);
    r13 = *(volatile u32 *)(r4 + 56);
    goto block_4203223e;
block_42032207: ;
    r9 = literal_42001e78;  /* 0x3fcaca14 */
    r8 = r3 << 4;
    r8 = r8 + r3;
    r6 = *(volatile u32 *)(r4 + 20);
    r8 = r8 * 4u + r9;
    r9 = 17;
    loop_remaining = r9; do {
        r10 = 0;
        *(volatile u32 *)r8 = r10;
        r8 = r8 + 4;
    } while (--loop_remaining != 0);
block_4203221f: ;
    r10 = r2 | r2;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r10 = r6;
    r8 = literal_420016e4;  /* heap_caps_free */
    invoke(r8);
block_42032230: ;
    r3 = r3 + 1;
    r4 = r4 + 68;
    if (r3 == 6) goto block_4203223b;
    goto block_42032146;
block_4203223b: ;
    goto block_42032279;
block_4203223e: ;
    r8 = literal_42001ea4;  /* 0x3c041034 */
    r10 = literal_42001ea0;  /* 0x3c043368 */
    *(volatile u32 *)sp = r8;
    fn_host_usb_log();
block_42032249: ;
    r11 = -1;
    r10 = r2 | r2;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    goto block_42032207;
block_42032258: ;
    r8 = literal_42001ea8;  /* 0x3c0433ac */
    r10 = literal_42001ea0;  /* 0x3c043368 */
    *(volatile u32 *)sp = r8;
    fn_host_usb_log();
    r11 = -1;
    r10 = r2 | r2;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = 0;
    *(volatile u32 *)r4 = r8;
    r6 = r8;
    goto block_4203221f;
block_42032279: ;
    return;
}

/* 0x4203227c  host_pause_iso */
void fn_host_pause_iso(void)
{
    frame_allocate(48);
    r10 = literal_42001e7c;  /* 0x3fca60e8 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_42001eac;  /* 0x3fcc07f0 */
    r7 = literal_42001e78;  /* 0x3fcaca14 */
    r4 = (r2 >> 0) & 0xffu;
    r5 = literal_42001eb0;  /* 0x3fcacbac */
    *(volatile u8 *)r8 = r4;
    r2 = r7;
    r6 = 0;
    r9 = 2;
    r3 = -128;
block_420322a2: ;
    r8 = *(volatile u32 *)r2;
    if (r8 == 0) goto block_420322e1;
    if (r4 == 0) goto block_420322c8;
block_420322a8: ;
    *(volatile u8 *)(r2 + 42) = r6;
    *(volatile u8 *)(r2 + 40) = r6;
    *(volatile u8 *)(r2 + 39) = r6;
    *(volatile u8 *)(r2 + 41) = r9;
    *(volatile u8 *)(r2 + 52) = r3;
    *(volatile u8 *)(r2 + 18) = r6;
    r2 = r2 + 68;
    if (r2 == r5) goto block_420322e7;
    r8 = *(volatile u32 *)r2;
    if (r8 != 0) goto block_420322a8;
    goto block_420322e1;
block_420322c8: ;
    r10 = r2;
    r2 = r2 + 68;
    *(volatile u32 *)(sp + 12) = r9;
    r8 = literal_42001e9c;  /* host_iso_rearm */
    invoke(r8);
    if (r5 == r2) goto block_420322e7;
    r8 = *(volatile u32 *)r2;
    r9 = *(volatile u32 *)(sp + 12);
    if (r8 != 0) goto block_420322c8;
block_420322e1: ;
    r2 = r2 + 68;
    if (r2 != r5) goto block_420322a2;
block_420322e7: ;
    r10 = literal_42001e7c;  /* 0x3fca60e8 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    if (r4 == 0) goto block_420322fd;
block_420322f2: ;
    r10 = r7;
    r7 = r7 + 68;
    fn_host_iso_wait_idle();
    if (r7 != r5) goto block_420322f2;
block_420322fd: ;
    return;
}

/* 0x4203457c  host_set_frame_clock_blocked */
void fn_host_set_frame_clock_blocked(void)
{
    frame_allocate(32);
    r8 = literal_42001f74;  /* 0x3fcc36c0 */
    r2 = (r2 >> 0) & 0xffu;
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_42034591;
    r11 = -1;
    r8 = literal_4200015c;  /* xQueueSemaphoreTake */
    invoke(r8);
block_42034591: ;
    r8 = literal_42001f78;  /* 0x3fcc353c */
    memory_barrier();
    *(volatile u8 *)r8 = r2;
    if (r2 != 0) goto block_420345b5;
    r2 = literal_42001f80;  /* 0x3fcc3558 */
    r8 = *(volatile u32 *)r2;
    r9 = *(volatile u32 *)(r2 + 4);
    r8 = r8 | r9;
    if (r8 == 0) goto block_420345b5;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    *(volatile u32 *)r2 = r10;
    *(volatile u32 *)(r2 + 4) = r11;
block_420345b5: ;
    r8 = literal_42001f74;  /* 0x3fcc36c0 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_420345c8;
    r13 = 0;
    r12 = r13;
    r11 = r13;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
block_420345c8: ;
    return;
}

/* 0x420345cc  host_set_sof_interrupt */
void fn_host_set_sof_interrupt(void)
{
    frame_allocate(32);
    r10 = literal_42001f6c;  /* 0x3fca6128 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_42001f70;  /* 0x3fca6124 */
    r2 = (r2 >> 0) & 0xffu;
    r8 = *(volatile u32 *)r8;
    if (r8 != 0) goto block_42034605;
    r9 = literal_42000cd8;  /* 0x60080000 */
    memory_barrier();
    r8 = *(volatile u32 *)(r9 + 24);
    r10 = (r8 >> 3) & 0x1u;
    if (r10 == r2) goto block_42034605;
    r2 = (r2 >> 0) & 0x1u;
    r10 = -9;
    r2 = r2 << 3;
    r8 = r8 & r10;
    r8 = r8 | r2;
    memory_barrier();
    *(volatile u32 *)(r9 + 24) = r8;
block_42034605: ;
    r10 = literal_42001f6c;  /* 0x3fca6128 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    return;
}

/* 0x42034b28  hid_fetch_report_descriptor */
void fn_hid_fetch_report_descriptor(void)
{
    frame_allocate(48);
    r12 = r4;
    r8 = r3 >> 8;
    r7 = 0;
    r4 = r2;
    *(volatile u32 *)(sp + 8) = r8;
    r2 = (r3 >> 0) & 0xffu;
    r5 = (r12 >> 0) & 0xffu;
    r6 = r12 >> 8;
    r3 = r7;
    *(volatile u32 *)(sp + 12) = r12;
block_42034b43: ;
    r12 = *(volatile u32 *)(sp + 12);
    r10 = literal_42002054;  /* 0x3fca9cfc */
    r11 = r3;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r11 = *(volatile u32 *)(r4 + 72);
    r9 = -127;
    r8 = *(volatile u32 *)(sp + 8);
    *(volatile u8 *)r11 = r9;
    r9 = 6;
    *(volatile u8 *)(r11 + 1) = r9;
    r12 = literal_42002054;  /* 0x3fca9cfc */
    r9 = 34;
    *(volatile u8 *)(r11 + 3) = r9;
    *(volatile u8 *)(r11 + 5) = r8;
    *(volatile u8 *)(r11 + 2) = r3;
    *(volatile u8 *)(r11 + 4) = r2;
    *(volatile u8 *)(r11 + 6) = r5;
    *(volatile u8 *)(r11 + 7) = r6;
    r10 = r4 | r4;
    fn_usbh_control_transfer();
    r9 = r10;
    r8 = 7;
    r8 = (s32)r8 < (s32)r9;
    r8 = r8 - 1;
    r8 = -r8;
    r7 = r7 + 1;
    r10 = 10;
    r8 = (r8 >> 0) & 0xffu;
    if (r7 == 3) goto block_42034ba4;
    if (r8 == 0) goto block_42034ba4;
    r8 = -8;
    if (r9 == r8) goto block_42034ba4;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
    goto block_42034b43;
block_42034ba4: ;
    r2 = r9;
    return;
}

/* 0x42034ea8  hid_max_input_report_size */
void fn_hid_max_input_report_size(void)
{
    frame_allocate(144);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r3 = sp + 108;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r9 = sp + 28;
    memory_barrier();
    *(volatile u32 *)r3 = r8;
    r10 = 0;
    r8 = 16;
    loop_remaining = r8; do {
        *(volatile u32 *)r9 = r10;
        r9 = r9 + 4;
    } while (--loop_remaining != 0);
block_42034ec9: ;
    r6 = literal_42002054;  /* 0x3fca9cfc */
    r8 = 0;
    r7 = 1;
    r10 = r8;
    *(volatile u32 *)(sp + 12) = r8;
    *(volatile u32 *)(sp + 92) = r8;
    *(volatile u32 *)(sp + 96) = r8;
    *(volatile u32 *)(sp + 100) = r8;
    *(volatile u32 *)(sp + 104) = r8;
    *(volatile u32 *)(sp + 8) = r8;
    *(volatile u32 *)sp = r8;
    *(volatile u32 *)(sp + 4) = r8;
    r5 = 254;
    r4 = r6 + r7;
block_42034eec: ;
    r8 = r6 + r10;
    r12 = *(volatile u8 *)r8;
    if (r12 != r5) goto block_42034f10;
    r8 = r10 + 2;
    if (r8 < r2) goto block_42034efe;
block_42034ef9: ;
    r2 = 0;
    goto block_4203503c;
block_42034efe: ;
    r8 = r4 + r10;
    r9 = *(volatile u8 *)r8;
    r8 = r10 + 3;
    r8 = r9 + r8;
    if (r2 < r8) goto block_42034ef9;
    r10 = (r8 >> 0) & 0xffffu;
    goto block_42034ffc;
block_42034f10: ;
    r9 = (r12 >> 0) & 0x3u;
    if (r9 != 3) goto block_42034f24;
    r8 = r10 + 5;
    if (r2 < r8) goto block_42034ef9;
    r15 = 4;
    r9 = r15;
    r14 = r10 + 1;
    goto block_42034f31;
block_42034f24: ;
    r14 = r10 + 1;
    r8 = r14 + r9;
    if (r2 < r8) goto block_42034ef9;
    r15 = r9;
    r13 = r9;
    if (r9 == 0) goto block_42034f58;
block_42034f31: ;
    r9 = r9 << 3;
    r9 = r9 - 8;
    r11 = 0;
    r9 = r9 >> 3;
    r8 = r4 + r10;
    r13 = r11;
    r9 = r9 + 1;
    loop_remaining = r9; do {
        r10 = *(volatile u8 *)r8;
        r8 = r8 + 1;
        set_left_shift(r11);
        r10 = r10 << shift_amount;
        r13 = r13 | r10;
        r11 = r11 + 8;
    } while (--loop_remaining != 0);
block_42034f55: ;
    goto block_42034f58;
block_42034f58: ;
    r15 = r15 + r14;
    r8 = (r12 >> 2) & 0x3u;
    r10 = (r15 >> 0) & 0xffffu;
    r12 = r12 >> 4;
    if (r8 != 1) goto block_42034f8d;
    if (r12 != 7) goto block_42034f6c;
    goto block_42034ff4;
block_42034f6c: ;
    r9 = 9;
    if (r12 != r9) goto block_42034f74;
    goto block_42034ffa;
block_42034f74: ;
    if (r12 != 8) goto block_42034f81;
    r9 = (r13 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 4) = r9;
    *(volatile u32 *)(sp + 12) = r8;
    goto block_42034ffc;
block_42034f81: ;
    r12 = r12 - 10;
    r12 = (r12 >> 0) & 0xffu;
    if (r12 >= 2) goto block_42034ffc;
    goto block_42034ef9;
block_42034f8d: ;
    if (r8 != 0) goto block_42034ffc;
    if (r12 != 8) goto block_42034ffc;
    if (r7 == 0) goto block_42034fb6;
    r12 = *(volatile u32 *)(sp + 4);
    r9 = sp + 92;
    goto block_42034fa7;
block_42034f9d: ;
    r8 = r8 + 1;
    r8 = (r8 >> 0) & 0xffu;
    r9 = r9 + 1;
    if (r8 == r7) goto block_42034fb0;
block_42034fa7: ;
    r11 = *(volatile u8 *)r9;
    if (r11 != r12) goto block_42034f9d;
    if (r8 != r7) goto block_42034fcc;
block_42034fb0: ;
    if (r7 != 16) goto block_42034fb8;
    goto block_42034ef9;
block_42034fb6: ;
    r8 = r7;
block_42034fb8: ;
    r12 = *(volatile u32 *)(sp + 4);
    r11 = sp + r7;
    r9 = r7 * 4u + sp;
    *(volatile u8 *)(r11 + 92) = r12;
    r7 = r7 + 1;
    r11 = 0;
    *(volatile u32 *)(r9 + 28) = r11;
    r7 = (r7 >> 0) & 0xffu;
block_42034fcc: ;
    r11 = *(volatile u32 *)sp;
    r12 = *(volatile u32 *)(sp + 8);
    r9 = unsigned_high_product(r11, r12);
    r12 = r11 * r12;
    if (r9 != 0) goto block_42034ef9;
    r11 = literal_42000a8c;  /* 0x00002000 */
    if (r11 >= r12) goto block_42034fe2;
    goto block_42034ef9;
block_42034fe2: ;
    r9 = sp + 28;
    r8 = r8 * 4u + r9;
    r9 = *(volatile u32 *)r8;
    r9 = r9 + r12;
    *(volatile u32 *)r8 = r9;
    if (r11 >= r9) goto block_42034ffc;
    goto block_42034ef9;
block_42034ff4: ;
    *(volatile u32 *)sp = r13;
    goto block_42034ffc;
block_42034ffa: ;
    *(volatile u32 *)(sp + 8) = r13;
block_42034ffc: ;
    if (r10 >= r2) goto block_42035002;
    goto block_42034eec;
block_42035002: ;
    if (r7 == 0) goto block_42034ef9;
    r8 = r7 << 2;
    r8 = r8 - 4;
    r8 = r8 >> 2;
    r9 = sp + 28;
    r10 = 0;
    r8 = r8 + 1;
    loop_remaining = r8; do {
        r11 = *(volatile u32 *)r9;
        r12 = r10;
        r9 = r9 + 4;
        r10 = unsigned_max(r10, r11);
    } while (--loop_remaining != 0);
block_42035021: ;
    r11 = r11 | r12;
    if (r11 == 0) goto block_42034ef9;
    r9 = *(volatile u32 *)(sp + 12);
    r2 = r10 + 7;
    r2 = r2 >> 3;
    r8 = literal_42000244;  /* 0x0000ffff */
    r2 = r2 + r9;
    if (r8 >= r2) goto block_42035039;
    goto block_42034ef9;
block_42035039: ;
    r2 = (r2 >> 0) & 0xffffu;
block_4203503c: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r3;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42035052;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_42035052: ;
    return;
}

/* 0x420355f8  pick_interrupt_endpoints */
void fn_pick_interrupt_endpoints(void)
{
    frame_allocate(32);
    r9 = *(volatile u32 *)(r2 + 40);
    memory_barrier();
    r8 = *(volatile u16 *)(r2 + 44);
    memory_barrier();
    if (r9 == 0) goto block_42035694;
    r10 = *(volatile u32 *)(r2 + 40);
    if (r10 == r9) goto block_42035611;
    goto block_42035694;
block_42035611: ;
    r8 = r3 < r8;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42035694;
    r3 = r3 << 5;
    r9 = r9 + r3;
    r8 = *(volatile u8 *)(r9 + 28);
    if (r8 == 0) goto block_42035694;
    r8 = r8 << 4;
    r8 = r8 - 16;
    r8 = r8 >> 4;
    r10 = *(volatile u32 *)(r9 + 24);
    r8 = r8 + 1;
    loop_remaining = r8; do {
        r9 = *(volatile u8 *)(r10 + 3);
        if (r9 == r4) goto block_42035684;
        r10 = r10 + 16;
    } while (--loop_remaining != 0);
block_42035645: ;
    goto block_42035694;
block_4203564a: ;
    r8 = *(volatile u32 *)(r10 + 12);
    r10 = literal_42000a10;  /* 0xb6db6db7 */
    r9 = r9 * 8u - r9;
    r9 = r9 * r10;
    loop_remaining = r9; do {
        r11 = *(volatile u8 *)(r8 + 3);
        r10 = 3;
        if ((r11 & r10) != r10) goto block_4203567e;
        r10 = *(volatile u8 *)(r8 + 2);
        r11 = (r10 >> 0) & 0x7fu;
        r10 = sign_extend(r10, 7);
        if (r11 >= 7) goto block_4203567e;
        if ((s32)r10 >= 0) goto block_42035678;
        r10 = *(volatile u32 *)r5;
        if (r10 != 0) goto block_4203567e;
        *(volatile u32 *)r5 = r8;
        goto block_4203567e;
    block_42035678: ;
        r10 = *(volatile u32 *)r6;
        if (r10 != 0) goto block_4203567e;
        *(volatile u32 *)r6 = r8;
    block_4203567e: ;
        r8 = r8 + 7;
    } while (--loop_remaining != 0);
block_42035680: ;
    goto block_4203569a;
block_42035684: ;
    r8 = 0;
    *(volatile u32 *)r6 = r8;
    *(volatile u32 *)r5 = r8;
    r9 = *(volatile u8 *)(r10 + 4);
    if (r9 != 0) goto block_4203564a;
    goto block_4203569a;
block_42035694: ;
    r8 = 0;
    *(volatile u32 *)r6 = r8;
    *(volatile u32 *)r5 = r8;
block_4203569a: ;
    return;
}

/* 0x420362d0  select_enumeration_configuration */
void fn_select_enumeration_configuration(void)
{
    frame_allocate(32);
    r9 = r2;
    if (r2 == 0) goto block_42036316;
    r11 = literal_42002034;  /* 0x3fcbb88d */
    memory_barrier();
    r8 = *(volatile u8 *)r11;
    r2 = (r8 >> 0) & 0xffu;
    if (r2 == 0) goto block_42036316;
    r10 = *(volatile u32 *)(r9 + 16);
    r12 = *(volatile u8 *)(r9 + 15);
    r9 = literal_42002044;  /* 0x3fcbb87c */
    r8 = (r10 >> 0) & 0xffu;
    r8 = r8 << 8;
    r9 = *(volatile u16 *)r9;
    r8 = r8 | r12;
    r2 = 0;
    if (r9 != r8) goto block_42036316;
    r8 = literal_4200204c;  /* 0x3fcbb87a */
    r10 = (r10 >> 8) & 0xffffu;
    r8 = *(volatile u16 *)r8;
    if (r10 != r8) goto block_42036316;
    memory_barrier();
    r2 = *(volatile u8 *)r11;
    r2 = (r2 >> 0) & 0xffu;
    goto block_42036316;
block_42036316: ;
    return;
}

/* 0x42036a14  hid_store_report_descriptor */
void fn_hid_store_report_descriptor(void)
{
    frame_allocate(32);
    r9 = literal_420021a8;  /* 0x3fcbb8e4 */
    r8 = 7;
    r8 = signed_max(r3, r8);
    r10 = *(volatile u32 *)r9;
    r8 = r8 - 8;
    r9 = r4;
    r11 = -1;
    r4 = r2;
    r2 = signed_min(r8, r9);
    r8 = literal_4200015c;  /* xQueueSemaphoreTake */
    invoke(r8);
    if ((s32)r2 < 1) goto block_42036a99;
    r3 = literal_42002104;  /* 0x3fcb8b50 */
    r11 = literal_42000614;  /* 0x00001800 */
    r8 = *(volatile u16 *)r3;
    r9 = r8 + 3;
    r10 = r2 + r9;
    if (r11 < r10) goto block_42036a8d;
    r5 = literal_42002070;  /* 0x500000cc */
    r10 = r8 + 1;
    r11 = r5 + r8;
    r10 = (r10 >> 0) & 0xffffu;
    r8 = r8 + 2;
    *(volatile u8 *)r11 = r4;
    r10 = r5 + r10;
    r8 = (r8 >> 0) & 0xffffu;
    *(volatile u8 *)r10 = r2;
    r8 = r5 + r8;
    r10 = r2 >> 8;
    r11 = literal_42002054;  /* 0x3fca9cfc */
    *(volatile u8 *)r8 = r10;
    *(volatile u16 *)r3 = r9;
    r10 = r5 + r9;
    r12 = r2 | r2;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r9 = *(volatile u16 *)r3;
    r8 = *(volatile u8 *)r5;
    r4 = r2 + r9;
    r8 = r8 + 1;
    *(volatile u16 *)r3 = r4;
    *(volatile u8 *)r5 = r8;
    goto block_42036af4;
block_42036a8d: ;
    r10 = literal_420021c0;  /* 0x3c042710 */
    r11 = r4;
    fn_host_usb_log();
    goto block_42036af4;
block_42036a99: ;
    r8 = -8;
    if (r3 != r8) goto block_42036ae5;
    r9 = literal_42002104;  /* 0x3fcb8b50 */
    r10 = literal_42000614;  /* 0x00001800 */
    r8 = *(volatile u16 *)r9;
    r12 = r8 + 3;
    if (r10 < r12) goto block_42036ae5;
    r13 = literal_42002070;  /* 0x500000cc */
    r10 = r8 + 1;
    r11 = r13 + r8;
    *(volatile u8 *)r11 = r4;
    r14 = *(volatile u8 *)r13;
    r10 = (r10 >> 0) & 0xffffu;
    r8 = r8 + 2;
    r11 = 0;
    r10 = r13 + r10;
    r8 = (r8 >> 0) & 0xffffu;
    *(volatile u8 *)r10 = r11;
    r8 = r13 + r8;
    r14 = r14 + 1;
    r10 = literal_420021c4;  /* 0x3c042734 */
    *(volatile u8 *)r8 = r11;
    *(volatile u16 *)r9 = r12;
    r11 = r4;
    *(volatile u8 *)r13 = r14;
    fn_host_usb_log();
    goto block_42036af4;
block_42036ae5: ;
    r10 = literal_420021c8;  /* 0x3c04275c */
    r13 = r3 | r3;
    r12 = r5 | r5;
    r11 = r4 | r4;
    fn_host_usb_log();
block_42036af4: ;
    r8 = literal_420021a8;  /* 0x3fcbb8e4 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = r13;
    r11 = r13;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
    return;
}

/* 0x42039104  host_teardown_interfaces */
void fn_host_teardown_interfaces(void)
{
    frame_allocate(32);
    r5 = literal_420022a4;  /* 0x3fcb937d */
    r9 = literal_420020e4;  /* 0x3fcb4995 */
    r10 = 0;
    r8 = *(volatile u8 *)r5;
    memory_barrier();
    *(volatile u8 *)r9 = r10;
    r6 = literal_420022a8;  /* 0x3fcb9810 */
    if (r8 == 0) goto block_42039122;
    goto block_42039127;
block_42039122: ;
    r8 = *(volatile u32 *)r6;
    if (r8 == 0) goto block_42039332;
block_42039127: ;
    r9 = literal_420022ac;  /* 0x3fcb980c */
    r10 = 1;
    r8 = literal_420021dc;  /* 0x3fcb499c */
    memory_barrier();
    *(volatile u8 *)r9 = r10;
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    if (r10 == 2) goto block_42039144;
    r10 = 0;
    memory_barrier();
    *(volatile u32 *)r8 = r10;
block_42039144: ;
    r8 = literal_420022b0;  /* 0x3fcb49a1 */
    r7 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r7;
    fn_invoke_420174fc();
    r8 = literal_420022b4;  /* 0x3fcb9378 */
    r10 = *(volatile u32 *)r8;
    r8 = literal_42000dd0;  /* esp_timer_stop */
    invoke(r8);
    r8 = literal_420021a8;  /* 0x3fcbb8e4 */
    r11 = -1;
    r10 = *(volatile u32 *)r8;
    r8 = literal_420022e0;  /* xQueueSemaphoreTake */
    invoke(r8);
    r8 = literal_420021a8;  /* 0x3fcbb8e4 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r8 = literal_420021ac;  /* 0x3fcbb88e */
    r12 = r13;
    *(volatile u8 *)r8 = r7;
    r11 = r13;
    r8 = literal_420022e4;  /* xQueueGenericSend */
    invoke(r8);
    fn_hid_release_all_streams();
    r7 = 0;
    r8 = literal_42001fec;  /* 0x3fcb9814 */
    *(volatile u32 *)r6 = r7;
    r9 = 6;
    loop_remaining = r9; do {
        *(volatile u32 *)r8 = r7;
        *(volatile u32 *)(r8 + 4) = r7;
        r8 = r8 + 12;
    } while (--loop_remaining != 0);
block_4203919a: ;
    r10 = literal_420022b8;  /* 0x3fcb970c */
    r12 = 0x100;
    r11 = 0;
    r8 = literal_42002288;  /* rom_memset */
    invoke(r8);
    r6 = literal_420022bc;  /* 0x3fcb4b38 */
    *(volatile u8 *)r5 = r7;
    memory_barrier();
    r5 = *(volatile u32 *)r6;
    if (r5 == 0) goto block_420391bd;
    r11 = 0;
    r10 = r5;
    fn_out_unregister();
block_420391bd: ;
    r8 = literal_420022c0;  /* 0x3fcbb878 */
    memory_barrier();
    r7 = *(volatile u8 *)r8;
    r7 = (r7 >> 0) & 0xffu;
    if (r7 == 0) goto block_420391e9;
    r7 = 0;
    memory_barrier();
    *(volatile u32 *)r6 = r7;
    fn_vendor_release_hid_remainders();
    r8 = literal_420022ac;  /* 0x3fcb980c */
    memory_barrier();
    *(volatile u8 *)r8 = r7;
    fn_vendor_reset_selection_state();
    fn_out_reset_toggles_resume();
    goto block_42039332;
block_420391e9: ;
    fn_host_stop_mode_worker();
    r8 = literal_420022c4;  /* 0x3fcb4b3c */
    memory_barrier();
    *(volatile u32 *)r8 = r7;
    memory_barrier();
    *(volatile u32 *)r6 = r7;
    fn_vendor_release_hid_remainders();
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r6 = literal_420022c8;  /* 0x3fcb4b34 */
    memory_barrier();
    r8 = *(volatile u8 *)r6;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42039215;
block_42039210: ;
    if (r5 != 0) goto block_4203924c;
    goto block_42039253;
block_42039215: ;
    r8 = literal_42001e64;  /* 0x000927c0 */
    r9 = r10 + r8;
    r8 = r9 < r8;
    r4 = r9;
    r7 = r11 + r8;
    goto block_42039236;
block_42039224: ;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u8 *)r6;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42039210;
block_42039236: ;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r8 = r10;
    r10 = 1;
    if ((s32)r11 < (s32)r7) goto block_42039224;
    if (r7 != r11) goto block_42039210;
    if (r8 < r4) goto block_42039224;
    goto block_42039210;
block_4203924c: ;
    r11 = 0;
    r10 = r5;
    fn_out_unregister();
block_42039253: ;
    r10 = -1;
    fn_host_release_periodic_channels();
    r9 = literal_420022ac;  /* 0x3fcb980c */
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r9 = literal_420021ec;  /* 0x3fcb49a2 */
    r7 = literal_420020c4;  /* 0x3fcb4974 */
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r9 = literal_42002028;  /* 0x3fcb4996 */
    r10 = literal_420020b0;  /* 0x3fcb4970 */
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r9 = literal_420020ac;  /* 0x3fcb4971 */
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r9 = *(volatile u8 *)r7;
    memory_barrier();
    *(volatile u8 *)r10 = r8;
    if (r9 == 0) goto block_4203929b;
    r11 = 0;
    r10 = r11;
    fn_dwc2_host_resume_control();
    r10 = 0;
    fn_host_set_frame_clock_blocked();
block_4203929b: ;
    r8 = 0;
    *(volatile u8 *)r7 = r8;
    *(volatile u8 *)(r7 + 3) = r8;
    *(volatile u8 *)(r7 + 4) = r8;
    r8 = literal_420020b4;  /* 0x3fcb4964 */
    r9 = 0;
    *(volatile u32 *)r8 = r9;
    fn_vendor_reset_selection_state();
    fn_out_reset_toggles_resume();
    r9 = literal_420021e0;  /* 0x3fcbb88c */
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420392d0;
    r8 = literal_420022c0;  /* 0x3fcbb878 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_420392ec;
block_420392d0: ;
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r11 = literal_420022a0;  /* 0x3c0428f8 */
    r9 = literal_4200229c;  /* 0x3c0428e0 */
    r8 = (r8 >> 0) & 0xffu;
    r10 = literal_420022dc;  /* 0x3c042910 */
    if (r8 != 0) r11 = r9;
    fn_host_usb_log();
    goto block_42039332;
block_420392ec: ;
    r8 = literal_420021d8;  /* 0x3fcbb876 */
    memory_barrier();
    r11 = *(volatile u8 *)r8;
    r11 = (r11 >> 0) & 0xffu;
    if (r11 != 0) goto block_420392d0;
    r9 = literal_420022cc;  /* 0x3fcbb869 */
    r8 = literal_420022d0;  /* 0x3fcb4988 */
    memory_barrier();
    *(volatile u8 *)r9 = r11;
    r9 = literal_4200203c;  /* 0x3fcb4990 */
    *(volatile u32 *)r8 = r11;
    *(volatile u32 *)(r8 + 4) = r11;
    r8 = literal_420022d4;  /* 0x3fcbb877 */
    memory_barrier();
    *(volatile u8 *)r9 = r11;
    r13 = r11 | r11;
    r12 = r11;
    r10 = 18;
    memory_barrier();
    *(volatile u8 *)r8 = r11;
    r8 = literal_42000b14;  /* link_send_wait100 */
    invoke(r8);
    r10 = literal_420022d8;  /* 0x3c042904 */
    fn_host_usb_log();
block_42039332: ;
    return;
}

/* 0x42039b38  hid_initialize_endpoint */
void fn_hid_initialize_endpoint(void)
{
    frame_allocate(64);
    r9 = literal_420022a8;  /* 0x3fcb9810 */
    r15 = r3;
    r8 = *(volatile u32 *)r9;
    if ((s32)r8 < 6) goto block_42039b54;
block_42039b45: ;
    r10 = literal_42002340;  /* 0x3c042b84 */
    r11 = *(volatile u8 *)(r2 + 151);
    fn_host_usb_log();
    r10 = 0;
    goto block_42039b97;
block_42039b54: ;
    r10 = literal_42002344;  /* 0x3fcb9380 */
    r12 = literal_42002348;  /* 0x3fca90ec */
    r10 = r8 * 2u + r10;
    r11 = 0;
    memory_barrier();
    *(volatile u16 *)r10 = r11;
    r14 = *(volatile u32 *)(r2 + 4);
    r11 = *(volatile u8 *)(r2 + 151);
    r10 = *(volatile u32 *)r2;
    r13 = r2 + 12;
    *(volatile u32 *)sp = r12;
    r12 = (r8 >> 0) & 0xffu;
    r3 = r8 + r8;
    *(volatile u32 *)(sp + 28) = r8;
    fn_hid_allocate_stream();
    if (r10 == 0) goto block_42039b45;
    r9 = literal_420022a8;  /* 0x3fcb9810 */
    r8 = *(volatile u32 *)(sp + 28);
    r11 = *(volatile u32 *)r9;
    r12 = literal_42001fec;  /* 0x3fcb9814 */
    r8 = r3 + r8;
    r8 = r8 * 4u + r12;
    r11 = r11 + 1;
    *(volatile u32 *)r8 = r2;
    *(volatile u32 *)(r8 + 4) = r10;
    *(volatile u32 *)r9 = r11;
block_42039b97: ;
    r2 = r10;
    return;
}

/* 0x4203c980  usb_host_event_callback */
void fn_usb_host_event_callback(void)
{
    frame_allocate(32);
    r6 = (r6 >> 0) & 0xffu;
    r10 = (r2 >> 0) & 0xffu;
    r11 = (r3 >> 0) & 0xffu;
    r12 = (r4 >> 0) & 0xffu;
    if (r6 == 5) goto block_4203c9cc;
    if (r6 >= 6) goto block_4203c9a1;
    if (r6 == 3) goto block_4203c9a9;
    if (r6 != 4) goto block_4203c99e;
    goto block_4203ca20;
block_4203c99e: ;
    goto block_4203ca5d;
block_4203c9a1: ;
    r8 = 11;
    if (r6 == r8) goto block_4203c9fd;
    goto block_4203ca5d;
block_4203c9a9: ;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    r12 = 0x3e8;
    r13 = 0;
    r8 = literal_42002400;  /* rom___divdi3 */
    invoke(r8);
    r8 = 1;
    r10 = unsigned_max(r10, r8);
    r8 = literal_42002444;  /* 0x3fcb9860 */
    memory_barrier();
    *(volatile u32 *)r8 = r10;
    goto block_4203ca5d;
block_4203c9cc: ;
    r9 = literal_42002444;  /* 0x3fcb9860 */
    r8 = 0;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r9 = literal_42002448;  /* 0x3fcb985c */
    *(volatile u32 *)r9 = r8;
    fn_usbh_find_hubport();
    if (r10 == 0) goto block_4203ca5d;
    r9 = *(volatile u8 *)(r10 + 11);
    r8 = 9;
    if (r9 == r8) goto block_4203ca5d;
    r8 = literal_420022a4;  /* 0x3fcb937d */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_4203ca5d;
    fn_host_read_configurations_and_strings();
    goto block_4203ca5d;
block_4203c9fd: ;
    r8 = literal_420022bc;  /* 0x3fcb4b38 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_4203ca5d;
    r9 = *(volatile u32 *)(r8 + 76);
    if (r9 == 0) goto block_4203ca5d;
    r9 = *(volatile u8 *)(r9 + 2);
    if (r9 != r11) goto block_4203ca5d;
    r8 = *(volatile u8 *)(r8 + 1);
    if (r8 != r12) goto block_4203ca5d;
    fn_host_teardown_interfaces();
    goto block_4203ca5d;
block_4203ca20: ;
    r8 = literal_42002444;  /* 0x3fcb9860 */
    r9 = 0;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    r8 = literal_420021e0;  /* 0x3fcbb88c */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203ca5d;
    r8 = literal_420022c0;  /* 0x3fcbb878 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203ca5d;
    r8 = literal_420021d8;  /* 0x3fcbb876 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203ca5d;
    r9 = literal_42002034;  /* 0x3fcbb88d */
    memory_barrier();
    *(volatile u8 *)r9 = r8;
block_4203ca5d: ;
    return;
}
