#include "registers.h"

/* 0x4202f548  sub_4202f548 */
void fn_sub_4202f548(void)
{
    frame_allocate(32);
    r14 = literal_42001d40;  /* 0x3fcbd370 */
    r10 = 0;
    r11 = r14;
    r13 = 1;
    r15 = r10;
    r12 = 200;
block_4202f559: ;
    r7 = *(volatile u8 *)(r11 + 42);
    r8 = r13;
    if (r7 == 0) goto block_4202f5c5;
    r8 = r10 * 4u + r10;
    r8 = r8 * 4u + r8;
    r9 = r8 * 8u + r14;
    memory_barrier();
    r8 = *(volatile u8 *)(r9 + 43);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4202f5be;
    r6 = *(volatile u8 *)(r11 + 31);
    r7 = r15;
    if (r6 != 3) goto block_4202f5c5;
    memory_barrier();
    r8 = *(volatile u8 *)(r9 + 62);
    r7 = 0;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4202f5c5;
    memory_barrier();
    r7 = *(volatile u8 *)(r9 + 64);
    r7 = (r7 >> 0) & 0xffu;
    if (r7 != 0) goto block_4202f5be;
    memory_barrier();
    r8 = *(volatile u8 *)(r9 + 61);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4202f5c5;
    memory_barrier();
    r8 = *(volatile u8 *)(r9 + 47);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4202f5c5;
    memory_barrier();
    r8 = *(volatile u8 *)(r9 + 45);
    r7 = 1;
    r8 = (r8 >> 0) & 0xffu;
    r7 = r8 ^ r7;
    goto block_4202f5c5;
block_4202f5be: ;
    r9 = r7;
    r7 = r8;
    r8 = r9 | r9;
block_4202f5c5: ;
    r10 = r10 + 1;
    r9 = r10 - 15;
    r11 = r11 + r12;
    if (r9 == 0) goto block_4202f5d1;
    if (r8 != 0) goto block_4202f559;
block_4202f5d1: ;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r9 = literal_42001dd0;  /* 0x3fcbc1b0 */
    r8 = literal_42001dd4;  /* 0x3fcbc1a8 */
    r12 = *(volatile u8 *)r9;
    if (r12 != r7) goto block_4202f5ed;
    r12 = *(volatile u32 *)r8;
    r13 = *(volatile u32 *)(r8 + 4);
    r12 = r12 | r13;
    if (r12 != 0) goto block_4202f5f4;
block_4202f5ed: ;
    *(volatile u8 *)r9 = r7;
    *(volatile u32 *)r8 = r10;
    *(volatile u32 *)(r8 + 4) = r11;
block_4202f5f4: ;
    if (r2 == 0) goto block_4202f614;
    r12 = *(volatile u32 *)(r8 + 4);
    r9 = *(volatile u32 *)r8;
    r11 = r11 - r12;
    r8 = r10 < r9;
    r12 = 0x3e8;
    r13 = 0;
    r10 = r10 - r9;
    r11 = r11 - r8;
    r8 = literal_42000c44;  /* rom___divdi3 */
    invoke(r8);
    *(volatile u32 *)r2 = r10;
block_4202f614: ;
    r2 = r7;
    return;
}

/* 0x4202f674  sub_4202f674 */
void fn_sub_4202f674(void)
{
    frame_allocate(32);
    r11 = literal_42001dac;  /* 0x3fcbca94 */
    r8 = 0;
    r9 = 6;
    loop_remaining = r9; do {
        r10 = r8 * 4u + r11;
        memory_barrier();
        r10 = *(volatile u32 *)r10;
        r8 = r8 + 1;
        if (r10 == 0) goto block_4202f6a4;
        memory_barrier();
        r2 = *(volatile u8 *)(r10 + 43);
        r2 = (r2 >> 0) & 0xffu;
        if (r2 == 0) goto block_4202f6a4;
        memory_barrier();
        r10 = *(volatile u16 *)(r10 + 40);
        r10 = (r10 >> 0) & 0xffffu;
        if (r10 >= 2) goto block_4202f6e0;
    block_4202f6a4: ;
        idle_cycle();
    } while (--loop_remaining != 0);
block_4202f6a6: ;
    r13 = literal_42001d40;  /* 0x3fcbd370 */
    r10 = 0;
    r8 = r13;
    r12 = 200;
    r9 = 15;
    loop_remaining = r9; do {
        r11 = *(volatile u32 *)r8;
        r8 = r8 + r12;
        if (r11 != 0) goto block_4202f6dc;
        r11 = r10 * 4u + r10;
        r11 = r11 * 4u + r11;
        r11 = r11 * 8u + r13;
        memory_barrier();
        r2 = *(volatile u8 *)(r11 + 43);
        r2 = (r2 >> 0) & 0xffu;
        if (r2 == 0) goto block_4202f6dc;
        memory_barrier();
        r11 = *(volatile u16 *)(r11 + 40);
        r11 = (r11 >> 0) & 0xffffu;
        if (r11 >= 2) goto block_4202f6e0;
    block_4202f6dc: ;
        r10 = r10 + 1;
    } while (--loop_remaining != 0);
block_4202f6de: ;
    r2 = 0;
block_4202f6e0: ;
    return;
}

