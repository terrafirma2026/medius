#include "registers.h"

/* 0x4038673c  link_receive_publish */
void fn_link_receive_publish(void)
{
    frame_allocate(80);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r7 = sp + 44;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = literal_40374d94;  /* 0x3fcc25ec */
    memory_barrier();
    *(volatile u32 *)r7 = r9;
    r8 = *(volatile u32 *)r8;
    r9 = (r3 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 12) = r4;
    *(volatile u32 *)(sp + 8) = r9;
    r2 = (r2 >> 0) & 0xffu;
    r5 = (r5 >> 0) & 0xffffu;
    if (r8 == 0) goto block_4038676f;
    r9 = literal_40374d98;  /* 0x3fcc25e8 */
    r9 = *(volatile u8 *)r9;
    if (r9 != r2) goto block_4038676f;
    goto block_40386a40;
block_4038676f: ;
    r6 = literal_40374d5c;  /* 0x3fcc23a4 */
    r8 = r2 >> 5;
    r9 = *(volatile u32 *)r6;
    r3 = 1;
    set_left_shift(r2);
    r3 = r3 << shift_amount;
    r14 = r8 << 2;
    if (r9 == 0) goto block_403867c1;
    r9 = literal_40374da0;  /* 0x3fcc23c8 */
    r8 = r8 * 4u + r9;
    r8 = *(volatile u32 *)r8;
    if ((r3 & r8) == 0) goto block_403867c1;
    r8 = literal_40374d70;  /* 0x3fcd654c */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r8 != 0) goto block_403867c1;
    r8 = 72;
    r8 = r8 < r5;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_403867c1;
    r4 = literal_40374d6c;  /* 0x3fcd6558 */
    r9 = literal_40374d60;  /* 0x3fcd6554 */
    memory_barrier();
    r8 = *(volatile u32 *)r4;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    r8 = r8 - r9;
    if (r8 >= 4) goto block_403867c1;
    goto block_40386b27;
block_403867c1: ;
    r9 = literal_40374da4;  /* 0x3fcc25a4 */
    r8 = *(volatile u32 *)(sp + 8);
    r9 = r9 + r14;
    r9 = *(volatile u32 *)r9;
    r8 = r8 << 8;
    r10 = r3 & r9;
    *(volatile u32 *)(sp + 16) = r10;
    r8 = r2 | r8;
    if ((r3 & r9) != 0) goto block_403867db;
    goto block_4038689a;
block_403867db: ;
    r9 = literal_40374da8;  /* 0x3fcd655c */
    memory_barrier();
    r4 = *(volatile u32 *)r9;
    if (r4 != 0) goto block_4038689a;
    r9 = 96;
    r9 = r9 < r5;
    r9 = r9 - 1;
    r10 = literal_40374d78;  /* 0x3fcd6564 */
    r9 = -r9;
    r9 = (r9 >> 0) & 0xffu;
    r10 = *(volatile u32 *)r10;
    if (r9 == 0) goto block_4038689a;
    if (r10 == 0) goto block_4038689a;
    *(volatile u32 *)(sp + 24) = r14;
    *(volatile u32 *)(sp + 20) = r8;
    fn_uxQueueMessagesWaitingFromISR();
    r8 = *(volatile u32 *)(sp + 20);
    r14 = *(volatile u32 *)(sp + 24);
    if (r10 < 4) goto block_40386810;
    goto block_4038689a;
block_40386810: ;
    r9 = literal_40374d64;  /* 0x3fcc23e8 */
    r6 = literal_40374dac;  /* 0x3fcc251c */
    r9 = *(volatile u32 *)r9;
    *(volatile u16 *)r6 = r8;
    *(volatile u16 *)(r6 + 2) = r5;
    r11 = r4;
    if (r9 == 0) goto block_40386831;
    r9 = literal_40374db0;  /* 0x3fcc23a8 */
    r10 = 1;
    r9 = r9 + r14;
    r9 = *(volatile u32 *)r9;
    r9 = r3 & r9;
    if (r9 == 0) r11 = r10;
block_40386831: ;
    *(volatile u8 *)(r6 + 4) = r11;
    if (r5 != 0) goto block_40386b75;
block_40386837: ;
    *(volatile u32 *)(sp + 20) = r8;
    r8 = literal_40374d78;  /* 0x3fcd6564 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = sp + 40;
    r11 = r6;
    *(volatile u32 *)(sp + 40) = r13;
    *(volatile u32 *)(sp + 24) = r14;
    fn_xQueueGenericSendFromISR();
    r8 = *(volatile u32 *)(sp + 20);
    r14 = *(volatile u32 *)(sp + 24);
    if (r10 != 1) goto block_4038689a;
    r8 = *(volatile u8 *)(r6 + 4);
    if (r8 == 0) goto block_40386867;
    r9 = literal_40374d70;  /* 0x3fcd654c */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + r10;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_40386867: ;
    fn_esp_timer_get_time();
    r8 = literal_40374d28;  /* 0x3fcd6530 */
    r9 = 1;
    memory_barrier();
    *(volatile u32 *)r8 = r10;
    r8 = literal_40374d8c;  /* 0x3fcd6560 */
    r10 = *(volatile u32 *)r8;
    r8 = literal_40374d24;  /* 0x3fcd652d */
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    if (r10 == 0) goto block_4038688c;
    r12 = sp + 40;
    r11 = 0;
    fn_vTaskGenericNotifyGiveFromISR();
block_4038688c: ;
    r8 = *(volatile u32 *)(sp + 40);
    if (r8 == 0) goto block_40386a84;
    fn__frxt_setup_switch();
    goto block_40386a84;
block_4038689a: ;
    r9 = literal_40374db8;  /* 0x3fcd6588 */
    r4 = literal_403749f0;  /* 0xaaaaaaab */
    memory_barrier();
    r6 = *(volatile u32 *)r9;
    r10 = literal_40374dbc;  /* 0x3fcd6584 */
    r9 = r6 + 1;
    r4 = unsigned_high_product(r9, r4);
    memory_barrier();
    r10 = *(volatile u32 *)r10;
    r4 = r4 >> 6;
    r4 = r4 * 2u + r4;
    r4 = r4 << 5;
    r4 = r9 - r4;
    if (r10 != r4) goto block_403868c4;
    goto block_40386a0e;
block_403868c4: ;
    r12 = literal_40374dc0;  /* 0x3fcd6580 */
    r9 = literal_40374dc4;  /* 0x3fcd657c */
    memory_barrier();
    r10 = *(volatile u32 *)r12;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    r13 = literal_40374a84;  /* 0x00002000 */
    r9 = r10 - r9;
    r11 = r10 + r5;
    r9 = (r9 >> 0) & 0x1fffu;
    if (r13 < r11) goto block_403868e5;
    goto block_403869fb;
block_403868e5: ;
    r10 = r10 - 8192;
    r10 = -r10;
    r10 = r10 + r9;
    r9 = literal_40374dc8;  /* 0x00001fff */
    r10 = r10 + r5;
    if (r9 >= r10) goto block_403868f8;
    goto block_40386a0e;
block_403868f8: ;
    r9 = (r5 >> 0) & 0x1fffu;
    r13 = 0;
    memory_barrier();
    *(volatile u32 *)r12 = r9;
    r10 = r13;
    if (r5 != 0) goto block_40386adf;
