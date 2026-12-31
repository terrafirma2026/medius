#include "registers.h"

/* 0x403a51ac  clone_configuration_value_exists */
void fn_clone_configuration_value_exists(void)
{
    frame_allocate(32);
    r8 = literal_40374710;  /* 0x3fcc9a58 */
    r10 = (r2 >> 0) & 0xffu;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r7 = 1;
    r2 = 0;
    r9 = 1;
    if (r10 == 0) r2 = r7;
    r8 = r8 ^ r9;
    r2 = r2 | r8;
    r2 = (r2 >> 0) & 0xffu;
    if (r2 != 0) goto block_403a51da;
    fn_clone_find_configuration_index();
    r10 = r10 + 1;
    if (r10 != 0) r2 = r7;
block_403a51da: ;
    return;
}

/* 0x403a6b98  clone_has_hid_descriptor */
void fn_clone_has_hid_descriptor(void)
{
    frame_allocate(48);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r6 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r7 = (r2 >> 0) & 0xffu;
    memory_barrier();
    *(volatile u32 *)r6 = r8;
    r8 = literal_40374710;  /* 0x3fcc9a58 */
    memory_barrier();
    r2 = *(volatile u8 *)r8;
    r2 = (r2 >> 0) & 0xffu;
    if (r2 == 0) goto block_403a6bdd;
    fn_clone_selected_configuration_patched();
    r8 = literal_4037497c;  /* 0x3fcd1966 */
    r5 = *(volatile u16 *)r8;
    if (r10 == 0) goto block_403a6bf2;
block_403a6bc9: ;
    r8 = literal_40374980;  /* 0x3fcb84cc */
    r12 = r7 | r7;
    r10 = *(volatile u32 *)r8;
    r11 = r5 | r5;
    fn_ep0_find_hid_descriptor();
    r2 = 1;
    if (r10 == 0) r2 = r10;
block_403a6bdd: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_403a6c10;
    fn___stack_chk_fail();
block_403a6bf2: ;
    if (r5 < 6) goto block_403a6bfe;
    r8 = literal_40374980;  /* 0x3fcb84cc */
    r8 = *(volatile u32 *)r8;
    r10 = *(volatile u8 *)(r8 + 5);
block_403a6bfe: ;
    r13 = sp + 7;
    r12 = sp + 8;
    r11 = r7 | r7;
    fn_ep0_lookup_hid_override();
    if (r10 == -1) goto block_403a6bc9;
    goto block_403a6bdd;
block_403a6c10: ;
    return;
}

/* 0x403a5224  clone_endpoint_is_in_active_alternate */
void fn_clone_endpoint_is_in_active_alternate(void)
{
    frame_allocate(32);
    r8 = literal_40374710;  /* 0x3fcc9a58 */
    r12 = (r2 >> 0) & 0xffu;
    memory_barrier();
    r2 = *(volatile u8 *)r8;
    r2 = (r2 >> 0) & 0xffu;
    if (r2 == 0) goto block_403a52ba;
    r8 = (r12 >> 0) & 0x7fu;
    if (r8 == 0) goto block_403a52ba;
    r8 = literal_40374980;  /* 0x3fcb84cc */
    r10 = 0;
    r13 = *(volatile u32 *)r8;
    r8 = literal_403746f8;  /* 0x3fcb84d4 */
    r9 = *(volatile u32 *)r8;
    r8 = literal_403746fc;  /* 0x3fcd1afe */
    r9 = r13 - r9;
    r8 = *(volatile u16 *)r8;
    if (r9 >= r8) goto block_403a5266;
    r10 = literal_4037497c;  /* 0x3fcd1966 */
    r8 = r8 - r9;
    r10 = *(volatile u16 *)r10;
    if (r10 < r8) goto block_403a5266;
    r10 = (r8 >> 0) & 0xffffu;
block_403a5266: ;
    r8 = 0;
    r2 = 0;
    r14 = 6;
    r15 = 8;
block_403a526e: ;
    r9 = r8 + 1;
    if ((s32)r9 < (s32)r10) goto block_403a5278;
block_403a5273: ;
    r2 = 0;
    goto block_403a52ba;
block_403a5278: ;
    r11 = r13 + r8;
    r9 = *(volatile u8 *)r11;
    if (r9 < 2) goto block_403a5273;
    r8 = r9 + r8;
    if ((s32)r10 < (s32)r8) goto block_403a5273;
    r7 = *(volatile u8 *)(r11 + 1);
    if (r7 != 4) goto block_403a52ab;
    if (r15 >= r9) goto block_403a52ab;
    r9 = *(volatile u8 *)(r11 + 2);
    r7 = literal_403757b8;  /* 0x3fcd00e6 */
    r9 = r7 + r9;
    r2 = *(volatile u8 *)r9;
    r9 = *(volatile u8 *)(r11 + 3);
    r2 = r2 - r9;
    r2 = count_leading_zeroes(r2);
    r2 = r2 >> 5;
block_403a52a5: ;
    r8 = (r8 >> 0) & 0xffffu;
    goto block_403a526e;
block_403a52ab: ;
    if (r7 != 5) goto block_403a52a5;
    if (r14 >= r9) goto block_403a52a5;
    if (r2 == 0) goto block_403a52a5;
    r9 = *(volatile u8 *)(r11 + 2);
    if (r9 != r12) goto block_403a52a5;
block_403a52ba: ;
    return;
}