/* 0x4202fbb8  sub_4202fbb8 */
void fn_sub_4202fbb8(void)
{
    frame_allocate(64);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r7 = literal_42001d30;  /* 0x3fca60d8 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r11 = -1;
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r8;
    r10 = r7;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_42001d58;  /* 0x3fcbca88 */
    r9 = 0;
    memory_barrier();
    *(volatile u16 *)r8 = r9;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42001d4c;  /* 0x3fcbca84 */
    r9 = literal_42001d48;  /* 0x3fcbca80 */
    memory_barrier();
    *(volatile u32 *)r8 = r10;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r3 = literal_42001d40;  /* 0x3fcbd370 */
    r8 = r8 + 1;
    r5 = sp + 28;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r10 = r3 + 42;
    r11 = 0;
    r13 = 1;
    r12 = 200;
    r9 = 15;
    loop_remaining = r9; do {
        r8 = *(volatile u8 *)r10;
        if (r8 == 0) goto block_4202fc28;
        r8 = r11 * 4u + r11;
        r8 = r8 * 4u + r8;
        r8 = r8 * 8u + r3;
        memory_barrier();
        *(volatile u8 *)(r8 + 62) = r13;
    block_4202fc28: ;
        r11 = r11 + 1;
        r10 = r10 + r12;
    } while (--loop_remaining != 0);
block_4202fc2c: ;
    r9 = literal_42001de8;  /* 0x3fcbc379 */
    r4 = 1;
    r10 = 128;
    r8 = 15;
    loop_remaining = r8; do {
        *(volatile u8 *)r9 = r4;
        r9 = r9 + r10;
    } while (--loop_remaining != 0);
block_4202fc3e: ;
    r10 = r7;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r6 = literal_42001de4;  /* 0x3fcbc1ca */
    r2 = literal_42001dac;  /* 0x3fcbca94 */
    memory_barrier();
    *(volatile u8 *)r6 = r4;
    r7 = 0;
block_4202fc55: ;
    r8 = r7 * 4u + r2;
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_4202fc6f;
    memory_barrier();
    r8 = *(volatile u8 *)(r10 + 43);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4202fc6f;
    r11 = 1;
    fn_sub_4202f2d4();
block_4202fc6f: ;
    r7 = r7 + 1;
    if (r7 != 6) goto block_4202fc55;
    r8 = 0;
    r10 = sp + 13;
    memory_barrier();
    *(volatile u8 *)r6 = r8;
    r8 = literal_42001d88;  /* vendor_sorted_indices */
    invoke(r8);
    if (r10 == 0) goto block_4202fcca;
    r4 = sp + 13;
    r7 = r4 + r10;
    r6 = 1;
block_4202fc8d: ;
    r10 = *(volatile u8 *)r4;
    r8 = r10 * 4u + r10;
    r8 = r8 * 4u + r8;
    r8 = r8 * 8u + r3;
    memory_barrier();
    *(volatile u8 *)(r8 + 65) = r6;
    memory_barrier();
    r9 = *(volatile u8 *)(r8 + 43);
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4202fcb5;
    memory_barrier();
    *(volatile u8 *)(r8 + 65) = r9;
    goto block_4202fcc5;
block_4202fcb5: ;
    r10 = r10 * 4u + r10;
    r10 = r10 * 4u + r10;
    r12 = 1;
    r11 = 0;
    r10 = r10 * 8u + r3;
    fn_sub_4202ebdc();
block_4202fcc5: ;
    r4 = r4 + 1;
    if (r4 != r7) goto block_4202fc8d;
block_4202fcca: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r5;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4202fce0;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4202fce0: ;
    return;
}

/* 0x42030804  sub_42030804 */
void fn_sub_42030804(void)
{
    frame_allocate(96);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r5 = sp + 60;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)r5 = r8;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)(r2 + 64) = r8;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42000b84;  /* 0x0000c350 */
    *(volatile u32 *)(sp + 24) = r2;
    r9 = r10 + r8;
    r8 = r9 < r8;
    r6 = literal_42001da8;  /* 0x3fcbc1c9 */
    r4 = literal_42001de4;  /* 0x3fcbc1ca */
    r3 = literal_42001e58;  /* 0x3fcbc1c8 */
    r7 = r11 + r8;
    r2 = r9;
    goto block_42030848;
block_42030840: ;
    r10 = 1;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
block_42030848: ;
    memory_barrier();
    r8 = *(volatile u8 *)r6;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203087c;
    memory_barrier();
    r8 = *(volatile u8 *)r4;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203087c;
    memory_barrier();
    r8 = *(volatile u8 *)r3;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203087c;
block_42030869: ;
    r2 = *(volatile u32 *)(sp + 24);
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r9 = *(volatile u16 *)(r2 + 36);
    r8 = literal_42000b48;  /* 0x00000bb8 */
    if (r9 == 0) goto block_420308a5;
    goto block_4203088e;
block_4203087c: ;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    if ((s32)r11 < (s32)r7) goto block_42030840;
    if (r7 != r11) goto block_42030869;
    if (r10 < r2) goto block_42030840;
    goto block_42030869;
block_4203088e: ;
    r8 = *(volatile u16 *)(r2 + 38);
    r8 = r8 + r9;
    r8 = r8 - 1;
    r8 = (s32)r8 / (s32)r9;
    r8 = (r8 >> 0) & 0xffffu;
    r9 = 0x3e8;
    r8 = r8 + 2;
    r8 = r9 * r8;
    r9 = 0;
