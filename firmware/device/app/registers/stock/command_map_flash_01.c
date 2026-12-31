#include "registers.h"

/* 0x4200d95c  snapshot_budget_allows */
void fn_snapshot_budget_allows(void)
{
    frame_allocate(32);
    r10 = literal_42000194;  /* 0x00000800 */
    fn_heap_caps_get_free_size();
    r11 = literal_42000a1c;  /* 0x3fcd1b04 */
    r9 = 0;
    r8 = *(volatile u32 *)r11;
    r8 = r8 + 0x2000;
    r8 = r8 + r2;
    if (r8 < r10) goto block_4200d97b;
    r2 = r9;
    return;
block_4200d97b: ;
    r10 = literal_42000a20;  /* 0x00000808 */
    fn_heap_caps_get_free_size();
    r11 = literal_42000a1c;  /* 0x3fcd1b04 */
    r9 = *(volatile u32 *)r11;
    r9 = r9 + 0x800;
    r9 = r9 + r2;
    r9 = r9 < r10;
    r2 = r9 | r9;
    return;
}

/* 0x4200dc08  snapshot_extra_bytes */
void fn_snapshot_extra_bytes(void)
{
    frame_allocate(32);
    r8 = literal_42000a18;  /* 0x3fcd1bb8 */
    r3 = (r3 >> 0) & 0xffffu;
    r8 = *(volatile u16 *)r8;
    r9 = (r2 >> 0) & 0xffffu;
    r10 = 0;
    if (r8 >= r3) goto block_4200dc22;
    r3 = r3 * 4u + r3;
    r10 = r3 << 2;
block_4200dc22: ;
    r8 = literal_42000a24;  /* 0x3fcd1b94 */
    r8 = *(volatile u32 *)r8;
    r8 = count_leading_zeroes(r8);
    r8 = r8 >> 5;
    r2 = r8 << 8;
    r8 = literal_42000a28;  /* 0x3fcd1b90 */
    r2 = r2 + r9;
    r11 = *(volatile u32 *)r8;
    r8 = literal_420009cc;  /* 0x3fcd1ba0 */
    r2 = r2 + r10;
    r9 = *(volatile u32 *)r8;
    r8 = literal_42000a08;  /* 0x3fcd1bc0 */
    r8 = *(volatile u8 *)r8;
    if (r11 == 0) goto block_4200dc59;
    if (r9 == 0) goto block_4200dc60;
    r9 = 0;
    if (r8 == 0) goto block_4200dc52;
block_4200dc4c: ;
    r8 = literal_42000a10;  /* 0x3fcd1bc2 */
    r9 = *(volatile u16 *)r8;
block_4200dc52: ;
    if (r9 < r2) goto block_4200dc68;
    r2 = 0;
    return;
block_4200dc59: ;
    r10 = 0x208;
    r2 = r2 + r10;
    if (r9 != 0) goto block_4200dc63;
block_4200dc60: ;
    r2 = r2 + 0x200;
block_4200dc63: ;
    if (r8 != 0) goto block_4200dc4c;
    return;
block_4200dc68: ;
    r2 = r2 - r9;
    return;
}

/* 0x42013a78  control_uart_register_isr */
void fn_control_uart_register_isr(void)
{
    frame_allocate(32);
    r8 = literal_42000c70;  /* 0x3c057940 */
    r14 = literal_42000c68;  /* 0x3fcd43e0 */
    r12 = literal_42000c6c;  /* control_uart_interrupt_handler */
    r10 = *(volatile u32 *)(r8 + 24);
    r13 = 0;
    r11 = 0x400;
    fn_esp_intr_alloc();
    *(volatile u32 *)r2 = r10;
    return;
}

/* 0x42013a98  control_tx_enqueue */
void fn_control_tx_enqueue(void)
{
    frame_allocate(48);
    r10 = literal_42000c74;  /* 0x3fcb8578 */
    r11 = -1;
    r8 = literal_420004c8;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r9 = literal_42000c7c;  /* 0x3fcd43d8 */
    r6 = r2;
    r2 = literal_42000c78;  /* 0x3fcd43dc */
    r10 = literal_42000c80;  /* 0x00000fff */
    memory_barrier();
    r8 = *(volatile u32 *)r2;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    r7 = r3;
    r8 = r8 - r9;
    r8 = (r8 >> 0) & 0xfffu;
    r9 = r3 + r8;
    r5 = r3;
    if (r10 >= r9) goto block_42013acd;
    goto block_42013b80;
block_42013acd: ;
    r3 = literal_42000c84;  /* 0x60000000 */
    if (r8 != 0) goto block_42013b05;
    memory_barrier();
    r12 = *(volatile u32 *)(r3 + 28);
    r9 = r6;
    r12 = (r12 >> 16) & 0x3ffu;
    r12 = r12 - 128;
    r12 = -r12;
    r12 = unsigned_min(r12, r7);
    r8 = r12 + r6;
    r8 = r8 - r6;
    if (r12 == 0) goto block_42013afa;
    loop_remaining = r8; do {
        r10 = *(volatile u8 *)r9;
        r9 = r9 + 1;
        memory_barrier();
        *(volatile u32 *)r3 = r10;
    } while (--loop_remaining != 0);
block_42013afa: ;
    r5 = r7 - r12;
    r5 = (r5 >> 0) & 0xffffu;
    if (r5 == 0) goto block_42013b49;
    r6 = r6 + r12;
block_42013b05: ;
    memory_barrier();
    r7 = *(volatile u32 *)r2;
    r11 = r6;
    r7 = (r7 >> 0) & 0xfffu;
    r8 = r7 - 4096;
    r8 = -r8;
    r9 = unsigned_min(r8, r5);
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_42000c88;  /* 0x3fcbd274 */
    r12 = r9;
    r10 = r8 + r7;
    *(volatile u32 *)(sp + 8) = r9;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 12);
    r9 = *(volatile u32 *)(sp + 8);
    if (r8 < r5) goto block_42013b56;
    r7 = r7 + r5;
    r7 = (r7 >> 0) & 0xfffu;
    memory_barrier();
    *(volatile u32 *)r2 = r7;
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 12);
    r9 = 2;
    r8 = r8 | r9;
    memory_barrier();
    *(volatile u32 *)(r3 + 12) = r8;
