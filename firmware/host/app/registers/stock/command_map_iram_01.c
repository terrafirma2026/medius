#include "registers.h"

/* 0x4037fb0c  link_uart_interrupt_handler */
void fn_link_uart_interrupt_handler(void)
{
    frame_allocate(128);
    r8 = literal_40374428;  /* 0x3fcb3174 */
    r9 = literal_40374a34;  /* 0x3fcd4e5c */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r3 = literal_40374a04;  /* 0x60010000 */
    memory_barrier();
    *(volatile u32 *)(sp + 92) = r8;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r5 = literal_40374a38;  /* 0x3fcd5980 */
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    memory_barrier();
    r7 = *(volatile u32 *)(r3 + 8);
    r8 = 0x101;
    if ((r7 & r8) == 0) goto block_4037fb7a;
    memory_barrier();
    r2 = *(volatile u32 *)(r3 + 28);
    r2 = (r2 >> 0) & 0x3ffu;
    if (r2 == 0) goto block_4037fb72;
    r4 = 64;
block_4037fb49: ;
    r6 = unsigned_min(r2, r4);
    r8 = 1;
    r9 = sp + 28;
    r8 = signed_max(r8, r6);
    loop_remaining = r8; do {
        memory_barrier();
        r10 = *(volatile u32 *)r3;
        *(volatile u8 *)r9 = r10;
        r9 = r9 + 1;
    } while (--loop_remaining != 0);
block_4037fb62: ;
    r12 = r6;
    r11 = sp + 28;
    r10 = r5;
    r2 = r2 - r6;
    fn_link_parser_feed();
    if (r2 != 0) goto block_4037fb49;
block_4037fb72: ;
    r8 = 0x101;
    memory_barrier();
    *(volatile u32 *)(r3 + 16) = r8;
block_4037fb7a: ;
    r8 = 16;
    if ((r7 & r8) == 0) goto block_4037fbb8;
    memory_barrier();
    *(volatile u32 *)(r3 + 16) = r8;
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 32);
    r9 = literal_40374968;  /* 0x00020000 */
    r10 = r5;
    r8 = r8 | r9;
    memory_barrier();
    *(volatile u32 *)(r3 + 32) = r8;
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 32);
    r9 = literal_40374a3c;  /* 0xfffdffff */
    r8 = r8 & r9;
    memory_barrier();
    *(volatile u32 *)(r3 + 32) = r8;
    fn_link_parser_reset();
    r9 = literal_40374a40;  /* 0x3fcd5bf4 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_4037fbb8: ;
    r8 = 12;
    if ((r7 & r8) == 0) goto block_4037fbda;
    r10 = r5 | r5;
    memory_barrier();
    *(volatile u32 *)(r3 + 16) = r8;
    fn_leaf_40381e18_is_clear();
    if (r10 != 0) goto block_4037fbd2;
    r8 = *(volatile u32 *)(r5 + 24);
    r8 = r8 + 1;
    *(volatile u32 *)(r5 + 24) = r8;
block_4037fbd2: ;
    r10 = r5;
    sp = sp | sp;
    fn_link_parser_reset();
block_4037fbda: ;
    r8 = *(volatile u32 *)(r5 + 24);
    if (r8 == 0) goto block_4037fc18;
    r8 = literal_40374a44;  /* 0x3fcd5bb1 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4037fc14;
    fn_esp_timer_get_time();
    r8 = literal_40374a48;  /* 0x3fcd5bb4 */
    r9 = literal_40374a4c;  /* 0x0016e360 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = r10 - r8;
    if ((s32)r9 < (s32)r8) goto block_4037fc14;
    r9 = literal_40374a50;  /* 0x3fcd5bf0 */
    r10 = *(volatile u32 *)(r5 + 24);
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + r10;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_4037fc14: ;
    r8 = 0;
    *(volatile u32 *)(r5 + 24) = r8;
block_4037fc18: ;
    r8 = 2;
    r4 = literal_403744bc;  /* 0x00004000 */
    if ((r7 & r8) != 0) goto block_4037fc24;
    goto block_4037fd39;
block_4037fc24: ;
    r2 = literal_40374a54;  /* 0x3fca6168 */
    r11 = -1;
    memory_barrier();
    *(volatile u32 *)(r3 + 16) = r8;
    r10 = r2;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_40374a14;  /* 0x3fcd5bc4 */
    r9 = literal_40374a10;  /* 0x3fcd5bc8 */
    memory_barrier();
    r8 = *(volatile u16 *)r8;
    r10 = r2;
    r6 = (r8 >> 0) & 0xffffu;
    r5 = *(volatile u32 *)r9;
    *(volatile u32 *)(sp + 12) = r6;
    fn_vPortExitCritical();
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 28);
    r9 = r6;
    r8 = (r8 >> 16) & 0x3ffu;
    r8 = r8 - 128;
    r8 = -r8;
    r6 = unsigned_min(r6, r8);
    if (r6 == 0) goto block_4037fc80;
    r8 = r8 < r9;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4037fc7e;
    memory_barrier();
    *(volatile u32 *)(r3 + 16) = r4;
block_4037fc73: ;
    r8 = 1;
    r9 = 0;
    r8 = signed_max(r8, r6);
    goto block_4037fca0;
block_4037fc7e: ;
    if (r6 != 0) goto block_4037fc88;
block_4037fc80: ;
    r4 = literal_403744bc;  /* 0x00004000 */
    goto block_4037fc8e;
block_4037fc88: ;
    r4 = literal_403744bc;  /* 0x00004000 */
    goto block_4037fc73;
block_4037fc8e: ;
    r11 = -1;
    r10 = r2 | r2;
    fn_xPortEnterCriticalTimeout();
    r8 = *(volatile u32 *)(sp + 12);
    if (r8 != 0) goto block_4037fcb5;
    goto block_4037fcd8;
block_4037fca0: ;
    r10 = r5 + r9;
    r10 = *(volatile u8 *)r10;
    r9 = r9 + 1;
    memory_barrier();
    *(volatile u32 *)r3 = r10;
    r8 = r8 - 1;
    if (r8 != 0) goto block_4037fca0;
    goto block_4037fc8e;
