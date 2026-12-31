#include "registers.h"

/* 0x40383c70  link_frame_dispatch */
void fn_link_frame_dispatch(void)
{
    frame_allocate(80);
    r8 = literal_40374428;  /* 0x3fcb3174 */
    r10 = r2;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r11 = r10 - 37;
    memory_barrier();
    *(volatile u32 *)(sp + 44) = r9;
    *(volatile u32 *)(sp + 12) = r6;
    r9 = 15;
    r8 = sp + 12;
    r2 = sp + 44;
    r9 = r9 < r5;
    if (r11 != 0) goto block_40383cf9;
    if (r9 == 0) goto block_40383cf9;
    r6 = literal_40374b1c;  /* 0x3fca615c */
    r11 = -1;
    r10 = r6;
    fn_xPortEnterCriticalTimeout();
    r5 = literal_40374b20;  /* 0x3fcd50f0 */
    r12 = 16;
    r11 = 0;
    r10 = r5;
    r8 = literal_403744d0;  /* rom_memset */
    invoke(r8);
    r12 = 8;
    r11 = r4;
    r10 = r5;
    r8 = literal_40374580;  /* rom_memcpy */
    invoke(r8);
    r10 = literal_40374c48;  /* 0x3fcd50f8 */
    r12 = 4;
    r11 = sp + 12;
    r8 = literal_40374580;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_40374b24;  /* 0x3fcd50ed */
    r9 = 1;
    *(volatile u8 *)r8 = r3;
    r8 = literal_40374b18;  /* 0x3fcd50ec */
    r10 = r6;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    fn_vPortExitCritical();
    r8 = literal_40374b38;  /* 0x3fcd593c */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_40383d5d;
    r14 = 0;
    r13 = 2;
    r12 = r14 | r14;
    r11 = r14 | r14;
    fn_xTaskGenericNotify();
    goto block_40383d5d;
block_40383cf9: ;
    if (r10 != 2) goto block_40383d48;
    if (r9 == 0) goto block_40383d48;
    r8 = *(volatile u32 *)r8;
    r12 = 4;
    r9 = 0;
    r11 = r4 + r12;
    r10 = sp + 28;
    *(volatile u32 *)(sp + 40) = r8;
    *(volatile u32 *)(sp + 28) = r9;
    *(volatile u32 *)(sp + 32) = r9;
    *(volatile u32 *)(sp + 36) = r9;
    r8 = literal_40374580;  /* rom_memcpy */
    invoke(r8);
    r12 = 4;
    r11 = r4 + 8;
    r10 = sp + 32;
    r8 = literal_40374580;  /* rom_memcpy */
    invoke(r8);
    r12 = 4;
    r11 = r4 + 12;
    r10 = sp + 36;
    r8 = literal_40374580;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_40374c4c;  /* 0x3fcd4e78 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_40383d5d;
    r13 = 0;
    r12 = r13;
    r11 = sp + 28;
    fn_xQueueGenericSend();
    goto block_40383d5d;
block_40383d48: ;
    r8 = literal_40374c50;  /* 0x3fcd5bac */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_40383d5d;
    r9 = literal_40374c54;  /* 0x3fcd5ba8 */
    r13 = r5;
    r14 = *(volatile u32 *)r9;
    r12 = r4;
    r11 = r3;
    invoke(r8);
block_40383d5d: ;
    r8 = literal_40374428;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_40383d70;
    fn___stack_chk_fail();
block_40383d70: ;
    return;
}

/* 0x40383d74  link_receive_task */
void fn_link_receive_task(void)
{
    frame_allocate(32);
    r3 = literal_40374a9c;  /* 0x3fcd5be8 */
    r4 = literal_40374c58;  /* 0x3fcd4da8 */
    r5 = literal_40374ae0;  /* 0x3fcd5c08 */
    r6 = literal_40374af4;  /* 0x3fcafea8 */
block_40383d83: ;
    r12 = 100;
    r11 = 1;
    r10 = 0;
    fn_ulTaskGenericNotifyTake();
block_40383d8d: ;
    r10 = *(volatile u32 *)r3;
    if (r10 == 0) goto block_40383f68;
    r12 = 0;
    r11 = r4;
    fn_xQueueReceive();
    if (r10 == 1) goto block_40383da1;
    goto block_40383e23;
block_40383da1: ;
    r13 = *(volatile u16 *)(r4 + 2);
    r8 = 96;
    r10 = *(volatile u8 *)r4;
    if (r8 < r13) goto block_40383dbd;
    r11 = *(volatile u8 *)(r4 + 1);
    r12 = literal_40374c5c;  /* 0x3fcd4dad */
    r14 = 0;
    fn_link_frame_dispatch();
    goto block_40383df9;
block_40383dbd: ;
    r8 = r10 - 16;
    if (r8 == 0) goto block_40383dd0;
    r8 = r10 - 54;
    if (r8 == 0) goto block_40383dd0;
    r10 = r10 - 57;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 >= 2) goto block_40383de5;
