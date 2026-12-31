#include "registers.h"

/* 0x420483f0  device_start_clone */
void fn_device_start_clone(void)
{
    frame_allocate(0x120);
    r8 = *(volatile u32 *)(sp + 0x120);
    *(volatile u32 *)(sp + 32) = r2;
    *(volatile u32 *)(sp + 48) = r8;
    r8 = *(volatile u32 *)(sp + 0x128);
    *(volatile u32 *)(sp + 80) = r4;
    *(volatile u32 *)(sp + 88) = r8;
    r8 = *(volatile u32 *)(sp + 0x12c);
    *(volatile u32 *)(sp + 84) = r6;
    *(volatile u32 *)(sp + 92) = r8;
    r8 = *(volatile u32 *)(sp + 0x130);
    r2 = *(volatile u32 *)(sp + 0x15c);
    *(volatile u32 *)(sp + 96) = r8;
    r8 = *(volatile u32 *)(sp + 0x134);
    *(volatile u32 *)(sp + 64) = r8;
    r8 = *(volatile u32 *)(sp + 0x13c);
    *(volatile u32 *)(sp + 68) = r8;
    r8 = *(volatile u32 *)(sp + 0x144);
    *(volatile u32 *)(sp + 72) = r8;
    r8 = *(volatile u32 *)(sp + 0x154);
    *(volatile u32 *)(sp + 76) = r8;
    r8 = (r3 >> 0) & 0xffffu;
    *(volatile u32 *)(sp + 40) = r8;
    r8 = (r5 >> 0) & 0xffffu;
    *(volatile u32 *)(sp + 36) = r8;
    r8 = (r7 >> 0) & 0xffffu;
    *(volatile u32 *)(sp + 60) = r8;
    r8 = *(volatile u16 *)(sp + 0x124);
    r5 = *(volatile u16 *)(sp + 0x140);
    *(volatile u32 *)(sp + 52) = r8;
    r8 = *(volatile u16 *)(sp + 0x138);
    r3 = *(volatile u16 *)(sp + 0x148);
    *(volatile u32 *)(sp + 28) = r8;
    r8 = 0x14c;
    r8 = r8 + sp;
    r8 = *(volatile u8 *)r8;
    *(volatile u32 *)(sp + 100) = r8;
    r8 = 0x150;
    r8 = r8 + sp;
    r8 = *(volatile u8 *)r8;
    *(volatile u32 *)(sp + 56) = r8;
    r8 = *(volatile u16 *)(sp + 0x158);
    r7 = *(volatile u16 *)(sp + 0x160);
    *(volatile u32 *)(sp + 104) = r8;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 156;
    r8 = r8 + 96;
    r8 = r8 + sp;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    r8 = literal_4202f0b8;  /* app_40378388_take_clone_mutex */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 36);
    r9 = 0x7ff;
    r8 = r8 - 1;
    r8 = (r8 >> 0) & 0xffffu;
    r9 = r9 < r8;
    r8 = *(volatile u32 *)(sp + 40);
    r10 = r8 - 1;
    r10 = (r10 >> 0) & 0xffffu;
    r8 = 17;
    r8 = r8 < r10;
    r8 = r9 | r8;
    *(volatile u32 *)(sp + 44) = r8;
    if (r8 == 0) goto block_420484f2;
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4202e970;  /* 0x3c0522b9 */
    r8 = *(volatile u32 *)(sp + 36);
    r15 = *(volatile u32 *)(sp + 40);
    r12 = literal_4202f284;  /* 0x3c052be6 */
    *(volatile u32 *)sp = r8;
    r14 = r11;
    r13 = r10;
block_420484bf: ;
    r10 = 1;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
    r8 = literal_4202eea4;  /* app_4037835c_give_clone_mutex */
    invoke(r8);
block_420484cd: ;
    r8 = 1;
    *(volatile u32 *)(sp + 44) = r8;
block_420484d1: ;
    r8 = 156;
    r8 = r8 + 96;
    r8 = r8 + sp;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_420484ec;
    goto block_42049116;
block_420484ec: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_420484f2: ;
    r8 = literal_4202e984;  /* 0x3fcc9a58 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42048503;
    fn_device_stop_clone();
block_42048503: ;
    r9 = *(volatile u32 *)(sp + 36);
    r8 = *(volatile u32 *)(sp + 60);
    r6 = *(volatile u32 *)(sp + 36);
    r8 = r8 + r9;
    r9 = 1;
    r9 = r9 << 13;
    if (r9 < r8) goto block_42048516;
    r6 = (r8 >> 0) & 0xffffu;
block_42048516: ;
    r4 = literal_4202e7f4;  /* 0x3fcd1afe */
    r8 = *(volatile u16 *)r4;
    if (r8 == r6) goto block_4204858a;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r8 = *(volatile u16 *)r4;
    r10 = 0;
    if (r8 == 0) goto block_42048531;
    r8 = literal_4202e7f0;  /* 0x3fcb84d4 */
    r10 = *(volatile u32 *)r8;
block_42048531: ;
    r9 = literal_4202ec74;  /* 0x3fcd1afc */
    r8 = 0;
    *(volatile u16 *)r9 = r8;
    r9 = literal_4202e7f8;  /* 0x3fcd1966 */
    *(volatile u16 *)r4 = r8;
    *(volatile u16 *)r9 = r8;
    r8 = literal_4202f288;  /* 0x3fcd1b00 */
    r9 = literal_4202e7f0;  /* 0x3fcb84d4 */
    *(volatile u32 *)(sp + 108) = r10;
    *(volatile u32 *)r9 = r8;
    r9 = literal_4202e7ec;  /* 0x3fcb84cc */
    *(volatile u32 *)r9 = r8;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r10 = *(volatile u32 *)(sp + 108);
    fn_heap_caps_free();
    r11 = literal_4202e790;  /* 0x00000804 */
    r10 = r6;
    fn_heap_caps_malloc();
    if (r10 == 0) goto block_420485d5;
    *(volatile u32 *)(sp + 108) = r10;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r8 = literal_4202e7f0;  /* 0x3fcb84d4 */
    r10 = *(volatile u32 *)(sp + 108);
    *(volatile u16 *)r4 = r6;
    *(volatile u32 *)r8 = r10;
    r8 = literal_4202e7ec;  /* 0x3fcb84cc */
    *(volatile u32 *)r8 = r10;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
block_4204858a: ;
    r9 = literal_4202ea28;  /* 0x3fcd0cf0 */
    r8 = 0;
    r13 = *(volatile u32 *)(sp + 52);
    r12 = *(volatile u32 *)(sp + 48);
    r11 = *(volatile u32 *)(sp + 56);
    *(volatile u32 *)r9 = r8;
    *(volatile u32 *)(sp + 144) = r8;
    *(volatile u32 *)(sp + 148) = r8;
    r8 = 144;
    r10 = sp + r8;
    fn_sub_4203b1dc();
    r13 = *(volatile u32 *)(sp + 52);
    r12 = *(volatile u32 *)(sp + 48);
    r11 = *(volatile u32 *)(sp + 56);
    r6 = r10;
    r10 = literal_4202ea24;  /* 0x3fcd0cf4 */
    fn_sub_4203b1dc();
    fn_sub_4203cd74();
    if (r10 != 0) goto block_420485f8;
    r10 = r6;
    fn_sub_4203cd74();
    if (r10 != 0) goto block_420485f8;
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4202e970;  /* 0x3c0522b9 */
    r12 = literal_4202f290;  /* 0x3c052c69 */
    r15 = r6;
    r14 = r11;
    r13 = r10;
    goto block_420485e7;