/* 0x403a52ec  ep0_cancel_pending_reply */
void fn_ep0_cancel_pending_reply(void)
{
    frame_allocate(48);
    r8 = r2 | r2;
    r2 = literal_40374428;  /* 0x3fcc68c8 */
    r7 = sp + 12;
    memory_barrier();
    r10 = *(volatile u32 *)r2;
    r9 = literal_403758d0;  /* 0x3fcc9a4b */
    memory_barrier();
    *(volatile u32 *)r7 = r10;
    r10 = literal_40374824;  /* 0x3fcd0294 */
    memory_barrier();
    r11 = *(volatile u32 *)r10;
    r10 = literal_40375874;  /* 0x3fcd0284 */
    memory_barrier();
    *(volatile u32 *)r10 = r11;
    r10 = literal_403758cc;  /* 0x3fcd0200 */
    memory_barrier();
    *(volatile u32 *)r10 = r8;
    memory_barrier();
    *(volatile u32 *)(r10 + 4) = r3;
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_403a5358;
    r8 = literal_403758d4;  /* 0x3fcc9a4c */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_403a5358;
    r8 = literal_403758d8;  /* 0x3fcd0209 */
    r11 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r11;
    r3 = sp + 8;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r11 = r3;
    r8 = 0;
    *(volatile u32 *)(sp + 8) = r8;
    fn_xQueueGiveFromISR();
    r8 = *(volatile u32 *)(sp + 8);
    if (r8 == 0) goto block_403a5358;
    fn__frxt_setup_switch();
block_403a5358: ;
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r2;
    if (r9 == r8) goto block_403a5368;
    fn___stack_chk_fail();
block_403a5368: ;
    return;
}

/* 0x403a4a2c  ep0_filter_device_status */
void fn_ep0_filter_device_status(void)
{
    frame_allocate(32);
    r9 = literal_403746e8;  /* 0x3fcd0cfc */
    r8 = 2;
    r10 = *(volatile u8 *)(r9 + 62);
    if (r10 == 4) goto block_403a4a47;
    r10 = *(volatile u8 *)(r9 + 42);
    r8 = 0;
    if (r10 == 2) goto block_403a4a47;
    r8 = 2;
    r8 = r3 & r8;
block_403a4a47: ;
    r10 = *(volatile u8 *)(r9 + 12);
    r11 = -3;
    r3 = r3 & r11;
    if (r10 != 1) goto block_403a4a5a;
    r3 = *(volatile u16 *)(r9 + 64);
    r9 = -3;
    r3 = r3 & r9;
block_403a4a5a: ;
    r2 = r3 | r8;
    r2 = (r2 >> 0) & 0xffffu;
    return;
}

/* 0x403a6c14  clone_has_report_descriptor */
void fn_clone_has_report_descriptor(void)
{
    frame_allocate(32);
    r8 = literal_40374710;  /* 0x3fcc9a58 */
    r9 = (r2 >> 0) & 0xffu;
    memory_barrier();
    r2 = *(volatile u8 *)r8;
    r2 = (r2 >> 0) & 0xffu;
    if (r2 == 0) goto block_403a6c5a;
    r8 = literal_403746a0;  /* 0x3fcd0ce4 */
    r13 = literal_40374a58;  /* 0x3fcd0cc0 */
    r11 = *(volatile u32 *)r8;
    r12 = 0;
    r8 = 0;
block_403a6c34: ;
    r10 = r8 - 6;
    r2 = 1;
    if (r10 == 0) r2 = r12;
    r10 = (s32)r8 < (s32)r11;
    r2 = r2 & r10;
    if (r2 == 0) goto block_403a6c5a;
    r10 = r8 + r13;
    r10 = *(volatile u8 *)r10;
    if (r10 != r9) goto block_403a6c5c;
    r9 = literal_403758b8;  /* 0x3fcd0ccc */
    r2 = 1;
    r8 = r8 * 2u + r9;
    r8 = *(volatile u16 *)r8;
    if (r8 == 0) r2 = r8;
block_403a6c5a: ;
    return;
block_403a6c5c: ;
    r8 = r8 + 1;
    goto block_403a6c34;
}