block_40386907: ;
    r9 = literal_40374dd0;  /* 0x3fcc25f4 */
    r12 = r6 << 4;
    r11 = r9 + r12;
    r15 = r2 - 37;
    r10 = count_leading_zeroes(r15);
    *(volatile u16 *)r11 = r8;
    *(volatile u16 *)(r11 + 2) = r5;
    *(volatile u16 *)(r11 + 4) = r13;
    r10 = r10 >> 5;
    if (r15 == 0) goto block_40386b13;
    r11 = r2 - 2;
    r8 = 1;
    if (r11 != 0) r8 = r10;
    if (r8 != 0) goto block_40386b13;
block_4038692f: ;
    r11 = literal_40374dd4;  /* 0x3fcc25c4 */
    r8 = r9 + r12;
    r11 = *(volatile u8 *)r11;
    *(volatile u32 *)(r8 + 8) = r10;
    if (r11 == 0) goto block_40386963;
    r8 = literal_40374d98;  /* 0x3fcc25e8 */
    r8 = *(volatile u8 *)r8;
    if (r8 != r2) goto block_40386947;
    goto block_40386b0e;
block_40386947: ;
    r8 = literal_40374dd8;  /* 0x3fcc25c8 */
    r8 = r8 + r14;
    r8 = *(volatile u32 *)r8;
    if ((r3 & r8) == 0) goto block_40386954;
    goto block_40386b0e;
block_40386954: ;
    r10 = literal_40374d9c;  /* 0x3fcd6568 */
    memory_barrier();
    r8 = *(volatile u32 *)r10;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r10 = r8;
block_40386963: ;
    r10 = literal_40374ddc;  /* 0x3fcc2582 */
    r8 = r9 + r12;
    r10 = *(volatile u8 *)r10;
    *(volatile u8 *)(r8 + 12) = r11;
    if (r10 != 0) goto block_40386aad;
    *(volatile u8 *)(r8 + 13) = r10;
block_40386974: ;
    r8 = literal_40374d64;  /* 0x3fcc23e8 */
    r10 = 0;
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_4038698a;
    r8 = literal_40374db0;  /* 0x3fcc23a8 */
    r8 = r8 + r14;
    r8 = *(volatile u32 *)r8;
    if ((r3 & r8) != 0) goto block_4038698a;
    goto block_40386a99;
block_4038698a: ;
    r8 = literal_40374de4;  /* 0x3fcc25f0 */
    r11 = literal_40374dbc;  /* 0x3fcd6584 */
    r9 = r9 + r12;
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    r3 = *(volatile u32 *)r11;
    *(volatile u8 *)(r9 + 14) = r10;
    if (r8 == 0) goto block_403869b8;
    if (r2 == 16) goto block_403869a4;
    goto block_40386afd;
block_403869a4: ;
    r9 = 5;
    if (r9 < r5) goto block_403869ac;
    goto block_40386afd;
block_403869ac: ;
    r12 = *(volatile u32 *)(sp + 12);
    r11 = *(volatile u32 *)(sp + 8);
    r13 = r5;
    r10 = r2;
    invoke(r8);
block_403869b8: ;
    r8 = literal_40374db8;  /* 0x3fcd6588 */
    memory_barrier();
    *(volatile u32 *)r8 = r4;
    fn_esp_timer_get_time();
    r8 = literal_40374d28;  /* 0x3fcd6530 */
    r9 = 1;
    memory_barrier();
    *(volatile u32 *)r8 = r10;
    r8 = literal_40374d24;  /* 0x3fcd652d */
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    if (r3 == r6) goto block_403869dc;
    goto block_40386a84;
block_403869dc: ;
    r8 = literal_40374d8c;  /* 0x3fcd6560 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_40386a84;
    r6 = sp + 40;
    r11 = 0;
    r12 = r6;
    *(volatile u32 *)r6 = r11;
    fn_vTaskGenericNotifyGiveFromISR();
    r8 = *(volatile u32 *)r6;
    if (r8 == 0) goto block_40386a84;
    fn__frxt_setup_switch();
    goto block_40386a84;
block_403869fb: ;
    r13 = literal_40374dc8;  /* 0x00001fff */
    r9 = r9 + r5;
    if (r13 < r9) goto block_40386a0e;
    r11 = (r11 >> 0) & 0x1fffu;
    memory_barrier();
    *(volatile u32 *)r12 = r11;
    if ((s32)r10 >= 0) goto block_40386ada;
block_40386a0e: ;
    r9 = r2 - 16;
    r8 = count_leading_zeroes(r9);
    r8 = r8 >> 5;
    if (r9 == 0) goto block_40386a75;
    r10 = r2 - 54;
    r9 = 1;
    if (r10 == 0) r8 = r9;
    if (r8 != 0) goto block_40386a75;
    r2 = r2 - 57;
    r2 = (r2 >> 0) & 0xffu;
    if (r2 < 2) goto block_40386a75;
    r9 = literal_40374d88;  /* 0x3fcd6574 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_40386a84;
block_40386a40: ;
    r9 = literal_40374d9c;  /* 0x3fcd6568 */
    r10 = *(volatile u32 *)(sp + 8);
    memory_barrier();
    r13 = *(volatile u32 *)r9;
    r9 = 1;
    r12 = r5;
    r11 = r4;
    if (r13 != 0) r13 = r9;
    invoke(r8);
    if (r10 == 0) goto block_4038676f;
    fn_esp_timer_get_time();
    r8 = literal_40374d28;  /* 0x3fcd6530 */
    r9 = 1;
    memory_barrier();
    *(volatile u32 *)r8 = r10;
    r8 = literal_40374d24;  /* 0x3fcd652d */
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    goto block_40386a84;
block_40386a75: ;
    r9 = literal_40374d84;  /* 0x3fcd6578 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_40386a84: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_40386a97;
    goto block_40386ba5;
block_40386a97: ;
    return;
block_40386a99: ;
    r11 = literal_40374d70;  /* 0x3fcd654c */
    r10 = 1;
    memory_barrier();
    r8 = *(volatile u32 *)r11;
    r8 = r8 + r10;
    memory_barrier();
    *(volatile u32 *)r11 = r8;
    goto block_4038698a;
block_40386aad: ;
    r11 = *(volatile u32 *)(sp + 16);
    if (r11 != 0) goto block_40386ac1;
    r10 = literal_40374de0;  /* 0x3fcc2584 */
    r10 = r10 + r14;
    r10 = *(volatile u32 *)r10;
    if ((r3 & r10) == 0) goto block_40386ac1;
    *(volatile u8 *)(r8 + 13) = r11;
    goto block_40386974;
block_40386ac1: ;
    r11 = literal_40374da8;  /* 0x3fcd655c */
    r10 = r9 + r12;
    memory_barrier();
    r8 = *(volatile u32 *)r11;
    r13 = 1;
    r8 = r8 + 1;
    *(volatile u8 *)(r10 + 13) = r13;
    memory_barrier();
    *(volatile u32 *)r11 = r8;
    goto block_40386974;
block_40386ada: ;
    r13 = r10;
    if (r5 == 0) goto block_40386907;
