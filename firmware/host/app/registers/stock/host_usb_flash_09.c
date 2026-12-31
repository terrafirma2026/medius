#include "registers.h"

/* 0x4203ca60  host_forwarding_indicator */
void fn_host_forwarding_indicator(void)
{
    frame_allocate(32);
    r8 = literal_420022a8;  /* 0x3fcb9810 */
    r8 = *(volatile u32 *)r8;
    if ((s32)r8 < 1) goto block_4203ca74;
block_4203ca6c: ;
    fn_host_get_stream_retry();
    if (r10 != 0) goto block_4203ca7a;
    goto block_4203ca82;
block_4203ca74: ;
    fn_vendor_first_active();
    if (r10 != 0) goto block_4203ca6c;
block_4203ca7a: ;
    r2 = 0;
    goto block_4203ca93;
block_4203ca82: ;
    r8 = literal_420021b0;  /* 0x3fcbb8ea */
    memory_barrier();
    r2 = *(volatile u8 *)r8;
    r8 = 1;
    r2 = r2 ^ r8;
    r2 = (r2 >> 0) & 0xffu;
block_4203ca93: ;
    return;
}

/* 0x4203d614  host_prepare_enumeration */
void fn_host_prepare_enumeration(void)
{
    frame_allocate(48);
    r7 = literal_420021dc;  /* 0x3fcb499c */
    memory_barrier();
    r8 = *(volatile u32 *)r7;
    if (r8 != 2) goto block_4203d65a;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42002298;  /* 0x3fcb4998 */
    r12 = 0x3e8;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r13 = 0;
    *(volatile u32 *)(sp + 12) = r9;
    r8 = literal_42002400;  /* rom___divdi3 */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 12);
    r8 = literal_420024e4;  /* 0x0000270f */
    r10 = r10 - r9;
    if (r8 < r10) goto block_4203d65a;
    r10 = r2;
    fn_host_has_vendor_47d0();
    r8 = 3;
    r9 = 0;
    if (r10 == 0) r8 = r9;
    goto block_4203d663;
block_4203d65a: ;
    r10 = r2 | r2;
    fn_host_has_vendor_47d0();
    r8 = r10 | r10;
block_4203d663: ;
    r10 = r2;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    fn_host_allocate_iso_packet_memory();
    memory_barrier();
    r2 = *(volatile u32 *)r7;
    r8 = 1;
    r2 = r2 - 3;
    if (r2 != 0) r2 = r8;
    return;
}