block_420308a5: ;
    memory_barrier();
    r12 = *(volatile u8 *)(r2 + 44);
    r12 = (r12 >> 0) & 0xffu;
    if (r12 == 0) goto block_420308bc;
    r6 = r10 + r8;
    r7 = r11 + r9;
    r8 = r6 < r8;
    r7 = r7 + r8;
    goto block_420308ec;
block_420308bc: ;
    r4 = sp + 56;
    r10 = *(volatile u32 *)(r2 + 20);
    r7 = 0;
    r11 = r4 | r4;
    *(volatile u32 *)r4 = r7;
    fn_usbh_kill_urb_with_actual();
    r8 = *(volatile u32 *)r4;
    r10 = r10 | r8;
    if (r10 == 0) goto block_420308fe;
    goto block_42030907;
block_420308d8: ;
    r10 = 1;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 44);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_420308bc;
block_420308ec: ;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    if ((s32)r11 < (s32)r7) goto block_420308d8;
    if (r7 != r11) goto block_420308bc;
    if (r10 < r6) goto block_420308d8;
    goto block_420308bc;
block_420308fe: ;
    r8 = *(volatile u32 *)(r2 + 20);
    r7 = 1;
    r8 = *(volatile u32 *)(r8 + 40);
    if (r8 == 0) r7 = r10;
block_42030907: ;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 65);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42030925;
    r8 = literal_42000b84;  /* 0x0000c350 */
    r3 = r10 + r8;
    r8 = r3 < r8;
    r6 = r11 + r8;
    goto block_42030940;
block_42030925: ;
    r4 = *(volatile u32 *)r4;
    if (r4 != 0) goto block_42030954;
    goto block_42030ab1;
block_4203092c: ;
    r10 = 1;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 65);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42030925;
block_42030940: ;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    if ((s32)r11 < (s32)r6) goto block_4203092c;
    if (r6 != r11) goto block_42030925;
    if (r10 < r3) goto block_4203092c;
    goto block_42030925;
block_42030954: ;
    r11 = *(volatile u16 *)(r2 + 36);
    r8 = *(volatile u16 *)(r2 + 38);
    r9 = (r4 >> 0) & 0xffffu;
    r10 = 0;
    r12 = 1;
    r8 = r9 < r8;
    if (r11 == 0) r12 = r10;
    if ((r8 & r12) == 0) goto block_4203097a;
    if ((s32)r4 < 0) goto block_4203097a;
    r9 = r9 % r11;
    r8 = 1;
    if (r9 == 0) r10 = r8;
    *(volatile u32 *)(sp + 40) = r10;
    goto block_4203097f;
block_4203097a: ;
    r8 = 0;
    *(volatile u32 *)(sp + 40) = r8;
block_4203097f: ;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u16 *)(r2 + 40);
    *(volatile u32 *)(sp + 24) = r10;
    r8 = (r8 >> 0) & 0xffffu;
    *(volatile u32 *)(sp + 28) = r11;
    if (r8 < 3) goto block_42030998;
    goto block_42030b00;
block_42030998: ;
    r9 = *(volatile u16 *)(r2 + 36);
    if (r9 == 0) goto block_420309b0;
    r8 = *(volatile u16 *)(r2 + 38);
    r8 = r8 + r9;
    r8 = r8 - 1;
    r8 = (s32)r8 / (s32)r9;
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 == 1) goto block_420309b0;
    goto block_42030b00;
block_420309b0: ;
    r8 = literal_42001e60;  /* host_phase_gate_open */
    invoke(r8);
    *(volatile u32 *)(sp + 44) = r10;
    r8 = literal_420001e4;  /* xPortInIsrContext */
    invoke(r8);
    r8 = literal_42001d30;  /* 0x3fca60d8 */
    r11 = -1;
    r10 = r8;
    *(volatile u32 *)(sp + 36) = r8;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r6 = *(volatile u8 *)(r2 + 72);
    r12 = *(volatile u32 *)(sp + 24);
    r13 = *(volatile u32 *)(sp + 28);
    r6 = r6 + 1;
    r6 = (r6 >> 0) & 0xffu;
    r11 = r12 | r13;
    r8 = (r6 >> 0) & 0x7u;
    r10 = 1;
    r9 = 0;
    *(volatile u8 *)(r2 + 72) = r6;
    r3 = r8 * 8u + r2;
    if (r11 != 0) r10 = r12;
    r14 = r12;
    if (r11 != 0) r9 = r13;
    r12 = *(volatile u32 *)(sp + 44);
    *(volatile u32 *)(r3 + 120) = r10;
    *(volatile u32 *)(r3 + 124) = r9;
    if (r12 == 0) goto block_42030a15;
    r9 = literal_42000d6c;  /* 0x0007a120 */
    r10 = r14 + r9;
    r9 = r10 < r9;
    r9 = r9 + r13;
    *(volatile u32 *)(r2 + 108) = r9;
    r9 = 0;
    *(volatile u32 *)(r2 + 104) = r10;
    *(volatile u32 *)(r2 + 88) = r9;
    *(volatile u32 *)(r2 + 92) = r9;