block_42013b49: ;
    r10 = literal_42000c74;  /* 0x3fcb8578 */
    r2 = 1;
    r8 = literal_420004cc;  /* vPortExitCritical */
    invoke(r8);
    return;
block_42013b56: ;
    r10 = literal_42000c88;  /* 0x3fcbd274 */
    r7 = r7 + r5;
    r12 = r5 - r9;
    r11 = r6 + r9;
    r7 = (r7 >> 0) & 0xfffu;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    memory_barrier();
    *(volatile u32 *)r2 = r7;
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 12);
    r9 = 2;
    r8 = r8 | r9;
    memory_barrier();
    *(volatile u32 *)(r3 + 12) = r8;
    goto block_42013b49;
block_42013b80: ;
    r10 = literal_42000c74;  /* 0x3fcb8578 */
    r2 = 0;
    r8 = literal_420004cc;  /* vPortExitCritical */
    invoke(r8);
    return;
}

/* 0x42013d18  control_tx_pending_bytes */
void fn_control_tx_pending_bytes(void)
{
    frame_allocate(32);
    r10 = literal_42000c74;  /* 0x3fcb8578 */
    r11 = -1;
    r8 = literal_420004c8;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_42000c78;  /* 0x3fcd43dc */
    r10 = literal_42000c74;  /* 0x3fcb8578 */
    memory_barrier();
    r2 = *(volatile u32 *)r8;
    r8 = literal_42000c7c;  /* 0x3fcd43d8 */
    memory_barrier();
    r6 = *(volatile u32 *)r8;
    r8 = literal_42000c84;  /* 0x60000000 */
    r2 = r2 - r6;
    memory_barrier();
    r7 = *(volatile u32 *)(r8 + 28);
    r2 = (r2 >> 0) & 0xfffu;
    r7 = (r7 >> 16) & 0x3ffu;
    r8 = literal_420004cc;  /* vPortExitCritical */
    invoke(r8);
    r2 = r2 + r7;
    return;
}

/* 0x42013d54  control_send_frame */
void fn_control_send_frame(void)
{
    frame_allocate(48);
    r8 = literal_42000ca0;  /* 0x3fcd43d4 */
    r14 = r4;
    r10 = *(volatile u32 *)r8;
    r2 = (r2 >> 0) & 0xffu;
    r4 = (r3 >> 0) & 0xffu;
    r5 = (r5 >> 0) & 0xffffu;
    if (r10 == 0) goto block_42013dc2;
    r11 = -1;
    *(volatile u32 *)(sp + 12) = r14;
    r8 = literal_42000184;  /* xQueueSemaphoreTake */
    invoke(r8);
    r3 = literal_42000cd4;  /* 0x3fcd3f78 */
    r14 = *(volatile u32 *)(sp + 12);
    r15 = r5;
    r13 = r4;
    r12 = r2;
    r11 = 0x208;
    r10 = r3;
    r8 = literal_42000cd8;  /* link_frame_encode */
    invoke(r8);
    r4 = (r10 >> 0) & 0xffffu;
    r5 = 200;
    if ((s32)r10 >= 0) goto block_42013da0;
    goto block_42013db1;
block_42013d96: ;
    r5 = r5 - 1;
    r8 = literal_420000e0;  /* vTaskDelay */
    invoke(r8);
    if (r5 == 0) goto block_42013db1;
block_42013da0: ;
    r11 = r4 | r4;
    r10 = r3 | r3;
    fn_control_tx_enqueue();
    r8 = r10 | r10;
    r10 = 1;
    if (r8 == 0) goto block_42013d96;
block_42013db1: ;
    r8 = literal_42000ca0;  /* 0x3fcd43d4 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = r13;
    r11 = r13;
    r8 = literal_42000188;  /* xQueueGenericSend */
    invoke(r8);
block_42013dc2: ;
    return;
}

/* 0x42013dc4  control_tx_budget_bytes */
void fn_control_tx_budget_bytes(void)
{
    frame_allocate(48);
    r8 = literal_42000ca0;  /* 0x3fcd43d4 */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_42013e1f;
    r10 = literal_42000c74;  /* 0x3fcb8578 */
    r11 = -1;
    r8 = literal_420004c8;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_42000c78;  /* 0x3fcd43dc */
    r10 = literal_42000c74;  /* 0x3fcb8578 */
    memory_barrier();
    r2 = *(volatile u32 *)r8;
    r8 = literal_42000c7c;  /* 0x3fcd43d8 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = literal_42000c84;  /* 0x60000000 */
    *(volatile u32 *)(sp + 12) = r9;
    memory_barrier();
    r8 = *(volatile u32 *)(r8 + 28);
    r8 = (r8 >> 16) & 0x3ffu;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = literal_420004cc;  /* vPortExitCritical */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 12);
    r8 = *(volatile u32 *)(sp + 8);
    r2 = r2 - r9;
    r2 = (r2 >> 0) & 0xfffu;
    r2 = r2 + r8;
    r8 = 0x7ff;
    if (r8 < r2) goto block_42013e1f;
    r2 = r2 - 2048;
    r2 = -r2;
    r2 = (r2 >> 0) & 0xffffu;
    return;
block_42013e1f: ;
    r2 = 0;
    return;
}