/* 0x4203d67c  hid_attach_interface */
void fn_hid_attach_interface(void)
{
    frame_allocate(32);
    r8 = literal_420022a4;  /* 0x3fcb937d */
    r7 = *(volatile u32 *)r2;
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_4203d691;
    r10 = r7 | r7;
    fn_host_read_configurations_and_strings();
block_4203d691: ;
    r5 = *(volatile u16 *)(r2 + 148);
    r9 = 0x7ff;
    r8 = r5 - 1;
    r8 = (r8 >> 0) & 0xffffu;
    if (r9 >= r8) goto block_4203d6a2;
    r5 = literal_42002408;  /* 0x00000800 */
block_4203d6a2: ;
    r8 = literal_420022d4;  /* 0x3fcbb877 */
    r14 = *(volatile u8 *)(r2 + 151);
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203d764;
    r9 = literal_42002030;  /* 0x3fcb8b57 */
    r8 = 255;
    r3 = *(volatile u8 *)r9;
    if (r3 != r8) goto block_4203d6c3;
    goto block_4203d764;
block_4203d6c3: ;
    r9 = literal_42002138;  /* 0x3fca60bc */
    r12 = *(volatile u16 *)(r9 + 6);
    if (r12 >= 4) goto block_4203d6cf;
    goto block_4203d764;
block_4203d6cf: ;
    r8 = 0;
    r6 = *(volatile u32 *)r9;
    r4 = r8;
    r9 = r8;
    goto block_4203d6e2;
block_4203d6dc: ;
    if (r12 >= r15) goto block_4203d6e2;
    goto block_4203d764;
block_4203d6e2: ;
    r11 = r6 + r8;
    r10 = *(volatile u8 *)(r11 + 3);
    r13 = *(volatile u8 *)(r11 + 2);
    r10 = r10 << 8;
    r10 = r10 | r13;
    r10 = r10 + 4;
    r9 = r9 + r10;
    r9 = (r9 >> 0) & 0xffffu;
    r10 = r10 + r8;
    r13 = r9 + 3;
    r15 = r9 + 4;
    if (r12 < r10) goto block_4203d764;
    r10 = *(volatile u8 *)r11;
    r8 = r9;
    if (r10 != r3) goto block_4203d711;
    r10 = *(volatile u8 *)(r11 + 1);
    if (r10 != r14) goto block_4203d711;
    goto block_4203d898;
block_4203d711: ;
    r4 = r9;
    if ((s32)r13 < (s32)r12) goto block_4203d6dc;
    goto block_4203d764;
block_4203d719: ;
    r9 = r6 + r4;
    r11 = *(volatile u8 *)(r9 + 3);
    r9 = *(volatile u8 *)(r9 + 2);
    r11 = r11 << 8;
    r11 = r11 | r9;
    r11 = r11 + 4;
    r4 = r4 + r11;
    if (r12 < r4) goto block_4203d764;
    r4 = r11 - 4;
    r4 = (r4 >> 0) & 0xffffu;
    r3 = r11;
    if (r5 < r4) goto block_4203d764;
    r10 = literal_42002054;  /* 0x3fca9cfc */
    r12 = r5;
    r11 = 0;
    r6 = r6 + r8;
    r8 = literal_42002288;  /* rom_memset */
    invoke(r8);
    r10 = literal_42002054;  /* 0x3fca9cfc */
    r11 = r6;
    r12 = r4;
    r8 = literal_42002284;  /* rom_memcpy */
    invoke(r8);
    r11 = r3 + 4;
    r11 = (r11 >> 0) & 0xffffu;
    r8 = -8;
    if (r4 == 0) r11 = r8;
    goto block_4203d7a4;
block_4203d764: ;
    r8 = literal_4200240c;  /* 0x3fcb48d2 */
    r11 = r14 | r14;
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4203d798;
    r9 = literal_4200242c;  /* 0x3fcb48cc */
    r10 = 0;
    loop_remaining = r8; do {
        r12 = *(volatile u8 *)r9;
        r9 = r9 + 1;
        if (r12 != r14) goto block_4203d796;
        r8 = literal_42002430;  /* 0x3fcb48c0 */
        r6 = literal_4200234c;  /* 0x3fcb950c */
        r10 = r10 * 2u + r8;
        r8 = *(volatile u16 *)r10;
        r14 = r14 * 2u + r6;
        *(volatile u16 *)r14 = r8;
        goto block_4203d7c5;
    block_4203d796: ;
        r10 = r10 + 1;
    } while (--loop_remaining != 0);
block_4203d798: ;
    r11 = r14;
    r12 = r5;
    r10 = r7 | r7;
    fn_hid_fetch_report_descriptor();
    r11 = r10;
block_4203d7a4: ;
    r13 = *(volatile u16 *)(r2 + 148);
    r10 = *(volatile u8 *)(r2 + 151);
    r12 = r5;
    fn_hid_store_report_descriptor();
    r8 = 0;
    if ((s32)r10 < 1) goto block_4203d7b9;
    fn_hid_max_input_report_size();
    r8 = r10;
block_4203d7b9: ;
    r11 = *(volatile u8 *)(r2 + 151);
    r6 = literal_4200234c;  /* 0x3fcb950c */
    r9 = r11 * 2u + r6;
    *(volatile u16 *)r9 = r8;
block_4203d7c5: ;
    r13 = r2 + 4;
    r12 = 0;
    r14 = r2 + 8;
    r10 = r7;
    fn_pick_interrupt_endpoints();
    r9 = *(volatile u8 *)(r2 + 151);
    r8 = literal_420022b8;  /* 0x3fcb970c */
    r13 = 0;
    r8 = r8 + r9;
    r9 = 0;
    *(volatile u8 *)r8 = r9;
    r12 = *(volatile u32 *)(r2 + 4);
    r11 = *(volatile u8 *)(r2 + 151);
    if (r12 == 0) goto block_4203d7e8;
    r13 = *(volatile u32 *)(r2 + 8);
block_4203d7e8: ;
    r10 = r7 | r7;
    fn_vendor_initialize_hid_remainder();
    r8 = *(volatile u32 *)(r2 + 4);
    if (r8 == 0) goto block_4203d88c;
    r11 = *(volatile u32 *)(r2 + 8);
    if (r11 == 0) goto block_4203d801;
    r10 = r7;
    fn_out_register();
    r8 = *(volatile u32 *)(r2 + 4);
    if (r8 == 0) goto block_4203d88c;
block_4203d801: ;
    r12 = *(volatile u8 *)(r8 + 5);
    r8 = *(volatile u8 *)(r8 + 4);
    r12 = r12 << 8;
    r12 = r12 | r8;
    r12 = (r12 >> 0) & 0x7ffu;
    r8 = r12 - 1;
    r8 = (r8 >> 0) & 0xffffu;
    r9 = 63;
    if (r9 >= r8) goto block_4203d829;
    r11 = *(volatile u8 *)(r2 + 151);
    r10 = literal_420024e8;  /* 0x3c043020 */
    r13 = 64;
    fn_host_usb_log();
    goto block_4203d8a4;
block_4203d829: ;
    r8 = literal_420022a8;  /* 0x3fcb9810 */
    r8 = *(volatile u32 *)r8;
    if ((s32)r8 < 6) goto block_4203d834;
    goto block_4203d8a4;
block_4203d834: ;
    r8 = *(volatile u8 *)(r2 + 151);
    r10 = r2;
    r8 = r8 * 2u + r6;
    r11 = *(volatile u16 *)r8;
    fn_hid_initialize_endpoint();
    r7 = r10;
    if (r10 == 0) goto block_4203d8a4;
    r8 = literal_420022d4;  /* 0x3fcbb877 */
    r12 = 0;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203d861;
    r11 = r12;
    r10 = r2;
    fn_usbh_hid_set_idle();
    r12 = r10 | r10;
block_4203d861: ;
    memory_barrier();
    r14 = *(volatile u16 *)(r7 + 40);
    r10 = literal_420024ec;  /* 0x3c04305c */
    r13 = *(volatile u16 *)(r7 + 38);
    r11 = *(volatile u8 *)(r2 + 151);
    r14 = (r14 >> 0) & 0xffffu;
    fn_host_usb_log();
    r10 = r7 | r7;
    fn_hid_start_stream();
    if ((s32)r10 >= 0) goto block_4203d8a4;
    r11 = *(volatile u8 *)(r2 + 151);
    r10 = literal_420024f0;  /* 0x3c043084 */
    fn_host_usb_log();
    goto block_4203d8a4;
block_4203d88c: ;
    r11 = *(volatile u8 *)(r2 + 151);
    r10 = literal_420024f4;  /* 0x3c043098 */
    fn_host_usb_log();
    goto block_4203d8a4;
block_4203d898: ;
    r8 = r4 + 4;
    if (r12 < r8) goto block_4203d8a0;
    goto block_4203d719;
block_4203d8a0: ;
    goto block_4203d764;
block_4203d8a4: ;
    return;
}