block_42030a15: ;
    r15 = *(volatile u8 *)(r2 + 34);
    *(volatile u32 *)(sp + 44) = r15;
    r8 = literal_420001e4;  /* xPortInIsrContext */
    invoke(r8);
    r10 = *(volatile u32 *)(sp + 36);
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 24);
    r9 = *(volatile u32 *)r2;
    r11 = 0;
    r10 = *(volatile u8 *)(r2 + 26);
    *(volatile u32 *)(sp + 4) = r11;
    *(volatile u32 *)sp = r8;
    r9 = *(volatile u32 *)r9;
    memory_barrier();
    *(volatile u8 *)(r2 + 45) = r11;
    r11 = literal_42001d5c;  /* 0x3fcabf94 */
    r13 = *(volatile u32 *)(sp + 40);
    r10 = r10 << 7;
    r15 = *(volatile u32 *)(sp + 44);
    r12 = (r4 >> 0) & 0xffffu;
    r11 = r11 + r10;
    r14 = r6 | r6;
    r10 = r2;
    invoke(r9);
    r9 = literal_42001dc8;  /* 0x3fcbc1d8 */
    r12 = *(volatile u32 *)(sp + 24);
    r13 = *(volatile u32 *)(sp + 28);
    memory_barrier();
    *(volatile u32 *)r9 = r12;
    memory_barrier();
    *(volatile u32 *)(r9 + 4) = r13;
    r9 = literal_42001dcc;  /* 0x3fcbc1d0 */
    memory_barrier();
    *(volatile u32 *)r9 = r12;
    memory_barrier();
    *(volatile u32 *)(r9 + 4) = r13;
    if (r10 != 0) goto block_42030ab1;
    r8 = literal_420001e4;  /* xPortInIsrContext */
    invoke(r8);
    r10 = *(volatile u32 *)(sp + 36);
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r9 = *(volatile u8 *)(r2 + 72);
    r9 = r9 - r6;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 >= 8) goto block_42030a99;
    r9 = 0;
    *(volatile u32 *)(r3 + 120) = r9;
    *(volatile u32 *)(r3 + 124) = r9;
block_42030a99: ;
    r9 = literal_42001e5c;  /* 0x3fcbc1e0 */
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    *(volatile u32 *)r9 = r8;
    r8 = literal_420001e4;  /* xPortInIsrContext */
    invoke(r8);
    r10 = *(volatile u32 *)(sp + 36);
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
block_42030ab1: ;
    if (r7 == 0) goto block_42030ad1;
    r7 = literal_42001d30;  /* 0x3fca60d8 */
    r11 = -1;
    r10 = r7;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r9 = literal_42001e5c;  /* 0x3fcbc1e0 */
    r10 = r7;
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    *(volatile u32 *)r9 = r8;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
block_42030ad1: ;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)(r2 + 44) = r8;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r5;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42030b44;
    goto block_42030b3e;
block_42030aec: ;
    r8 = (r6 >> 0) & 0x7u;
    r3 = r8 * 8u + r2;
    r9 = *(volatile u32 *)(sp + 28);
    r8 = *(volatile u32 *)(sp + 24);
    *(volatile u32 *)(r3 + 124) = r9;
    *(volatile u32 *)(r3 + 120) = r8;
    goto block_42030a15;
block_42030b00: ;
    r8 = literal_420001e4;  /* xPortInIsrContext */
    invoke(r8);
    r8 = literal_42001d30;  /* 0x3fca60d8 */
    r11 = -1;
    r10 = r8;
    *(volatile u32 *)(sp + 36) = r8;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r6 = *(volatile u8 *)(r2 + 72);
    r10 = *(volatile u32 *)(sp + 24);
    r8 = *(volatile u32 *)(sp + 28);
    r6 = r6 + 1;
    r6 = (r6 >> 0) & 0xffu;
    r8 = r10 | r8;
    *(volatile u8 *)(r2 + 72) = r6;
    if (r8 != 0) goto block_42030aec;
    r8 = (r6 >> 0) & 0x7u;
    r3 = r8 * 8u + r2;
    r9 = 1;
    *(volatile u32 *)(r3 + 120) = r9;
    r9 = 0;
    *(volatile u32 *)(r3 + 124) = r9;
    goto block_42030a15;
block_42030b3e: ;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_42030b44: ;
    return;
}

/* 0x42030de8  sub_42030de8 */
void fn_sub_42030de8(void)
{
    frame_allocate(32);
    r2 = 0;
    r5 = literal_42001dac;  /* 0x3fcbca94 */
    r7 = r2;
    r6 = 1;
block_42030df4: ;
    r8 = r2 * 4u + r5;
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_42030e2d;
    memory_barrier();
    r8 = *(volatile u8 *)(r10 + 43);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42030e2d;
    memory_barrier();
    r8 = *(volatile u8 *)(r10 + 64);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42030e2d;
    memory_barrier();
    r8 = *(volatile u8 *)(r10 + 61);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42030e2d;
    fn_sub_42030804();
    set_left_shift(r2);
    r8 = r6 << shift_amount;
    r7 = r7 | r8;
block_42030e2d: ;
    r2 = r2 + 1;
    if (r2 != 6) goto block_42030df4;
    r8 = literal_42001d80;  /* 0x3fcbcab0 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_42030e49;
    r11 = 0x258;
    r8 = literal_4200015c;  /* xQueueSemaphoreTake */
    invoke(r8);
    if (r10 != 1) goto block_42030e49;
    fn_sub_4202ea14();
block_42030e49: ;
    r2 = r7;
    return;
}