/* 0x42013e24  control_try_send_encoded */
void fn_control_try_send_encoded(void)
{
    frame_allocate(48);
    r8 = literal_42000ca0;  /* 0x3fcd43d4 */
    r11 = 0;
    r10 = *(volatile u32 *)r8;
    r9 = (r3 >> 0) & 0xffffu;
    r8 = 1;
    r3 = 1;
    if (r10 != 0) r3 = r11;
    if (r9 != 0) r8 = r11;
    r3 = r3 | r8;
    if (r3 == 0) goto block_42013e46;
    r3 = r11;
    r2 = r3;
    return;
block_42013e46: ;
    r11 = -1;
    *(volatile u32 *)(sp + 12) = r9;
    r8 = literal_42000184;  /* xQueueSemaphoreTake */
    invoke(r8);
    r10 = literal_42000c74;  /* 0x3fcb8578 */
    r11 = -1;
    r8 = literal_420004c8;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_42000c78;  /* 0x3fcd43dc */
    r10 = literal_42000c84;  /* 0x60000000 */
    memory_barrier();
    r12 = *(volatile u32 *)r8;
    r8 = literal_42000c7c;  /* 0x3fcd43d8 */
    *(volatile u32 *)(sp + 8) = r12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    *(volatile u32 *)(sp + 4) = r8;
    memory_barrier();
    r11 = *(volatile u32 *)(r10 + 28);
    r10 = literal_42000c74;  /* 0x3fcb8578 */
    r11 = (r11 >> 16) & 0x3ffu;
    *(volatile u32 *)sp = r11;
    r8 = literal_420004cc;  /* vPortExitCritical */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 4);
    r12 = *(volatile u32 *)(sp + 8);
    r11 = *(volatile u32 *)sp;
    r8 = r12 - r8;
    r9 = *(volatile u32 *)(sp + 12);
    r8 = (r8 >> 0) & 0xfffu;
    r8 = r8 + r11;
    r10 = literal_42000194;  /* 0x00000800 */
    r8 = r8 + r9;
    if (r10 >= r8) goto block_42013eb2;
block_42013e9d: ;
    r8 = literal_42000ca0;  /* 0x3fcd43d4 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = r13;
    r11 = r13;
    r8 = literal_42000188;  /* xQueueGenericSend */
    invoke(r8);
    r2 = r3;
    return;
block_42013eb2: ;
    r11 = r9 | r9;
    r10 = r2 | r2;
    fn_control_tx_enqueue();
    r3 = r10 | r10;
    goto block_42013e9d;
}

/* 0x420140dc  query_device_send */
void fn_query_device_send(void)
{
    frame_allocate(208);
    r9 = literal_42000088;  /* 0x3fcc68c8 */
    r12 = 156;
    memory_barrier();
    r11 = *(volatile u32 *)r9;
    r12 = r12 + 16;
    r8 = sp - 80;
    r9 = 0;
    r10 = r3;
    r3 = r12 + sp;
    memory_barrier();
    *(volatile u32 *)r3 = r11;
    *(volatile u16 *)(r8 + 104) = r9;
    *(volatile u16 *)(r8 + 106) = r9;
    *(volatile u16 *)(r8 + 108) = r9;
    *(volatile u16 *)(r8 + 110) = r9;
    *(volatile u8 *)(r8 + 103) = r9;
    if (r10 != 0) goto block_42014144;
    r11 = 2;
    *(volatile u16 *)(r8 + 112) = r11;
    *(volatile u16 *)(r8 + 114) = r10;
    *(volatile u16 *)(r8 + 116) = r9;
    *(volatile u16 *)(r8 + 118) = r9;
    *(volatile u16 *)(r8 + 120) = r9;
    *(volatile u8 *)(r8 + 122) = r9;
block_42014120: ;
    r13 = 11;
block_42014123: ;
    r12 = sp + 32;
    r11 = r2 | r2;
    r10 = 6;
    fn_control_send_frame();
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r3;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42014142;
    goto block_420141de;
block_42014142: ;
    return;
block_42014144: ;
    r12 = sp + 28;
    r11 = sp + 26;
    r14 = sp + 23;
    r13 = sp + 30;
    r10 = sp + 24;
    fn_device_info_get();
    r14 = *(volatile u16 *)(sp + 24);
    r13 = *(volatile u8 *)(sp + 23);
    r7 = *(volatile u16 *)(sp + 26);
    r6 = *(volatile u16 *)(sp + 28);
    r5 = *(volatile u16 *)(sp + 30);
    *(volatile u32 *)(sp + 12) = r14;
    *(volatile u32 *)(sp + 8) = r13;
    fn_device_kind_get();
    r13 = *(volatile u32 *)(sp + 8);
    r14 = *(volatile u32 *)(sp + 12);
    r13 = r13 << 8;
    r9 = r5 >> 8;
    r12 = r14 >> 8;
    r11 = r7 >> 8;
    r9 = r9 | r13;
    r15 = r6 >> 8;
    r13 = 2;
    *(volatile u8 *)(sp + 34) = r12;
    *(volatile u8 *)(sp + 36) = r11;
    *(volatile u8 *)(sp + 32) = r13;
    *(volatile u8 *)(sp + 33) = r14;
    *(volatile u8 *)(sp + 35) = r7;
    *(volatile u8 *)(sp + 37) = r6;
    *(volatile u8 *)(sp + 38) = r15;
    *(volatile u8 *)(sp + 39) = r5;
    *(volatile u16 *)(sp + 40) = r9;
    *(volatile u8 *)(sp + 42) = r10;
    fn_device_product_get();
    r11 = r10;
    r12 = 0;
    r8 = 127;
    if (r10 == 0) goto block_42014120;
    loop_remaining = r8; do {
        r9 = r11 + r12;
        r9 = *(volatile u8 *)r9;
        if (r9 == 0) goto block_420141d0;
        r12 = r12 + 1;
    } while (--loop_remaining != 0);
block_420141bd: ;
    r13 = 138;
block_420141c0: ;
    r10 = sp + 43;
    *(volatile u32 *)(sp + 8) = r13;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r13 = *(volatile u32 *)(sp + 8);
    goto block_42014123;
block_420141d0: ;
    r12 = (r12 >> 0) & 0xffffu;
    r13 = r12 + 11;
    r13 = (r13 >> 0) & 0xffffu;
    if (r12 != 0) goto block_420141c0;
    goto block_42014120;
block_420141de: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
}