block_420485d5: ;
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4202e970;  /* 0x3c0522b9 */
    r12 = literal_4202f28c;  /* 0x3c052c24 */
    r15 = r6;
    r14 = r11;
    r13 = r10;
block_420485e7: ;
    r10 = 1;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
block_420485ef: ;
    r8 = literal_4202eea4;  /* app_4037835c_give_clone_mutex */
    invoke(r8);
    goto block_420484d1;
block_420485f8: ;
    r8 = literal_4202e9d8;  /* 0x3fcd0208 */
    r9 = *(volatile u32 *)(sp + 100);
    r6 = literal_4202e84c;  /* 0x3fccff3c */
    *(volatile u8 *)r8 = r9;
    r12 = 3;
    r11 = 0;
    r10 = r6;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 76);
    if (r8 == 0) goto block_4204862b;
    r9 = *(volatile u32 *)(sp + 104);
    r8 = 2;
    if (r8 >= r9) goto block_4204862b;
    r11 = *(volatile u32 *)(sp + 76);
    r12 = 3;
    r10 = r6;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
block_4204862b: ;
    r11 = *(volatile u32 *)(sp + 88);
    r10 = literal_4202f294;  /* 0x3fcd1a6a */
    fn_app_4203da68_copy_text_128();
    r11 = *(volatile u32 *)(sp + 92);
    r10 = literal_4202f298;  /* 0x3fcd19ea */
    fn_app_4203da68_copy_text_128();
    r11 = *(volatile u32 *)(sp + 96);
    r10 = literal_4202f29c;  /* 0x3fcd196a */
    fn_app_4203da68_copy_text_128();
    r8 = *(volatile u32 *)(sp + 68);
    if (r8 == 0) goto block_4204865c;
    r8 = 0x600;
    r8 = r8 < r5;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42048a2d;
block_4204865c: ;
    r8 = literal_4202f2a0;  /* 0x3fcd1362 */
    r9 = 0;
    *(volatile u16 *)r8 = r9;
block_42048664: ;
    r8 = *(volatile u32 *)(sp + 72);
    if (r8 == 0) goto block_4204867a;
    r8 = 0x40f;
    r8 = r8 < r3;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42048a47;
block_4204867a: ;
    r8 = literal_4202f2a8;  /* 0x3fcd0f50 */
    r9 = 0;
    *(volatile u16 *)r8 = r9;
block_42048682: ;
    r9 = r7 - 1;
    r9 = (r9 >> 0) & 0xffffu;
    r8 = 0x1ff;
    r8 = r8 < r9;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42048a61;
    if (r2 == 0) goto block_42048a61;
    r10 = literal_4202f264;  /* 0x3fcd0d50 */
    r12 = r7;
    r11 = r2;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r6 = literal_4202f264;  /* 0x3fcd0d50 */
block_420486ab: ;
    r10 = literal_4202f200;  /* 0x3fcd0cfc */
    r12 = 84;
    r11 = 0;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    if (r6 == 0) goto block_4204875c;
    r8 = 74;
    r8 = r8 < r7;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4204875c;
    r9 = *(volatile u8 *)r6;
    r8 = 63;
    if (r9 == r8) goto block_420486d6;
    goto block_4204875c;
block_420486d6: ;
    r9 = 1;
    loop_remaining = r8; do {
        r10 = r6 + r9;
        r10 = *(volatile u8 *)r10;
        if (r10 >= 8) goto block_4204875c;
        r9 = r9 + 1;
    } while (--loop_remaining != 0);
block_420486e6: ;
    r12 = *(volatile u8 *)(r6 + 74);
    r9 = 0;
    r8 = 75;
block_420486ed: ;
    if (r9 == r12) goto block_420486f3;
    goto block_42048a68;
block_420486f3: ;
    if (r7 != r8) goto block_4204875c;
    r5 = literal_4202f200;  /* 0x3fcd0cfc */
    r11 = r6 + 1;
    r12 = 63;
    r10 = r5;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u8 *)(r6 + 65);
    r9 = *(volatile u8 *)(r6 + 64);
    r8 = r8 << 8;
    r8 = r8 | r9;
    *(volatile u16 *)(r5 + 64) = r8;
    r8 = *(volatile u8 *)(r6 + 67);
    r9 = *(volatile u8 *)(r6 + 66);
    r8 = r8 << 8;
    r8 = r8 | r9;
    *(volatile u16 *)(r5 + 66) = r8;
    r8 = *(volatile u8 *)(r6 + 69);
    r9 = *(volatile u8 *)(r6 + 68);
    r8 = r8 << 8;
    r8 = r8 | r9;
    *(volatile u16 *)(r5 + 68) = r8;
    r8 = *(volatile u8 *)(r6 + 71);
    r9 = *(volatile u8 *)(r6 + 70);
    r8 = r8 << 8;
    r8 = r8 | r9;
    *(volatile u16 *)(r5 + 70) = r8;
    r8 = *(volatile u8 *)(r6 + 73);
    r9 = *(volatile u8 *)(r6 + 72);
    r8 = r8 << 8;
    r8 = r8 | r9;
    r6 = r6 + 75;
    r7 = r7 - 75;
    *(volatile u16 *)(r5 + 72) = r8;
    *(volatile u32 *)(r5 + 76) = r6;
    *(volatile u16 *)(r5 + 80) = r7;
block_4204875c: ;
    r9 = *(volatile u32 *)(sp + 40);
    r8 = 11;
    r6 = 0;
    r7 = 0;
    if (r8 >= r9) goto block_42048783;
    r9 = *(volatile u32 *)(sp + 32);
    r8 = *(volatile u32 *)(sp + 32);
    r6 = *(volatile u8 *)(r9 + 9);
    r8 = *(volatile u8 *)(r8 + 8);
    r7 = *(volatile u8 *)(r9 + 11);
    r6 = r6 << 8;
    r6 = r6 | r8;
    r8 = *(volatile u8 *)(r9 + 10);
    r7 = r7 << 8;
    r7 = r7 | r8;
block_42048783: ;
    r8 = literal_4202f2b0;  /* 0x3fccbfaa */
    r4 = 1;
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_420487b0;
    r8 = literal_4202eb04;  /* 0x3fccdc96 */
    memory_barrier();
    r8 = *(volatile u16 *)r8;
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 != r6) goto block_420487b0;
    r8 = literal_4202eb08;  /* 0x3fccdc94 */
    r9 = 0;
    memory_barrier();
    r8 = *(volatile u16 *)r8;
    r8 = (r8 >> 0) & 0xffffu;
    r8 = r8 - r7;
    if (r8 == 0) r4 = r9;
block_420487b0: ;
    r8 = literal_4202eb68;  /* 0x3fcc8794 */
    r3 = 0;
    r10 = *(volatile u32 *)r8;
    r11 = -1;
    *(volatile u16 *)(sp + 130) = r3;
    r8 = literal_4202eb6c;  /* xQueueSemaphoreTake */
    invoke(r8);
    if (r4 != 0) goto block_42048a98;
    r8 = 132;
    r8 = sp + r8;
    *(volatile u16 *)r8 = r4;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r5 = 0;
block_420487d5: ;
    r8 = literal_4202eb04;  /* 0x3fccdc96 */
    r9 = literal_4202eb78;  /* 0x3fccbb01 */
    memory_barrier();
    *(volatile u16 *)r8 = r6;
    r8 = literal_4202eb08;  /* 0x3fccdc94 */
    memory_barrier();
    *(volatile u16 *)r8 = r7;
    r8 = 1;
    *(volatile u8 *)r9 = r8;
    r9 = literal_4202f2b8;  /* 0x3fccbfab */
    *(volatile u8 *)r9 = r8;
    if (r4 == 0) goto block_42048870;
    r7 = literal_4202eb0c;  /* 0x3fccbfac */
    r10 = r7 | r7;
    fn_invoke_4203c084();
    if (r5 == 0) goto block_4204882e;
    r8 = 130;
    r8 = sp + r8;
    r3 = *(volatile u16 *)r8;
    if (r3 == 0) goto block_4204882e;
    r10 = r7;
    fn_invoke_4203c084();
    r8 = literal_4202f2b4;  /* 0x3fcc75dc */
    r6 = 0;
    r2 = *(volatile u8 *)r8;
    r8 = 1;