block_40383dd0: ;
    r8 = literal_40374aa8;  /* 0x3fcd5bfc */
    r9 = literal_40374aa8;  /* 0x3fcd5bfc */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_40383df9;
block_40383de5: ;
    r8 = literal_40374aac;  /* 0x3fcd5bf8 */
    r9 = literal_40374aac;  /* 0x3fcd5bf8 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_40383df9: ;
    r8 = *(volatile u8 *)(r4 + 4);
    if (r8 == 0) goto block_40383d8d;
    r10 = literal_40374a8c;  /* 0x3fca6170 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_40374a94;  /* 0x3fcd5bd0 */
    r9 = literal_40374a94;  /* 0x3fcd5bd0 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = literal_40374a8c;  /* 0x3fca6170 */
    r8 = r8 - 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    fn_vPortExitCritical();
    goto block_40383d8d;
block_40383e23: ;
    r8 = literal_40374adc;  /* 0x3fcd5c0c */
    memory_barrier();
    r9 = *(volatile u32 *)r5;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_40383e36;
    goto block_40383d83;
block_40383e36: ;
    r10 = *(volatile u32 *)r3;
    if (r10 != 0) goto block_40383e5c;
block_40383e3c: ;
    memory_barrier();
    r2 = *(volatile u32 *)r5;
    r11 = literal_40374aec;  /* 0x00002000 */
    r7 = r2 << 4;
    r8 = r6 + r7;
    r12 = *(volatile u16 *)(r8 + 4);
    r13 = *(volatile u16 *)(r8 + 2);
    r10 = *(volatile u8 *)r8;
    r9 = r13 + r12;
    if (r11 >= r9) goto block_40383e68;
    goto block_40383e7b;
block_40383e5c: ;
    fn_uxQueueMessagesWaitingFromISR();
    if (r10 == 0) goto block_40383e3c;
    goto block_40383d8d;
block_40383e68: ;
    r14 = *(volatile u32 *)(r8 + 8);
    r11 = *(volatile u8 *)(r8 + 1);
    r8 = literal_40374af0;  /* 0x3fcb04a8 */
    r12 = r8 + r12;
    fn_link_frame_dispatch();
    goto block_40383ec5;
block_40383e7b: ;
    r9 = r10 - 16;
    r8 = count_leading_zeroes(r9);
    r8 = r8 >> 5;
    if (r9 == 0) goto block_40383e99;
    r9 = r10 - 54;
    r11 = 1;
    if (r9 == 0) r8 = r11;
    if (r8 != 0) goto block_40383e99;
    r10 = r10 - 57;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 >= 2) goto block_40383eb0;
block_40383e99: ;
    r8 = literal_40374aa8;  /* 0x3fcd5bfc */
    r9 = literal_40374aa8;  /* 0x3fcd5bfc */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_40383ec5;
block_40383eb0: ;
    r8 = literal_40374aac;  /* 0x3fcd5bf8 */
    r9 = literal_40374aac;  /* 0x3fcd5bf8 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_40383ec5: ;
    r8 = r6 + r7;
    r9 = *(volatile u8 *)(r8 + 12);
    if (r9 != 0) goto block_40383ed8;
    r9 = *(volatile u8 *)(r8 + 13);
    if (r9 != 0) goto block_40383ed8;
    r8 = *(volatile u8 *)(r8 + 14);
    if (r8 == 0) goto block_40383f35;
block_40383ed8: ;
    r10 = literal_40374a8c;  /* 0x3fca6170 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r8 = r6 + r7;
    r8 = *(volatile u8 *)(r8 + 12);
    if (r8 == 0) goto block_40383ef9;
    r8 = literal_40374ac0;  /* 0x3fcd5bec */
    r9 = literal_40374ac0;  /* 0x3fcd5bec */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = r8 - 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_40383ef9: ;
    r8 = r6 + r7;
    r8 = *(volatile u8 *)(r8 + 13);
    if (r8 == 0) goto block_40383f12;
    r8 = literal_40374acc;  /* 0x3fcd5be0 */
    r9 = literal_40374acc;  /* 0x3fcd5be0 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = r8 - 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_40383f12: ;
    r8 = r6 + r7;
    r8 = *(volatile u8 *)(r8 + 14);
    if (r8 == 0) goto block_40383f2c;
    r8 = literal_40374a94;  /* 0x3fcd5bd0 */
    r9 = literal_40374a94;  /* 0x3fcd5bd0 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = r8 - 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_40383f2c: ;
    r10 = literal_40374a8c;  /* 0x3fca6170 */
    sp = sp | sp;
    fn_vPortExitCritical();