/* 0x420141e4  query_statistics_send */
void fn_query_statistics_send(void)
{
    frame_allocate(208);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r10 = 172;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r9 = r2;
    r7 = sp + r10;
    r2 = sp + 68;
    *(volatile u32 *)(sp + 12) = r9;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r11 = r3;
    r9 = r2;
    r10 = 0;
    r8 = 15;
    loop_remaining = r8; do {
        *(volatile u32 *)r9 = r10;
        r9 = r9 + 4;
    } while (--loop_remaining != 0);
block_42014210: ;
    *(volatile u32 *)(sp + 16) = r11;
    fn_input_emission_count();
    *(volatile u32 *)r2 = r10;
    fn_report_primary_fallback_drop_count();
    *(volatile u32 *)(r2 + 4) = r10;
    fn_report_merge_accept_count();
    *(volatile u32 *)(r2 + 8) = r10;
    fn_report_queue_depth_high_water();
    *(volatile u32 *)(r2 + 12) = r10;
    fn_report_busy_watchdog_count();
    *(volatile u32 *)(r2 + 16) = r10;
    fn_report_wakeup_resume_count();
    *(volatile u32 *)(r2 + 20) = r10;
    fn_usbd_get_reset_count();
    *(volatile u32 *)(r2 + 24) = r10;
    fn_usbd_get_configuration_event_count();
    *(volatile u32 *)(r2 + 28) = r10;
    fn_link_get_selected_and_fifo_rx_drops();
    *(volatile u32 *)(r2 + 32) = r10;
    fn_status_get_host_counted_rx_drops();
    *(volatile u32 *)(r2 + 36) = r10;
    fn_forwarding_drop_count();
    r3 = r10;
    fn_link_get_other_rx_drops();
    r3 = r3 + r10;
    fn_control_rx_drop_count();
    r11 = *(volatile u32 *)(sp + 16);
    r10 = r3 + r10;
    *(volatile u16 *)(r2 + 44) = r11;
    *(volatile u32 *)(r2 + 40) = r10;
    fn_status_host_counter_regressions();
    r8 = r10;
    *(volatile u32 *)(r2 + 48) = r8;
    r11 = sp + 124;
    r10 = sp + 120;
    fn_statistics_tail_totals();
    r11 = *(volatile u32 *)r2;
    r9 = literal_420009dc;  /* 0x0000ffff */
    r3 = *(volatile u32 *)(r2 + 4);
    r4 = r11 >> 8;
    r10 = *(volatile u32 *)(r2 + 8);
    *(volatile u32 *)(sp + 16) = r4;
    r4 = (r11 >> 16) & 0xffffu;
    r3 = unsigned_min(r3, r9);
    *(volatile u32 *)(sp + 20) = r4;
    r4 = (r11 >> 24) & 0xffu;
    r6 = unsigned_min(r10, r9);
    *(volatile u32 *)(sp + 24) = r4;
    r4 = r3 >> 8;
    *(volatile u32 *)(sp + 28) = r4;
    r4 = r6 >> 8;
    *(volatile u32 *)(sp + 32) = r4;
    r4 = *(volatile u32 *)(r2 + 12);
    r10 = 255;
    r14 = *(volatile u32 *)(r2 + 20);
    r4 = unsigned_min(r10, r4);
    r12 = *(volatile u32 *)(r2 + 24);
    *(volatile u32 *)(sp + 36) = r4;
    r4 = *(volatile u32 *)(r2 + 16);
    r5 = unsigned_min(r14, r9);
    r8 = *(volatile u32 *)(r2 + 28);
    r15 = unsigned_min(r12, r9);
    r10 = unsigned_min(r10, r4);
    r4 = r5 >> 8;
    r13 = *(volatile u32 *)(r2 + 32);
    r14 = unsigned_min(r8, r9);
    *(volatile u32 *)(sp + 40) = r4;
    r4 = r15 >> 8;
    *(volatile u32 *)(sp + 44) = r4;
    r4 = r14 >> 8;
    *(volatile u32 *)(sp + 48) = r4;
    r4 = r13 >> 8;
    *(volatile u32 *)(sp + 52) = r4;
    r4 = (r13 >> 16) & 0xffffu;
    r8 = 131;
    *(volatile u32 *)(sp + 56) = r4;
    r4 = (r13 >> 24) & 0xffu;
    r12 = sp + r8;
    *(volatile u32 *)(sp + 60) = r4;
    r4 = 5;
    *(volatile u8 *)r12 = r4;
    r4 = *(volatile u32 *)(sp + 16);
    r8 = *(volatile u32 *)(r2 + 36);
    *(volatile u8 *)(r12 + 2) = r4;
    r4 = *(volatile u32 *)(sp + 20);
    *(volatile u8 *)(r12 + 1) = r11;
    *(volatile u8 *)(r12 + 3) = r4;
    r4 = *(volatile u32 *)(sp + 24);
    *(volatile u8 *)(r12 + 5) = r3;
    *(volatile u8 *)(r12 + 4) = r4;
    r4 = *(volatile u32 *)(sp + 28);
    r3 = *(volatile u32 *)(r2 + 40);
    *(volatile u8 *)(r12 + 6) = r4;
    r4 = *(volatile u32 *)(sp + 32);
    *(volatile u8 *)(r12 + 10) = r10;
    *(volatile u8 *)(r12 + 8) = r4;
    r4 = *(volatile u32 *)(sp + 36);
    r10 = *(volatile u32 *)(r2 + 48);
    *(volatile u8 *)(r12 + 9) = r4;
    r4 = *(volatile u32 *)(sp + 40);
    r9 = unsigned_min(r10, r9);
    *(volatile u8 *)(r12 + 12) = r4;
    r4 = *(volatile u32 *)(sp + 44);
    r10 = r3 >> 8;
    *(volatile u8 *)(r12 + 14) = r4;
    r4 = *(volatile u32 *)(sp + 48);
    r11 = (r3 >> 16) & 0xffffu;
    *(volatile u8 *)(r12 + 16) = r4;
    r4 = *(volatile u32 *)(sp + 52);
    *(volatile u8 *)(r12 + 7) = r6;
    *(volatile u8 *)(r12 + 18) = r4;
    r4 = *(volatile u32 *)(sp + 56);
    *(volatile u8 *)(r12 + 11) = r5;
    *(volatile u8 *)(r12 + 19) = r4;
    r4 = *(volatile u32 *)(sp + 60);
    *(volatile u8 *)(r12 + 13) = r15;
    *(volatile u8 *)(r12 + 15) = r14;
    *(volatile u8 *)(r12 + 17) = r13;
    *(volatile u8 *)(r12 + 20) = r4;
    *(volatile u8 *)(r12 + 21) = r8;
    r5 = r8 >> 8;
    r4 = (r8 >> 16) & 0xffffu;
    *(volatile u32 *)(sp + 16) = r10;
    r8 = (r8 >> 24) & 0xffu;
    *(volatile u32 *)(sp + 20) = r11;
    r13 = (r3 >> 24) & 0xffu;
    r15 = *(volatile u32 *)(r2 + 52);
    r14 = *(volatile u32 *)(r2 + 56);
    r6 = *(volatile u16 *)(r2 + 44);
    *(volatile u32 *)(sp + 24) = r13;
    *(volatile u8 *)(r12 + 24) = r8;
    r8 = *(volatile u32 *)(sp + 16);
    r2 = r6 >> 8;
    *(volatile u8 *)(r12 + 26) = r8;
    r8 = *(volatile u32 *)(sp + 20);
    *(volatile u32 *)(sp + 28) = r2;
    *(volatile u8 *)(r12 + 27) = r8;
    r8 = *(volatile u32 *)(sp + 24);
    r10 = r9 >> 8;
    *(volatile u8 *)(r12 + 28) = r8;
    r8 = *(volatile u32 *)(sp + 28);
    *(volatile u32 *)(sp + 32) = r10;
    r11 = r15 >> 8;
    *(volatile u8 *)(r12 + 30) = r8;
    r8 = *(volatile u32 *)(sp + 32);
    *(volatile u32 *)(sp + 36) = r11;
    r13 = (r15 >> 24) & 0xffu;
    *(volatile u8 *)(r12 + 32) = r8;
    r8 = *(volatile u32 *)(sp + 36);
    *(volatile u32 *)(sp + 40) = r13;
    r10 = r14 >> 8;
    *(volatile u8 *)(r12 + 34) = r8;
    r8 = *(volatile u32 *)(sp + 40);
    *(volatile u32 *)(sp + 44) = r10;
    r11 = (r14 >> 16) & 0xffffu;
    r13 = (r14 >> 24) & 0xffu;
    *(volatile u8 *)(r12 + 36) = r8;
    r2 = (r15 >> 16) & 0xffffu;
    r8 = *(volatile u32 *)(sp + 44);
    *(volatile u8 *)(r12 + 31) = r9;
    *(volatile u32 *)(sp + 48) = r11;
    *(volatile u32 *)(sp + 52) = r13;
    *(volatile u8 *)(r12 + 22) = r5;
    *(volatile u8 *)(r12 + 23) = r4;
    *(volatile u8 *)(r12 + 25) = r3;
    *(volatile u8 *)(r12 + 29) = r6;
    *(volatile u8 *)(r12 + 33) = r15;
    *(volatile u8 *)(r12 + 35) = r2;
    *(volatile u8 *)(r12 + 37) = r14;
    r11 = *(volatile u32 *)(sp + 12);
    *(volatile u8 *)(r12 + 38) = r8;
    r8 = *(volatile u32 *)(sp + 48);
    r13 = 41;
    *(volatile u8 *)(r12 + 39) = r8;
    r8 = *(volatile u32 *)(sp + 52);
    r10 = 6;
    *(volatile u8 *)(r12 + 40) = r8;
    fn_control_send_frame();
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_420143e7;
    return;
block_420143e7: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
    trap_invalid();
}