/* 0x42030e90  sub_42030e90 */
void fn_sub_42030e90(void)
{
    frame_allocate(96);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r7 = sp + 60;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r12 = literal_42001dac;  /* 0x3fcbca94 */
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r6 = (r2 >> 0) & 0xffu;
    r4 = (r3 >> 0) & 0xffu;
    r8 = 0;
    r9 = 6;
    loop_remaining = r9; do {
        r10 = r8 * 4u + r12;
        memory_barrier();
        r10 = *(volatile u32 *)r10;
        if (r10 == 0) goto block_42030ed2;
        memory_barrier();
        r11 = *(volatile u8 *)(r10 + 43);
        r11 = (r11 >> 0) & 0xffu;
        if (r11 == 0) goto block_42030ed2;
        r11 = *(volatile u8 *)(r10 + 30);
        if (r11 != r6) goto block_42030ed2;
        goto block_420310cc;
    block_42030ed2: ;
        r8 = r8 + 1;
    } while (--loop_remaining != 0);
block_42030ed4: ;
    goto block_42030efd;
block_42030eda: ;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)(r10 + 61) = r8;
    fn_sub_42030804();
    goto block_42030efd;
block_42030eeb: ;
    memory_barrier();
    r8 = *(volatile u8 *)(r10 + 61);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42030efd;
    sp = sp | sp;
    fn_sub_42030804();
block_42030efd: ;
    r8 = sign_extend(r6, 7);
    if ((s32)r8 >= 0) goto block_420310d2;
    r8 = literal_42001d80;  /* 0x3fcbcab0 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_420310d2;
    r11 = 100;
    r8 = literal_4200015c;  /* xQueueSemaphoreTake */
    invoke(r8);
    r2 = r10;
    if (r10 == 1) goto block_42030f1c;
    goto block_420310d2;
block_42030f1c: ;
    r10 = sp + 45;
    r8 = literal_42001d88;  /* vendor_sorted_indices */
    invoke(r8);
    if (r10 == 0) goto block_420310b8;
    r12 = sp + 45;
    r8 = r12 + r10;
    r3 = literal_42001d40;  /* 0x3fcbd370 */
    r5 = r2;
    *(volatile u32 *)(sp + 4) = r8;
    r2 = r12;
    *(volatile u32 *)(sp + 8) = r6;
block_42030f38: ;
    r9 = *(volatile u8 *)r2;
    r8 = r9 * 4u + r9;
    r8 = r8 * 4u + r8;
    r6 = r8 * 8u + r3;
    memory_barrier();
    r10 = *(volatile u8 *)(r6 + 43);
    r13 = r9 << 2;
    r10 = (r10 >> 0) & 0xffu;
    r8 = r8 << 3;
    if (r10 == 0) goto block_420310ac;
    r10 = *(volatile u8 *)(r6 + 30);
    r11 = *(volatile u32 *)(sp + 8);
    if (r10 == r11) goto block_42030f61;
    goto block_420310ac;
block_42030f61: ;
    *(volatile u32 *)(sp + 12) = r6;
    r10 = r6;
    if (r4 != 0) goto block_42030f80;
    memory_barrier();
    r8 = *(volatile u8 *)(r6 + 61);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420310ac;
    r8 = *(volatile u32 *)(r6 + 8);
    if (r8 == 0) goto block_420310ac;
    fn_sub_4202e79c();
    goto block_420310ac;
block_42030f80: ;
    r10 = 1;
    memory_barrier();
    *(volatile u8 *)(r6 + 61) = r10;
    *(volatile u32 *)(sp + 24) = r13;
    *(volatile u32 *)(sp + 20) = r8;
    *(volatile u32 *)(sp + 16) = r9;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    memory_barrier();
    r15 = *(volatile u8 *)(r6 + 44);
    r9 = *(volatile u32 *)(sp + 16);
    r15 = (r15 >> 0) & 0xffu;
    r8 = *(volatile u32 *)(sp + 20);
    r13 = *(volatile u32 *)(sp + 24);
    if (r15 != 0) goto block_42030fc9;
    goto block_42030fae;
block_42030fa8: ;
    r9 = *(volatile u32 *)(sp + 16);
    r2 = *(volatile u32 *)(sp + 20);
    r13 = *(volatile u32 *)(sp + 24);
block_42030fae: ;
    r8 = r13 + r9;
    r8 = r8 * 4u + r8;
    r8 = r8 * 8u + r3;
    memory_barrier();
    r10 = *(volatile u8 *)(r8 + 44);
    r11 = 0;
    *(volatile u32 *)(sp + 40) = r11;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 == 0) goto block_4203101e;
    goto block_4203100b;
block_42030fc9: ;
    r15 = literal_42000b48;  /* 0x00000bb8 */
    *(volatile u32 *)(sp + 20) = r2;
    r14 = r10 + r15;
    r15 = r14 < r15;
    r6 = r11 + r15;
    *(volatile u32 *)(sp + 16) = r9;
    r2 = r8;
    *(volatile u32 *)(sp + 28) = r14;
    *(volatile u32 *)(sp + 24) = r13;
    goto block_42030ff6;
block_42030fe0: ;
    r10 = r5;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
    r8 = r3 + r2;
    memory_barrier();
    r8 = *(volatile u8 *)(r8 + 44);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42030fa8;