block_4037fcb5: ;
    r8 = literal_40374a14;  /* 0x3fcd5bc4 */
    memory_barrier();
    r8 = *(volatile u16 *)r8;
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 == 0) goto block_4037fcd8;
    r9 = literal_40374a10;  /* 0x3fcd5bc8 */
    r8 = *(volatile u32 *)(sp + 12);
    r5 = r5 + r6;
    *(volatile u32 *)r9 = r5;
    r9 = literal_40374a14;  /* 0x3fcd5bc4 */
    r8 = r8 - r6;
    memory_barrier();
    *(volatile u16 *)r9 = r8;
block_4037fcd8: ;
    r8 = literal_40374a14;  /* 0x3fcd5bc4 */
    memory_barrier();
    r8 = *(volatile u16 *)r8;
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 != 0) goto block_4037fd00;
    r9 = literal_40374a58;  /* 0x3fcd5bbe */
    r11 = *(volatile u16 *)r9;
    if (r11 == 0) goto block_4037fd00;
    r10 = literal_40374a5c;  /* 0x3fcd5bc0 */
    *(volatile u16 *)r9 = r8;
    r10 = *(volatile u32 *)r10;
    fn_sub_4037f914();
    goto block_4037fd34;
block_4037fd00: ;
    r8 = literal_40374a14;  /* 0x3fcd5bc4 */
    memory_barrier();
    r8 = *(volatile u16 *)r8;
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 != 0) goto block_4037fd34;
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 12);
    r9 = -3;
    r8 = r8 & r9;
    r9 = literal_40374a60;  /* 0x3fcd5bbc */
    memory_barrier();
    *(volatile u32 *)(r3 + 12) = r8;
    r9 = *(volatile u8 *)r9;
    if (r9 == 0) goto block_4037fd34;
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 12);
    r8 = r8 | r4;
    memory_barrier();
    *(volatile u32 *)(r3 + 12) = r8;
block_4037fd34: ;
    r10 = r2;
    fn_vPortExitCritical();
block_4037fd39: ;
    if ((r7 & (1u << 14)) != 0) goto block_4037fd3f;
    goto block_4037fe04;
block_4037fd3f: ;
    r8 = 0;
    *(volatile u32 *)(sp + 24) = r8;
    r8 = literal_40374a1c;  /* 0x3fcd5970 */
    memory_barrier();
    *(volatile u32 *)(r3 + 16) = r4;
    memory_barrier();
    r4 = *(volatile u32 *)r8;
    memory_barrier();
    r6 = literal_40374a20;  /* 0x3fcd5964 */
    r11 = -1;
    memory_barrier();
    r5 = *(volatile u32 *)r6;
    memory_barrier();
    r2 = literal_40374a54;  /* 0x3fca6168 */
    r7 = sp + 24;
    r10 = r2 | r2;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_40374a14;  /* 0x3fcd5bc4 */
    memory_barrier();
    r8 = *(volatile u16 *)r8;
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 == 0) goto block_4037fd7d;
    goto block_4037fdc3;
block_4037fd7d: ;
    if (r4 == r5) goto block_4037fdcd;
    r8 = literal_40374a28;  /* 0x3fcd5100 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4037fdcd;
    r8 = literal_40374a30;  /* 0x3fcd5940 */
    r5 = literal_40374a64;  /* 0x3fcd5110 */
    r10 = *(volatile u32 *)r8;
    r12 = r7 | r7;
    r11 = r5 | r5;
    fn_xQueueReceiveFromISR();
    if (r10 != 1) goto block_4037fdcd;
    memory_barrier();
    r8 = *(volatile u32 *)r6;
block_4037fda9: ;
    r9 = r8 | r8;
    r10 = r8 + 1;
    system_scompare1 = r8;
    compare_exchange_word(&r10, r6, 0);
    r8 = r10;
    if (r10 != r9) goto block_4037fda9;
    r11 = *(volatile u16 *)r5;
    r10 = literal_40374a68;  /* 0x3fcd5112 */
    fn_sub_4037f914();
block_4037fdc3: ;
    r10 = r2;
    fn_vPortExitCritical();
    goto block_4037fdfc;
block_4037fdcd: ;
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 12);
    r10 = literal_40374a00;  /* 0xffffbfff */
    r9 = literal_40374a60;  /* 0x3fcd5bbc */
    r8 = r8 & r10;
    r5 = *(volatile u8 *)r9;
    memory_barrier();
    *(volatile u32 *)(r3 + 12) = r8;
    r8 = 0;
    r10 = r2 | r2;
    *(volatile u8 *)r9 = r8;
    fn_vPortExitCritical();
    if (r5 == 0) goto block_4037fdfc;
    r8 = literal_40374a6c;  /* 0x3fcd5bb8 */
    r11 = r7 | r7;
    r10 = *(volatile u32 *)r8;
    fn_xQueueGiveFromISR();
block_4037fdfc: ;
    r8 = *(volatile u32 *)r7;
    if (r8 == 0) goto block_4037fe04;
    fn__frxt_setup_switch();
block_4037fe04: ;
    r8 = literal_40374428;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 92);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4037fe18;
    fn___stack_chk_fail();
block_4037fe18: ;
    return;
}