/* 0x420143f0  control_flush_deferred_queries */
void fn_control_flush_deferred_queries(void)
{
    frame_allocate(32);
    r8 = literal_42000d04;  /* control_rx_idle_service */
    invoke(r8);
    r5 = literal_42000cf8;  /* 0x3fcd5667 */
    r6 = literal_42000d00;  /* 0x3fcd5668 */
    r8 = *(volatile u8 *)r5;
    r7 = 0;
    if (r8 != 0) goto block_4201441e;
    goto block_4201443a;
block_42014409: ;
    r11 = *(volatile u8 *)(r6 + 2);
    r7 = r7 + 1;
    fn_query_device_send();
    r8 = *(volatile u8 *)r5;
    r7 = (r7 >> 0) & 0xffu;
    r6 = r6 + 6;
    if (r7 >= r8) goto block_4201443a;
block_4201441e: ;
    r8 = *(volatile u8 *)r6;
    r10 = *(volatile u8 *)(r6 + 1);
    if (r8 != 5) goto block_42014409;
    r11 = *(volatile u16 *)(r6 + 4);
    r7 = r7 + 1;
    fn_query_statistics_send();
    r8 = *(volatile u8 *)r5;
    r7 = (r7 >> 0) & 0xffu;
    r6 = r6 + 6;
    if (r7 < r8) goto block_4201441e;
block_4201443a: ;
    r9 = literal_42000cfc;  /* 0x3fcd5666 */
    r8 = 0;
    *(volatile u8 *)r9 = r8;
    *(volatile u8 *)r5 = r8;
    return;
}

/* 0x42014448  control_release_led_overrides */
void fn_control_release_led_overrides(void)
{
    frame_allocate(64);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r10 = literal_42000d08;  /* 0x3fcb8580 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r11 = -1;
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r8;
    r8 = literal_420004c8;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_42000d0c;  /* 0x3fcd5689 */
    r7 = sp + 28;
    memory_barrier();
    r2 = *(volatile u8 *)r8;
    r2 = (r2 >> 0) & 0xffu;
    if (r2 != 0) goto block_420144d8;
block_42014475: ;
    r9 = literal_42000d10;  /* 0x3fcd5688 */
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42014491;
    r8 = literal_42000d14;  /* 0x3fcd568b */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420144ac;
block_42014491: ;
    r10 = literal_42000d08;  /* 0x3fcb8580 */
    r8 = literal_420004cc;  /* vPortExitCritical */
    invoke(r8);
block_4201449a: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_420144f0;
    return;
block_420144ac: ;
    r11 = 0;
    r10 = literal_42000d08;  /* 0x3fcb8580 */
    memory_barrier();
    *(volatile u8 *)r9 = r11;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_420004cc;  /* vPortExitCritical */
    invoke(r8);
    r9 = 0;
    r13 = 2;
    r12 = sp + 26;
    r11 = 0;
    r10 = 27;
    *(volatile u16 *)(sp + 26) = r9;
    r8 = literal_42000d18;  /* link_send_wait100 */
    invoke(r8);
    r2 = *(volatile u32 *)(sp + 12);
    goto block_4201449a;
block_420144d8: ;
    r11 = 0;
    r10 = r11 | r11;
    fn_led_override_set();
    r9 = literal_42000d0c;  /* 0x3fcd5689 */
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    goto block_42014475;
block_420144f0: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
}