block_42030ff6: ;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    if ((s32)r11 < (s32)r6) goto block_42030fe0;
    if (r6 != r11) goto block_42030fa8;
    r8 = *(volatile u32 *)(sp + 28);
    if (r10 < r8) goto block_42030fe0;
    goto block_42030fa8;
block_4203100b: ;
    r10 = *(volatile u32 *)(r8 + 20);
    r11 = sp + 40;
    *(volatile u32 *)(sp + 20) = r13;
    *(volatile u32 *)(sp + 16) = r9;
    fn_usbh_kill_urb_with_actual();
    r13 = *(volatile u32 *)(sp + 20);
    r9 = *(volatile u32 *)(sp + 16);
block_4203101e: ;
    *(volatile u32 *)(sp + 20) = r13;
    *(volatile u32 *)(sp + 16) = r9;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 16);
    r13 = *(volatile u32 *)(sp + 20);
    r8 = r13 + r9;
    r8 = r8 * 4u + r8;
    r14 = r8 * 8u + r3;
    memory_barrier();
    r15 = *(volatile u8 *)(r14 + 65);
    r8 = r8 << 3;
    r15 = (r15 >> 0) & 0xffu;
    if (r15 != 0) goto block_42031064;
    goto block_4203104b;
block_42031045: ;
    r9 = *(volatile u32 *)(sp + 16);
    r2 = *(volatile u32 *)(sp + 20);
    r13 = *(volatile u32 *)(sp + 24);
block_4203104b: ;
    r13 = r13 + r9;
    r13 = r13 * 4u + r13;
    r8 = r13 * 8u + r3;
    r9 = 0;
    r11 = *(volatile u32 *)(sp + 40);
    memory_barrier();
    *(volatile u8 *)(r8 + 44) = r9;
    if (r11 == 0) goto block_420310ac;
    goto block_420310a6;
block_42031064: ;
    r15 = literal_42001d70;  /* 0x00004e20 */
    *(volatile u32 *)(sp + 20) = r2;
    r14 = r10 + r15;
    r15 = r14 < r15;
    r6 = r11 + r15;
    *(volatile u32 *)(sp + 16) = r9;
    r2 = r8;
    *(volatile u32 *)(sp + 28) = r14;
    *(volatile u32 *)(sp + 24) = r13;
    goto block_42031092;
block_4203107c: ;
    r10 = r5;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
    r8 = r3 + r2;
    memory_barrier();
    r8 = *(volatile u8 *)(r8 + 65);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42031045;
block_42031092: ;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    if ((s32)r11 < (s32)r6) goto block_4203107c;
    if (r6 != r11) goto block_42031045;
    r8 = *(volatile u32 *)(sp + 28);
    if (r10 < r8) goto block_4203107c;
    goto block_42031045;
block_420310a6: ;
    r10 = *(volatile u32 *)(sp + 12);
    fn_vendor_queue_partial();
block_420310ac: ;
    r8 = *(volatile u32 *)(sp + 4);
    r2 = r2 + 1;
    if (r2 == r8) goto block_420310b8;
    goto block_42030f38;
block_420310b8: ;
    r8 = literal_42001d80;  /* 0x3fcbcab0 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = r13;
    r11 = r13;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
    goto block_420310d2;
block_420310cc: ;
    if (r4 != 0) goto block_42030eda;
    goto block_42030eeb;
block_420310d2: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_420310e8;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_420310e8: ;
    return;
}

/* 0x420310ec  sub_420310ec */
void fn_sub_420310ec(void)
{
    frame_allocate(32);
    r12 = literal_42001dac;  /* 0x3fcbca94 */
    r2 = (r2 >> 0) & 0xffu;
    r8 = 0;
    r10 = 6;
    loop_remaining = r10; do {
        r9 = r8 * 4u + r12;
        memory_barrier();
        r9 = *(volatile u32 *)r9;
        r8 = r8 + 1;
        if (r9 == 0) goto block_42031119;
        memory_barrier();
        r11 = *(volatile u8 *)(r9 + 43);
        r11 = (r11 >> 0) & 0xffu;
        if (r11 == 0) goto block_42031119;
        r11 = *(volatile u8 *)(r9 + 30);
        if (r11 == r2) goto block_42031150;
    block_42031119: ;
        idle_cycle();
    } while (--loop_remaining != 0);
block_4203111b: ;
    r14 = literal_42001d40;  /* 0x3fcbd370 */
    r10 = 0;
    r8 = r14;
    r12 = 200;
    r9 = 15;
    loop_remaining = r9; do {
        r11 = *(volatile u32 *)r8;
        if (r11 != 0) goto block_42031149;
        r13 = *(volatile u8 *)(r8 + 30);
        if (r13 != r2) goto block_42031149;
        r13 = r10 * 4u + r10;
        r13 = r13 * 4u + r13;
        r13 = r13 * 8u + r14;
        memory_barrier();
        *(volatile u8 *)(r13 + 47) = r11;
        memory_barrier();
        *(volatile u8 *)(r13 + 48) = r11;
    block_42031149: ;
        r10 = r10 + 1;
        r8 = r8 + r12;
    } while (--loop_remaining != 0);
block_4203114d: ;
    goto block_4203115b;
block_42031150: ;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)(r9 + 47) = r8;
    goto block_4203111b;
block_4203115b: ;
    return;
}