/* 0x40380b64  link_frame_encode */
void fn_link_frame_encode(void)
{
    frame_allocate(64);
    r8 = literal_40374428;  /* 0x3fcb3174 */
    r9 = r7 | r7;
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    r11 = r6 | r6;
    r14 = r4;
    *(volatile u32 *)(sp + 8) = r11;
    r4 = (r9 >> 0) & 0xffffu;
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r10;
    r9 = 0x200;
    r7 = sp + 28;
    r6 = r2;
    r2 = (r14 >> 0) & 0xffu;
    if (r9 >= r4) goto block_40380b93;
    goto block_40380c1a;
block_40380b93: ;
    r9 = r4 + 8;
    if (r3 >= r9) goto block_40380b9b;
    goto block_40380c1a;
block_40380b9b: ;
    r9 = r5 << 8;
    r9 = r2 | r9;
    r10 = literal_4037442c;  /* 0x0000ffff */
    r11 = sp + 24;
    *(volatile u16 *)r11 = r9;
    r12 = 4;
    *(volatile u16 *)(r11 + 2) = r4;
    *(volatile u32 *)(sp + 12) = r4;
    fn_crc16_update();
    r3 = r4 >> 8;
    r9 = r10;
    if (r4 != 0) goto block_40380bd6;
    r10 = -91;
    *(volatile u8 *)r6 = r10;
    *(volatile u8 *)(r6 + 1) = r2;
    *(volatile u8 *)(r6 + 2) = r5;
    *(volatile u8 *)(r6 + 3) = r4;
    *(volatile u8 *)(r6 + 4) = r4;
    r2 = 7;
    r11 = 6;
    r10 = 5;
    goto block_40380c0a;
block_40380bd6: ;
    r11 = *(volatile u32 *)(sp + 8);
    r12 = r4 | r4;
    fn_crc16_update();
    r9 = r10 | r10;
    r11 = *(volatile u32 *)(sp + 8);
    r10 = -91;
    *(volatile u8 *)r6 = r10;
    *(volatile u8 *)(r6 + 1) = r2;
    *(volatile u8 *)(r6 + 2) = r5;
    *(volatile u8 *)(r6 + 3) = r4;
    *(volatile u8 *)(r6 + 4) = r3;
    r12 = r4;
    r10 = r6 + 5;
    *(volatile u32 *)(sp + 8) = r9;
    r8 = literal_40374580;  /* rom_memcpy */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 8);
    r10 = r4 + 5;
    r11 = r4 + 6;
    r2 = r4 + 7;
block_40380c0a: ;
    r10 = r6 + r10;
    *(volatile u8 *)r10 = r9;
    r6 = r6 + r11;
    r9 = r9 >> 8;
    *(volatile u8 *)r6 = r9;
    goto block_40380c1d;
block_40380c1a: ;
    r2 = -1;
block_40380c1d: ;
    r8 = literal_40374428;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_40380c32;
    fn___stack_chk_fail();
block_40380c32: ;
    return;
}

/* 0x40380c34  link_frame_patch_payload */
void fn_link_frame_patch_payload(void)
{
    frame_allocate(32);
    r8 = r3 | r3;
    r4 = (r4 >> 0) & 0xffffu;
    r3 = r2 | r2;
    r12 = (r6 >> 0) & 0xffffu;
    r2 = 0;
    if (r8 < 7) goto block_40380c82;
    r6 = *(volatile u8 *)(r3 + 4);
    r9 = *(volatile u8 *)(r3 + 3);
    r6 = r6 << 8;
    r6 = r6 | r9;
    r9 = r6 + 7;
    if (r9 != r8) goto block_40380c82;
    r8 = r4 + r12;
    if (r6 < r8) goto block_40380c82;
    r4 = r4 + 5;
    r11 = r5;
    r10 = r3 + r4;
    r8 = literal_40374580;  /* rom_memcpy */
    invoke(r8);
    r10 = literal_4037442c;  /* 0x0000ffff */
    r11 = r3 + 1;
    r12 = r6 + 4;
    fn_crc16_update();
    r3 = r3 + r6;
    r8 = r10 >> 8;
    *(volatile u8 *)(r3 + 5) = r10;
    *(volatile u8 *)(r3 + 6) = r8;
    r2 = 1;
block_40380c82: ;
    return;
}

/* 0x4037ff78  link_receive_deferred_isr */
void fn_link_receive_deferred_isr(void)
{
    frame_allocate(64);
    r8 = literal_40374428;  /* 0x3fcb3174 */
    r9 = literal_40374a80;  /* 0x3fcafc58 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = *(volatile u32 *)r9;
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r8;
    r8 = literal_40374ab4;  /* rom_xthal_set_intclear */
    invoke(r8);
    r8 = 0;
    r7 = literal_40374a90;  /* 0x3fcd5bdc */
    r6 = literal_40374a84;  /* 0x3fcd5bd8 */
    r5 = literal_40374a88;  /* 0x3fcafc9c */
    r4 = literal_40374a98;  /* 0x3fcafca0 */
    *(volatile u32 *)(sp + 24) = r8;
    goto block_40380027;
block_4037ffaa: ;
    r8 = *(volatile u32 *)r5;
    memory_barrier();
    r3 = *(volatile u32 *)r6;
    if (r8 != 0) goto block_4037fff8;
block_4037ffb5: ;
    r10 = literal_40374a8c;  /* 0x3fca6170 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r4 = literal_40374a94;  /* 0x3fcd5bd0 */
    memory_barrier();
    r7 = *(volatile u32 *)r7;
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r4;
    r10 = literal_40374a8c;  /* 0x3fca6170 */
    r8 = r8 + r7;
    r8 = r8 - r9;
    memory_barrier();
    *(volatile u32 *)r4 = r8;
    *(volatile u32 *)(sp + 8) = r9;
    fn_vPortExitCritical();
    r9 = *(volatile u32 *)(sp + 8);
    r5 = literal_40374a98;  /* 0x3fcafca0 */
    r2 = r7;
    if (r7 != r9) goto block_4037fff1;
    goto block_40380115;
block_4037fff1: ;
    *(volatile u32 *)(sp + 12) = r7;
    goto block_4038003a;
block_4037fff8: ;
    fn_spi_flash_cache_enabled();
    if (r10 == 0) goto block_4037ffb5;
    r8 = (r3 >> 0) & 0x3u;
    r9 = r8 * 8u + r8;
    r9 = r9 * 2u + r8;
    r9 = r9 * 4u + r4;
    r8 = *(volatile u32 *)r5;
    r12 = *(volatile u16 *)(r9 + 2);
    r10 = *(volatile u8 *)r9;
    r11 = r9 + 4;
    invoke(r8);
    if (r10 == 0) goto block_4037ffb5;
    memory_barrier();
    r8 = *(volatile u32 *)r6;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r6 = r8;
block_40380027: ;
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r6;
    if (r9 == r8) goto block_40380037;
    goto block_4037ffaa;
block_40380037: ;
    goto block_40380134;
block_4038003a: ;
    r7 = r7 - 1;
    r2 = (r7 >> 0) & 0x3u;
    r9 = r2 * 8u + r2;
    r9 = r9 * 2u + r2;
    r9 = r9 * 4u + r5;
    r12 = *(volatile u16 *)(r9 + 2);
    r8 = 72;
    r3 = r2 << 3;
    if (r8 >= r12) goto block_40380095;
block_40380054: ;
    r10 = literal_40374a8c;  /* 0x3fca6170 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    memory_barrier();
    r9 = *(volatile u32 *)r4;
    r10 = literal_40374a8c;  /* 0x3fca6170 */
    r9 = r9 - 1;
    r3 = r3 + r2;
    memory_barrier();
    *(volatile u32 *)r4 = r9;
    r3 = r3 * 2u + r2;
    fn_vPortExitCritical();
    r3 = r3 * 4u + r5;
    r8 = *(volatile u8 *)r3;
    r10 = r8 - 16;
    r9 = count_leading_zeroes(r10);
    r9 = r9 >> 5;
    if (r10 == 0) goto block_403800ea;
    r11 = r8 - 54;
    r10 = 1;
    if (r11 == 0) r9 = r10;
    if (r9 == 0) goto block_403800e1;
    goto block_403800ea;
block_40380095: ;
    r8 = literal_40374a9c;  /* 0x3fcd5be8 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_40380054;
    r8 = literal_40374aa0;  /* 0x3fcafbf0 */
    r9 = *(volatile u8 *)r9;
    r11 = r2 * 8u + r2;
    *(volatile u8 *)r8 = r9;
    r11 = r11 * 2u + r2;
    r9 = 0;
    *(volatile u8 *)(r8 + 1) = r9;
    r10 = literal_40374aa4;  /* 0x3fcafbf5 */
    r9 = 1;
    r11 = r11 * 4u + r5;
    *(volatile u16 *)(r8 + 2) = r12;
    r11 = r11 + 4;
    *(volatile u8 *)(r8 + 4) = r9;
    r8 = literal_40374580;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_40374a9c;  /* 0x3fcd5be8 */
    r11 = literal_40374aa0;  /* 0x3fcafbf0 */
    r10 = *(volatile u32 *)r8;
    r13 = 1;
    r12 = sp + 24;
    fn_xQueueGenericSendFromISR();
    if (r10 == 1) goto block_403800de;
    goto block_40380054;
block_403800de: ;
    goto block_4038010b;
block_403800e1: ;
    r8 = r8 - 57;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 >= 2) goto block_403800fc;