/* 0x4203d8a8  host_report_enumeration_limit */
void fn_host_report_enumeration_limit(void)
{
    frame_allocate(48);
    r8 = literal_420021cc;  /* 0x3fcb3174 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    if (r2 == 0) goto block_4203d8de;
    r8 = *(volatile u32 *)(r2 + 16);
    r10 = *(volatile u8 *)(r2 + 15);
    r9 = (r8 >> 0) & 0xffu;
    r9 = r9 << 8;
    r9 = r9 | r10;
    r8 = (r8 >> 8) & 0xffffu;
    r10 = r8 << 8;
    r2 = r9 >> 8;
    r2 = r2 | r10;
    r8 = r8 >> 8;
    goto block_4203d8e2;
block_4203d8de: ;
    r8 = r2;
    r9 = r2;
block_4203d8e2: ;
    r14 = r4 >> 8;
    r12 = sp + 4;
    *(volatile u8 *)(r12 + 3) = r9;
    *(volatile u8 *)(r12 + 6) = r8;
    r13 = 7;
    r11 = 0;
    r10 = 60;
    *(volatile u8 *)r12 = r3;
    *(volatile u8 *)(r12 + 1) = r4;
    *(volatile u8 *)(r12 + 2) = r14;
    *(volatile u16 *)(r12 + 4) = r2;
    r8 = literal_420023bc;  /* link_send_wait100 */
    invoke(r8);
    r8 = literal_420021cc;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4203d91c;
    r8 = literal_4200228c;  /* __stack_chk_fail */
    invoke(r8);
block_4203d91c: ;
    return;
}

/* 0x4203d920  host_enumeration_timer_restart */
void fn_host_enumeration_timer_restart(void)
{
    frame_allocate(32);
    r8 = literal_420022a4;  /* 0x3fcb937d */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4203d961;
    r8 = literal_42002308;  /* 0x3fcb937c */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_4203d961;
    r8 = literal_420022bc;  /* 0x3fcb4b38 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r8 != r2) goto block_4203d961;
    r8 = literal_420021dc;  /* 0x3fcb499c */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r8 == 2) goto block_4203d961;
    r2 = literal_420022b4;  /* 0x3fcb9378 */
    r10 = *(volatile u32 *)r2;
    r8 = literal_420024f8;  /* esp_timer_stop */
    invoke(r8);
    r12 = literal_42002484;  /* 0x00003a98 */
    r10 = *(volatile u32 *)r2;
    r13 = 0;
    r8 = literal_42002488;  /* esp_timer_start_once */
    invoke(r8);
block_4203d961: ;
    return;
}