block_40386adf: ;
    r9 = literal_40374dcc;  /* 0x3fcc2bf4 */
    r11 = *(volatile u32 *)(sp + 12);
    r12 = r5;
    r10 = r9 + r10;
    *(volatile u32 *)(sp + 28) = r14;
    *(volatile u32 *)(sp + 24) = r8;
    *(volatile u32 *)(sp + 20) = r13;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r14 = *(volatile u32 *)(sp + 28);
    r8 = *(volatile u32 *)(sp + 24);
    r13 = *(volatile u32 *)(sp + 20);
    goto block_40386907;
block_40386afd: ;
    r9 = r2 - 28;
    if (r9 != 0) goto block_403869b8;
    r9 = 7;
    if (r9 >= r5) goto block_40386b0b;
    goto block_403869ac;
block_40386b0b: ;
    goto block_403869b8;
block_40386b0e: ;
    r11 = 0;
    goto block_40386963;
block_40386b13: ;
    *(volatile u32 *)(sp + 24) = r12;
    *(volatile u32 *)(sp + 20) = r14;
    fn_esp_timer_get_time();
    r9 = literal_40374dd0;  /* 0x3fcc25f4 */
    r12 = *(volatile u32 *)(sp + 24);
    r14 = *(volatile u32 *)(sp + 20);
    goto block_4038692f;
block_40386b27: ;
    memory_barrier();
    r9 = *(volatile u32 *)r4;
    r10 = literal_40374d74;  /* 0x3fcc23ec */
    r9 = (r9 >> 0) & 0x3u;
    r8 = r9 * 8u + r9;
    r8 = r8 * 2u + r9;
    r8 = r8 * 4u + r10;
    *(volatile u8 *)r8 = r2;
    *(volatile u16 *)(r8 + 2) = r5;
    if (r5 != 0) goto block_40386b8d;
block_40386b45: ;
    memory_barrier();
    r8 = *(volatile u32 *)r4;
    memory_barrier();
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r4 = r8;
    fn_esp_timer_get_time();
    r9 = literal_40374d28;  /* 0x3fcd6530 */
    r8 = r10;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r8 = literal_40374d24;  /* 0x3fcd652d */
    r9 = 1;
    r10 = *(volatile u32 *)r6;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    fn_sub_403a6dd0();
    goto block_40386a84;
block_40386b75: ;
    r10 = literal_40374db4;  /* 0x3fcc2521 */
    r11 = *(volatile u32 *)(sp + 12);
    r12 = r5;
    *(volatile u32 *)(sp + 24) = r14;
    *(volatile u32 *)(sp + 20) = r8;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r14 = *(volatile u32 *)(sp + 24);
    r8 = *(volatile u32 *)(sp + 20);
    goto block_40386837;
block_40386b8d: ;
    r8 = r9 * 8u + r9;
    r8 = r8 * 2u + r9;
    r10 = r8 * 4u + r10;
    r11 = *(volatile u32 *)(sp + 12);
    r12 = r5;
    r10 = r10 + 4;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    goto block_40386b45;
block_40386ba5: ;
    fn___stack_chk_fail();
}