/* 0x403a4cf4  ep0_apply_request_override */
void fn_ep0_apply_request_override(void)
{
    frame_allocate(64);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r7 = r4 | r4;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r6 = r5 | r5;
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r8;
    r8 = *(volatile u8 *)r3;
    r4 = (r2 >> 0) & 0xffu;
    if ((r8 & (1u << 7)) == 0) goto block_403a4d22;
    r8 = *(volatile u8 *)(r3 + 7);
    r9 = *(volatile u8 *)(r3 + 6);
    r8 = r8 << 8;
    r8 = r8 | r9;
    if (r8 != 0) goto block_403a4d25;
block_403a4d22: ;
    fn_ep0_advance_generation();
block_403a4d25: ;
    fn_ep0_is_sync_worker();
    if (r10 == 0) goto block_403a4d41;
    r8 = literal_403758b0;  /* 0x3fcd0280 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = literal_40374824;  /* 0x3fcd0294 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_403a4d41;
    goto block_403a4f5a;
block_403a4d41: ;
    fn_ep0_get_route();
    r8 = *(volatile u8 *)(r3 + 5);
    r2 = *(volatile u8 *)(r3 + 4);
    r8 = r8 << 8;
    r8 = r8 | r2;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = 9;
    r5 = r10;
    if (r10 != r8) goto block_403a4d5c;
    goto block_403a4f3f;
block_403a4d5c: ;
    if (r8 < r10) goto block_403a4dc5;
    if (r10 != 6) goto block_403a4d65;
    goto block_403a4f34;
block_403a4d65: ;
    if (r10 >= 7) goto block_403a4da1;
    if (r10 >= 3) goto block_403a4d99;
    if (r10 != 0) goto block_403a4f5a;
block_403a4d6e: ;
    r8 = literal_40374728;  /* 0x3fcd0238 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_403a5031;
    r13 = r6;
    r12 = r7;
    r11 = r3;
    r10 = r4;
    r8 = literal_403758c4;  /* sub_42046c04 */
    invoke(r8);
    if (r10 == 0) goto block_403a5031;
    if (r5 != 5) goto block_403a4d9c;
    r10 = r4;
    fn_ep0_mark_setup_consumed();
    goto block_403a4d9c;
block_403a4d99: ;
    if (r10 != 3) goto block_403a4d6e;
block_403a4d9c: ;
    r2 = 0;
    goto block_403a4f5c;
block_403a4da1: ;
    r8 = *(volatile u8 *)(r3 + 1);
    r12 = 1;
    if (r8 == 10) goto block_403a4dad;
    r12 = 2;
block_403a4dad: ;
    r10 = *(volatile u32 *)r7;
    *(volatile u32 *)r6 = r12;
    r11 = 0;
    r8 = literal_403744bc;  /* rom_memset */
    invoke(r8);
    if (r5 != 8) goto block_403a4d9c;
    r10 = r4;
    fn_ep0_mark_length_override();
    goto block_403a4d9c;
block_403a4dc5: ;
    r8 = 11;
    if (r10 == r8) goto block_403a4e24;
    if (r10 != 12) goto block_403a4dd1;
    goto block_403a4e6d;
block_403a4dd1: ;
    if (r10 != 10) goto block_403a4d6e;
    r7 = *(volatile u8 *)(sp + 8);
    r10 = 2;
    r11 = r7;
    r8 = literal_403758ac;  /* sub_4203d090 */
    invoke(r8);
    r10 = literal_40374734;  /* 0x3fcb75f0 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r10 = r7;
    fn_ep0_cached_alternate_slot();
    if (r10 != -1) goto block_403a4e12;
    r8 = literal_403746e0;  /* 0x3fcc9594 */
    memory_barrier();
    r9 = *(volatile u8 *)r8;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 >= 8) goto block_403a4e61;
    memory_barrier();
    r10 = *(volatile u8 *)r8;
    r10 = (r10 >> 0) & 0xffu;
    r9 = r10 + 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