block_4204881d: ;
    if (r2 == r6) goto block_4204882e;
    r4 = r8 + 7;
    if (r3 < r4) goto block_42048828;
    goto block_42048b0d;
block_42048828: ;
    r10 = literal_4202eb0c;  /* 0x3fccbfac */
    fn_invoke_4203c084();
block_4204882e: ;
    r8 = literal_4202f2b0;  /* 0x3fccbfaa */
    r7 = literal_4202e8ac;  /* 0x3fcb84a8 */
    *(volatile u8 *)r8 = r5;
    r8 = literal_4202eb7c;  /* 0x3fccbb02 */
    r9 = 0;
    *(volatile u8 *)r8 = r9;
    r11 = -1;
    r10 = r7 | r7;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = 132;
    r8 = sp + r8;
    r9 = *(volatile u16 *)r8;
    r8 = literal_4202f058;  /* 0x3fcd0b6a */
    r10 = r7;
    memory_barrier();
    *(volatile u16 *)r8 = r9;
    r8 = literal_4202f054;  /* 0x3fcd0b68 */
    r9 = 0;
    memory_barrier();
    *(volatile u16 *)r8 = r9;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
block_42048870: ;
    r10 = literal_4202eb70;  /* 0x3fccbb04 */
    r2 = 0;
    fn_invoke_4203c084();
    r8 = literal_4202ea50;  /* 0x3fccff39 */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4204888d;
    r8 = literal_4202eb80;  /* 0x3fccc3ac */
    r2 = 1;
    r8 = *(volatile u8 *)(r8 + 162);
    if (r8 == 0) r2 = r8;
block_4204888d: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r8 = literal_4202eb68;  /* 0x3fcc8794 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = 0;
    r11 = 0;
    r8 = literal_4202e5d4;  /* xQueueGenericSend */
    invoke(r8);
    r8 = 152;
    r3 = sp + r8;
    r8 = *(volatile u32 *)(sp + 32);
    r9 = 0;
    *(volatile u32 *)r3 = r8;
    r8 = *(volatile u32 *)(sp + 80);
    *(volatile u8 *)(r3 + 31) = r9;
    *(volatile u32 *)(r3 + 4) = r8;
    r8 = *(volatile u32 *)(sp + 84);
    r7 = 0;
    *(volatile u32 *)(r3 + 8) = r8;
    r8 = *(volatile u32 *)(sp + 48);
    *(volatile u32 *)(r3 + 12) = r8;
    r8 = *(volatile u32 *)(sp + 64);
    *(volatile u32 *)(r3 + 16) = r8;
    r8 = *(volatile u32 *)(sp + 40);
    *(volatile u16 *)(r3 + 20) = r8;
    r8 = *(volatile u32 *)(sp + 36);
    *(volatile u16 *)(r3 + 22) = r8;
    r8 = *(volatile u32 *)(sp + 60);
    *(volatile u16 *)(r3 + 24) = r8;
    r8 = *(volatile u32 *)(sp + 52);
    *(volatile u16 *)(r3 + 26) = r8;
    r8 = *(volatile u32 *)(sp + 28);
    *(volatile u16 *)(r3 + 28) = r8;
    r8 = *(volatile u32 *)(sp + 56);
    *(volatile u8 *)(r3 + 30) = r8;
    fn_sub_4203d008();
    r8 = 128;
    *(volatile u32 *)(sp + 32) = r10;
    r5 = sp + r8;
    r8 = 129;
    r9 = 0;
    r4 = sp + r8;
    r11 = *(volatile u32 *)(sp + 32);
    r8 = 140;
    r12 = sp + r8;
    *(volatile u8 *)r5 = r9;
    *(volatile u8 *)r4 = r9;
    r15 = r5;
    r14 = sp + 126;
    r13 = 0;
    r10 = r3;
    *(volatile u32 *)(sp + 140) = r9;
    *(volatile u8 *)(sp + 126) = r9;
    *(volatile u8 *)(sp + 127) = r9;
    fn_device_check_iso_endpoint_budget();
    r8 = 0;
    *(volatile u32 *)(sp + 36) = r8;
    r6 = r10;
    if (r2 == 0) goto block_420489ad;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r2 = literal_4202eb70;  /* 0x3fccbb04 */
    r11 = literal_4202eb0c;  /* 0x3fccbfac */
    r12 = 0x4a6;
    r10 = r2;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_4202eb80;  /* 0x3fccc3ac */
    r8 = *(volatile u8 *)(r8 + 163);
    *(volatile u32 *)(sp + 36) = r8;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r8 = 140;
    r11 = *(volatile u32 *)(sp + 32);
    r15 = r4;
    r14 = sp + 127;
    r13 = 1;
    r12 = sp + r8;
    r10 = r3;
    fn_device_check_iso_endpoint_budget();
    r7 = r10;
    if (r10 != 0) goto block_42048981;
    r9 = *(volatile u8 *)r4;
    r8 = r9;
    if (r6 != 0) goto block_42048967;
    r8 = *(volatile u8 *)r5;
block_42048967: ;
    r8 = r8 & r9;
    r8 = r8 ^ r9;
    if ((r8 & (1u << 0)) == 0) goto block_42048973;
    goto block_42048b73;
block_42048973: ;
    if ((r8 & (1u << 1)) == 0) goto block_42048979;
    goto block_42048b79;
block_42048979: ;
    r6 = 0;
    if ((r8 & (1u << 2)) == 0) goto block_420489ad;
    r7 = literal_4202f26c;  /* 0x3c052b23 */
block_42048981: ;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r10 = r2;
    fn_invoke_4203c084();
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r8 = 128;
    r15 = sp + r8;
    r8 = 140;
    r12 = sp + r8;
    r11 = *(volatile u32 *)(sp + 32);
    r8 = 152;
    r14 = sp + 126;
    r13 = 0;
    r10 = sp + r8;
    fn_device_check_iso_endpoint_budget();
    r6 = r10;
block_420489ad: ;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r8 = 0;
    r9 = 1;
    r10 = 1;
    if (r7 == 0) r10 = r8;
    if (r6 != 0) r9 = r8;
    r9 = r9 & r10;
    r10 = literal_4202eb80;  /* 0x3fccc3ac */
    r11 = *(volatile u32 *)(sp + 36);
    r10 = *(volatile u8 *)(r10 + 163);
    r10 = r10 - r11;
    r11 = 1;
    if (r10 == 0) r8 = r11;
    r8 = r8 & r9;
    r9 = literal_4202eb7c;  /* 0x3fccbb02 */
    *(volatile u8 *)r9 = r8;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r8 = 140;
    r8 = sp + r8;
    r8 = *(volatile u32 *)r8;
    r4 = literal_4202e970;  /* 0x3c0522b9 */
    if ((s32)r8 >= 0) goto block_42048a09;
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r12 = literal_4202f2d4;  /* 0x3c052cb2 */
    r13 = r10;
    r14 = r4;
    r11 = r4;
    r10 = 2;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
    r8 = 0;
    *(volatile u32 *)(sp + 32) = r8;