block_403800ea: ;
    r9 = literal_40374aa8;  /* 0x3fcd5bfc */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_4038010b;
block_403800fc: ;
    r9 = literal_40374aac;  /* 0x3fcd5bf8 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_4038010b: ;
    r8 = *(volatile u32 *)(sp + 8);
    if (r8 == r7) goto block_40380113;
    goto block_4038003a;
block_40380113: ;
    r7 = *(volatile u32 *)(sp + 12);
block_40380115: ;
    r8 = literal_40374ab0;  /* 0x3fcd5be4 */
    memory_barrier();
    *(volatile u32 *)r6 = r7;
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_4038012a;
    r12 = sp + 24;
    r11 = 0;
    fn_vTaskGenericNotifyGiveFromISR();
block_4038012a: ;
    r8 = *(volatile u32 *)(sp + 24);
    if (r8 == 0) goto block_40380134;
    sp = sp | sp;
    fn__frxt_setup_switch();
block_40380134: ;
    r8 = literal_40374428;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 28);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4038014a;
    sp = sp | sp;
    fn___stack_chk_fail();
block_4038014a: ;
    return;
}

/* 0x4038014c  link_receive_publish */
void fn_link_receive_publish(void)
{
    frame_allocate(80);
    r8 = literal_40374428;  /* 0x3fcb3174 */
    r7 = sp + 44;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = literal_40374ab8;  /* 0x3fcafea0 */
    memory_barrier();
    *(volatile u32 *)r7 = r9;
    r8 = *(volatile u32 *)r8;
    r9 = (r3 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 12) = r4;
    *(volatile u32 *)(sp + 8) = r9;
    r2 = (r2 >> 0) & 0xffu;
    r5 = (r5 >> 0) & 0xffffu;
    if (r8 == 0) goto block_403801b0;
    r9 = literal_40374abc;  /* 0x3fcafe9c */
    r9 = *(volatile u8 *)r9;
    if (r9 != r2) goto block_403801b0;
    r9 = literal_40374ac0;  /* 0x3fcd5bec */
    r10 = *(volatile u32 *)(sp + 8);
    memory_barrier();
    r13 = *(volatile u32 *)r9;
    r9 = 1;
    r12 = r5;
    r11 = r4;
    if (r13 != 0) r13 = r9;
    invoke(r8);
    if (r10 == 0) goto block_403801b0;
    fn_esp_timer_get_time();
    r8 = literal_40374a48;  /* 0x3fcd5bb4 */
    r9 = 1;
    memory_barrier();
    *(volatile u32 *)r8 = r10;
    r8 = literal_40374a44;  /* 0x3fcd5bb1 */
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    goto block_40380577;
block_403801b0: ;
    r6 = literal_40374a80;  /* 0x3fcafc58 */
    r8 = r2 >> 5;
    r9 = *(volatile u32 *)r6;
    r3 = 1;
    set_left_shift(r2);
    r3 = r3 << shift_amount;
    r14 = r8 << 2;
    if (r9 != 0) goto block_403801c8;
    goto block_40380269;
block_403801c8: ;
    r9 = literal_40374ac4;  /* 0x3fcafc7c */
    r8 = r8 * 4u + r9;
    r8 = *(volatile u32 *)r8;
    if ((r3 & r8) != 0) goto block_403801d6;
    goto block_40380269;
block_403801d6: ;
    r8 = literal_40374a94;  /* 0x3fcd5bd0 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r8 != 0) goto block_40380269;
    r8 = 72;
    r8 = r8 < r5;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_40380269;
    r4 = literal_40374a90;  /* 0x3fcd5bdc */
    r9 = literal_40374a84;  /* 0x3fcd5bd8 */
    memory_barrier();
    r8 = *(volatile u32 *)r4;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    r8 = r8 - r9;
    if (r8 >= 4) goto block_40380269;
    memory_barrier();
    r9 = *(volatile u32 *)r4;
    r10 = literal_40374a98;  /* 0x3fcafca0 */
    r9 = (r9 >> 0) & 0x3u;
    r8 = r9 * 8u + r9;
    r8 = r8 * 2u + r9;
    r8 = r8 * 4u + r10;
    *(volatile u8 *)r8 = r2;
    *(volatile u16 *)(r8 + 2) = r5;
    if (r5 == 0) goto block_40380238;
    r8 = r9 * 8u + r9;
    r8 = r8 * 2u + r9;
    r10 = r8 * 4u + r10;
    r11 = *(volatile u32 *)(sp + 12);
    r12 = r5;
    r10 = r10 + 4;
    r8 = literal_40374580;  /* rom_memcpy */
    invoke(r8);
block_40380238: ;
    memory_barrier();
    r8 = *(volatile u32 *)r4;
    memory_barrier();
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r4 = r8;
    fn_esp_timer_get_time();
    r9 = literal_40374a48;  /* 0x3fcd5bb4 */
    r8 = r10;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r8 = literal_40374a44;  /* 0x3fcd5bb1 */
    r9 = 1;
    r10 = *(volatile u32 *)r6;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    fn_sub_4039589c();
    goto block_40380577;
block_40380269: ;
    r9 = literal_40374ac8;  /* 0x3fcafe58 */
    r8 = *(volatile u32 *)(sp + 8);
    r9 = r9 + r14;
    r9 = *(volatile u32 *)r9;
    r8 = r8 << 8;
    r10 = r3 & r9;
    *(volatile u32 *)(sp + 16) = r10;
    r8 = r2 | r8;
    if ((r3 & r9) != 0) goto block_40380283;
    goto block_40380355;
block_40380283: ;
    r9 = literal_40374acc;  /* 0x3fcd5be0 */
    memory_barrier();
    r4 = *(volatile u32 *)r9;
    if (r4 != 0) goto block_40380355;
    r9 = 96;
    r9 = r9 < r5;
    r9 = r9 - 1;
    r10 = literal_40374a9c;  /* 0x3fcd5be8 */
    r9 = -r9;
    r9 = (r9 >> 0) & 0xffu;
    r10 = *(volatile u32 *)r10;
    if (r9 == 0) goto block_40380355;
    if (r10 == 0) goto block_40380355;
    *(volatile u32 *)(sp + 24) = r14;
    *(volatile u32 *)(sp + 20) = r8;
    fn_uxQueueMessagesWaitingFromISR();
    r8 = *(volatile u32 *)(sp + 20);
    r14 = *(volatile u32 *)(sp + 24);
    if (r10 < 4) goto block_403802b8;
    goto block_40380355;
block_403802b8: ;
    r9 = literal_40374a88;  /* 0x3fcafc9c */
    r6 = literal_40374ad0;  /* 0x3fcafdd0 */
    r9 = *(volatile u32 *)r9;
    *(volatile u16 *)r6 = r8;
    *(volatile u16 *)(r6 + 2) = r5;
    r11 = r4;
    if (r9 == 0) goto block_403802d9;
    r9 = literal_40374ad4;  /* 0x3fcafc5c */
    r10 = 1;
    r9 = r9 + r14;
    r9 = *(volatile u32 *)r9;
    r9 = r3 & r9;
    if (r9 == 0) r11 = r10;
block_403802d9: ;
    *(volatile u8 *)(r6 + 4) = r11;
    if (r5 == 0) goto block_403802f6;
    r10 = literal_40374ad8;  /* 0x3fcafdd5 */
    r11 = *(volatile u32 *)(sp + 12);
    r12 = r5 | r5;
    *(volatile u32 *)(sp + 24) = r14;
    *(volatile u32 *)(sp + 20) = r8;
    r8 = literal_40374580;  /* rom_memcpy */
    invoke(r8);
    r14 = *(volatile u32 *)(sp + 24);
    r8 = *(volatile u32 *)(sp + 20);
block_403802f6: ;
    *(volatile u32 *)(sp + 20) = r8;
    r8 = literal_40374a9c;  /* 0x3fcd5be8 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = sp + 40;
    r11 = r6;
    *(volatile u32 *)(sp + 40) = r13;
    *(volatile u32 *)(sp + 24) = r14;
    fn_xQueueGenericSendFromISR();
    r8 = *(volatile u32 *)(sp + 20);
    r14 = *(volatile u32 *)(sp + 24);
    if (r10 != 1) goto block_40380355;
    r8 = *(volatile u8 *)(r6 + 4);
    if (r8 == 0) goto block_40380327;
    r9 = literal_40374a94;  /* 0x3fcd5bd0 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + r10;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_40380327: ;
    fn_esp_timer_get_time();
    r8 = literal_40374a48;  /* 0x3fcd5bb4 */
    r9 = 1;
    memory_barrier();
    *(volatile u32 *)r8 = r10;
    r8 = literal_40374ab0;  /* 0x3fcd5be4 */
    r10 = *(volatile u32 *)r8;
    r8 = literal_40374a44;  /* 0x3fcd5bb1 */
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    if (r10 == 0) goto block_4038034c;
    r12 = sp + 40;
    r11 = 0;
    fn_vTaskGenericNotifyGiveFromISR();
block_4038034c: ;
    r8 = *(volatile u32 *)(sp + 40);
    if (r8 == 0) goto block_40380577;
    goto block_40380574;
block_40380355: ;
    r9 = literal_40374adc;  /* 0x3fcd5c0c */
    r4 = literal_40374770;  /* 0xaaaaaaab */
    memory_barrier();
    r6 = *(volatile u32 *)r9;
    r10 = literal_40374ae0;  /* 0x3fcd5c08 */
    r9 = r6 + 1;
    r4 = unsigned_high_product(r9, r4);
    memory_barrier();
    r10 = *(volatile u32 *)r10;
    r4 = r4 >> 6;
    r4 = r4 * 2u + r4;
    r4 = r4 << 5;
    r4 = r9 - r4;
    if (r10 != r4) goto block_40380398;
block_4038037c: ;
    r9 = r2 - 16;
    r8 = count_leading_zeroes(r9);
    r8 = r8 >> 5;
    if (r9 == 0) goto block_403803f5;
    r10 = r2 - 54;
    r9 = 1;
    if (r10 == 0) r8 = r9;
    if (r8 == 0) goto block_403803ec;
    goto block_403803f5;
block_40380398: ;
    r12 = literal_40374ae4;  /* 0x3fcd5c04 */
    r9 = literal_40374ae8;  /* 0x3fcd5c00 */
    memory_barrier();
    r10 = *(volatile u32 *)r12;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    r13 = literal_40374aec;  /* 0x00002000 */
    r9 = r10 - r9;
    r11 = r10 + r5;
    r9 = (r9 >> 0) & 0x1fffu;
    if (r13 >= r11) goto block_403803d5;
    r10 = r10 - 8192;
    r10 = -r10;
    r10 = r10 + r9;
    r9 = literal_4037455c;  /* 0x00001fff */
    r10 = r10 + r5;
    if (r9 < r10) goto block_4038037c;
    r9 = (r5 >> 0) & 0x1fffu;
    r13 = 0;
    memory_barrier();
    *(volatile u32 *)r12 = r9;
    r10 = r13;
    goto block_4038041c;
block_403803d5: ;
    r13 = literal_4037455c;  /* 0x00001fff */
    r9 = r9 + r5;
    if (r13 < r9) goto block_4038037c;
    r11 = (r11 >> 0) & 0x1fffu;
    memory_barrier();
    *(volatile u32 *)r12 = r11;
    if ((s32)r10 < 0) goto block_4038037c;
    goto block_4038041a;
block_403803ec: ;
    r2 = r2 - 57;
    r2 = (r2 >> 0) & 0xffu;
    if (r2 >= 2) goto block_40380408;
block_403803f5: ;
    r9 = literal_40374aa8;  /* 0x3fcd5bfc */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_40380577;
block_40380408: ;
    r9 = literal_40374aac;  /* 0x3fcd5bf8 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_40380577;
block_4038041a: ;
    r13 = r10;
block_4038041c: ;
    if (r5 == 0) goto block_4038043c;
    r9 = literal_40374af0;  /* 0x3fcb04a8 */
    r11 = *(volatile u32 *)(sp + 12);
    r12 = r5;
    r10 = r9 + r10;
    *(volatile u32 *)(sp + 28) = r14;
    *(volatile u32 *)(sp + 24) = r8;
    *(volatile u32 *)(sp + 20) = r13;
    r8 = literal_40374580;  /* rom_memcpy */
    invoke(r8);
    r14 = *(volatile u32 *)(sp + 28);
    r8 = *(volatile u32 *)(sp + 24);
    r13 = *(volatile u32 *)(sp + 20);
block_4038043c: ;
    r9 = literal_40374af4;  /* 0x3fcafea8 */
    r12 = r6 << 4;
    r11 = r9 + r12;
    r15 = r2 - 37;
    r10 = count_leading_zeroes(r15);
    *(volatile u16 *)r11 = r8;
    *(volatile u16 *)(r11 + 2) = r5;
    *(volatile u16 *)(r11 + 4) = r13;
    r10 = r10 >> 5;
    if (r15 == 0) goto block_40380462;
    r11 = r2 - 2;
    r8 = 1;
    if (r11 != 0) r8 = r10;
    if (r8 == 0) goto block_40380470;
block_40380462: ;
    *(volatile u32 *)(sp + 24) = r12;
    *(volatile u32 *)(sp + 20) = r14;
    fn_esp_timer_get_time();
    r9 = literal_40374af4;  /* 0x3fcafea8 */
    r12 = *(volatile u32 *)(sp + 24);
    r14 = *(volatile u32 *)(sp + 20);
block_40380470: ;
    r11 = literal_40374af8;  /* 0x3fcafe78 */
    r8 = r9 + r12;
    r11 = *(volatile u8 *)r11;
    *(volatile u32 *)(r8 + 8) = r10;
    if (r11 == 0) goto block_403804a4;
    r8 = literal_40374abc;  /* 0x3fcafe9c */
    r8 = *(volatile u8 *)r8;
    if (r8 == r2) goto block_403804a2;
    r8 = literal_40374afc;  /* 0x3fcafe7c */
    r8 = r8 + r14;
    r8 = *(volatile u32 *)r8;
    if ((r3 & r8) != 0) goto block_403804a2;
    r10 = literal_40374ac0;  /* 0x3fcd5bec */
    memory_barrier();
    r8 = *(volatile u32 *)r10;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r10 = r8;
    goto block_403804a4;
block_403804a2: ;
    r11 = 0;
block_403804a4: ;
    r10 = literal_40374b00;  /* 0x3fcafe36 */
    r8 = r9 + r12;
    r10 = *(volatile u8 *)r10;
    *(volatile u8 *)(r8 + 12) = r11;
    if (r10 != 0) goto block_403804b8;
    *(volatile u8 *)(r8 + 13) = r10;
    goto block_403804e2;
block_403804b8: ;
    r11 = *(volatile u32 *)(sp + 16);
    if (r11 != 0) goto block_403804cc;
    r10 = literal_40374b04;  /* 0x3fcafe38 */
    r10 = r10 + r14;
    r10 = *(volatile u32 *)r10;
    if ((r3 & r10) == 0) goto block_403804cc;
    *(volatile u8 *)(r8 + 13) = r11;
    goto block_403804e2;
block_403804cc: ;
    r11 = literal_40374acc;  /* 0x3fcd5be0 */
    r10 = r9 + r12;
    memory_barrier();
    r8 = *(volatile u32 *)r11;
    r13 = 1;
    r8 = r8 + 1;
    *(volatile u8 *)(r10 + 13) = r13;
    memory_barrier();
    *(volatile u32 *)r11 = r8;
block_403804e2: ;
    r8 = literal_40374a88;  /* 0x3fcafc9c */
    r10 = 0;
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_40380508;
    r8 = literal_40374ad4;  /* 0x3fcafc5c */
    r8 = r8 + r14;
    r8 = *(volatile u32 *)r8;
    if ((r3 & r8) != 0) goto block_40380508;
    r11 = literal_40374a94;  /* 0x3fcd5bd0 */
    r10 = 1;
    memory_barrier();
    r8 = *(volatile u32 *)r11;
    r8 = r8 + r10;
    memory_barrier();
    *(volatile u32 *)r11 = r8;
block_40380508: ;
    r8 = literal_40374b08;  /* 0x3fcafea4 */
    r11 = literal_40374ae0;  /* 0x3fcd5c08 */
    r9 = r9 + r12;
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    r3 = *(volatile u32 *)r11;
    *(volatile u8 *)(r9 + 14) = r10;
    if (r8 == 0) goto block_40380539;
    if (r2 != 16) goto block_40380524;
    r9 = 5;
    if (r9 < r5) goto block_4038052e;
block_40380524: ;
    r9 = r2 - 28;
    if (r9 != 0) goto block_40380539;
    r9 = 7;
    if (r9 >= r5) goto block_40380539;
block_4038052e: ;
    r12 = *(volatile u32 *)(sp + 12);
    r11 = *(volatile u32 *)(sp + 8);
    r13 = r5;
    r10 = r2;
    invoke(r8);
block_40380539: ;
    r8 = literal_40374adc;  /* 0x3fcd5c0c */
    memory_barrier();
    *(volatile u32 *)r8 = r4;
    fn_esp_timer_get_time();
    r8 = literal_40374a48;  /* 0x3fcd5bb4 */
    r9 = 1;
    memory_barrier();
    *(volatile u32 *)r8 = r10;
    r8 = literal_40374a44;  /* 0x3fcd5bb1 */
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    if (r3 != r6) goto block_40380577;
    r8 = literal_40374ab0;  /* 0x3fcd5be4 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_40380577;
    r6 = sp + 40;
    r11 = 0;
    r12 = r6;
    *(volatile u32 *)r6 = r11;
    fn_vTaskGenericNotifyGiveFromISR();
    r8 = *(volatile u32 *)r6;
    if (r8 == 0) goto block_40380577;
block_40380574: ;
    fn__frxt_setup_switch();
block_40380577: ;
    r8 = literal_40374428;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4038058a;
    fn___stack_chk_fail();
block_4038058a: ;
    return;
}

/* 0x40380c84  link_parser_feed */
void fn_link_parser_feed(void)
{
    frame_allocate(48);
    r8 = literal_40374428;  /* 0x3fcb3174 */
    r7 = sp + 12;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)r7 = r9;
    if (r4 == 0) goto block_40380dbe;
    r6 = r3 + r4;
    r5 = 0;
    r4 = 0;
block_40380ca0: ;
    r8 = *(volatile u32 *)(r2 + 8);
    r9 = *(volatile u8 *)r3;
    if (r8 == 4) goto block_40380cfc;
    if ((s32)r8 >= 5) goto block_40380cb9;
    if (r8 == 2) goto block_40380ce6;
    if (r8 == 3) goto block_40380cf0;
    if (r8 == 0) goto block_40380ccc;
    if (r8 == 1) goto block_40380cdc;
    goto block_40380db2;
block_40380cb9: ;
    if (r8 != 6) goto block_40380cbf;
    goto block_40380d58;
block_40380cbf: ;
    if (r8 != 7) goto block_40380cc5;
    goto block_40380d64;
block_40380cc5: ;
    if (r8 == 5) goto block_40380d2d;
    goto block_40380db2;
block_40380ccc: ;
    r8 = 165;
    if (r9 == r8) goto block_40380cd5;
    goto block_40380db5;
block_40380cd5: ;
    r8 = 1;
    *(volatile u32 *)(r2 + 8) = r8;
    goto block_40380db5;
block_40380cdc: ;
    r8 = 2;
    *(volatile u8 *)(r2 + 12) = r9;
    *(volatile u32 *)(r2 + 8) = r8;
    goto block_40380db5;
block_40380ce6: ;
    r8 = 3;
    *(volatile u8 *)(r2 + 13) = r9;
    *(volatile u32 *)(r2 + 8) = r8;
    goto block_40380db5;
block_40380cf0: ;
    r8 = 4;
    *(volatile u16 *)(r2 + 14) = r9;
    *(volatile u32 *)(r2 + 8) = r8;
    goto block_40380db5;
block_40380cfc: ;
    r8 = *(volatile u16 *)(r2 + 14);
    r9 = r9 << 8;
    r9 = r9 | r8;
    *(volatile u16 *)(r2 + 14) = r9;
    *(volatile u16 *)(r2 + 16) = r5;
    r8 = 0x200;
    if (r8 >= r9) goto block_40380d20;
    r8 = *(volatile u32 *)(r2 + 24);
    r8 = r8 + 1;
    *(volatile u32 *)(r2 + 24) = r8;
    r8 = 0;
    *(volatile u32 *)(r2 + 8) = r8;
    goto block_40380db5;
block_40380d20: ;
    r9 = count_leading_zeroes(r9);
    r9 = r9 >> 5;
    r9 = r9 + 5;
    *(volatile u32 *)(r2 + 8) = r9;
    goto block_40380db5;
block_40380d2d: ;
    r8 = *(volatile u16 *)(r2 + 16);
    r10 = 0x1ff;
    if (r10 >= r8) goto block_40380d3d;
    r8 = 0;
    *(volatile u32 *)(r2 + 8) = r8;
    goto block_40380db5;
block_40380d3d: ;
    r10 = r8 + 1;
    r10 = (r10 >> 0) & 0xffffu;
    r8 = r2 + r8;
    *(volatile u16 *)(r2 + 16) = r10;
    *(volatile u8 *)(r8 + 28) = r9;
    r8 = *(volatile u16 *)(r2 + 14);
    if (r10 < r8) goto block_40380db5;
    r8 = 6;
    *(volatile u32 *)(r2 + 8) = r8;
    goto block_40380db5;
block_40380d58: ;
    r8 = 7;
    *(volatile u16 *)(r2 + 18) = r9;
    *(volatile u32 *)(r2 + 8) = r8;
    goto block_40380db5;
block_40380d64: ;
    r10 = *(volatile u16 *)(r2 + 18);
    r9 = r9 << 8;
    r9 = r9 | r10;
    r8 = *(volatile u32 *)(r2 + 12);
    r10 = literal_4037442c;  /* 0x0000ffff */
    r12 = 4;
    *(volatile u16 *)(r2 + 18) = r9;
    r11 = sp + 8;
    *(volatile u32 *)(sp + 8) = r8;
    fn_crc16_update();
    r12 = *(volatile u16 *)(r2 + 14);
    if (r12 == 0) goto block_40380d8c;
    r11 = r2 + 28;
    fn_crc16_update();
block_40380d8c: ;
    r8 = *(volatile u16 *)(r2 + 18);
    if (r8 == r10) goto block_40380d9d;
    r8 = *(volatile u32 *)(r2 + 24);
    r8 = r8 + 1;
    *(volatile u32 *)(r2 + 24) = r8;
    goto block_40380db2;
block_40380d9d: ;
    r8 = *(volatile u32 *)r2;
    if (r8 == 0) goto block_40380db2;
    r14 = *(volatile u32 *)(r2 + 4);
    r13 = *(volatile u16 *)(r2 + 14);
    r11 = *(volatile u8 *)(r2 + 13);
    r10 = *(volatile u8 *)(r2 + 12);
    r12 = r2 + 28;
    invoke(r8);
block_40380db2: ;
    *(volatile u32 *)(r2 + 8) = r4;
block_40380db5: ;
    r3 = r3 + 1;
    if (r3 == r6) goto block_40380dbe;
    goto block_40380ca0;
block_40380dbe: ;
    r8 = literal_40374428;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_40380dd2;
    fn___stack_chk_fail();
block_40380dd2: ;
    return;
}