block_403a4e12: ;
    r8 = literal_403746dc;  /* 0x3fcc9595 */
    r10 = r10 * 2u + r8;
    *(volatile u8 *)r10 = r2;
    r8 = *(volatile u8 *)(r3 + 2);
    *(volatile u8 *)(r10 + 1) = r8;
    goto block_403a4e61;
block_403a4e24: ;
    r11 = -1;
    r10 = 1;
    r8 = literal_403758ac;  /* sub_4203d090 */
    invoke(r8);
    r10 = literal_40374734;  /* 0x3fcb75f0 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_40375874;  /* 0x3fcd0284 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = literal_40374824;  /* 0x3fcd0294 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_403a4e61;
    r8 = *(volatile u8 *)(r3 + 3);
    r9 = *(volatile u8 *)(r3 + 2);
    r8 = r8 << 8;
    r8 = r8 | r9;
    r9 = literal_40374738;  /* 0x3fcc9593 */
    memory_barrier();
    *(volatile u8 *)r9 = r8;
block_403a4e61: ;
    r10 = literal_40374734;  /* 0x3fcb75f0 */
    fn_vPortExitCritical();
    goto block_403a4d9c;
block_403a4e6d: ;
    r5 = *(volatile u8 *)(r3 + 7);
    r8 = *(volatile u8 *)(r3 + 6);
    r5 = r5 << 8;
    r5 = r5 | r8;
    r8 = 1;
    r8 = r8 << 11;
    r5 = unsigned_min(r5, r8);
    r10 = *(volatile u32 *)r7;
    r12 = r5 | r5;
    r11 = 0;
    r8 = literal_403744bc;  /* rom_memset */
    invoke(r8);
    r8 = literal_40374728;  /* 0x3fcd0238 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_403a4ed3;
block_403a4e9e: ;
    r8 = *(volatile u8 *)(r3 + 1);
    if (r8 == 0) goto block_403a4ee9;
    r8 = literal_40374738;  /* 0x3fcc9593 */
    memory_barrier();
    r4 = *(volatile u8 *)r8;
    r4 = (r4 >> 0) & 0xffu;
    if (r4 != 0) goto block_403a4f2b;
    r10 = 0;
    fn_usb_device_is_configured();
    if (r10 == 0) goto block_403a4ecb;
    r8 = literal_4037497c;  /* 0x3fcd1966 */
    r8 = *(volatile u16 *)r8;
    if (r8 < 6) goto block_403a4ecb;
    r8 = literal_40374980;  /* 0x3fcb84cc */
    r8 = *(volatile u32 *)r8;
    r4 = *(volatile u8 *)(r8 + 5);
block_403a4ecb: ;
    r8 = *(volatile u32 *)r7;
    *(volatile u8 *)r8 = r4;
    goto block_403a4ee4;
block_403a4ed3: ;
    r13 = r6;
    r12 = r7;
    r11 = r3;
    r10 = r4;
    r8 = literal_403758c4;  /* sub_42046c04 */
    invoke(r8);
    if (r10 == 0) goto block_403a4e9e;
block_403a4ee4: ;
    *(volatile u32 *)r6 = r5;
    goto block_403a4d9c;
block_403a4ee9: ;
    r8 = literal_4037497c;  /* 0x3fcd1966 */
    r11 = 0;
    r8 = *(volatile u16 *)r8;
    if (r8 < 8) goto block_403a4f01;
    r8 = literal_40374980;  /* 0x3fcb84cc */
    r8 = *(volatile u32 *)r8;
    r11 = *(volatile u8 *)(r8 + 7);
    r11 = (r11 >> 6) & 0x1u;
block_403a4f01: ;
    r8 = literal_403758b4;  /* 0x3fcc9a59 */
    r10 = r4 | r4;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    r8 = r8 + r8;
    r11 = r11 | r8;
    r11 = (r11 >> 0) & 0x1ffu;
    fn_ep0_filter_device_status();
    r8 = *(volatile u32 *)r7;
    *(volatile u8 *)r8 = r10;
    r8 = *(volatile u32 *)r7;
    r10 = r10 >> 8;
    *(volatile u8 *)(r8 + 1) = r10;
    goto block_403a4ee4;