block_42048a09: ;
    if (r6 == 0) goto block_42048b7f;
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r9 = *(volatile u8 *)(sp + 126);
    r8 = literal_4202f278;  /* 0x3c052bd0 */
    r13 = r10;
    if (r9 == 0) goto block_42048a1f;
    r8 = literal_4202f274;  /* 0x3c052ba4 */
block_42048a1f: ;
    r12 = literal_4202f2d8;  /* 0x3c052d0e */
    *(volatile u32 *)sp = r8;
    r15 = r6;
    r14 = r4;
    r11 = r4;
    goto block_420484bf;
block_42048a2d: ;
    r8 = literal_4202f2a0;  /* 0x3fcd1362 */
    *(volatile u16 *)r8 = r5;
    if (r5 == 0) goto block_42048664;
    r11 = *(volatile u32 *)(sp + 68);
    r10 = literal_4202f2a4;  /* 0x3fcd1364 */
    r12 = r5;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    goto block_42048664;
block_42048a47: ;
    r8 = literal_4202f2a8;  /* 0x3fcd0f50 */
    *(volatile u16 *)r8 = r3;
    if (r3 == 0) goto block_42048682;
    r11 = *(volatile u32 *)(sp + 72);
    r10 = literal_4202f2ac;  /* 0x3fcd0f52 */
    r12 = r3;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    goto block_42048682;
block_42048a61: ;
    r7 = 0;
    r6 = 0;
    goto block_420486ab;
block_42048a68: ;
    r10 = r8 + 4;
    if (r7 >= r10) goto block_42048a70;
    goto block_4204875c;
block_42048a70: ;
    r10 = r6 + r8;
    r11 = *(volatile u8 *)(r10 + 2);
    if (r11 < 3) goto block_42048a7b;
    goto block_4204875c;
block_42048a7b: ;
    r10 = *(volatile u8 *)(r10 + 3);
    if (r11 == 0) goto block_42048a83;
    if (r10 != 0) goto block_4204875c;
block_42048a83: ;
    r8 = r8 + 4;
    r10 = r10 + r8;
    r8 = (r10 >> 0) & 0xffffu;
    if (r7 >= r8) goto block_42048a90;
    goto block_4204875c;
block_42048a90: ;
    r9 = r9 + 1;
    r9 = (r9 >> 0) & 0xffu;
    goto block_420486ed;
block_42048a98: ;
    r8 = 130;
    r12 = literal_4202f2b4;  /* 0x3fcc75dc */
    r13 = sp + r8;
    r14 = 0x471;
    r11 = r7;
    r10 = r6;
    fn_sub_4200ecec();
    r8 = 132;
    r12 = sp + r8;
    r11 = r7;
    r5 = r10;
    r10 = r6;
    *(volatile u16 *)(sp + 132) = r3;
    fn_module_4200ef94_sub_4200ef94();
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r3 = literal_4202eb04;  /* 0x3fccdc96 */
block_42048ac4: ;
    r10 = 0x100;
    fn_app_4203b9d0_sub_4203b9d0();
    if (r10 == 0) goto block_420487d5;
    memory_barrier();
    r8 = *(volatile u16 *)r3;
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 != r6) goto block_42048af2;
    r8 = literal_4202eb08;  /* 0x3fccdc94 */
    memory_barrier();
    r8 = *(volatile u16 *)r8;
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 != r7) goto block_42048af2;
    r8 = 130;
    r8 = sp + r8;
    r9 = 0;
    *(volatile u16 *)r8 = r9;
block_42048af2: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r2 = 3;
block_42048afa: ;
    fn_sub_4203de20();
    if (r10 != 0) goto block_42048b04;
    r2 = r2 - 1;
    if (r2 != 0) goto block_42048afa;
block_42048b04: ;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    goto block_42048ac4;
block_42048b0d: ;
    r9 = literal_4202f2bc;  /* 0x3fcc75e2 */
    r10 = literal_4202f2c0;  /* 0x3fcc75e1 */
    r9 = r9 + r8;
    r9 = *(volatile u8 *)r9;
    r10 = r8 + r10;
    r7 = *(volatile u8 *)r10;
    r9 = r9 << 8;
    r7 = r7 | r9;
    r9 = r7 + r4;
    if (r3 >= r9) goto block_42048b2e;
    goto block_42048828;
block_42048b2e: ;
    r9 = literal_4202f2c4;  /* 0x3fcc75e0 */
    r14 = literal_4202f2b4;  /* 0x3fcc75dc */
    r9 = r9 + r8;
    r11 = *(volatile u8 *)r9;
    r9 = literal_4202f2c8;  /* 0x3fcc75df */
    r10 = literal_4202f2cc;  /* 0x3fcc75de */
    r9 = r8 + r9;
    r13 = *(volatile u8 *)r9;
    r9 = literal_4202f2d0;  /* 0x3fcc75dd */
    r10 = r10 + r8;
    r11 = r11 << 8;
    r9 = r8 + r9;
    r8 = r14 + r8;
    r12 = *(volatile u8 *)r10;
    r13 = r13 | r11;
    r10 = *(volatile u8 *)r8;
    r11 = *(volatile u8 *)r9;
    r15 = r7;
    r14 = r14 + r4;
    fn_sub_4203e2d4();
    if ((s32)r10 < 0) goto block_42048828;
    r7 = r7 + r4;
    r6 = r6 + 1;
    r8 = (r7 >> 0) & 0xffffu;
    r6 = (r6 >> 0) & 0xffu;
    goto block_4204881d;
block_42048b73: ;
    r7 = literal_4202f268;  /* 0x3c052b08 */
    goto block_42048981;
block_42048b79: ;
    r7 = literal_4202f270;  /* 0x3c052b60 */
    goto block_42048981;
block_42048b7f: ;
    if (r7 == 0) goto block_42048b9b;
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r12 = literal_4202f2dc;  /* 0x3c052d24 */
    r13 = r10;
    r15 = r7;
    r14 = r4;
    r11 = r4;
    r10 = 1;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
block_42048b9b: ;
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r7 = r10;
    r10 = 8;
    fn_device_descriptor_read_u16();
    r6 = r10;
    r10 = 10;
    fn_device_descriptor_read_u16();
    r8 = literal_4202e7f8;  /* 0x3fcd1966 */
    r5 = r10;
    r2 = *(volatile u16 *)r8;
    r8 = literal_4202e800;  /* 0x3fcd0ce4 */
    r3 = *(volatile u32 *)r8;
    fn_format_image_identifier();
    r12 = literal_4202f2e0;  /* 0x3c052d6f */
    *(volatile u32 *)(sp + 12) = r10;
    r11 = r4;
    *(volatile u32 *)(sp + 8) = r3;
    *(volatile u32 *)(sp + 4) = r2;
    *(volatile u32 *)sp = r5;
    r15 = r6;
    r14 = r4;
    r13 = r7;
    r10 = 3;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 28);
    r11 = literal_4202f2ec;  /* 0x3fcb75cc */
    r9 = r8 - 1;
    r9 = (r9 >> 0) & 0xffffu;
    r8 = 255;
    r8 = r8 < r9;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    r9 = literal_4202f2e8;  /* 0x3fcc9580 */
    if (r8 == 0) goto block_42048f7d;
    r8 = *(volatile u32 *)(sp + 64);
    if (r8 == 0) goto block_42048f7d;
    r8 = literal_4202f2e4;  /* 0x3fcc9578 */
    r10 = literal_4202ed6c;  /* 0x3fcbadc8 */
    r12 = *(volatile u32 *)(sp + 28);
    *(volatile u32 *)r8 = r10;
    *(volatile u32 *)(r8 + 4) = r12;
    if (r12 < 4) goto block_42048c12;
    r10 = *(volatile u16 *)(r10 + 2);
    *(volatile u32 *)(sp + 28) = r10;