/* 0x4200d998  link_51_process_records */
void fn_link_51_process_records(void)
{
    frame_allocate(64);
    r10 = (r3 >> 0) & 0xffffu;
    r8 = 12;
    if (r8 < r10) goto block_4200d9a6;
    goto block_4200da60;
block_4200d9a6: ;
    r12 = *(volatile u8 *)(r2 + 1);
    r14 = *(volatile u8 *)(r2 + 10);
    r8 = r14 | r12;
    if (r8 < 2) goto block_4200d9b5;
    goto block_4200da60;
block_4200d9b5: ;
    r13 = *(volatile u8 *)(r2 + 12);
    r9 = 15;
    r8 = r13 - 1;
    r8 = (r8 >> 0) & 0xffu;
    if (r9 >= r8) goto block_4200d9c5;
    goto block_4200da60;
block_4200d9c5: ;
    r9 = 120;
    r15 = *(volatile u8 *)(r2 + 11);
    r8 = 248;
    if (r14 != 0) r8 = r9;
    r9 = r15 & r8;
    if ((r15 & r8) == 0) goto block_4200d9da;
    goto block_4200da60;
block_4200d9da: ;
    r3 = (r15 >> 0) & 0x1u;
    r8 = (r15 >> 1) & 0x1u;
    r3 = r3 + 2;
    r3 = r3 + r8;
    r8 = (r15 >> 2) & 0x1u;
    r3 = r3 + r8;
    r3 = (r3 >> 0) & 0xffu;
    r8 = multiply_u16(r13, r3);
    r11 = r8 + 13;
    if (r10 != r11) goto block_4200da60;
    r11 = -1;
    r11 = r14 ^ r11;
    r10 = r2 + 13;
    r11 = (r11 >> 0) & 0x1u;
    r6 = r4;
    *(volatile u32 *)(sp + 4) = r10;
    r4 = r8;
    r8 = r11;
    r11 = r10;
block_4200da08: ;
    r10 = *(volatile u8 *)r11;
    r7 = -255;
    r10 = r10 + r7;
    r10 = count_leading_zeroes(r10);
    r9 = r9 + 1;
    r10 = r10 >> 5;
    r9 = (r9 >> 0) & 0xffu;
    if (r10 != r8) goto block_4200da60;
    r11 = r11 + r3;
    if (r13 != r9) goto block_4200da08;
    r10 = literal_420009e0;  /* 0x3fcb84dc */
    r11 = -1;
    *(volatile u32 *)(sp + 24) = r15;
    *(volatile u32 *)(sp + 20) = r14;
    *(volatile u32 *)(sp + 16) = r12;
    *(volatile u32 *)(sp + 12) = r13;
    *(volatile u32 *)(sp + 8) = r4;
    r7 = *(volatile u8 *)r2;
    r8 = literal_420004c8;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_420009e8;  /* 0x3fcd1ba4 */
    r9 = literal_420009f0;  /* 0x3fcd1b6e */
    r10 = *(volatile u16 *)(r8 + 4);
    r9 = *(volatile u16 *)r9;
    r8 = *(volatile u32 *)(sp + 8);
    r13 = *(volatile u32 *)(sp + 12);
    r12 = *(volatile u32 *)(sp + 16);
    r14 = *(volatile u32 *)(sp + 20);
    r15 = *(volatile u32 *)(sp + 24);
    r4 = r6;
    if (r10 != 0) goto block_4200da64;
    if (r9 != 0) goto block_4200da8d;
block_4200da57: ;
    r10 = literal_420009e0;  /* 0x3fcb84dc */
    r8 = literal_420004cc;  /* vPortExitCritical */
    invoke(r8);
block_4200da60: ;
    r2 = 0;
    return;
block_4200da64: ;
    r10 = literal_420009e8;  /* 0x3fcd1ba4 */
    r10 = *(volatile u8 *)(r10 + 16);
    if (r10 != r7) goto block_4200da57;
    if (r9 != 0) goto block_4200da96;
    r10 = literal_420009e0;  /* 0x3fcb84dc */
    r3 = 1;
    r8 = literal_420004cc;  /* vPortExitCritical */
    invoke(r8);
block_4200da7a: ;
    r11 = r2;
    r12 = 11;
    r10 = r4;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r2 = 12;
    *(volatile u8 *)(r4 + 11) = r3;
    return;
block_4200da8d: ;
    r10 = literal_420009e8;  /* 0x3fcd1ba4 */
    r10 = *(volatile u8 *)(r10 + 16);
    if (r10 != r7) goto block_4200da57;
block_4200da96: ;
    r10 = literal_42000a24;  /* 0x3fcd1b94 */
    r10 = *(volatile u32 *)r10;
    if (r10 == 0) goto block_4200da57;
    r10 = *(volatile u8 *)(r2 + 3);
    r7 = *(volatile u8 *)(r2 + 2);
    *(volatile u32 *)(sp + 8) = r10;
    r10 = *(volatile u8 *)(r2 + 8);
    r11 = *(volatile u8 *)(r2 + 7);
    *(volatile u32 *)(sp + 16) = r10;
    r10 = *(volatile u8 *)(r2 + 5);
    r5 = *(volatile u8 *)(r2 + 6);
    *(volatile u32 *)(sp + 12) = r10;
    r10 = *(volatile u8 *)(r2 + 9);
    r6 = *(volatile u8 *)(r2 + 4);
    *(volatile u32 *)(sp + 20) = r10;
    r10 = *(volatile u32 *)(sp + 8);
    r11 = r11 << 8;
    r10 = r10 << 8;
    r10 = r10 | r7;
    r7 = *(volatile u32 *)(sp + 16);
    r11 = r11 | r5;
    r5 = r7 << 16;
    r7 = *(volatile u32 *)(sp + 12);
    r6 = r6 << 16;
    r10 = r6 | r10;
    r6 = r7 << 24;
    r7 = *(volatile u32 *)(sp + 20);
    r11 = r5 | r11;
    r7 = r7 << 24;
    r10 = r6 | r10;
    r11 = r7 | r11;
    *(volatile u32 *)(sp + 8) = r15;
    *(volatile u32 *)(sp + 12) = r14;
    *(volatile u32 *)(sp + 16) = r13;
    *(volatile u32 *)(sp + 20) = r8;
    *(volatile u32 *)(sp + 24) = r9;
    r8 = literal_42000a68;  /* sub_4038040c */
    invoke(r8);
    if (r10 == 0) goto block_4200da57;
    r8 = literal_420009e8;  /* 0x3fcd1ba4 */
    r12 = literal_42000518;  /* 0xcccccccd */
    r11 = *(volatile u32 *)r8;
    r9 = *(volatile u32 *)(sp + 24);
    r11 = r10 - r11;
    r11 = (s32)r11 >> 2;
    r11 = r11 * r12;
    r12 = (r11 >> 0) & 0xffffu;
    if (r12 < r9) goto block_4200db19;
    goto block_4200da57;
block_4200db19: ;
    r9 = literal_42000a44;  /* 0x3fcd1b78 */
    r8 = (r11 >> 0) & 0xffffu;
    r9 = *(volatile u32 *)r9;
    *(volatile u32 *)(sp + 28) = r8;
    r9 = r9 + r8;
    r8 = *(volatile u8 *)r9;
    r11 = 255;
    *(volatile u32 *)(sp + 24) = r8;
    if (r8 != r11) goto block_4200db33;
    goto block_4200da57;
block_4200db33: ;
    r9 = *(volatile u8 *)(r10 + 15);
    r15 = *(volatile u32 *)(sp + 8);
    r9 = (r9 >> 0) & 0x7u;
    r10 = (r15 >> 0) & 0x7u;
    r14 = *(volatile u32 *)(sp + 12);
    r13 = *(volatile u32 *)(sp + 16);
    r8 = *(volatile u32 *)(sp + 20);
    r6 = r10;
    if (r10 == r9) goto block_4200db4c;
    goto block_4200da57;
block_4200db4c: ;
    r9 = *(volatile u32 *)(sp + 24);
    r11 = r9 * 2u + r14;
    r9 = literal_42000a48;  /* 0x3fcd1b74 */
    r9 = *(volatile u32 *)r9;
    r10 = r11 * 4u + r9;
    r9 = *(volatile u8 *)r10;
    r5 = r10;
    if (r9 == 0) goto block_4200db70;
    r9 = *(volatile u8 *)(r10 + 2);
    if (r9 == 0) goto block_4200db70;
    r10 = literal_420009f4;  /* 0x3fcd1b6c */
    r9 = *(volatile u16 *)r10;
    r9 = r9 - 1;
    *(volatile u16 *)r10 = r9;
block_4200db70: ;
    r12 = *(volatile u8 *)(r5 + 1);
    r9 = -255;
    r12 = r12 + r9;
    r12 = count_leading_zeroes(r12);
    r9 = 0;
    r12 = r12 >> 5;
    *(volatile u8 *)r5 = r9;
    *(volatile u32 *)(sp + 8) = r11;
    r10 = r2 + 14;
    r11 = r8;
    r9 = 0;
    r8 = r3;
    r3 = r12;
block_4200db8f: ;
    r12 = *(volatile u8 *)r10;
    r9 = r9 + 1;
    r7 = 253;
    r9 = (r9 >> 0) & 0xffu;
    if (r7 >= r12) goto block_4200dbcc;
    if (r3 == 0) goto block_4200dbcc;
    r10 = r10 + r8;
    if (r9 < r13) goto block_4200db8f;
block_4200dba4: ;
    r10 = *(volatile u32 *)(sp + 24);
    r11 = r14;
    r12 = r6;
    r8 = literal_42000a6c;  /* sub_40380618 */
    invoke(r8);
    r8 = literal_42000a64;  /* 0x3fcd1b64 */
    r10 = *(volatile u32 *)(sp + 28);
    r11 = *(volatile u8 *)r8;
    r3 = 0;
    r8 = literal_42000a70;  /* sub_40380688 */
    invoke(r8);
    r10 = literal_420009e0;  /* 0x3fcb84dc */
    r8 = literal_420004cc;  /* vPortExitCritical */
    invoke(r8);
    goto block_4200da7a;
block_4200dbcc: ;
    r9 = literal_42000a4c;  /* 0x3fcd1b70 */
    r12 = r11;
    r11 = *(volatile u32 *)(sp + 8);
    r9 = *(volatile u32 *)r9;
    r11 = r11 * 4u + r11;
    r3 = r15 >> 7;
    r10 = r11 << 4;
    r11 = *(volatile u32 *)(sp + 4);
    r10 = r9 + r10;
    *(volatile u8 *)(r5 + 2) = r3;
    *(volatile u32 *)(sp + 16) = r14;
    *(volatile u32 *)(sp + 12) = r13;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_420009f4;  /* 0x3fcd1b6c */
    r13 = *(volatile u32 *)(sp + 12);
    r9 = *(volatile u16 *)r8;
    r14 = *(volatile u32 *)(sp + 16);
    r15 = r3 + r9;
    r7 = r5;
    *(volatile u8 *)r5 = r13;
    *(volatile u16 *)r8 = r15;
    goto block_4200dba4;
}