block_403a4f2b: ;
    memory_barrier();
    r4 = *(volatile u8 *)r8;
    goto block_403a4ecb;
block_403a4f34: ;
    r10 = r4;
    fn_ep0_mark_length_override();
    goto block_403a4d6e;
block_403a4f3f: ;
    r9 = *(volatile u8 *)(r3 + 3);
    r8 = 34;
    if (r9 != r8) goto block_403a4f9e;
    r8 = literal_403746a0;  /* 0x3fcd0ce4 */
    r9 = literal_403758b8;  /* 0x3fcd0ccc */
    r11 = literal_40374a58;  /* 0x3fcd0cc0 */
    r10 = *(volatile u32 *)r8;
    r8 = 0;
block_403a4f54: ;
    if ((s32)r8 >= (s32)r10) goto block_403a4f5a;
    if (r8 != 6) goto block_403a4f74;
block_403a4f5a: ;
    r2 = -1;
block_403a4f5c: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 28);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_403a4f71;
    goto block_403a514f;
block_403a4f71: ;
    fn___stack_chk_fail();
block_403a4f74: ;
    r12 = r8 + r11;
    r12 = *(volatile u8 *)r12;
    if (r12 != r2) goto block_403a4f82;
    r4 = *(volatile u16 *)r9;
    if (r4 != 0) goto block_403a4f89;
block_403a4f82: ;
    r8 = r8 + 1;
    r9 = r9 + 2;
    goto block_403a4f54;
block_403a4f89: ;
    r9 = literal_403758bc;  /* 0x3fcd0cd8 */
    r8 = r8 * 2u + r9;
    r8 = *(volatile u16 *)r8;
    r9 = literal_403758c0;  /* 0x3fcbb8c8 */
    r8 = r8 + r9;
    *(volatile u32 *)r7 = r8;
block_403a4f99: ;
    *(volatile u32 *)r6 = r4;
    goto block_403a4d9c;
block_403a4f9e: ;
    fn_clone_selected_configuration_patched();
    r8 = *(volatile u32 *)(sp + 8);
    r5 = sp + 24;
    r3 = (r8 >> 0) & 0xffu;
    if (r10 == 0) goto block_403a4fdc;
block_403a4fad: ;
    r8 = literal_40374980;  /* 0x3fcb84cc */
    r11 = 0;
    r10 = *(volatile u32 *)r8;
    r8 = literal_403746f8;  /* 0x3fcb84d4 */
    r9 = *(volatile u32 *)r8;
    r8 = literal_403746fc;  /* 0x3fcd1afe */
    r9 = r10 - r9;
    r8 = *(volatile u16 *)r8;
    if (r9 < r8) goto block_403a501f;
block_403a4fc6: ;
    r12 = r3;
    fn_ep0_find_hid_descriptor();
    *(volatile u32 *)r5 = r10;
    if (r10 == 0) goto block_403a4f5a;
    r9 = *(volatile u8 *)r10;
    *(volatile u8 *)(sp + 23) = r9;
    goto block_403a500d;
block_403a4fdc: ;
    r8 = literal_4037497c;  /* 0x3fcd1966 */
    r8 = *(volatile u16 *)r8;
    if (r8 < 6) goto block_403a4fed;
    r8 = literal_40374980;  /* 0x3fcb84cc */
    r8 = *(volatile u32 *)r8;
    r10 = *(volatile u8 *)(r8 + 5);
block_403a4fed: ;
    r13 = sp + 23;
    r12 = r5 | r5;
    r11 = r3 | r3;
    fn_ep0_lookup_hid_override();
    if (r10 != 1) goto block_403a4fff;
    goto block_403a4f5a;
block_403a4fff: ;
    if (r10 != 2) goto block_403a500a;
block_403a5002: ;
    r10 = r4;
    fn_ep0_clear_stall_and_consume();
    goto block_403a4f5a;
block_403a500a: ;
    if (r10 != 0) goto block_403a4fad;
block_403a500d: ;
    r4 = *(volatile u8 *)(sp + 23);
    r11 = *(volatile u32 *)r5;
    r10 = *(volatile u32 *)r7;
    r12 = r4;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    goto block_403a4f99;
block_403a501f: ;
    r11 = literal_4037497c;  /* 0x3fcd1966 */
    r8 = r8 - r9;
    r11 = *(volatile u16 *)r11;
    if (r11 < r8) goto block_403a4fc6;
    r11 = (r8 >> 0) & 0xffffu;
    goto block_403a4fc6;