block_42048c12: ;
    r10 = *(volatile u32 *)(sp + 28);
    *(volatile u32 *)(r11 + 32) = r8;
    *(volatile u16 *)r9 = r10;
block_42048c1b: ;
    r10 = 0;
    fn_usbd_desc_register();
    r6 = literal_4202ee7c;  /* 0x3fcd0be8 */
    r7 = 0;
block_42048c26: ;
    r11 = r6 | r6;
    r10 = 0;
    r7 = r7 + 1;
    fn_usbd_add_interface();
    r6 = r6 + 28;
    if (r7 != 6) goto block_42048c26;
    r10 = literal_4202ed28;  /* 0x3fcc95bc */
    r12 = 0;
    r11 = 1;
    r8 = literal_4202eaa4;  /* __atomic_fetch_add_4 */
    invoke(r8);
    r7 = literal_4202e8d0;  /* 0x3fcd028c */
    r10 = *(volatile u32 *)r7;
    if (r10 == 0) goto block_42048c75;
    r11 = 0x1f4;
    r8 = literal_4202eb6c;  /* xQueueSemaphoreTake */
    invoke(r8);
    r8 = literal_4202e820;  /* 0x3fcd0294 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = literal_4202e81c;  /* 0x3fcd0290 */
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    if (r10 != 1) goto block_42048c75;
    r10 = *(volatile u32 *)r7;
    r13 = 0;
    r12 = 0;
    r11 = 0;
    r8 = literal_4202e5d4;  /* xQueueGenericSend */
    invoke(r8);
block_42048c75: ;
    r8 = literal_4202f0c8;  /* 0x3fcb75b4 */
    r9 = -1;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    r9 = literal_4202ee38;  /* 0x3fccdc90 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r8 = literal_4202ec74;  /* 0x3fcd1afc */
    r11 = *(volatile u16 *)r8;
    r8 = literal_4202e7f0;  /* 0x3fcb84d4 */
    r10 = *(volatile u32 *)r8;
    fn_sub_4203a890();
    *(volatile u32 *)(sp + 28) = r10;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r11 = 0;
    r10 = 1;
    fn_sub_420427cc();
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r8 = literal_4202e868;  /* 0x3fcb7668 */
    r2 = *(volatile u32 *)r8;
    if ((s32)r2 < 0) goto block_42048e93;
    if (r2 < 6) goto block_42048cbf;
    goto block_42048e93;
block_42048cbf: ;
    r5 = literal_4202ee40;  /* 0x3fccdc98 */
    r6 = literal_4202ee3c;  /* 0x3fccdc9a */
    memory_barrier();
    r10 = *(volatile u16 *)r6;
    memory_barrier();
    r11 = *(volatile u16 *)r5;
    r10 = (r10 >> 0) & 0xffffu;
    r11 = (r11 >> 0) & 0xffffu;
    fn_module_4200e59c_activate_profile();
    r8 = 134;
    r7 = sp + r8;
    r8 = 0;
    memory_barrier();
    r10 = *(volatile u16 *)r6;
    *(volatile u16 *)r7 = r8;
    memory_barrier();
    r11 = *(volatile u16 *)r5;
    r8 = 188;
    r5 = sp + r8;
    r11 = (r11 >> 0) & 0xffffu;
    r14 = 64;
    r13 = r7;
    r12 = r5;
    r10 = (r10 >> 0) & 0xffffu;
    fn_app_4200ec74_profile_read_baseline();
    r8 = r2 * 8u + r2;
    r9 = literal_4202e89c;  /* 0x3fccf808 */
    r8 = r8 * 2u + r2;
    r8 = r8 << 4;
    r8 = r9 + r8;
    r9 = *(volatile u8 *)(r8 + 4);
    r11 = 1;
    if (r9 == 0) goto block_42048d2b;
    r8 = *(volatile u16 *)r7;
    r11 = 0;
    if (r8 == 0) goto block_42048d2b;
    r8 = *(volatile u8 *)r5;
    r8 = r8 - r9;
    r9 = 1;
    if (r8 == 0) r11 = r9;
block_42048d2b: ;
    if (r10 == 0) goto block_42048d75;
    r8 = literal_4202e868;  /* 0x3fcb7668 */
    r12 = *(volatile u16 *)r7;
    r8 = *(volatile u16 *)(r8 + 6);
    r3 = 1;
    r8 = r8 - r12;
    r10 = 0;
    if (r8 == 0) r10 = r3;
    r8 = 64;
    r8 = r8 < r12;
    r8 = r8 - 1;
    r8 = -r8;
    if ((r10 & r8) == 0) goto block_42048d75;
    if (r11 == 0) goto block_42048d75;
    r10 = literal_4202ee30;  /* 0x3fcb79f0 */
    r11 = r5;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r12 = *(volatile u16 *)r7;
    r10 = literal_4202ee34;  /* 0x3fcb7a90 */
    r11 = r5;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_4202e868;  /* 0x3fcb7668 */
    r7 = r8 + 0x300;
    memory_barrier();
    *(volatile u8 *)(r7 + 201) = r3;
block_42048d75: ;
    r8 = 136;
    r7 = sp + r8;
    r8 = 0;
    *(volatile u16 *)r7 = r8;
    r8 = literal_4202e828;  /* 0x3fcd0cba */
    r8 = r8 + r2;
    r10 = *(volatile u8 *)r8;
    fn_sub_4203b2c0();
    r8 = literal_4202ee40;  /* 0x3fccdc98 */
    r5 = r10;
    memory_barrier();
    r10 = *(volatile u16 *)r6;
    memory_barrier();
    r11 = *(volatile u16 *)r8;
    r12 = r7;
    r11 = (r11 >> 0) & 0xffffu;
    r10 = (r10 >> 0) & 0xffffu;
    fn_module_4200eeec_sub_4200eeec();
    if (r10 == 0) goto block_42048e23;
    r11 = *(volatile u16 *)r7;
    r9 = 130;
    r8 = r11 - 125;
    r8 = (r8 >> 0) & 0xffffu;
    r9 = r9 + 0x7c00;
    if (r9 < r8) goto block_42048e23;
    r8 = (r5 >> 0) & 0xffffu;
    r10 = r8 << 5;
    r10 = r10 - r8;
    r10 = r10 * 4u + r8;
    r10 = r10 << 3;
    if (r11 >= r10) goto block_42048dd3;
    r11 = (r10 >> 0) & 0xffffu;
    *(volatile u16 *)r7 = r11;
block_42048dd3: ;
    r8 = 0x1f4;
    r8 = r11 + r8;
    r10 = 0x3e7;
    r12 = literal_4202e700;  /* 0x10624dd3 */
    r9 = 1;
    if (r10 >= r8) goto block_42048de9;
    r8 = unsigned_high_product(r8, r12);
    r9 = r8 >> 6;