/* 0x40392604  link_frame_dispatch */
void fn_link_frame_dispatch(void)
{
    frame_allocate(80);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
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
    if (r11 != 0) goto block_40392629;
    if (r9 != 0) goto block_40392659;
block_40392629: ;
    if (r10 != 2) goto block_4039262f;
    if (r9 != 0) goto block_403926b8;
block_4039262f: ;
    r8 = literal_403751b4;  /* 0x3fcd6528 */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_40392644;
    r9 = literal_403751b8;  /* 0x3fcd6524 */
    r13 = r5;
    r14 = *(volatile u32 *)r9;
    r12 = r4;
    r11 = r3;
    invoke(r8);
block_40392644: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_40392657;
    goto block_40392703;
block_40392657: ;
    return;
block_40392659: ;
    r6 = literal_40374df8;  /* 0x3fcb85a4 */
    r11 = -1;
    r10 = r6;
    fn_xPortEnterCriticalTimeout();
    r5 = literal_40374dfc;  /* 0x3fcd5a6c */
    r12 = 16;
    r11 = 0;
    r10 = r5;
    r8 = literal_403744bc;  /* rom_memset */
    invoke(r8);
    r12 = 8;
    r11 = r4;
    r10 = r5;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r10 = literal_403751ac;  /* 0x3fcd5a74 */
    r12 = 4;
    r11 = sp + 12;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_40374e00;  /* 0x3fcd5a69 */
    r9 = 1;
    *(volatile u8 *)r8 = r3;
    r8 = literal_40374df4;  /* 0x3fcd5a68 */
    r10 = r6;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    fn_vPortExitCritical();
    r8 = literal_40374e14;  /* 0x3fcd62b8 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_40392644;
    r14 = 0;
    r13 = 2;
    r12 = r14;
    r11 = r14;
    fn_xTaskGenericNotify();
    goto block_40392644;
block_403926b8: ;
    r8 = *(volatile u32 *)r8;
    r12 = 4;
    r9 = 0;
    r11 = r4 + r12;
    r10 = sp + 28;
    *(volatile u32 *)(sp + 40) = r8;
    *(volatile u32 *)(sp + 28) = r9;
    *(volatile u32 *)(sp + 32) = r9;
    *(volatile u32 *)(sp + 36) = r9;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r12 = 4;
    r11 = r4 + 8;
    r10 = sp + 32;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r12 = 4;
    r11 = r4 + 12;
    r10 = sp + 36;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_403751b0;  /* 0x3fcd57f4 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_40392644;
    r13 = 0;
    r12 = r13;
    r11 = sp + 28;
    fn_xQueueGenericSend();
    goto block_40392644;
block_40392703: ;
    fn___stack_chk_fail();
}

/* 0x40392708  link_receive_task */
void fn_link_receive_task(void)
{
    frame_allocate(32);
    r3 = literal_40374d78;  /* 0x3fcd6564 */
    r4 = literal_403751bc;  /* 0x3fcd5724 */
    r5 = literal_40374dbc;  /* 0x3fcd6584 */
    r6 = literal_40374dd0;  /* 0x3fcc25f4 */
block_40392717: ;
    r12 = 100;
    r11 = 1;
    r10 = 0;
    fn_ulTaskGenericNotifyTake();
block_40392721: ;
    r10 = *(volatile u32 *)r3;
    if (r10 == 0) goto block_4039281c;
block_40392726: ;
    r12 = 0;
    r11 = r4 | r4;
    fn_xQueueReceive();
    if (r10 != 1) goto block_40392734;
    goto block_40392882;
block_40392734: ;
    r8 = literal_40374db8;  /* 0x3fcd6588 */
    memory_barrier();
    r9 = *(volatile u32 *)r5;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_40392717;
    r10 = *(volatile u32 *)r3;
    if (r10 == 0) goto block_4039274e;
    fn_uxQueueMessagesWaitingFromISR();
    if (r10 != 0) goto block_40392721;
block_4039274e: ;
    memory_barrier();
    r2 = *(volatile u32 *)r5;
    r11 = literal_40374a84;  /* 0x00002000 */
    r7 = r2 << 4;
    r8 = r6 + r7;
    r12 = *(volatile u16 *)(r8 + 4);
    r13 = *(volatile u16 *)(r8 + 2);
    r10 = *(volatile u8 *)r8;
    r9 = r13 + r12;
    if (r11 >= r9) goto block_4039276c;
    goto block_4039284d;
block_4039276c: ;
    r14 = *(volatile u32 *)(r8 + 8);
    r11 = *(volatile u8 *)(r8 + 1);
    r8 = literal_40374dcc;  /* 0x3fcc2bf4 */
    r12 = r8 + r12;
    fn_link_frame_dispatch();
block_4039277b: ;
    r8 = r6 + r7;
    r9 = *(volatile u8 *)(r8 + 12);
    if (r9 != 0) goto block_4039278d;
    r9 = *(volatile u8 *)(r8 + 13);
    if (r9 != 0) goto block_4039278d;
    r8 = *(volatile u8 *)(r8 + 14);
    if (r8 == 0) goto block_403927e9;
block_4039278d: ;
    r10 = literal_40374d68;  /* 0x3fcb85b8 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r8 = r6 + r7;
    r8 = *(volatile u8 *)(r8 + 12);
    if (r8 == 0) goto block_403927ae;
    r8 = literal_40374d9c;  /* 0x3fcd6568 */
    r9 = literal_40374d9c;  /* 0x3fcd6568 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = r8 - 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_403927ae: ;
    r8 = r6 + r7;
    r8 = *(volatile u8 *)(r8 + 13);
    if (r8 == 0) goto block_403927c7;
    r8 = literal_40374da8;  /* 0x3fcd655c */
    r9 = literal_40374da8;  /* 0x3fcd655c */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = r8 - 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_403927c7: ;
    r8 = r6 + r7;
    r8 = *(volatile u8 *)(r8 + 14);
    if (r8 == 0) goto block_403927e0;
    r8 = literal_40374d70;  /* 0x3fcd654c */
    r9 = literal_40374d70;  /* 0x3fcd654c */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = r8 - 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_403927e0: ;
    r10 = literal_40374d68;  /* 0x3fcb85b8 */
    sp = sp | sp;
    fn_vPortExitCritical();
block_403927e9: ;
    r8 = literal_403749f0;  /* 0xaaaaaaab */
    r2 = r2 + 1;
    r7 = r6 + r7;
    r8 = unsigned_high_product(r2, r8);
    r10 = *(volatile u16 *)(r7 + 2);
    r9 = *(volatile u16 *)(r7 + 4);
    r8 = r8 >> 6;
    r9 = r9 + r10;
    r8 = r8 * 2u + r8;
    r10 = literal_40374dc4;  /* 0x3fcd657c */
    r9 = (r9 >> 0) & 0x1fffu;
    r8 = r8 << 5;
    memory_barrier();
    *(volatile u32 *)r10 = r9;
    r8 = r2 - r8;
    r10 = *(volatile u32 *)r3;
    memory_barrier();
    *(volatile u32 *)r5 = r8;
    if (r10 != 0) goto block_40392726;
block_4039281c: ;
    r9 = literal_40374db8;  /* 0x3fcd6588 */
    memory_barrier();
    r8 = *(volatile u32 *)r5;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    if (r9 != r8) goto block_4039282f;
    goto block_40392717;
block_4039282f: ;
    memory_barrier();
    r2 = *(volatile u32 *)r5;
    r11 = literal_40374a84;  /* 0x00002000 */
    r7 = r2 << 4;
    r8 = r6 + r7;
    r12 = *(volatile u16 *)(r8 + 4);
    r13 = *(volatile u16 *)(r8 + 2);
    r10 = *(volatile u8 *)r8;
    r9 = r13 + r12;
    if (r11 < r9) goto block_4039284d;
    goto block_4039276c;
block_4039284d: ;
    r9 = r10 - 16;
    r8 = count_leading_zeroes(r9);
    r8 = r8 >> 5;
    if (r9 == 0) goto block_403928c3;
    r9 = r10 - 54;
    r11 = 1;
    if (r9 == 0) r8 = r11;
    if (r8 != 0) goto block_403928c3;
    r10 = r10 - 57;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 < 2) goto block_403928c3;
    r8 = literal_40374d88;  /* 0x3fcd6574 */
    r9 = literal_40374d88;  /* 0x3fcd6574 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_4039277b;
block_40392882: ;
    r13 = *(volatile u16 *)(r4 + 2);
    r8 = 96;
    r10 = *(volatile u8 *)r4;
    if (r8 < r13) goto block_403928d8;
    r11 = *(volatile u8 *)(r4 + 1);
    r12 = literal_403751c0;  /* 0x3fcd5729 */
    r14 = 0;
    fn_link_frame_dispatch();
block_4039289a: ;
    r8 = *(volatile u8 *)(r4 + 4);
    if (r8 == 0) goto block_40392721;
    r10 = literal_40374d68;  /* 0x3fcb85b8 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_40374d70;  /* 0x3fcd654c */
    r9 = literal_40374d70;  /* 0x3fcd654c */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = literal_40374d68;  /* 0x3fcb85b8 */
    r8 = r8 - 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    fn_vPortExitCritical();
    goto block_40392721;
block_403928c3: ;
    r8 = literal_40374d84;  /* 0x3fcd6578 */
    r9 = literal_40374d84;  /* 0x3fcd6578 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_4039277b;
block_403928d8: ;
    r8 = r10 - 16;
    if (r8 == 0) goto block_40392900;
    r8 = r10 - 54;
    if (r8 == 0) goto block_40392900;
    r10 = r10 - 57;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 < 2) goto block_40392900;
    r8 = literal_40374d88;  /* 0x3fcd6574 */
    r9 = literal_40374d88;  /* 0x3fcd6574 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_4039289a;
block_40392900: ;
    r8 = literal_40374d84;  /* 0x3fcd6578 */
    r9 = literal_40374d84;  /* 0x3fcd6578 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_4039289a;
}

/* 0x40392478  link_frame_enqueue */
void fn_link_frame_enqueue(void)
{
    frame_allocate(64);
    *(volatile u32 *)(sp + 16) = r5;
    if (r2 != 16) goto block_40392484;
    goto block_40392530;
block_40392484: ;
    r8 = 28;
    if (r2 != r8) goto block_4039248d;
    goto block_4039259c;
block_4039248d: ;
    r9 = 87;
    r5 = 1;
    if (r2 == r9) goto block_403924b0;
block_40392495: ;
    r8 = literal_403751a0;  /* 0x3fcd6518 */
    r11 = 1;
    r7 = r5 * 4u + r8;
    if (r6 == 0) r11 = r6;
    r10 = *(volatile u32 *)r7;
    r8 = r5 << 2;
    r11 = -r11;
    *(volatile u32 *)(sp + 12) = r8;
    fn_xQueueSemaphoreTake();
    if (r10 == 1) goto block_403924b4;
block_403924b0: ;
    r2 = 0;
block_403924b2: ;
    return;
block_403924b4: ;
    r9 = literal_40374d10;  /* 0x3fcd62d0 */
    r11 = r10 | r10;
    r8 = r5 * 4u + r9;
    r13 = (r5 >> 0) & 0xffffu;
    r12 = 4;
    *(volatile u32 *)(sp + 20) = r8;
    r10 = r8;
    r8 = r5 << 2;
    *(volatile u32 *)(sp + 24) = r13;
    *(volatile u32 *)(sp + 28) = r8;
    fn___atomic_fetch_add_4();
    r13 = *(volatile u32 *)(sp + 24);
    r8 = literal_403751a4;  /* 0x3fcd5c98 */
    r9 = r13 << 6;
    r9 = r9 + r13;
    r9 = r9 * 4u + r13;
    r9 = r9 + r9;
    r10 = r9 + 2;
    r15 = *(volatile u32 *)(sp + 16);
    r11 = 0x208;
    r14 = r4;
    r13 = r3;
    r12 = r2;
    r10 = r8 + r10;
    *(volatile u32 *)(sp + 24) = r9;
    fn_link_frame_encode();
    r11 = r10;
    if ((s32)r10 >= 0) goto block_40392535;
block_403924f9: ;
    r10 = *(volatile u32 *)(sp + 20);
    r12 = 4;
    r11 = 1;
    fn___atomic_fetch_sub_4();
    r8 = literal_403751a0;  /* 0x3fcd6518 */
    r9 = *(volatile u32 *)(sp + 12);
    r13 = 0;
    r8 = r8 + r9;
    r10 = *(volatile u32 *)r8;
    r12 = r13;
    r11 = r13;
    fn_xQueueGenericSend();
    if (r6 == 0) goto block_403924b0;
    fn_esp_log_timestamp();
    r11 = literal_40374d54;  /* 0x3fcc5d44 */
    r12 = literal_403751a8;  /* 0x3fcc5d4c */
    r15 = r2;
    r13 = r10;
    r14 = r11;
    r10 = 2;
    fn_esp_log();
    r2 = 0;
    goto block_403924b2;
block_40392530: ;
    r5 = 0;
    goto block_40392495;
block_40392535: ;
    r10 = r5 << 6;
    r10 = r10 + r5;
    r9 = *(volatile u32 *)(sp + 12);
    r8 = r10 * 4u + r5;
    r10 = literal_40374d14;  /* 0x3fcd62bc */
    r13 = 0;
    r10 = r10 + r9;
    r9 = literal_403751a4;  /* 0x3fcd5c98 */
    r10 = *(volatile u32 *)r10;
    r8 = r8 * 2u + r9;
    *(volatile u16 *)r8 = r11;
    r8 = r9;
    r9 = *(volatile u32 *)(sp + 24);
    r12 = r6;
    r11 = r8 + r9;
    fn_xQueueGenericSend();
    r5 = r10;
    if (r10 != 1) goto block_403924f9;
    r8 = *(volatile u32 *)(sp + 28);
    r11 = r10;
    r10 = literal_40374d00;  /* 0x3fcd62ec */
    r12 = 3;
    r10 = r10 + r8;
    fn___atomic_fetch_add_4();
    r10 = *(volatile u32 *)(sp + 20);
    r12 = 4;
    r11 = r5;
    fn___atomic_fetch_sub_4();
    r13 = 0;
    r10 = *(volatile u32 *)r7;
    r12 = r13;
    r11 = r13;
    fn_xQueueGenericSend();
    r8 = literal_40374e14;  /* 0x3fcd62b8 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_40392598;
    r14 = 0;
    r13 = 2;
    r12 = r14;
    r11 = r14;
    fn_xTaskGenericNotify();
block_40392598: ;
    r2 = 1;
    return;
block_4039259c: ;
    r5 = 2;
    goto block_40392495;
}

/* 0x4039e030  device_link_message */
void fn_device_link_message(void)
{
    frame_allocate(128);
    r8 = (r3 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 20) = r8;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r2 = (r2 >> 0) & 0xffu;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 55;
    memory_barrier();
    *(volatile u32 *)(sp + 92) = r9;
    r5 = (r5 >> 0) & 0xffffu;
    if (r2 != r8) goto block_4039e057;
    goto block_4039e4ce;
block_4039e057: ;
    if (r8 >= r2) goto block_4039e05d;
    goto block_4039e16d;
block_4039e05d: ;
    r8 = 23;
    if (r2 != r8) goto block_4039e065;
    goto block_4039e5f0;
block_4039e065: ;
    if (r8 >= r2) goto block_4039e06b;
    goto block_4039e106;
block_4039e06b: ;
    if (r2 != 16) goto block_4039e071;
    goto block_4039e4b2;
block_4039e071: ;
    r8 = 16;
    if (r8 < r2) goto block_4039e099;
    if (r2 != 1) goto block_4039e07c;
    goto block_4039e6b8;
block_4039e07c: ;
    if (r2 != 3) goto block_4039e082;
    goto block_4039e619;
block_4039e082: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 92);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4039e096;
    goto block_4039e6e5;
block_4039e096: ;
    fn___stack_chk_fail();
block_4039e099: ;
    r8 = 17;
    if (r2 != r8) goto block_4039e0a2;
    goto block_4039e268;
block_4039e0a2: ;
    r8 = 18;
    if (r2 != r8) goto block_4039e082;
    r8 = literal_4037559c;  /* 0x3fcd3e97 */
    memory_barrier();
    r7 = *(volatile u8 *)r8;
    memory_barrier();
    r7 = (r7 >> 0) & 0xffu;
    if (r7 != 0) goto block_4039e0d5;
    r6 = literal_403755a8;  /* 0x3fcd3e98 */
    r10 = r6;
    r8 = literal_403755f8;  /* clone_assembly_reset */
    invoke(r8);
    r8 = 1;
    *(volatile u8 *)(r6 + 217) = r8;
    memory_barrier();
    r8 = literal_403755bc;  /* 0x3fcd3e90 */
    memory_barrier();
    *(volatile u32 *)r8 = r7;
block_4039e0d5: ;
    memory_barrier();
    r8 = literal_403755c0;  /* 0x3fcd3e8c */
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r12 = 0;
    r11 = 0;
    r10 = 7;
    r8 = literal_403755fc;  /* capture_forward_usb_bus_event */
    invoke(r8);
    r8 = 2;
block_4039e0f1: ;
    *(volatile u8 *)(sp + 52) = r8;
    r8 = literal_403755c4;  /* 0x3fcd3e68 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = 0;
    r11 = sp + 52;
    fn_xQueueGenericSend();
    goto block_4039e082;
block_4039e106: ;
    r8 = 46;
    if (r2 != r8) goto block_4039e10e;
    goto block_4039e66f;
block_4039e10e: ;
    if (r8 < r2) goto block_4039e13c;
    r8 = 38;
    if (r2 != r8) goto block_4039e119;
    goto block_4039e51a;
block_4039e119: ;
    r8 = 41;
    if (r2 != r8) goto block_4039e121;
    goto block_4039e66f;
block_4039e121: ;
    r8 = 28;
    if (r2 == r8) goto block_4039e129;
    goto block_4039e082;
block_4039e129: ;
    if (r5 >= 8) goto block_4039e12f;
    goto block_4039e082;
block_4039e12f: ;
    r11 = r5;
    r10 = r4;
    r8 = literal_40375600;  /* device_receive_in_report */
    invoke(r8);
    goto block_4039e4bf;
block_4039e13c: ;
    r8 = 50;
    if (r2 != r8) goto block_4039e145;
    goto block_4039e50b;
block_4039e145: ;
    r8 = 54;
    if (r2 == r8) goto block_4039e14e;
    goto block_4039e082;
block_4039e14e: ;
    r8 = 25;
    if (r8 < r5) goto block_4039e157;
    goto block_4039e082;
block_4039e157: ;
    r12 = 26;
    r11 = r4;
    r10 = sp + 54;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r10 = sp + 54;
    fn_input_apply_link_36();
    goto block_4039e082;
block_4039e16d: ;
    r8 = 74;
    if (r2 != r8) goto block_4039e175;
    goto block_4039e4f1;
block_4039e175: ;
    if (r8 < r2) goto block_4039e1bd;
    r8 = 67;
    if (r2 != r8) goto block_4039e180;
    goto block_4039e67e;
block_4039e180: ;
    if (r8 < r2) goto block_4039e1a0;
    r8 = 60;
    if (r2 != r8) goto block_4039e18b;
    goto block_4039e4a5;
block_4039e18b: ;
    r8 = 61;
    if (r2 == r8) goto block_4039e193;
    goto block_4039e082;
block_4039e193: ;
    r11 = r5;
    r10 = r4;
    r8 = literal_40375604;  /* device_receive_out_completion */
    invoke(r8);
    goto block_4039e082;
block_4039e1a0: ;
    r8 = 68;
    if (r2 != r8) goto block_4039e1a9;
    goto block_4039e498;
block_4039e1a9: ;
    r8 = 73;
    if (r2 == r8) goto block_4039e1b2;
    goto block_4039e082;
block_4039e1b2: ;
    r11 = r5 | r5;
    r10 = r4;
    fn_device_receive_slot_49();
    goto block_4039e082;
block_4039e1bd: ;
    r8 = 81;
    if (r2 != r8) goto block_4039e1c5;
    goto block_4039e527;
block_4039e1c5: ;
    if (r8 < r2) goto block_4039e1e5;
    r8 = 75;
    if (r2 != r8) goto block_4039e1d0;
    goto block_4039e4fe;
block_4039e1d0: ;
    r8 = 79;
    if (r2 == r8) goto block_4039e1d8;
    goto block_4039e082;
block_4039e1d8: ;
    r11 = r5;
    r10 = r4;
    r8 = literal_40375608;  /* device_receive_slot_4f */
    invoke(r8);
    goto block_4039e082;
block_4039e1e5: ;
    r8 = 87;
    if (r2 != r8) goto block_4039e1ee;
    goto block_4039e4db;
block_4039e1ee: ;
    r8 = 89;
    if (r2 == r8) goto block_4039e1fd;
    r8 = 83;
    if (r2 == r8) goto block_4039e1fd;
    goto block_4039e082;
block_4039e1fd: ;
    if (r5 >= 4) goto block_4039e203;
    goto block_4039e082;
block_4039e203: ;
    r7 = *(volatile u8 *)(r4 + 1);
    r8 = *(volatile u8 *)r4;
    r7 = r7 << 8;
    r7 = r7 | r8;
    r8 = *(volatile u8 *)(r4 + 3);
    r9 = *(volatile u8 *)(r4 + 2);
    r6 = literal_403755e4;  /* 0x3fcb8560 */
    r8 = r8 << 8;
    r8 = r8 | r9;
    r7 = r7 << 16;
    r11 = -1;
    r10 = r6;
    r7 = r7 | r8;
    fn_xPortEnterCriticalTimeout();
    r8 = 83;
    if (r2 != r8) goto block_4039e233;
    goto block_4039e687;
block_4039e233: ;
    r12 = literal_403755e8;  /* 0x3fcd3be4 */
    r10 = literal_403755ec;  /* 0x3fcd3be8 */
    r14 = *(volatile u8 *)r12;
    r8 = 0;
    r9 = 0;
    r13 = r10;
    r15 = 0;
block_4039e244: ;
    if (r8 == r14) goto block_4039e24a;
    goto block_4039e6a1;
block_4039e24a: ;
    r10 = 1;
    r9 = r9 ^ r10;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 == 0) goto block_4039e694;
    if (r8 != 4) goto block_4039e25b;
    goto block_4039e694;
block_4039e25b: ;
    r9 = r8 + 1;
    r8 = r8 * 4u + r13;
    *(volatile u8 *)r12 = r9;
    *(volatile u32 *)r8 = r7;
    goto block_4039e694;
block_4039e268: ;
    r3 = literal_40375598;  /* 0x3fcb8570 */
    r11 = -1;
    r10 = r3 | r3;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_4037559c;  /* 0x3fcd3e97 */
    memory_barrier();
    r6 = *(volatile u8 *)r8;
    r6 = (r6 >> 0) & 0xffu;
    if (r6 == 0) goto block_4039e28e;
    r8 = literal_403755a0;  /* 0x3fcd3e96 */
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
block_4039e28e: ;
    r10 = r3 | r3;
    fn_vPortExitCritical();
    if (r6 != 0) goto block_4039e082;
    r8 = literal_403755a4;  /* 0x3fcd3c04 */
    r7 = 1;
    r9 = *(volatile u32 *)r8;
    r8 = r6;
    if (r9 != 0) r8 = r7;
    if (r8 != 0) goto block_4039e3b9;
    r8 = 8;
    r8 = r8 < r5;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4039e3b9;
    r9 = *(volatile u8 *)r4;
    r8 = 17;
    if (r9 == r8) goto block_4039e2c2;
    goto block_4039e3b9;
block_4039e2c2: ;
    r8 = *(volatile u8 *)(r4 + 4);
    r9 = *(volatile u8 *)(r4 + 3);
    r8 = r8 << 8;
    r8 = r8 | r9;
    if (r8 != 0) goto block_4039e3b9;
    r2 = *(volatile u8 *)(r4 + 2);
    r8 = *(volatile u8 *)(r4 + 1);
    r10 = literal_403755a8;  /* 0x3fcd3e98 */
    r12 = 0;
    r11 = 0;
    r2 = r2 << 8;
    r2 = r2 | r8;
    r8 = literal_4037560c;  /* clone_set_section17_storage */
    invoke(r8);
    r3 = literal_403755ac;  /* 0x3fcd3c00 */
    r10 = *(volatile u32 *)r3;
    r8 = literal_40375480;  /* heap_caps_free */
    invoke(r8);
    r8 = r2 - 1;
    r9 = -1;
    *(volatile u32 *)r3 = r6;
    r8 = (r8 >> 0) & 0xffffu;
    r9 = r9 + 0x3000;
    if (r9 >= r8) goto block_4039e307;
    goto block_4039e3b9;
block_4039e307: ;
    r10 = literal_403755a8;  /* 0x3fcd3e98 */
    r12 = sp + 46;
    r11 = 0;
    r8 = literal_40375610;  /* clone_section_get */
    invoke(r8);
    r3 = r10;
    r10 = literal_403755a8;  /* 0x3fcd3e98 */
    r12 = sp + 48;
    r11 = 1;
    r8 = literal_40375610;  /* clone_section_get */
    invoke(r8);
    *(volatile u32 *)(sp + 28) = r10;
    r10 = literal_403755a8;  /* 0x3fcd3e98 */
    r12 = sp + 50;
    r11 = 11;
    r8 = literal_40375610;  /* clone_section_get */
    invoke(r8);
    *(volatile u32 *)(sp + 24) = r10;
    r10 = literal_403755a8;  /* 0x3fcd3e98 */
    r11 = 2;
    r12 = sp + 52;
    r8 = literal_40375610;  /* clone_section_get */
    invoke(r8);
    r11 = r6;
    if (r3 == 0) r11 = r7;
    if (r11 != 0) goto block_4039e3b9;
    r9 = *(volatile u32 *)(sp + 28);
    r14 = r6;
    if (r9 == 0) r14 = r7;
    if (r14 != 0) goto block_4039e3b9;
    r11 = *(volatile u16 *)(sp + 52);
    r15 = *(volatile u16 *)(sp + 50);
    r14 = *(volatile u32 *)(sp + 24);
    r13 = *(volatile u16 *)(sp + 48);
    *(volatile u32 *)(sp + 4) = r11;
    r11 = *(volatile u16 *)(sp + 46);
    r12 = r9;
    *(volatile u32 *)sp = r10;
    r10 = r3;
    r8 = literal_40375614;  /* snapshot_estimate_base_bytes */
    invoke(r8);
    r8 = literal_40375618;  /* snapshot_set_reserve */
    invoke(r8);
    r11 = *(volatile u8 *)(r4 + 8);
    r10 = r2;
    r8 = literal_4037561c;  /* snapshot_extra_bytes */
    invoke(r8);
    r8 = literal_40375620;  /* snapshot_budget_allows */
    invoke(r8);
    if (r10 == 0) goto block_4039e3b9;
    r10 = literal_40374c24;  /* 0x00000800 */
    r8 = literal_40375624;  /* heap_caps_get_largest_free_block */
    invoke(r8);
    if (r10 < r2) goto block_4039e3b9;
    r11 = 4;
    r11 = r11 + 0x800;
    r10 = r2;
    r8 = literal_4037547c;  /* heap_caps_malloc */
    invoke(r8);
    r8 = literal_403755ac;  /* 0x3fcd3c00 */
    r11 = r10;
    *(volatile u32 *)r8 = r10;
    if (r10 == 0) goto block_4039e3b9;
    r10 = literal_403755a8;  /* 0x3fcd3e98 */
    r12 = r2;
    r8 = literal_4037560c;  /* clone_set_section17_storage */
    invoke(r8);
block_4039e3b9: ;
    r6 = literal_403755a8;  /* 0x3fcd3e98 */
    r11 = *(volatile u32 *)(sp + 20);
    r13 = r5;
    r12 = r4;
    r10 = r6;
    r8 = literal_40375628;  /* snapshot_accept_fragment */
    invoke(r8);
    r8 = *(volatile u8 *)(r6 + 219);
    r7 = r10;
    if (r8 == 0) goto block_4039e408;
    r8 = 0;
    *(volatile u8 *)(r6 + 219) = r8;
    r8 = *(volatile u8 *)(r6 + 220);
    if (r8 == 0) goto block_4039e3fa;
    fn_esp_log_timestamp();
    r5 = r10;
    r10 = literal_40374c24;  /* 0x00000800 */
    r8 = literal_40375624;  /* heap_caps_get_largest_free_block */
    invoke(r8);
    r11 = literal_403755b0;  /* 0x3fcc622e */
    r12 = literal_403755b4;  /* 0x3fcc6235 */
    r15 = r10;
    r14 = r11;
    r13 = r5;
    r10 = 1;
    fn_esp_log();
block_4039e3fa: ;
    memory_barrier();
    r8 = literal_403755b8;  /* 0x3fcd3e94 */
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
block_4039e408: ;
    r9 = *(volatile u8 *)(r6 + 218);
    r8 = 0;
    if (r9 == 0) goto block_4039e421;
    r9 = *(volatile u8 *)(r6 + 215);
    if (r9 != 0) goto block_4039e421;
    r9 = *(volatile u8 *)(r6 + 217);
    if (r9 != 0) goto block_4039e421;
    fn_esp_timer_get_time();
    r8 = 1;
    r8 = r8 | r10;
block_4039e421: ;
    memory_barrier();
    r9 = literal_403755bc;  /* 0x3fcd3e90 */
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    if (r7 == 0) goto block_4039e082;
    r4 = literal_4037559c;  /* 0x3fcd3e97 */
    r5 = 1;
    memory_barrier();
    *(volatile u8 *)r4 = r5;
    r3 = literal_403755c0;  /* 0x3fcd3e8c */
    r12 = 4;
    r11 = 0;
    r10 = r3;
    fn___atomic_exchange_1();
    r8 = literal_403755c4;  /* 0x3fcd3e68 */
    r7 = r10;
    r10 = *(volatile u32 *)r8;
    *(volatile u8 *)(sp + 52) = r5;
    r13 = 0;
    r12 = 0;
    r11 = sp + 52;
    fn_xQueueGenericSend();
    if (r10 == 1) goto block_4039e486;
    if (r7 == 0) goto block_4039e465;
    memory_barrier();
    *(volatile u8 *)r3 = r5;
block_4039e465: ;
    r10 = r6;
    r8 = literal_403755f8;  /* clone_assembly_reset */
    invoke(r8);
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r4 = r8;
    memory_barrier();
    r8 = literal_403755c8;  /* 0x3fcd3e95 */
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    goto block_4039e082;
block_4039e486: ;
    if (r7 != 0) goto block_4039e082;
    r12 = 0;
    r11 = 0;
    r10 = 6;
    r8 = literal_403755fc;  /* capture_forward_usb_bus_event */
    invoke(r8);
    goto block_4039e082;
block_4039e498: ;
    r11 = r5;
    r10 = r4;
    r8 = literal_4037562c;  /* device_receive_hid_reply */
    invoke(r8);
    goto block_4039e082;
block_4039e4a5: ;
    r11 = r5;
    r10 = r4;
    r8 = literal_40375630;  /* device_receive_clone_limit */
    invoke(r8);
    goto block_4039e082;
block_4039e4b2: ;
    if (r5 >= 6) goto block_4039e4b8;
    goto block_4039e082;
block_4039e4b8: ;
    r11 = r5;
    r10 = r4;
    fn_link_report_decode();
block_4039e4bf: ;
    r10 = *(volatile u8 *)r4;
    r8 = literal_40375634;  /* device_note_report_endpoint */
    invoke(r8);
    goto block_4039e082;
block_4039e4ce: ;
    r11 = r5;
    r10 = r4;
    r8 = literal_40375638;  /* status_receive_host */
    invoke(r8);
    goto block_4039e082;
block_4039e4db: ;
    if (r5 == 0) goto block_4039e082;
    r12 = r5 - 1;
    r10 = *(volatile u8 *)r4;
    r12 = (r12 >> 0) & 0xffffu;
    r11 = r4 + 1;
    r8 = literal_4037563c;  /* device_receive_tagged_57 */
    invoke(r8);
    goto block_4039e082;
block_4039e4f1: ;
    r11 = r5;
    r10 = r4;
    fn_device_receive_slot_4a();
    goto block_4039e082;
block_4039e4fe: ;
    r11 = r5;
    r10 = r4;
    fn_device_receive_slot_4b();
    goto block_4039e082;
block_4039e50b: ;
    r10 = *(volatile u32 *)(sp + 20);
    r12 = r5;
    r11 = r4;
    r8 = literal_40375640;  /* control_transfer_receive_reply */
    invoke(r8);
    goto block_4039e082;
block_4039e51a: ;
    r11 = r5;
    r10 = r4;
    r8 = literal_40375644;  /* clone_accept_report_fragment */
    invoke(r8);
    goto block_4039e082;
block_4039e527: ;
    r8 = literal_403755cc;  /* 0x3fcd3c08 */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_4039e550;
block_4039e530: ;
    r12 = sp + 80;
    r11 = r5 | r5;
    r10 = r4;
    r8 = literal_40375648;  /* link_51_process_records */
    invoke(r8);
    r13 = r10;
    if (r10 == 0) goto block_4039e082;
block_4039e543: ;
    r12 = sp + 80;
    r11 = 0;
    r10 = 82;
    fn_link_send_wait100();
    goto block_4039e082;
block_4039e550: ;
    r8 = literal_4037564c;  /* link_51_has_pending */
    invoke(r8);
    if (r10 != 0) goto block_4039e530;
    r8 = 12;
    if (r8 < r5) goto block_4039e561;
    goto block_4039e082;
block_4039e561: ;
    r9 = *(volatile u8 *)(r4 + 10);
    r8 = *(volatile u8 *)(r4 + 1);
    r8 = r9 | r8;
    if (r8 < 2) goto block_4039e570;
    goto block_4039e082;
block_4039e570: ;
    r11 = *(volatile u8 *)(r4 + 12);
    r10 = 15;
    r8 = r11 - 1;
    r8 = (r8 >> 0) & 0xffu;
    if (r10 >= r8) goto block_4039e580;
    goto block_4039e082;
block_4039e580: ;
    r8 = 248;
    r12 = 120;
    r10 = *(volatile u8 *)(r4 + 11);
    if (r9 != 0) r8 = r12;
    if ((r10 & r8) == 0) goto block_4039e592;
    goto block_4039e082;
block_4039e592: ;
    r8 = (r10 >> 0) & 0x1u;
    r12 = (r10 >> 1) & 0x1u;
    r8 = r8 + 2;
    r10 = (r10 >> 2) & 0x1u;
    r8 = r8 + r12;
    r8 = r8 + r10;
    r8 = (r8 >> 0) & 0xffu;
    r10 = multiply_u16(r11, r8);
    r10 = r10 + 13;
    if (r5 == r10) goto block_4039e5af;
    goto block_4039e082;
block_4039e5af: ;
    r10 = -1;
    r9 = r9 ^ r10;
    r13 = r4 + 13;
    r12 = 0;
    r14 = -255;
    r9 = (r9 >> 0) & 0x1u;
block_4039e5be: ;
    r10 = *(volatile u8 *)r13;
    r10 = r10 + r14;
    r10 = count_leading_zeroes(r10);
    r10 = r10 >> 5;
    if (r10 == r9) goto block_4039e5cf;
    goto block_4039e082;
block_4039e5cf: ;
    r12 = r12 + 1;
    r12 = (r12 >> 0) & 0xffu;
    r13 = r13 + r8;
    if (r11 != r12) goto block_4039e5be;
    r12 = 11;
    r11 = r4;
    r10 = sp + 80;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r8 = 1;
    *(volatile u8 *)(sp + 91) = r8;
    r13 = 12;
    goto block_4039e543;
block_4039e5f0: ;
    if (r5 == 0) goto block_4039e082;
    r10 = *(volatile u8 *)r4;
    r12 = r5 - 1;
    r12 = (r12 >> 0) & 0xffffu;
    r11 = r4 + 1;
    r8 = literal_40375650;  /* device_receive_get_report_reply */
    invoke(r8);
    r9 = *(volatile u8 *)r4;
    r8 = 255;
    if (r9 == r8) goto block_4039e60f;
    goto block_4039e082;
block_4039e60f: ;
    r8 = literal_403755d0;  /* 0x3fcd3cbc */
    r9 = 0;
    *(volatile u32 *)r8 = r9;
    goto block_4039e082;
block_4039e619: ;
    fn_esp_log_timestamp();
    r11 = literal_403755d4;  /* 0x3fcc626e */
    r12 = literal_403755d8;  /* 0x3fcc6276 */
    r13 = r10 | r10;
    *(volatile u32 *)sp = r4;
    r15 = r5;
    r14 = r11;
    r10 = 3;
    fn_esp_log();
    if (r5 >= 6) goto block_4039e637;
    goto block_4039e082;
block_4039e637: ;
    r11 = literal_403755dc;  /* 0x3fcc6288 */
    r12 = 6;
    r10 = r4;
    r8 = literal_403747f4;  /* rom_memcmp */
    invoke(r8);
    if (r10 != 0) goto block_4039e082;
    r8 = literal_40375654;  /* control_pc_has_sent_frame */
    invoke(r8);
    r6 = r10;
    if (r10 != 0) goto block_4039e082;
    r7 = literal_403755e0;  /* 0x3fcd3c1c */
    r12 = 159;
    r5 = unsigned_min(r5, r12);
    r10 = r7;
    r12 = r5;
    r11 = r4;
    r7 = r7 + r5;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    *(volatile u8 *)r7 = r6;
    goto block_4039e082;
block_4039e66f: ;
    r12 = r5;
    r11 = r4;
    r10 = r2;
    r8 = literal_40375658;  /* update_receive_link_reply */
    invoke(r8);
    goto block_4039e082;
block_4039e67e: ;
    r8 = literal_4037565c;  /* status_signal_bit8 */
    invoke(r8);
    goto block_4039e082;
block_4039e687: ;
    r8 = literal_403755f0;  /* 0x3fcd3bfc */
    r9 = 1;
    *(volatile u32 *)r8 = r7;
    r8 = literal_403755f4;  /* 0x3fcd3bf8 */
    *(volatile u8 *)r8 = r9;
block_4039e694: ;
    r10 = r6;
    fn_vPortExitCritical();
    r8 = 4;
    goto block_4039e0f1;
block_4039e6a1: ;
    r11 = *(volatile u32 *)r10;
    r5 = 1;
    r11 = r11 - r7;
    if (r11 != 0) r5 = r15;
    r8 = r8 + 1;
    r9 = r9 | r5;
    r8 = (r8 >> 0) & 0xffu;
    r10 = r10 + 4;
    goto block_4039e244;
block_4039e6b8: ;
    if (r5 >= 4) goto block_4039e6be;
    goto block_4039e082;
block_4039e6be: ;
    r9 = *(volatile u8 *)(r4 + 1);
    r8 = *(volatile u8 *)r4;
    r9 = r9 << 8;
    r9 = r9 | r8;
    r8 = *(volatile u8 *)(r4 + 2);
    r10 = *(volatile u8 *)(r4 + 3);
    r8 = r8 << 16;
    r8 = r8 | r9;
    r10 = r10 << 24;
    r10 = r10 | r8;
    r8 = literal_40375660;  /* status_observe_host_counter */
    invoke(r8);
    goto block_4039e082;
block_4039e6e5: ;
    return;
}