/* 0x42031160  sub_42031160 */
void fn_sub_42031160(void)
{
    frame_allocate(80);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r7 = sp + 44;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r11 = literal_42001dac;  /* 0x3fcbca94 */
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r2 = (r2 >> 0) & 0xffu;
    r12 = (r3 >> 0) & 0xffu;
    r8 = 0;
    r9 = 6;
    loop_remaining = r9; do {
        r10 = r8 * 4u + r11;
        memory_barrier();
        r3 = *(volatile u32 *)r10;
        if (r3 == 0) goto block_420311a2;
        memory_barrier();
        r10 = *(volatile u8 *)(r3 + 43);
        r10 = (r10 >> 0) & 0xffu;
        if (r10 == 0) goto block_420311a2;
        r10 = *(volatile u8 *)(r3 + 30);
        if (r10 != r2) goto block_420311a2;
        goto block_420312c8;
    block_420311a2: ;
        r8 = r8 + 1;
    } while (--loop_remaining != 0);
block_420311a4: ;
    goto block_420311f0;
block_420311a9: ;
    r9 = *(volatile u32 *)(r3 + 20);
    *(volatile u8 *)(r9 + 16) = r8;
block_420311ae: ;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)(r3 + 44) = r8;
    memory_barrier();
    r8 = *(volatile u16 *)(r3 + 40);
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 >= 2) goto block_420311f0;
    *(volatile u32 *)sp = r12;
    r8 = literal_42001da0;  /* get_403770dc */
    invoke(r8);
    r12 = *(volatile u32 *)sp;
    if (r10 != 0) goto block_420311f0;
    *(volatile u32 *)(sp + 4) = r10;
    r10 = r3 | r3;
    r8 = literal_42001da4;  /* hid_rearm_with_credit_gate */
    invoke(r8);
    r12 = *(volatile u32 *)sp;
    if ((s32)r10 >= 0) goto block_420311f0;
    r8 = *(volatile u32 *)(sp + 4);
    memory_barrier();
    *(volatile u8 *)(r3 + 44) = r8;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)(r3 + 45) = r8;
block_420311f0: ;
    r8 = sign_extend(r2, 7);
    if ((s32)r8 >= 0) goto block_420312f0;
    r8 = literal_42001d80;  /* 0x3fcbcab0 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_420312f0;
    r11 = 100;
    *(volatile u32 *)sp = r12;
    r8 = literal_4200015c;  /* xQueueSemaphoreTake */
    invoke(r8);
    if (r10 == 1) goto block_4203120f;
    goto block_420312f0;
block_4203120f: ;
    r10 = sp + 29;
    r8 = literal_42001d88;  /* vendor_sorted_indices */
    invoke(r8);
    if (r10 == 0) goto block_420312b4;
    r9 = sp + 29;
    r14 = literal_42001d40;  /* 0x3fcbd370 */
    r12 = *(volatile u32 *)sp;
    r11 = r9 + r10;
    r13 = 0;
block_42031228: ;
    r10 = *(volatile u8 *)r9;
    r8 = r10 * 4u + r10;
    r8 = r8 * 4u + r8;
    r8 = r8 * 8u + r14;
    memory_barrier();
    r15 = *(volatile u8 *)(r8 + 43);
    r3 = r10 << 2;
    r15 = (r15 >> 0) & 0xffu;
    if (r15 == 0) goto block_420312ac;
    r15 = *(volatile u8 *)(r8 + 30);
    if (r15 != r2) goto block_420312ac;
    memory_barrier();
    *(volatile u8 *)(r8 + 61) = r13;
    memory_barrier();
    *(volatile u8 *)(r8 + 64) = r13;
    memory_barrier();
    *(volatile u8 *)(r8 + 48) = r13;
    memory_barrier();
    *(volatile u8 *)(r8 + 47) = r13;
    if (r12 == 0) goto block_42031269;
    r8 = *(volatile u32 *)(r8 + 20);
    *(volatile u8 *)(r8 + 16) = r13;
block_42031269: ;
    r8 = r3 + r10;
    r8 = r8 * 4u + r8;
    r8 = r8 * 8u + r14;
    memory_barrier();
    r8 = *(volatile u8 *)(r8 + 44);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420312ac;
    r8 = literal_42001d84;  /* 0x3fcbcaac */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420312ac;
    r10 = r10 * 4u + r10;
    r10 = r10 * 4u + r10;
    r10 = r10 * 8u + r14;
    *(volatile u32 *)(sp + 12) = r13;
    *(volatile u32 *)(sp + 8) = r12;
    *(volatile u32 *)(sp + 4) = r11;
    *(volatile u32 *)sp = r9;
    fn_sub_4202e88c();
    r13 = *(volatile u32 *)(sp + 12);
    r12 = *(volatile u32 *)(sp + 8);
    r11 = *(volatile u32 *)(sp + 4);
    r9 = *(volatile u32 *)sp;
    r14 = literal_42001d40;  /* 0x3fcbd370 */
block_420312ac: ;
    r9 = r9 + 1;
    if (r11 == r9) goto block_420312b4;
    goto block_42031228;