block_403a5031: ;
    r8 = literal_40374738;  /* 0x3fcc9593 */
    r2 = 1;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_403a5065;
    r8 = *(volatile u8 *)(r3 + 1);
    if (r8 != 8) goto block_403a5065;
    r11 = r3 | r3;
    r10 = r4;
    fn_ep0_effective_recipient();
    if (r10 != 0) goto block_403a5065;
    r9 = literal_40374738;  /* 0x3fcc9593 */
    r8 = *(volatile u32 *)r7;
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    *(volatile u8 *)r8 = r9;
    *(volatile u32 *)r6 = r2;
    r2 = 0;
block_403a5065: ;
    r11 = r3 | r3;
    r10 = r4;
    fn_ep0_effective_recipient();
    if (r10 != 1) goto block_403a50b3;
    r8 = *(volatile u8 *)(r3 + 1);
    r8 = r8 - 10;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 >= 2) goto block_403a50bf;
    *(volatile u32 *)(sp + 12) = r10;
    r10 = literal_40374734;  /* 0x3fcb75f0 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r10 = *(volatile u8 *)(sp + 8);
    fn_ep0_cached_alternate_slot();
    if (r10 == -1) goto block_403a50ad;
    r8 = *(volatile u8 *)(r3 + 1);
    r11 = literal_403746dc;  /* 0x3fcc9595 */
    r9 = *(volatile u32 *)(sp + 12);
    r10 = r10 + r10;
    if (r8 == 10) goto block_403a509f;
    goto block_403a5127;
block_403a509f: ;
    r10 = r11 + r10;
    r8 = *(volatile u32 *)r7;
    r10 = *(volatile u8 *)(r10 + 1);
    r2 = 0;
    *(volatile u8 *)r8 = r10;
    *(volatile u32 *)r6 = r9;
block_403a50ad: ;
    r10 = literal_40374734;  /* 0x3fcb75f0 */
    fn_vPortExitCritical();
block_403a50b3: ;
    r11 = r3 | r3;
    r10 = r4 | r4;
    fn_ep0_effective_recipient();
    if (r10 != 1) goto block_403a5119;
block_403a50bf: ;
    r8 = *(volatile u8 *)(r3 + 1);
    if (r8 != 6) goto block_403a5119;
    r9 = *(volatile u8 *)(r3 + 3);
    r8 = 33;
    if (r9 != r8) goto block_403a5119;
    fn_clone_selected_configuration_patched();
    if (r10 != 0) goto block_403a5119;
    r8 = literal_4037497c;  /* 0x3fcd1966 */
    r8 = *(volatile u16 *)r8;
    if (r8 < 6) goto block_403a50e5;
    r8 = literal_40374980;  /* 0x3fcb84cc */
    r8 = *(volatile u32 *)r8;
    r10 = *(volatile u8 *)(r8 + 5);
block_403a50e5: ;
    r11 = *(volatile u8 *)(r3 + 4);
    r13 = sp + 23;
    r12 = sp + 24;
    fn_ep0_lookup_hid_override();
    if (r10 != 1) goto block_403a50f7;
    goto block_403a4f5a;
block_403a50f7: ;
    r8 = sp + 24;
    r13 = sp + 23;
    if (r10 != 2) goto block_403a5103;
    goto block_403a5002;
block_403a5103: ;
    if (r10 != 0) goto block_403a5119;
    r11 = *(volatile u32 *)r8;
    r12 = *(volatile u8 *)r13;
    r10 = *(volatile u32 *)r7;
    r2 = 0;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u8 *)(sp + 23);
    *(volatile u32 *)r6 = r8;
block_403a5119: ;
    if (r5 == 5) goto block_403a511f;
    goto block_403a4f5c;
block_403a511f: ;
    r10 = r4;
    fn_ep0_mark_setup_consumed();
    goto block_403a4f5c;
block_403a5127: ;
    r9 = literal_403746e0;  /* 0x3fcc9594 */
    r10 = r11 + r10;
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r8 = r8 - 1;
    r8 = (r8 >> 0) & 0xffu;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r8 = r8 * 2u + r11;
    r9 = *(volatile u8 *)r8;
    r8 = *(volatile u8 *)(r8 + 1);
    *(volatile u8 *)r10 = r9;
    *(volatile u8 *)(r10 + 1) = r8;
    goto block_403a50ad;
block_403a514f: ;
    return;
}