block_40383f35: ;
    r8 = literal_40374770;  /* 0xaaaaaaab */
    r2 = r2 + 1;
    r7 = r6 + r7;
    r8 = unsigned_high_product(r2, r8);
    r10 = *(volatile u16 *)(r7 + 2);
    r9 = *(volatile u16 *)(r7 + 4);
    r8 = r8 >> 6;
    r9 = r9 + r10;
    r8 = r8 * 2u + r8;
    r10 = literal_40374ae8;  /* 0x3fcd5c00 */
    r9 = (r9 >> 0) & 0x1fffu;
    r8 = r8 << 5;
    memory_barrier();
    *(volatile u32 *)r10 = r9;
    r8 = r2 - r8;
    memory_barrier();
    *(volatile u32 *)r5 = r8;
    goto block_40383d8d;
block_40383f68: ;
    r9 = literal_40374adc;  /* 0x3fcd5c0c */
    memory_barrier();
    r8 = *(volatile u32 *)r5;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    if (r9 == r8) goto block_40383f7b;
    goto block_40383e3c;
block_40383f7b: ;
    goto block_40383d83;
}

/* 0x40383aa4  link_frame_enqueue */
void fn_link_frame_enqueue(void)
{
    frame_allocate(64);
    if (r2 == 16) goto block_40383abc;
    r8 = 28;
    if (r2 == r8) goto block_40383ac2;
    r8 = 87;
    r7 = 1;
    if (r2 != r8) goto block_40383ac4;
block_40383ab6: ;
    r2 = 0;
    goto block_40383c06;
block_40383abc: ;
    r7 = 0;
    goto block_40383ac4;
block_40383ac2: ;
    r7 = 2;
block_40383ac4: ;
    r8 = literal_40374c3c;  /* 0x3fcd5b9c */
    r11 = 1;
    r8 = r7 * 4u + r8;
    r10 = *(volatile u32 *)r8;
    if (r6 == 0) r11 = r6;
    r8 = r7 << 2;
    r11 = -r11;
    *(volatile u32 *)(sp + 12) = r8;
    fn_xQueueSemaphoreTake();
    if (r10 != 1) goto block_40383ab6;
    r8 = literal_40374a2c;  /* 0x3fcd5954 */
    r10 = r7 << 2;
    r8 = r7 * 4u + r8;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r11 = (r7 >> 0) & 0xffffu;
    *(volatile u32 *)(sp + 20) = r10;
block_40383af2: ;
    r10 = r9;
    r12 = r9 + 1;
    system_scompare1 = r9;
    compare_exchange_word(&r12, r8, 0);
    r9 = r12;
    r12 = r12 - r10;
    *(volatile u32 *)(sp + 24) = r12;
    if (r9 != r10) goto block_40383af2;
    r9 = r11 << 6;
    r9 = r9 + r11;
    r9 = r9 * 4u + r11;
    r9 = r9 + r9;
    *(volatile u32 *)(sp + 16) = r8;
    r8 = literal_40374c40;  /* 0x3fcd531c */
    r10 = r9 + 2;
    r11 = 0x208;
    r10 = r8 + r10;
    r15 = r5;
    r14 = r4;
    r13 = r3;
    r12 = r2;
    *(volatile u32 *)(sp + 28) = r9;
    fn_link_frame_encode();
    r8 = *(volatile u32 *)(sp + 16);
    r11 = r10;
    if ((s32)r10 < 0) goto block_40383bd9;
    r8 = *(volatile u32 *)(sp + 12);
    r10 = literal_40374a30;  /* 0x3fcd5940 */
    r12 = r7 << 6;
    r10 = r10 + r8;
    r12 = r12 + r7;
    r8 = literal_40374c40;  /* 0x3fcd531c */
    r9 = *(volatile u32 *)(sp + 28);
    r12 = r12 * 4u + r7;
    r12 = r12 * 2u + r8;
    r10 = *(volatile u32 *)r10;
    r13 = *(volatile u32 *)(sp + 24);
    *(volatile u16 *)r12 = r11;
    r11 = r8 + r9;
    r12 = r6;
    fn_xQueueGenericSend();
    r8 = *(volatile u32 *)(sp + 16);
    if (r10 == 1) goto block_40383b5d;
    goto block_40383bd9;
block_40383b5d: ;
    r9 = literal_40374a1c;  /* 0x3fcd5970 */
    r10 = *(volatile u32 *)(sp + 20);
    r9 = r9 + r10;
    memory_barrier();
    r10 = *(volatile u32 *)r9;
block_40383b69: ;
    r11 = r10;
    r12 = r10 + 1;
    system_scompare1 = r10;
    compare_exchange_word(&r12, r9, 0);
    r10 = r12;
    if (r12 != r11) goto block_40383b69;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
block_40383b7d: ;
    r10 = r9 | r9;
    r11 = r9 - 1;
    system_scompare1 = r9;
    compare_exchange_word(&r11, r8, 0);
    r9 = r11;
    r7 = r11 - r10;
    if (r11 != r10) goto block_40383b7d;
    r8 = literal_40374c3c;  /* 0x3fcd5b9c */
    r9 = *(volatile u32 *)(sp + 12);
    r13 = r7;
    r8 = r8 + r9;
    r10 = *(volatile u32 *)r8;
    r12 = r7;
    r11 = r7;
    fn_xQueueGenericSend();
    r8 = literal_40374b38;  /* 0x3fcd593c */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_40383bd4;
    r14 = r7;
    r13 = 2;
    r12 = r7;
    r11 = r7;
    fn_xTaskGenericNotify();
    goto block_40383bd4;
block_40383bba: ;
    fn_esp_log_timestamp();
    r11 = literal_40374a78;  /* 0x3fcb2b04 */
    r12 = literal_40374c44;  /* 0x3fcb2b0c */
    r13 = r10 | r10;
    r15 = r2 | r2;
    r14 = r11;
    r10 = 2;
    fn_esp_log();
    goto block_40383ab6;
block_40383bd4: ;
    r2 = 1;
    goto block_40383c06;
block_40383bd9: ;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
block_40383bde: ;
    r10 = r9;
    r11 = r9 - 1;
    system_scompare1 = r9;
    compare_exchange_word(&r11, r8, 0);
    r9 = r11;
    r11 = r11 - r10;
    if (r9 != r10) goto block_40383bde;
    r8 = literal_40374c3c;  /* 0x3fcd5b9c */
    r9 = *(volatile u32 *)(sp + 12);
    r13 = r11;
    r8 = r8 + r9;
    r10 = *(volatile u32 *)r8;
    r12 = r11;
    fn_xQueueGenericSend();
    if (r6 == 0) goto block_40383ab6;
    goto block_40383bba;
block_40383c06: ;
    return;
}