block_420312b4: ;
    r8 = literal_42001d80;  /* 0x3fcbcab0 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = r13;
    r11 = r13;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
    goto block_420312f0;
block_420312c8: ;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)(r3 + 47) = r8;
    memory_barrier();
    *(volatile u8 *)(r3 + 61) = r8;
    memory_barrier();
    *(volatile u8 *)(r3 + 64) = r8;
    memory_barrier();
    *(volatile u8 *)(r3 + 45) = r8;
    memory_barrier();
    *(volatile u8 *)(r3 + 48) = r8;
    if (r12 != 0) goto block_420311a9;
    goto block_420311ae;
block_420312f0: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42031306;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_42031306: ;
    return;
}

/* 0x42031308  sub_42031308 */
void fn_sub_42031308(void)
{
    frame_allocate(64);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r9 = 1;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r8;
    r8 = literal_42001d80;  /* 0x3fcbcab0 */
    r6 = *(volatile u32 *)r8;
    r8 = literal_42001d84;  /* 0x3fcbcaac */
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    if (r6 != 0) goto block_42031341;
    fn_vendor_wait_activity();
    r2 = sp + 13;
    r10 = r2;
    r8 = literal_42001d88;  /* vendor_sorted_indices */
    invoke(r8);
    if (r10 != 0) goto block_42031364;
    goto block_420313ac;
block_42031341: ;
    r11 = 100;
    r10 = r6;
    r8 = literal_4200015c;  /* xQueueSemaphoreTake */
    invoke(r8);
    r6 = r10 - 1;
    r2 = sp + 13;
    fn_vendor_wait_activity();
    r6 = count_leading_zeroes(r6);
    r10 = r2;
    r6 = r6 >> 5;
    r8 = literal_42001d88;  /* vendor_sorted_indices */
    invoke(r8);
    if (r10 == 0) goto block_42031398;
block_42031364: ;
    r7 = literal_42001d40;  /* 0x3fcbd370 */
    r4 = r10 + r2;
    r5 = 0;
block_4203136d: ;
    r3 = *(volatile u8 *)r2;
    r3 = r3 * 4u + r3;
    r3 = r3 * 4u + r3;
    r3 = r3 * 8u + r7;
    memory_barrier();
    r9 = *(volatile u8 *)(r3 + 43);
    r9 = (r9 >> 0) & 0xffu;
    if (r9 == 0) goto block_42031393;
    r9 = *(volatile u32 *)(r3 + 8);
    if (r9 == 0) goto block_42031393;
    r10 = *(volatile u32 *)(r3 + 20);
    fn_usbh_kill_urb();
    memory_barrier();
    *(volatile u8 *)(r3 + 44) = r5;
block_42031393: ;
    r2 = r2 + 1;
    if (r2 != r4) goto block_4203136d;
block_42031398: ;
    if (r6 == 0) goto block_420313ac;
    r8 = literal_42001d80;  /* 0x3fcbcab0 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = r13 | r13;
    r11 = r13;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
block_420313ac: ;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42000b84;  /* 0x0000c350 */
    r5 = literal_42001da8;  /* 0x3fcbc1c9 */
    r9 = r10 + r8;
    r8 = r9 < r8;
    r7 = literal_42001dac;  /* 0x3fcbca94 */
    r4 = literal_42001de4;  /* 0x3fcbc1ca */
    r3 = literal_42001e58;  /* 0x3fcbc1c8 */
    r2 = r9;
    r6 = r11 + r8;
    goto block_420313d5;
block_420313cd: ;
    r10 = 1;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
block_420313d5: ;
    memory_barrier();
    r8 = *(volatile u8 *)r5;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42031416;
    memory_barrier();
    r8 = *(volatile u8 *)r4;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42031416;
    memory_barrier();
    r8 = *(volatile u8 *)r3;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42031416;
    r9 = 6;
    loop_remaining = r9; do {
        r10 = r8 * 4u + r7;
        memory_barrier();
        r10 = *(volatile u32 *)r10;
        if (r10 == 0) goto block_42031411;
        memory_barrier();
        r10 = *(volatile u8 *)(r10 + 65);
        r10 = (r10 >> 0) & 0xffu;
        if (r10 != 0) goto block_42031416;
    block_42031411: ;
        r8 = r8 + 1;
    } while (--loop_remaining != 0);
block_42031413: ;
    goto block_42031451;
block_42031416: ;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    if ((s32)r11 < (s32)r6) goto block_420313cd;
    if (r6 != r11) goto block_42031451;
    if (r10 < r2) goto block_420313cd;
    goto block_42031451;
block_42031428: ;
    r8 = r6 * 4u + r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_42031445;
    memory_barrier();
    r9 = *(volatile u8 *)(r8 + 43);
    r9 = (r9 >> 0) & 0xffu;
    if (r9 == 0) goto block_42031445;
    r10 = *(volatile u32 *)(r8 + 20);
    fn_usbh_kill_urb();
block_42031445: ;
    r6 = r6 + 1;
    if (r6 != 6) goto block_42031428;
    r8 = 0;
    r10 = r8;
    goto block_42031458;
block_42031451: ;
    r6 = 0;
    goto block_42031428;
block_42031458: ;
    r9 = r8 * 4u + r7;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    if (r9 == 0) goto block_42031468;
    memory_barrier();
    *(volatile u8 *)(r9 + 44) = r10;
block_42031468: ;
    r8 = r8 + 1;
    r6 = r6 - 1;
    if (r6 != 0) goto block_42031458;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 28);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42031485;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_42031485: ;
    return;
}