/* 0x4037fe1c  link_uart_transmit_wait */
void fn_link_uart_transmit_wait(void)
{
    frame_allocate(80);
    r8 = literal_40374428;  /* 0x3fcb3174 */
    r9 = *(volatile u8 *)(r2 + 1);
    memory_barrier();
    r11 = *(volatile u32 *)r8;
    r10 = r9 - 37;
    r8 = count_leading_zeroes(r10);
    memory_barrier();
    *(volatile u32 *)(sp + 44) = r11;
    r7 = sp + 44;
    r8 = r8 >> 5;
    if (r10 == 0) goto block_4037fe48;
    r11 = r9 - 2;
    r10 = 1;
    if (r11 == 0) r8 = r10;
    if (r8 == 0) goto block_4037fea7;
block_4037fe48: ;
    r10 = literal_40374a54;  /* 0x3fca6168 */
    r11 = -1;
    *(volatile u32 *)(sp + 28) = r9;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_40374a14;  /* 0x3fcd5bc4 */
    r10 = literal_40374a04;  /* 0x60010000 */
    memory_barrier();
    r8 = *(volatile u16 *)r8;
    memory_barrier();
    r10 = *(volatile u32 *)(r10 + 28);
    r8 = (r8 >> 0) & 0xffffu;
    r10 = (r10 >> 16) & 0x3ffu;
    r8 = r8 + r10;
    *(volatile u32 *)(sp + 24) = r8;
    fn_esp_timer_get_time();
    r8 = *(volatile u32 *)(sp + 24);
    r11 = r10;
    r8 = r8 * 4u + r8;
    r10 = literal_40374a70;  /* 0xcccccccd */
    r8 = r8 + r8;
    r8 = unsigned_high_product(r8, r10);
    r10 = literal_40374a54;  /* 0x3fca6168 */
    r8 = r8 >> 4;
    r8 = r8 + r11;
    *(volatile u32 *)(sp + 24) = r8;
    fn_vPortExitCritical();
    r9 = *(volatile u32 *)(sp + 28);
    r8 = *(volatile u32 *)(sp + 24);
    r14 = 4;
    r9 = r9 - 37;
    r12 = 12;
    r13 = sp + 40;
    if (r9 == 0) r12 = r14;
    r11 = r3;
    r10 = r2;
    *(volatile u32 *)r13 = r8;
    fn_link_frame_patch_payload();
block_4037fea7: ;
    if (r3 == 0) goto block_4037ff63;
    r10 = literal_40374a54;  /* 0x3fca6168 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_40374a14;  /* 0x3fcd5bc4 */
    memory_barrier();
    r8 = *(volatile u16 *)r8;
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 == 0) goto block_4037fece;
    r8 = literal_40374a5c;  /* 0x3fcd5bc0 */
    *(volatile u32 *)r8 = r2;
    r8 = literal_40374a58;  /* 0x3fcd5bbe */
    *(volatile u16 *)r8 = r3;
    goto block_4037fed5;