block_42048de9: ;
    r10 = 0x3e8;
    r9 = r10 * r9;
    r8 = -500;
    r8 = r9 + r8;
    r8 = unsigned_high_product(r8, r12);
    r13 = literal_4202eef0;  /* 0x3fccad0c */
    r8 = r8 >> 6;
    r8 = r8 + 1;
    r10 = r10 * r8;
    r8 = 0x1f4;
    r10 = r10 - r8;
    r8 = literal_4202ee48;  /* 0x3fccad00 */
    memory_barrier();
    *(volatile u32 *)r13 = r9;
    memory_barrier();
    *(volatile u32 *)r8 = r10;
    if (r11 == r9) goto block_42048e23;
    r8 = literal_4202e88c;  /* 0x3fccad04 */
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
block_42048e23: ;
    r8 = r2 * 8u + r2;
    r9 = literal_4202e89c;  /* 0x3fccf808 */
    r8 = r8 * 2u + r2;
    r8 = r8 << 4;
    r3 = r9 + r8;
    r8 = 216;
    r3 = r3 + r8;
    r8 = *(volatile u8 *)r3;
    if (r8 == 0) goto block_42048e88;
    r8 = 138;
    r5 = sp + r8;
    r8 = 0;
    *(volatile u16 *)r5 = r8;
    r8 = literal_4202ee40;  /* 0x3fccdc98 */
    memory_barrier();
    r10 = *(volatile u16 *)r6;
    memory_barrier();
    r11 = *(volatile u16 *)r8;
    r8 = 186;
    r7 = sp + r8;
    r14 = 2;
    r13 = r5;
    r12 = r7;
    r11 = (r11 >> 0) & 0xffffu;
    r10 = (r10 >> 0) & 0xffffu;
    fn_app_4200ecb0_profile_read_normalization();
    if (r10 == 0) goto block_42048e88;
    r8 = *(volatile u16 *)r5;
    r9 = *(volatile u8 *)r3;
    if (r9 != r8) goto block_42048e88;
    if (r8 == 0) goto block_42048e88;
    r9 = literal_4202e868;  /* 0x3fcb7668 */
    r10 = *(volatile u8 *)r7;
    *(volatile u8 *)(r9 + 208) = r10;
    if (r8 == 1) goto block_42048e88;
    r8 = *(volatile u8 *)(r7 + 1);
    *(volatile u8 *)(r9 + 209) = r8;
block_42048e88: ;
    r8 = literal_4202e888;  /* 0x3fccdc84 */
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
block_42048e93: ;
    r7 = literal_4202e800;  /* 0x3fcd0ce4 */
    r11 = literal_4202ec70;  /* 0x3fcd0c90 */
    r12 = *(volatile u32 *)r7;
    r10 = literal_4202e89c;  /* 0x3fccf808 */
    r3 = 0;
    fn_module_4201cfa8_select_bitmap_mouse();
    r8 = 138;
    r5 = sp + r8;
    *(volatile u8 *)r5 = r3;
    r6 = r10;
    if (r10 == 0) goto block_42048edc;
    r8 = literal_4202ee3c;  /* 0x3fccdc9a */
    r12 = r5;
    memory_barrier();
    r10 = *(volatile u16 *)r8;
    r8 = literal_4202ee40;  /* 0x3fccdc98 */
    r10 = (r10 >> 0) & 0xffffu;
    memory_barrier();
    r11 = *(volatile u16 *)r8;
    r11 = (r11 >> 0) & 0xffffu;
    fn_module_4200f184_sub_4200f184();
    if (r10 == 0) goto block_42048edc;
    r8 = *(volatile u8 *)r5;
    r8 = r8 - 1;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 < 2) goto block_42048edc;
    *(volatile u8 *)r5 = r3;
block_42048edc: ;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r8 = literal_4202eef4;  /* 0x3fccacf7 */
    r9 = *(volatile u8 *)r5;
    *(volatile u8 *)r8 = r6;
    r8 = literal_4202ea48;  /* 0x3fccacf6 */
    r5 = 0;
    *(volatile u8 *)r8 = r9;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r10 = literal_4202f2f0;  /* 0x3c052db0 */
    fn_device_log_interface_report();
    r10 = 0;
    fn_device_configure_control_relay();
    r3 = literal_4202e828;  /* 0x3fcd0cba */
    r6 = literal_4202e808;  /* 0x3fcd0cc0 */
block_42048f0c: ;
    r8 = *(volatile u32 *)r7;
    if ((s32)r5 >= (s32)r8) goto block_42048f14;
    if (r5 != 6) goto block_42048f85;
block_42048f14: ;
    r6 = literal_4202ecac;  /* 0x3fcd0ba0 */
    r5 = 0;
block_42048f19: ;
    r8 = *(volatile u32 *)r6;
    r7 = literal_4202e970;  /* 0x3c0522b9 */
    if ((s32)r5 >= (s32)r8) goto block_42048f27;
    if (r5 == 6) goto block_42048f27;
    goto block_42048fc0;
block_42048f27: ;
    r5 = literal_4202e830;  /* 0x3fcd0040 */
    r3 = 0;
    r6 = r5;
block_42048f2e: ;
    r8 = *(volatile u32 *)(r6 + 120);
    if ((s32)r3 >= (s32)r8) goto block_42048f3a;
    if (r3 == 12) goto block_42048f3a;
    goto block_42048fe4;
block_42048f3a: ;
    r10 = literal_4202e790;  /* 0x00000804 */
    fn_heap_caps_get_free_size();
    r6 = r10;
    r10 = literal_4202e790;  /* 0x00000804 */
    fn_heap_caps_get_largest_free_block();
    r5 = r10;
    r10 = literal_4202ebec;  /* 0x00000808 */
    fn_heap_caps_get_free_size();
    *(volatile u32 *)(sp + 36) = r10;
    r10 = literal_4202ebec;  /* 0x00000808 */
    fn_heap_caps_get_largest_free_block();
    r8 = *(volatile u32 *)(sp + 28);
    r2 = r10;
    if (r8 != 0) goto block_42049018;
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r12 = literal_4202f300;  /* 0x3c052e2e */
    r13 = r10;
    *(volatile u32 *)sp = r5;
    r15 = r6;
    r14 = r7;
    r11 = r7;
    r10 = 1;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
    goto block_420485ef;
block_42048f7d: ;
    *(volatile u32 *)(r11 + 32) = r8;
    *(volatile u16 *)r9 = r8;
    goto block_42048c1b;
block_42048f85: ;
    r8 = *(volatile u8 *)r3;
    if (r8 == 0) goto block_42048fb9;
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r8 = r5 + r6;
    r9 = literal_4202e804;  /* 0x3fcd0ccc */
    r15 = *(volatile u8 *)r8;
    r8 = (r5 >> 0) & 0xffffu;
    r8 = r8 * 2u + r9;
    r8 = *(volatile u16 *)r8;
    r12 = literal_4202f2f4;  /* 0x3c052dbc */
    *(volatile u32 *)(sp + 4) = r8;
    r8 = *(volatile u8 *)r3;
    r13 = r10;
    *(volatile u32 *)sp = r8;
    r14 = r4;
    r11 = r4;
    r10 = 3;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
block_42048fb9: ;
    r5 = r5 + 1;
    r3 = r3 + 1;
    goto block_42048f0c;
block_42048fc0: ;
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r8 = literal_4202eca8;  /* 0x3fcd0bb0 */
    r12 = literal_4202f2f8;  /* 0x3c052de7 */
    r8 = r5 + r8;
    r15 = *(volatile u8 *)r8;
    r13 = r10;
    r14 = r7;
    r11 = r7;
    r10 = 3;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
    r5 = r5 + 1;
    goto block_42048f19;
block_42048fe4: ;
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r9 = *(volatile u8 *)(r5 + 1);
    r15 = *(volatile u8 *)r5;
    r8 = literal_4202f280;  /* 0x3c052be1 */
    r13 = r10;
    if (r9 != 2) goto block_42048ffb;
    r8 = literal_4202f27c;  /* 0x3c052bdc */
block_42048ffb: ;
    r9 = *(volatile u16 *)(r5 + 2);
    r12 = literal_4202f2fc;  /* 0x3c052e04 */
    *(volatile u32 *)(sp + 4) = r9;
    *(volatile u32 *)sp = r8;
    r14 = r4;
    r11 = r4;
    r10 = 3;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
    r3 = r3 + 1;
    r5 = r5 + 10;
    goto block_42048f2e;