/* 0x42013f00  control_event_task */
void fn_control_event_task(void)
{
    frame_allocate(0x100);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = 0;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 0;
    r8 = r8 + sp;
    memory_barrier();
    *(volatile u32 *)(r8 + 220) = r9;
    r8 = literal_420001c4;  /* xTaskGetCurrentTaskHandle */
    invoke(r8);
    fn_control_set_event_task();
    fn_log_watchdog_subscription();
    fn_get_42041d6c();
    r2 = r10;
    r4 = r7;
    r6 = sp - 32;
block_42013f30: ;
    fn_feed_current_task_watchdog();
    r12 = sp + 22;
    r11 = sp + 24;
    r10 = sp + 19;
    fn_control_transfer_reply_peek();
    r3 = r10;
    if (r10 == 0) goto block_42013f86;
block_42013f44: ;
    r15 = *(volatile u16 *)(r6 + 54);
    r14 = *(volatile u32 *)(r6 + 56);
    r13 = *(volatile u8 *)(r6 + 51);
    r10 = literal_42000cec;  /* 0x3fcd5498 */
    r12 = 27;
    r11 = 0x1ce;
    r8 = literal_42000cd8;  /* link_frame_encode */
    invoke(r8);
    if ((s32)r10 < 1) goto block_42013f69;
    r11 = (r10 >> 0) & 0xffffu;
    r10 = literal_42000cec;  /* 0x3fcd5498 */
    fn_control_try_send_encoded();
    if (r10 != 0) goto block_42013fd7;
block_42013f69: ;
    r10 = 1;
    r8 = literal_420000e0;  /* vTaskDelay */
    invoke(r8);
    fn_feed_current_task_watchdog();
    r12 = sp + 22;
    r11 = sp + 24;
    r10 = sp + 19;
    fn_control_transfer_reply_peek();
    r3 = r10 | r10;
    if (r10 != 0) goto block_42013f44;
block_42013f86: ;
    fn_get_42041d6c();
    *(volatile u32 *)(sp + 4) = r10;
    if (r2 == r10) goto block_42013fe0;
    fn_control_tx_budget_bytes();
    r5 = r10;
    fn_control_tx_pending_bytes();
    r14 = 0x400;
    r8 = r10;
    r14 = r14 < r10;
block_42013f9e: ;
    r10 = 20;
    if (r10 < r5) goto block_42013fa6;
    goto block_420140a0;
block_42013fa6: ;
    r13 = sp + r10;
    r12 = sp + 28;
    r11 = sp + 18;
    r10 = sp + 17;
    *(volatile u32 *)(sp + 8) = r8;
    *(volatile u32 *)(sp + 12) = r14;
    fn_control_event_take();
    r8 = *(volatile u32 *)(sp + 8);
    r4 = r10;
    if (r10 != 0) goto block_42014002;
    r9 = 0x400;
    if (r9 < r8) goto block_42013fc8;
    goto block_420140b1;
block_42013fc8: ;
    r10 = 1;
    r8 = literal_420000e0;  /* vTaskDelay */
    invoke(r8);
block_42013fd0: ;
    r2 = *(volatile u32 *)(sp + 4);
    r7 = 0;
    goto block_42013f30;
block_42013fd7: ;
    fn_sub_42046ed0();
    goto block_42013f30;
block_42013fe0: ;
    fn_control_tx_budget_bytes();
    r5 = r10 | r10;
    *(volatile u32 *)(sp + 8) = r10;
    fn_control_tx_pending_bytes();
    r12 = *(volatile u32 *)(sp + 8);
    r8 = r10;
    if (r7 == 0) goto block_42014083;
    r10 = literal_42000cf0;  /* 0x3fcd5098 */
    r11 = r7;
    fn_control_try_send_encoded();
    if (r10 == 0) goto block_42013f69;
    r7 = 0;
    goto block_42013f30;
block_42014002: ;
    r8 = 0x400;
    r5 = unsigned_min(r5, r8);
    r14 = *(volatile u32 *)(sp + 12);
    r15 = *(volatile u16 *)(r6 + 52);
    r4 = (r5 >> 0) & 0xffffu;
block_42014010: ;
    *(volatile u32 *)(sp + 8) = r3;
    r7 = 0;
    r5 = sp + 28;
    r2 = 199;
    r3 = r14;
    goto block_42014031;
block_4201401f: ;
    r7 = (r15 >> 0) & 0xffffu;
    r8 = r7 + r2;
    if ((s32)r8 >= (s32)r4) goto block_4201407b;
    fn_control_event_take();
    if (r10 == 0) goto block_4201407b;
    r15 = *(volatile u16 *)(r6 + 52);
block_42014031: ;
    r8 = literal_42000cf0;  /* 0x3fcd5098 */
    r13 = *(volatile u8 *)(r6 + 50);
    r12 = *(volatile u8 *)(r6 + 49);
    r14 = r5 | r5;
    r11 = r4 - r7;
    r10 = r8 + r7;
    r8 = literal_42000cd8;  /* link_frame_encode */
    invoke(r8);
    r8 = r10;
    r14 = r3;
    r13 = sp + 20;
    r12 = r5;
    r11 = sp + 18;
    r10 = sp + 17;
    r15 = r7 + r8;
    if ((s32)r8 >= 0) goto block_4201401f;
    r4 = 1;
    if (r7 != 0) goto block_42014068;
block_42014061: ;
    r2 = *(volatile u32 *)(sp + 4);
    r7 = 0;
    goto block_42013f30;
block_42014068: ;
    r10 = literal_42000cf0;  /* 0x3fcd5098 */
    r11 = r7;
    fn_control_try_send_encoded();
    if (r10 != 0) goto block_42014061;
    r2 = *(volatile u32 *)(sp + 4);
    goto block_42013f30;
block_4201407b: ;
    r4 = *(volatile u32 *)(sp + 8);
    if (r7 == 0) goto block_42014061;
    goto block_42014068;
block_42014083: ;
    r10 = 0x400;
    r14 = r10 < r8;
    if (r4 == 0) goto block_42013f9e;
    r15 = *(volatile u16 *)(r6 + 52);
    r8 = r15 + 8;
    r8 = (r8 >> 0) & 0xffffu;
    if (r12 < r8) goto block_420140a2;
    r12 = unsigned_min(r12, r10);
    r4 = (r12 >> 0) & 0xffffu;
    goto block_42014010;
block_420140a0: ;
    r4 = r3;
block_420140a2: ;
    r10 = 1;
    r8 = literal_420000e0;  /* vTaskDelay */
    invoke(r8);
    r7 = 0;
    r2 = *(volatile u32 *)(sp + 4);
    goto block_42013f30;
block_420140b1: ;
    r10 = 0x3e8;
    fn_sub_4204700c();
    r12 = r10 << 5;
    r12 = r12 - r10;
    r8 = literal_42000778;  /* 0x10624dd3 */
    r12 = r12 * 4u + r10;
    r12 = r12 << 3;
    r12 = unsigned_high_product(r12, r8);
    r11 = 1;
    r12 = r12 >> 6;
    r10 = 0;
    r8 = literal_42000cf4;  /* ulTaskGenericNotifyTake */
    invoke(r8);
    goto block_42013fd0;
}