block_4037fece: ;
    r11 = r3;
    r10 = r2;
    fn_sub_4037f914();
block_4037fed5: ;
    r9 = literal_40374a60;  /* 0x3fcd5bbc */
    r8 = 1;
    *(volatile u8 *)r9 = r8;
    r8 = literal_40374a24;  /* 0x3fcd5950 */
    r10 = literal_40374a54;  /* 0x3fca6168 */
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    fn_vPortExitCritical();
    r8 = literal_40374a6c;  /* 0x3fcd5bb8 */
    r11 = 50;
    r10 = *(volatile u32 *)r8;
    fn_xQueueSemaphoreTake();
    if (r10 == 1) goto block_4037ff63;
    r10 = literal_40374a54;  /* 0x3fca6168 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r9 = literal_40374a04;  /* 0x60010000 */
    r11 = literal_40374a74;  /* 0xffffbffd */
    memory_barrier();
    r8 = *(volatile u32 *)(r9 + 12);
    r10 = literal_40374a54;  /* 0x3fca6168 */
    r8 = r8 & r11;
    memory_barrier();
    *(volatile u32 *)(r9 + 12) = r8;
    fn_vPortExitCritical();
    r10 = literal_40374a54;  /* 0x3fca6168 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r9 = literal_40374a58;  /* 0x3fcd5bbe */
    r8 = 0;
    *(volatile u16 *)r9 = r8;
    r9 = literal_40374a14;  /* 0x3fcd5bc4 */
    r10 = literal_40374a54;  /* 0x3fca6168 */
    memory_barrier();
    *(volatile u16 *)r9 = r8;
    r9 = literal_40374a60;  /* 0x3fcd5bbc */
    *(volatile u8 *)r9 = r8;
    fn_vPortExitCritical();
    r8 = literal_40374a6c;  /* 0x3fcd5bb8 */
    r11 = 0;
    r10 = *(volatile u32 *)r8;
    fn_xQueueSemaphoreTake();
    fn_esp_log_timestamp();
    r11 = literal_40374a78;  /* 0x3fcb2b04 */
    r15 = *(volatile u8 *)(r2 + 1);
    r12 = literal_40374a7c;  /* 0x3c0438e4 */
    r13 = r10;
    *(volatile u32 *)sp = r3;
    r14 = r11;
    r10 = 2;
    fn_esp_log();
block_4037ff63: ;
    r8 = literal_40374428;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4037ff76;
    fn___stack_chk_fail();
block_4037ff76: ;
    return;
}