block_42049018: ;
    r12 = literal_4202f304;  /* sub_42047778 */
    r11 = literal_4202f308;  /* 0x60080000 */
    r10 = 0;
    fn_usbd_initialize();
    *(volatile u32 *)(sp + 28) = r10;
    r10 = 0;
    fn_usbd_ep0_task_exists();
    if (r10 != 0) goto block_4204904e;
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r12 = literal_4202f30c;  /* 0x3c052e7e */
    r13 = r10;
    r15 = r6;
    r14 = r7;
    r11 = r7;
    r10 = 1;
    *(volatile u32 *)sp = r5;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
    fn_sub_4203a824();
    goto block_420485ef;
block_4204904e: ;
    r8 = literal_4202e9d8;  /* 0x3fcd0208 */
    r7 = 56;
    r9 = *(volatile u8 *)r8;
    r8 = r9 - 1;
    r3 = count_leading_zeroes(r8);
    r3 = r3 >> 5;
    if (r9 != 1) goto block_42049063;
    r7 = 60;
block_42049063: ;
    r10 = r7;
    r12 = 0;
    r11 = 55;
    *(volatile u32 *)(sp + 40) = r9;
    r8 = literal_4202f31c;  /* rom_rom_gpio_matrix_in */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 40);
    r10 = 60;
    if (r9 != 1) goto block_4204907a;
    r10 = 56;
block_4204907a: ;
    r12 = 0;
    r11 = 56;
    r8 = literal_4202f31c;  /* rom_rom_gpio_matrix_in */
    invoke(r8);
    r12 = 0;
    r11 = 57;
    r10 = r7;
    r8 = literal_4202f31c;  /* rom_rom_gpio_matrix_in */
    invoke(r8);
    r9 = literal_4202f310;  /* 0x3fcc8865 */
    r8 = literal_4202f314;  /* 0x3fcc8864 */
    r7 = 1;
    *(volatile u8 *)r9 = r3;
    *(volatile u8 *)r8 = r7;
    r10 = 1;
    fn_sub_4200dcc8();
    r9 = *(volatile u32 *)(sp + 32);
    r8 = literal_4202eec8;  /* 0x3fccacd5 */
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r8 = r10;
    r10 = literal_4202f1f4;  /* 0x3fcd0200 */
    r9 = 16;
    memory_barrier();
    *(volatile u32 *)r10 = r8;
    r8 = literal_4202f1f8;  /* 0x3fcb849a */
    memory_barrier();
    *(volatile u32 *)(r10 + 4) = r11;
    r9 = r9 + 0x2700;
    memory_barrier();
    *(volatile u16 *)r8 = r9;
    r8 = literal_4202e9e0;  /* 0x3fcd01f7 */
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r8 = literal_4202e984;  /* 0x3fcc9a58 */
    memory_barrier();
    *(volatile u8 *)r8 = r7;
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 36);
    r15 = *(volatile u32 *)(sp + 28);
    r12 = literal_4202f318;  /* 0x3c052ed7 */
    r13 = r10;
    *(volatile u32 *)(sp + 8) = r8;
    r14 = r4;
    r11 = r4;
    r10 = 3;
    *(volatile u32 *)(sp + 12) = r2;
    *(volatile u32 *)(sp + 4) = r5;
    *(volatile u32 *)sp = r6;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
    r8 = literal_4202eea4;  /* app_4037835c_give_clone_mutex */
    invoke(r8);
    fn_relay_poll_options();
    goto block_420484cd;
block_42049116: ;
    r2 = *(volatile u32 *)(sp + 44);
    return;
}

/* 0x42046224  device_relay_endpoint_halt */
void fn_device_relay_endpoint_halt(void)
{
    frame_allocate(160);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r2 = (r2 >> 0) & 0xffu;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r3 = (r3 >> 0) & 0xffu;
    memory_barrier();
    *(volatile u32 *)(sp + 124) = r8;
    r4 = (r4 >> 0) & 0xffu;
    if (r2 != 0) goto block_420462cd;
    r8 = (r3 >> 0) & 0x7fu;
    if (r8 == 0) goto block_420462cd;
    r8 = literal_4202e984;  /* 0x3fcc9a58 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 20) = r8;
    if (r8 == 0) goto block_420462cd;
    r8 = literal_4202e980;  /* 0x3fcd01f4 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 16) = r8;
    if (r8 != 0) goto block_420462cd;
    r6 = literal_4202ea9c;  /* 0x3fcd0ad8 */
    r8 = *(volatile u32 *)r6;
    if (r8 == 0) goto block_420462cd;
    r5 = literal_4202eeb8;  /* 0x3fcc9a4c */
    r8 = *(volatile u32 *)r5;
    if (r8 == 0) goto block_420462cd;
    r8 = literal_4202e820;  /* 0x3fcd0294 */
    memory_barrier();
    r7 = *(volatile u32 *)r8;
    r8 = literal_4202ebfc;  /* 0x3fcd027c */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42046358;
    r10 = 0;
    r8 = literal_4202f094;  /* usbd_ep0_sync_active */
    invoke(r8);
    if (r10 == 0) goto block_42046358;
    r8 = 3;
    *(volatile u8 *)(sp + 121) = r8;
    r10 = r3;
    *(volatile u8 *)(sp + 122) = r3;
    *(volatile u8 *)(sp + 123) = r4;
    fn_module_4203dd6c_record_power_event();
    r8 = literal_4202e980;  /* 0x3fcd01f4 */
    r2 = sp + 121;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r5 = r10;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420462c5;
    r8 = *(volatile u32 *)r6;
    if (r8 != 0) goto block_420462eb;
block_420462c5: ;
    r10 = r5;
    r8 = literal_4202eaf8;  /* sub_40379c70 */
    invoke(r8);
block_420462cd: ;
    r8 = 1;
    *(volatile u32 *)(sp + 16) = r8;
block_420462d1: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 124);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_420462e5;
    goto block_420465c2;
block_420462e5: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_420462eb: ;
    r6 = sp + 36;
    r12 = 84;
    r11 = 0;
    r10 = r6;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r8 = 80;
    *(volatile u32 *)(sp + 36) = r10;
    *(volatile u32 *)(sp + 40) = r7;
    *(volatile u8 *)(sp + 51) = r8;
    r12 = 3;
    r11 = r2;
    r10 = sp + 53;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r7 = literal_4202eaa0;  /* 0x3fcd01f0 */
    r8 = 4;
    r11 = 1;
    *(volatile u8 *)(sp + 56) = r5;
    *(volatile u8 *)(sp + 46) = r8;
    r12 = 3;
    r10 = r7;
    r8 = literal_4202eaa4;  /* __atomic_fetch_add_4 */
    invoke(r8);
    r11 = 20;
    r10 = r6;
    r8 = literal_4202eaa8;  /* device_enqueue_outbound */
    invoke(r8);
    if (r10 != 0) goto block_420462cd;
    r12 = 3;
    r11 = 1;
    r10 = r7;
    r8 = literal_4202e0b4;  /* __atomic_fetch_sub_4 */
    invoke(r8);
    r9 = literal_4202e8e4;  /* 0x3fcd0760 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_420462c5;
block_42046358: ;
    r12 = 84;
    r11 = 0;
    r10 = sp + 36;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r8 = r4 - 2;
    r8 = -r8;
    *(volatile u32 *)(sp + 36) = r10;
    *(volatile u8 *)(sp + 50) = r8;
    *(volatile u32 *)(sp + 40) = r7;
    *(volatile u8 *)(sp + 44) = r3;
    r10 = r3;
    fn_module_4203dd6c_record_power_event();
    r9 = literal_4202eebc;  /* 0x3fcc9a4a */
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    *(volatile u8 *)(sp + 52) = r10;
    r10 = 0;
    *(volatile u32 *)(sp + 24) = r8;
    r8 = literal_4202f094;  /* usbd_ep0_sync_active */
    invoke(r8);
    r6 = r10;
    r10 = *(volatile u32 *)r5;
    r11 = 0;
    r8 = literal_4202eb6c;  /* xQueueSemaphoreTake */
    invoke(r8);
    r9 = literal_4202f078;  /* 0x3fcd0209 */
    r10 = 0;
    memory_barrier();
    *(volatile u8 *)r9 = r10;
    r10 = *(volatile u8 *)(sp + 52);
    r9 = literal_4202f07c;  /* 0x3fcc92e5 */
    r8 = *(volatile u32 *)(sp + 24);
    memory_barrier();
    *(volatile u8 *)r9 = r10;
    r9 = literal_4202f080;  /* 0x3fcc92e4 */
    r10 = -2;
    memory_barrier();
    *(volatile u8 *)r9 = r10;
    r9 = literal_4202f084;  /* 0x3fcc92e6 */
    r5 = 0;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r9 = literal_4202eeb4;  /* 0x3fcc9a4b */
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    *(volatile u32 *)(sp + 24) = r10;
    *(volatile u32 *)(sp + 28) = r11;