/* 0x4038f49c  host_link_message */
void fn_host_link_message(void)
{
    frame_allocate(48);
    r2 = (r2 >> 0) & 0xffu;
    r3 = (r3 >> 0) & 0xffu;
    r11 = (r5 >> 0) & 0xffffu;
    if (r2 != 4) goto block_4038f4f5;
    if (r11 == 0) goto block_4038f4d8;
    r8 = *(volatile u8 *)r4;
    if (r8 != 1) goto block_4038f4d8;
    fn_esp_log_timestamp();
    r11 = literal_40375114;  /* 0x3fcb2a94 */
    r12 = literal_40375118;  /* 0x3fcb2a9c */
    r13 = r10 | r10;
    r14 = r11 | r11;
    r10 = 2;
    fn_esp_log();
    r8 = literal_40375120;  /* ota_confirm_image */
    invoke(r8);
    r8 = literal_40375124;  /* host_reboot_to_run */
    invoke(r8);
    goto block_4038f75c;
block_4038f4d8: ;
    fn_esp_log_timestamp();
    r11 = literal_40375114;  /* 0x3fcb2a94 */
    r12 = literal_4037511c;  /* 0x3fcb2acc */
    r13 = r10 | r10;
    r14 = r11 | r11;
    r10 = 2;
    fn_esp_log();
    r8 = literal_40375128;  /* host_reboot_to_download */
    invoke(r8);
    goto block_4038f75c;
block_4038f4f5: ;
    r8 = 24;
    if (r2 != r8) goto block_4038f505;
    r10 = r4;
    r8 = literal_4037512c;  /* out_handle_short */
    invoke(r8);
    goto block_4038f75c;
block_4038f505: ;
    r8 = 29;
    if (r2 != r8) goto block_4038f515;
    r10 = r4;
    r8 = literal_40375130;  /* out_handle_extended */
    invoke(r8);
    goto block_4038f75c;
block_4038f515: ;
    r8 = 88;
    if (r2 != r8) goto block_4038f525;
    r10 = r4;
    fn_host_iso_receive_out();
    goto block_4038f75c;
block_4038f525: ;
    r8 = 62;
    if (r2 != r8) goto block_4038f535;
    r10 = r4;
    r8 = literal_40375134;  /* out_handle_query */
    invoke(r8);
    goto block_4038f75c;
block_4038f535: ;
    r8 = 63;
    if (r2 != r8) goto block_4038f545;
    r10 = r4;
    r8 = literal_40375138;  /* ordered_endpoint_halt_request */
    invoke(r8);
    goto block_4038f75c;
block_4038f545: ;
    r8 = 31;
    if (r2 != r8) goto block_4038f555;
    r10 = r4;
    r8 = literal_4037513c;  /* ordered_interface_request */
    invoke(r8);
    goto block_4038f75c;
block_4038f555: ;
    r9 = r2 - 69;
    r9 = (r9 >> 0) & 0xffu;
    r8 = 3;
    r8 = r8 < r9;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4038f576;
    r10 = r2 - 76;
    r9 = 1;
    if (r10 == 0) r8 = r9;
    if (r8 == 0) goto block_4038f58c;
block_4038f576: ;
    *(volatile u32 *)(sp + 12) = r11;
    fn_host_get_queued_generation();
    r12 = *(volatile u32 *)(sp + 12);
    r13 = r10;
    r11 = r4;
    r10 = r2;
    fn_host_enqueue_link_work();
    goto block_4038f75c;
block_4038f58c: ;
    r8 = 36;
    if (r2 != r8) goto block_4038f59c;
    r10 = r4;
    r8 = literal_40375140;  /* ordered_configuration_request */
    invoke(r8);
    goto block_4038f75c;
block_4038f59c: ;
    r8 = 53;
    if (r2 != r8) goto block_4038f5aa;
    r8 = literal_40375144;  /* ordered_generation_marker */
    invoke(r8);
    goto block_4038f75c;
block_4038f5aa: ;
    r8 = 65;
    if (r2 != r8) goto block_4038f5bc;
    r10 = r4 | r4;
    r8 = literal_40375148;  /* ordered_power_request */
    invoke(r8);
    goto block_4038f75c;
block_4038f5bc: ;
    r8 = 66;
    if (r2 != r8) goto block_4038f5cc;
    r10 = r4;
    r8 = literal_4037514c;  /* ordered_remote_wakeup_request */
    invoke(r8);
    goto block_4038f75c;
block_4038f5cc: ;
    r8 = 77;
    if (r2 != r8) goto block_4038f5dc;
    r10 = r4;
    r8 = literal_40375150;  /* ordered_request_4d */
    invoke(r8);
    goto block_4038f75c;
block_4038f5dc: ;
    r8 = 78;
    if (r2 != r8) goto block_4038f5ec;
    r10 = r4;
    r8 = literal_40375154;  /* ordered_request_4e */
    invoke(r8);
    goto block_4038f75c;
block_4038f5ec: ;
    r8 = 84;
    if (r2 != r8) goto block_4038f5fc;
    r10 = r4;
    r8 = literal_40375158;  /* host_accept_status_54 */
    invoke(r8);
    goto block_4038f75c;
block_4038f5fc: ;
    r8 = 80;
    if (r2 != r8) goto block_4038f60d;
    r10 = r4;
    r8 = literal_4037515c;  /* ordered_request_50 */
    invoke(r8);
    goto block_4038f75c;
block_4038f60d: ;
    r8 = 49;
    if (r2 != r8) goto block_4038f62c;
    *(volatile u32 *)(sp + 12) = r11;
    fn_host_get_queued_generation();
    r12 = *(volatile u32 *)(sp + 12);
    r13 = r10;
    r11 = r4;
    r10 = r3;
    r8 = literal_40375160;  /* host_enqueue_transfer_31 */
    invoke(r8);
    goto block_4038f75c;
block_4038f62c: ;
    r8 = 51;
    if (r2 != r8) goto block_4038f640;
    r12 = r11;
    r10 = r3;
    r11 = r4;
    r8 = literal_40375164;  /* host_enqueue_transfer_33 */
    invoke(r8);
    goto block_4038f75c;
block_4038f640: ;
    r8 = 21;
    if (r2 != r8) goto block_4038f65a;
    r10 = 0;
    if (r11 == 0) goto block_4038f651;
    r8 = *(volatile u8 *)r4;
    r10 = 1;
    if (r8 == 0) r10 = r8;
block_4038f651: ;
    r8 = literal_40375168;  /* clone_publish_request */
    invoke(r8);
    goto block_4038f75c;
block_4038f65a: ;
    r8 = 82;
    if (r2 != r8) goto block_4038f66b;
    r10 = r4 | r4;
    r8 = literal_4037516c;  /* host_receive_status_52 */
    invoke(r8);
    goto block_4038f75c;
block_4038f66b: ;
    r9 = 1;
    r8 = r2 - 48;
    if (r11 == 0) r9 = r11;
    if (r8 != 0) goto block_4038f684;
    if (r9 == 0) goto block_4038f684;
    r10 = *(volatile u8 *)r4;
    r8 = literal_40375170;  /* hid_set_poll_override */
    invoke(r8);
    goto block_4038f75c;
block_4038f684: ;
    r8 = r2 - 86;
    if (r8 != 0) goto block_4038f6ac;
    if (r9 == 0) goto block_4038f6ac;
    r10 = *(volatile u8 *)r4;
    r8 = 1;
    if (r10 != 0) r10 = r8;
    r8 = literal_40375174;  /* host_set_exact_polling_state */
    invoke(r8);
    r10 = *(volatile u8 *)r4;
    r8 = 1;
    if (r10 != 0) r10 = r8;
    r8 = literal_40375178;  /* hid_set_exact_polling */
    invoke(r8);
    goto block_4038f75c;
block_4038f6ac: ;
    r8 = r2 - 22;
    if (r8 != 0) goto block_4038f6d4;
    r8 = 3;
    if (r8 >= r11) goto block_4038f6d4;
    r8 = *(volatile u8 *)(r4 + 3);
    r13 = *(volatile u8 *)(r4 + 2);
    r8 = r8 << 8;
    r12 = *(volatile u8 *)(r4 + 1);
    r11 = *(volatile u8 *)r4;
    r13 = r8 | r13;
    r10 = r3;
    r8 = literal_4037517c;  /* hid_get_report_enqueue */
    invoke(r8);
    goto block_4038f75c;
block_4038f6d4: ;
    r8 = 56;
    if (r2 != r8) goto block_4038f6e4;
    r10 = r4;
    r8 = literal_40375180;  /* motion_configuration_receive */
    invoke(r8);
    goto block_4038f75c;
block_4038f6e4: ;
    r8 = 57;
    if (r2 != r8) goto block_4038f6f8;
    r12 = r11;
    r10 = r3;
    r11 = r4;
    r8 = literal_40375184;  /* motion_samples_receive */
    invoke(r8);
    goto block_4038f75c;
block_4038f6f8: ;
    r8 = 58;
    if (r2 != r8) goto block_4038f709;
    r10 = r4;
    r8 = literal_40375188;  /* motion_cancel_requeue */
    invoke(r8);
    goto block_4038f75c;
block_4038f709: ;
    r8 = 59;
    if (r2 != r8) goto block_4038f728;
    r10 = r4 | r4;
    *(volatile u32 *)(sp + 12) = r11;
    r8 = literal_4037518c;  /* host_update_frame_controller */
    invoke(r8);
    r11 = *(volatile u32 *)(sp + 12);
    r10 = r4;
    r8 = literal_40375190;  /* hid_apply_poll_phases */
    invoke(r8);
    goto block_4038f75c;
block_4038f728: ;
    r8 = r2 - 27;
    r9 = 1;
    if (r8 != 0) goto block_4038f745;
    if (r9 >= r11) goto block_4038f745;
    r11 = *(volatile u8 *)(r4 + 1);
    r10 = *(volatile u8 *)r4;
    r8 = literal_40375194;  /* host_led_override_set */
    invoke(r8);
    goto block_4038f75c;
block_4038f745: ;
    r8 = r2 - 39;
    r8 = (r8 >> 0) & 0xffu;
    r9 = 8;
    if (r9 < r8) goto block_4038f75c;
    r12 = r11;
    r10 = r2;
    r11 = r4;
    r8 = literal_40375198;  /* host_update_link_dispatch */
    invoke(r8);
block_4038f75c: ;
    return;
}