block_420463e9: ;
    r8 = literal_4202e820;  /* 0x3fcd0294 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    if (r9 == r7) goto block_4204642f;
block_420463f4: ;
    r2 = 0;
block_420463f6: ;
    r10 = literal_4202eeb4;  /* 0x3fcc9a4b */
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)r10 = r9;
    r10 = literal_4202f084;  /* 0x3fcc92e6 */
    r8 = literal_4202e980;  /* 0x3fcd01f4 */
    memory_barrier();
    *(volatile u8 *)r10 = r9;
    memory_barrier();
    r9 = *(volatile u8 *)r8;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 == 0) goto block_420464b6;
block_42046419: ;
    r10 = 0;
    r8 = literal_4202f098;  /* ep0_mark_handler_consumed */
    invoke(r8);
block_42046421: ;
    r8 = literal_4202eebc;  /* 0x3fcc9a4a */
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    goto block_420462d1;
block_4204642f: ;
    r8 = literal_4202e980;  /* 0x3fcd01f4 */
    memory_barrier();
    r9 = *(volatile u8 *)r8;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_420463f4;
    if (r6 != 0) goto block_4204644f;
    r9 = literal_4202f078;  /* 0x3fcd0209 */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_420463f4;
block_4204644f: ;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 28);
    r11 = r11 - r8;
    r8 = *(volatile u32 *)(sp + 24);
    if (r10 >= r8) goto block_42046461;
    r11 = r11 - 1;
block_42046461: ;
    r8 = *(volatile u32 *)(sp + 24);
    r10 = r10 - r8;
    if ((s32)r11 >= 1) goto block_420463f4;
    if (r11 != 0) goto block_42046471;
    r9 = literal_4202f088;  /* 0x0016e35f */
    if (r9 < r10) goto block_420463f4;
block_42046471: ;
    r11 = 20;
    r10 = sp + 36;
    r8 = literal_4202eaa8;  /* device_enqueue_outbound */
    invoke(r8);
    r2 = r10 | r5;
    r2 = (r2 >> 0) & 0xffu;
    if (r2 == 0) goto block_420464b1;
    r8 = literal_4202eeb4;  /* 0x3fcc9a4b */
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r8 = literal_4202eeb8;  /* 0x3fcc9a4c */
    r11 = 250;
    r10 = *(volatile u32 *)r8;
    r8 = literal_4202eb6c;  /* xQueueSemaphoreTake */
    invoke(r8);
    r8 = literal_4202f084;  /* 0x3fcc92e6 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r5 = (r8 >> 0) & 0xffu;
    if (r5 != 0) goto block_420463e9;
    r5 = r2;
    goto block_420463f6;
block_420464b1: ;
    r5 = 0;
    goto block_420463f6;
block_420464b6: ;
    if (r5 != 0) goto block_420464e5;
    r10 = *(volatile u8 *)(sp + 52);
    r8 = literal_4202eaf8;  /* sub_40379c70 */
    invoke(r8);
    r8 = literal_4202e820;  /* 0x3fcd0294 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r7 == r8) goto block_420464cf;
    goto block_42046421;
block_420464cf: ;
    r9 = literal_4202e8e4;  /* 0x3fcd0760 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_420464de: ;
    r8 = *(volatile u32 *)(sp + 20);
    *(volatile u32 *)(sp + 16) = r8;
    goto block_42046421;
block_420464e5: ;
    r9 = literal_4202f078;  /* 0x3fcd0209 */
    r10 = 1;
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r8 = r8 ^ r10;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42046503;
    if (r6 != 0) goto block_42046503;
    memory_barrier();
    *(volatile u8 *)r9 = r6;
    goto block_42046419;
block_42046503: ;
    r8 = literal_4202f080;  /* 0x3fcc92e4 */
    memory_barrier();
    r5 = *(volatile u8 *)r8;
    r8 = literal_4202e820;  /* 0x3fcd0294 */
    r5 = (r5 >> 0) & 0xffu;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    if (r7 != r9) goto block_4204651f;
    if (r5 != 0) goto block_4204651f;
    if (r2 != 0) goto block_420464de;
block_4204651f: ;
    if (r6 != 0) goto block_42046559;
block_42046521: ;
    r8 = literal_4202eecc;  /* 0x3fcd00e3 */
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r8 = literal_4202e820;  /* 0x3fcd0294 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r7 == r8) goto block_4204653a;
    goto block_42046421;
block_4204653a: ;
    r8 = 1;
    r2 = r2 ^ r8;
    if (r2 != 0) goto block_4204654e;
    r8 = -254;
    r5 = r5 + r8;
    r8 = 1;
    if (r5 != 0) r8 = r2;
    if (r8 == 0) goto block_42046421;
block_4204654e: ;
    r10 = 0;
    r8 = literal_4202f09c;  /* ep0_clear_stall_and_consume */
    invoke(r8);
    goto block_42046421;
block_42046559: ;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r7 != r8) goto block_42046521;
    r9 = literal_4202f08c;  /* 0x3fcc95b0 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    if (r4 == 0) goto block_4204659e;
block_42046572: ;
    r4 = r6;
block_42046574: ;
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r8 = literal_4202f074;  /* 0x3c05295e */
    r13 = r10;
    if (r2 == 0) goto block_42046584;
    r8 = literal_4202f070;  /* 0x3c052956 */
block_42046584: ;
    r11 = literal_4202e970;  /* 0x3c0522b9 */
    r12 = literal_4202f090;  /* 0x3c052968 */
    *(volatile u32 *)sp = r8;
    r15 = r3;
    r14 = r11;
    r10 = 2;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
    if (r4 != 0) goto block_42046521;
    goto block_420464de;
block_4204659e: ;
    r8 = literal_4202f050;  /* 0x3fcd020c */
    r10 = (r3 >> 0) & 0xfu;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = (r3 >> 7) & 0x1u;
    r8 = r8 << 4;
    r8 = r8 | r10;
    if ((r9 & (1u << (r8 & 31u))) == 0) goto block_42046574;
    r11 = r3;
    r10 = 0;
    r8 = literal_4202ee10;  /* usb_device_set_stall */
    invoke(r8);
    goto block_42046572;
block_420465c2: ;
    r2 = *(volatile u32 *)(sp + 16);
    return;
}
