#include "registers.h"

/* 0x420131c0  sub_420131c0 */
void fn_sub_420131c0(void)
{
    frame_allocate(32);
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_42013203;
    r9 = *(volatile u8 *)(r8 + 4);
    *(volatile u8 *)(r2 + 2) = r9;
    r9 = *(volatile u32 *)r8;
    r8 = r8 + 0x900;
    r9 = *(volatile u8 *)r9;
    if (r9 != 0) goto block_420131f2;
    r9 = *(volatile u8 *)(r8 + 137);
    if (r9 != 0) goto block_420131f2;
    r8 = 1;
    *(volatile u8 *)(r2 + 4) = r8;
block_420131e4: ;
    r9 = 0;
    r8 = r9;
block_420131e8: ;
    *(volatile u8 *)(r2 + 3) = r9;
    *(volatile u16 *)r2 = r8;
    r2 = 1;
    return;
block_420131f2: ;
    r9 = *(volatile u8 *)(r8 + 138);
    r10 = 0;
    *(volatile u8 *)(r2 + 4) = r10;
    if (r9 == 0) goto block_420131e4;
    r8 = *(volatile u32 *)(r8 + 108);
    goto block_420131e8;
block_42013203: ;
    r2 = r8;
    return;
}

/* 0x42015830  sub_42015830 */
void fn_sub_42015830(void)
{
    frame_allocate(32);
    r8 = literal_42000d8c;  /* 0x3fcd56ca */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_4201585f;
    r10 = literal_42000d90;  /* 0x3fcd56d0 */
    fn_update_session_is_active();
    if (r10 != 0) goto block_4201585f;
    r10 = literal_42000d90;  /* 0x3fcd56d0 */
    fn_update_state_byte();
    if (r10 != 0) goto block_4201585f;
    r8 = literal_42000d94;  /* 0x3fcd56cb */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_4201585f;
    r8 = literal_42000d98;  /* 0x3fcd56c1 */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_4201585f;
    fn_app_42015818_apply_update_if_queued();
block_4201585f: ;
    return;
}

/* 0x42015864  sub_42015864 */
void fn_sub_42015864(void)
{
    frame_allocate(48);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_420007f8;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42000d9c;  /* 0x3fcd5698 */
    r13 = 1;
    *(volatile u32 *)r8 = r10;
    r12 = sp + 11;
    r8 = 1;
    r11 = 0;
    r10 = 44;
    *(volatile u8 *)(sp + 11) = r8;
    r8 = literal_42000d18;  /* link_send_wait100 */
    invoke(r8);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 12);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_420158aa;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_420158aa: ;
    return;
}

/* 0x42013018  sub_42013018 */
void fn_sub_42013018(void)
{
    frame_allocate(48);
    r8 = literal_42000be0;  /* sub_40389954 */
    invoke(r8);
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_420130a6;
    r8 = r10 + 0xc00;
    r9 = *(volatile u8 *)(r8 + 3);
    if ((r9 & (1u << 7)) == 0) goto block_420130a8;
    r9 = *(volatile u8 *)(r10 + 13);
    if (r9 == 0) goto block_4201304d;
block_42013037: ;
    r8 = *(volatile u32 *)r10;
    r11 = literal_42000c48;  /* 0x00000bc2 */
    r8 = *(volatile u32 *)(r8 + 48);
    r12 = 64;
    r11 = r10 + r11;
    invoke(r8);
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r10 = *(volatile u32 *)r8;
    r8 = r10 + 0xc00;
block_4201304d: ;
    r9 = 0;
    *(volatile u8 *)(r8 + 6) = r9;
    r8 = 0x370;
    r10 = r10 + r8;
    r8 = literal_42000bf8;  /* sub_4038bc84 */
    invoke(r8);
    if (r10 == 0) goto block_4201308b;
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r8 = *(volatile u32 *)r8;
    r9 = *(volatile u32 *)r8;
    r10 = *(volatile u8 *)r9;
    if (r10 != 0) goto block_4201308b;
    r10 = r8 + 0x900;
    r10 = *(volatile u8 *)(r10 + 137);
    if (r10 != 0) goto block_4201308b;
    r8 = r8 + 0xc00;
    r9 = *(volatile u8 *)(r9 + 1);
    r10 = *(volatile u8 *)(r8 + 11);
    r11 = *(volatile u8 *)(r8 + 8);
    r9 = r9 & r10;
    r9 = r9 ^ r10;
    r9 = r9 | r11;
    *(volatile u8 *)(r8 + 8) = r9;
block_4201308b: ;
    r8 = literal_420007f8;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42000b84;  /* sub_40388d0c */
    invoke(r8);
    r8 = literal_42000b70;  /* 0x3fcd3bc9 */
    memory_barrier();
    *(volatile u8 *)r8 = r10;
    r8 = literal_42000b88;  /* sub_40388e64 */
    invoke(r8);
block_420130a6: ;
    return;
block_420130a8: ;
    *(volatile u32 *)(sp + 12) = r8;
    *(volatile u32 *)(sp + 8) = r10;
    r8 = literal_42000c4c;  /* sub_403884bc */
    invoke(r8);
    r10 = *(volatile u32 *)(sp + 8);
    r8 = *(volatile u32 *)(sp + 12);
    r9 = *(volatile u8 *)(r10 + 13);
    if (r9 == 0) goto block_4201304d;
    goto block_42013037;
}

/* 0x4201312c  sub_4201312c */
void fn_sub_4201312c(void)
{
    frame_allocate(32);
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_42013168;
    r8 = r10 + 0x700;
    r2 = *(volatile u8 *)(r8 + 2);
    if (r2 != 0) goto block_42013155;
    r2 = *(volatile u8 *)(r8 + 8);
    if (r2 != 0) goto block_42013155;
    r8 = 0x370;
    r10 = r10 + r8;
    fn_controller_has_pending();
    r2 = r10;
    r8 = 0x370;
    if (r10 == 0) goto block_42013157;
block_42013155: ;
    return;
block_42013157: ;
    r9 = literal_42000b3c;  /* 0x3fcd3bcc */
    r10 = *(volatile u32 *)r9;
    r10 = r10 + r8;
    fn_controller_has_selection();
    r2 = r10 | r10;
    return;
block_42013168: ;
    r2 = r10;
    return;
}

/* 0x420137bc  sub_420137bc */
void fn_sub_420137bc(void)
{
    frame_allocate(32);
    r8 = r2 + 0x100;
    r4 = *(volatile u8 *)(r8 + 49);
    r5 = (r3 >> 0) & 0xffu;
    r2 = r2 + 50;
    r3 = 0;
    r6 = 0;
    r7 = 0;
block_420137d1: ;
    if (r3 == 64) goto block_420137d7;
    if (r3 < r4) goto block_420137dd;
block_420137d7: ;
    r2 = r6;
    r3 = r7;
    return;
block_420137dd: ;
    r8 = *(volatile u8 *)r2;
    if (r8 != r5) goto block_420137f6;
    r12 = *(volatile u8 *)(r2 + 1);
    r10 = 1;
    r11 = 0;
    r8 = literal_42000108;  /* rom___ashldi3 */
    invoke(r8);
    r6 = r6 | r10;
    r7 = r7 | r11;
block_420137f6: ;
    r8 = r3 + 1;
    r3 = (r8 >> 0) & 0xffu;
    r2 = r2 + 4;
    goto block_420137d1;
}

/* 0x42013800  sub_42013800 */
void fn_sub_42013800(void)
{
    frame_allocate(32);
    r8 = r2 + 0x100;
    r5 = *(volatile u8 *)(r8 + 48);
    r3 = 0;
    r6 = 0;
    r7 = 0;
block_4201380f: ;
    if (r3 == 12) goto block_42013818;
    r8 = (r3 >> 0) & 0xffu;
    if (r8 < r5) goto block_4201381e;
block_42013818: ;
    r2 = r6;
    r3 = r7;
    return;
block_4201381e: ;
    r11 = r3 | r3;
    r10 = r2 | r2;
    fn_sub_420137bc();
    r6 = r6 | r10;
    r7 = r7 | r11;
    r3 = r3 + 1;
    goto block_4201380f;
}

/* 0x42013834  sub_42013834 */
void fn_sub_42013834(void)
{
    frame_allocate(48);
    r8 = r2 + 0x100;
    r8 = *(volatile u8 *)(r8 + 48);
    r4 = (r3 >> 0) & 0xffu;
    r5 = r2 + 2;
    r3 = 0;
    r6 = 0;
    r7 = 0;
block_42013848: ;
    if (r3 == 12) goto block_42013851;
    r9 = (r3 >> 0) & 0xffu;
    if (r9 < r8) goto block_42013857;
block_42013851: ;
    r2 = r6;
    r3 = r7;
    return;
block_42013857: ;
    r9 = *(volatile u8 *)r5;
    if (r9 != r4) goto block_42013871;
    r11 = r3 | r3;
    r10 = r2 | r2;
    *(volatile u32 *)(sp + 12) = r8;
    fn_sub_420137bc();
    r8 = *(volatile u32 *)(sp + 12);
    r6 = r6 | r10;
    r7 = r7 | r11;
block_42013871: ;
    r3 = r3 + 1;
    r5 = r5 + 4;
    goto block_42013848;
}

/* 0x42013878  sub_42013878 */
void fn_sub_42013878(void)
{
    frame_allocate(64);
    r10 = 0;
    r11 = 0;
    *(volatile u32 *)(r7 + 4) = r10;
    *(volatile u32 *)r7 = r11;
    *(volatile u32 *)(r6 + 4) = r10;
    *(volatile u32 *)r6 = r11;
    r10 = r2 + 0x100;
    r10 = *(volatile u8 *)(r10 + 49);
    r13 = (r5 >> 0) & 0xffffu;
    *(volatile u32 *)(sp + 12) = r10;
    r10 = r13 << 3;
    r9 = (r3 >> 0) & 0xffu;
    r8 = r4;
    *(volatile u32 *)(sp + 16) = r10;
    r3 = r2 + 48;
    r5 = 0;
    r14 = 11;
block_420138a3: ;
    if (r5 == 64) goto block_420138ab;
    r10 = *(volatile u32 *)(sp + 12);
    if (r5 < r10) goto block_420138b9;
block_420138ab: ;
    r8 = *(volatile u32 *)(r6 + 4);
    r2 = *(volatile u32 *)r6;
    r2 = r2 | r8;
    r8 = 1;
    if (r2 != 0) r2 = r8;
    return;
block_420138b9: ;
    r10 = *(volatile u8 *)(r3 + 2);
    if (r14 < r10) goto block_42013923;
    r10 = r10 * 4u + r2;
    r11 = *(volatile u8 *)(r10 + 2);
    if (r11 != r9) goto block_42013923;
    r4 = *(volatile u16 *)r3;
    r11 = *(volatile u32 *)(sp + 16);
    if (r4 >= r11) goto block_42013923;
    r10 = *(volatile u8 *)(r10 + 3);
    if (r10 == 0) goto block_420138db;
    r11 = *(volatile u8 *)r8;
    if (r11 != r10) goto block_42013923;
block_420138db: ;
    r12 = *(volatile u8 *)(r3 + 3);
    *(volatile u32 *)(sp + 28) = r13;
    *(volatile u32 *)(sp + 24) = r8;
    *(volatile u32 *)(sp + 20) = r9;
    r10 = 1;
    r11 = 0;
    r8 = literal_42000108;  /* rom___ashldi3 */
    invoke(r8);
    r15 = *(volatile u32 *)r6;
    r12 = *(volatile u32 *)(r6 + 4);
    r15 = r15 | r10;
    r12 = r12 | r11;
    r13 = *(volatile u32 *)(sp + 28);
    *(volatile u32 *)(r6 + 4) = r12;
    *(volatile u32 *)r6 = r15;
    r12 = r4 >> 3;
    r9 = *(volatile u32 *)(sp + 20);
    r8 = *(volatile u32 *)(sp + 24);
    r14 = 11;
    if (r12 >= r13) goto block_42013923;
    r12 = r8 + r12;
    r12 = *(volatile u8 *)r12;
    r4 = (r4 >> 0) & 0x7u;
    if ((r12 & (1u << (r4 & 31u))) == 0) goto block_42013923;
    r12 = *(volatile u32 *)r7;
    r12 = r12 | r10;
    r10 = *(volatile u32 *)(r7 + 4);
    *(volatile u32 *)r7 = r12;
    r10 = r10 | r11;
    *(volatile u32 *)(r7 + 4) = r10;
block_42013923: ;
    r5 = r5 + 1;
    r5 = (r5 >> 0) & 0xffu;
    r3 = r3 + 4;
    goto block_420138a3;
}

/* 0x42013930  sub_42013930 */
void fn_sub_42013930(void)
{
    frame_allocate(64);
    r8 = (r3 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 4) = r8;
    r8 = (r5 >> 0) & 0xffffu;
    *(volatile u32 *)(sp + 8) = r8;
    r5 = r8 << 3;
    r8 = r2 + 0x100;
    *(volatile u32 *)(sp + 16) = r6;
    *(volatile u32 *)(sp + 20) = r7;
    r3 = r2 + 48;
    r6 = 0;
    *(volatile u32 *)(sp + 12) = r8;
block_4201394e: ;
    r8 = *(volatile u32 *)(sp + 12);
    r9 = *(volatile u8 *)(r8 + 49);
    if (r6 >= r9) goto block_42013959;
    if (r6 != 64) goto block_4201395b;
block_42013959: ;
    return;
block_4201395b: ;
    r12 = *(volatile u8 *)(r3 + 3);
    r10 = *(volatile u32 *)(sp + 16);
    r11 = *(volatile u32 *)(sp + 20);
    *(volatile u32 *)(sp + 24) = r12;
    r8 = literal_4200010c;  /* rom___lshrdi3 */
    invoke(r8);
    if ((r10 & (1u << 0)) == 0) goto block_420139cb;
    r9 = *(volatile u8 *)(r3 + 2);
    r8 = 11;
    if (r8 < r9) goto block_420139cb;
    r9 = r9 * 4u + r2;
    r10 = *(volatile u8 *)(r9 + 2);
    r8 = *(volatile u32 *)(sp + 4);
    if (r10 != r8) goto block_420139cb;
    r7 = *(volatile u16 *)r3;
    if (r7 >= r5) goto block_420139cb;
    r9 = *(volatile u8 *)(r9 + 3);
    r12 = *(volatile u32 *)(sp + 24);
    if (r9 == 0) goto block_42013993;
    r10 = *(volatile u8 *)r4;
    if (r10 != r9) goto block_420139cb;
block_42013993: ;
    r8 = *(volatile u32 *)(sp + 8);
    r9 = r7 >> 3;
    if (r9 >= r8) goto block_420139cb;
    r9 = r4 + r9;
    r15 = *(volatile u8 *)r9;
    r10 = *(volatile u32 *)(sp + 64);
    r11 = *(volatile u32 *)(sp + 68);
    r8 = 1;
    *(volatile u32 *)(sp + 28) = r9;
    *(volatile u32 *)(sp + 24) = r15;
    r7 = (r7 >> 0) & 0x7u;
    set_left_shift(r7);
    r7 = r8 << shift_amount;
    r8 = literal_4200010c;  /* rom___lshrdi3 */
    invoke(r8);
    r15 = *(volatile u32 *)(sp + 24);
    r9 = *(volatile u32 *)(sp + 28);
    r7 = (r7 >> 0) & 0xffu;
    if ((r10 & (1u << 0)) == 0) goto block_420139d5;
    r15 = r7 | r15;
    *(volatile u8 *)r9 = r15;
block_420139cb: ;
    r8 = r6 + 1;
    r6 = (r8 >> 0) & 0xffu;
    r3 = r3 + 4;
    goto block_4201394e;
block_420139d5: ;
    r7 = r7 & r15;
    r7 = r7 ^ r15;
    *(volatile u8 *)r9 = r7;
    goto block_420139cb;
}

/* 0x420139e4  sub_420139e4 */
void fn_sub_420139e4(void)
{
    frame_allocate(64);
    r8 = r2 + 0x100;
    r8 = *(volatile u8 *)(r8 + 48);
    r3 = (r3 >> 0) & 0xffu;
    r8 = r3 < r8;
    r8 = r8 - 1;
    r8 = -r8;
    r9 = r7 | r7;
    r8 = (r8 >> 0) & 0xffu;
    r7 = r2;
    r9 = (r9 >> 0) & 0xffffu;
    if (r8 != 0) goto block_42013a71;
    r8 = 11;
    r8 = r8 < r3;
    if (r8 != 0) goto block_42013a71;
    r10 = r2;
    r11 = r3;
    *(volatile u32 *)(sp + 24) = r8;
    *(volatile u32 *)(sp + 28) = r9;
    fn_sub_420137bc();
    r10 = r10 | r11;
    r2 = 0;
    if (r10 == 0) goto block_42013a6f;
    r3 = r3 * 4u + r7;
    r10 = *(volatile u16 *)r3;
    r11 = -1;
    r11 = (r11 >> 16) & 0xffffu;
    r2 = r10 + 7;
    r8 = 0;
    r10 = r10 - r11;
    r11 = 1;
    r13 = r2 >> 3;
    if (r10 == 0) r8 = r11;
    r2 = r13;
    if (r8 != 0) goto block_42013a71;
    r9 = *(volatile u32 *)(sp + 28);
    if (r9 < r13) goto block_42013a71;
    r12 = r13;
    r11 = 0;
    r10 = r6;
    *(volatile u32 *)(sp + 24) = r13;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r8 = *(volatile u8 *)(r3 + 3);
    r13 = *(volatile u32 *)(sp + 24);
    if (r8 == 0) goto block_42013a5d;
    *(volatile u8 *)r6 = r8;
block_42013a5d: ;
    r11 = *(volatile u8 *)(r3 + 2);
    r14 = -1;
    *(volatile u32 *)sp = r4;
    *(volatile u32 *)(sp + 4) = r5;
    r15 = -1;
    r12 = r6;
    r10 = r7;
    fn_sub_42013930();
block_42013a6f: ;
    return;
block_42013a71: ;
    r2 = 0;
    goto block_42013a6f;
}

/* 0x4201558c  sub_4201558c */
void fn_sub_4201558c(void)
{
    frame_allocate(48);
    r10 = literal_42000d08;  /* 0x3fcb8580 */
    r11 = -1;
    r8 = literal_420004c8;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_42000d0c;  /* 0x3fcd5689 */
    r10 = literal_42000d08;  /* 0x3fcb8580 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r4 = (r4 >> 0) & 0xffu;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420155bc;
    r8 = literal_42000d10;  /* 0x3fcd5688 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_420155ec;
block_420155bc: ;
    r8 = literal_42000d3c;  /* 0x3fcd5680 */
    memory_barrier();
    r12 = *(volatile u32 *)r8;
    memory_barrier();
    r13 = *(volatile u32 *)(r8 + 4);
    *(volatile u32 *)(sp + 8) = r12;
    *(volatile u32 *)(sp + 12) = r13;
    r8 = literal_420004cc;  /* vPortExitCritical */
    invoke(r8);
    r12 = *(volatile u32 *)(sp + 8);
    r13 = *(volatile u32 *)(sp + 12);
    if (r4 == 0) goto block_42015601;
    r9 = r2 < r12;
    r3 = r3 - r13;
    r3 = r3 - r9;
    r2 = r2 - r12;
    if ((s32)r3 >= 1) goto block_4201560f;
    if (r3 == 0) goto block_42015609;
block_420155ea: ;
    return;
block_420155ec: ;
    r8 = literal_42000d3c;  /* 0x3fcd5680 */
    memory_barrier();
    r9 = *(volatile u32 *)(r8 + 4);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = literal_420004cc;  /* vPortExitCritical */
    invoke(r8);
    return;
block_42015601: ;
    fn_control_release_led_overrides();
    return;
block_42015609: ;
    r8 = literal_42000780;  /* 0x000f4240 */
    if (r8 >= r2) goto block_420155ea;
block_4201560f: ;
    fn_control_release_led_overrides();
    if (r10 == 0) goto block_420155ea;
    fn_sub_4204caec();
    return;
}

/* 0x42015670  sub_42015670 */
void fn_sub_42015670(void)
{
    frame_allocate(48);
    r8 = r4 | r4;
    r11 = r6 | r6;
    r6 = literal_42000088;  /* 0x3fcc68c8 */
    *(volatile u8 *)(sp + 7) = r8;
    r8 = r5 >> 8;
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    *(volatile u8 *)(sp + 8) = r5;
    *(volatile u8 *)(sp + 9) = r8;
    r8 = (r5 >> 16) & 0xffffu;
    r5 = (r5 >> 24) & 0xffu;
    r12 = sp + 5;
    *(volatile u8 *)(r12 + 5) = r8;
    r13 = 7;
    r10 = 24;
    *(volatile u8 *)r12 = r2;
    *(volatile u8 *)(r12 + 1) = r3;
    *(volatile u8 *)(r12 + 6) = r5;
    memory_barrier();
    *(volatile u32 *)(sp + 12) = r9;
    fn_control_send_frame();
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 12);
    memory_barrier();
    r8 = *(volatile u32 *)r6;
    r4 = sp + 12;
    if (r9 == r8) goto block_420156c3;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_420156c3: ;
    return;
}

/* 0x420156c8  sub_420156c8 */
void fn_sub_420156c8(void)
{
    frame_allocate(32);
    r8 = literal_42000d5c;  /* 0x3fcd56ae */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4201571b;
    r10 = literal_42000d54;  /* 0x3fcb8590 */
    r11 = -1;
    r8 = literal_420004c8;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r9 = literal_42000d60;  /* 0x3fcd56c0 */
    r10 = 255;
    r8 = *(volatile u8 *)r9;
    if (r8 == r10) goto block_420156f0;
    r8 = r8 + 1;
    *(volatile u8 *)r9 = r8;
block_420156f0: ;
    r8 = literal_420007f8;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42000d64;  /* 0x3fcd56bc */
    r9 = -256;
    *(volatile u32 *)r8 = r10;
    r8 = literal_42000d68;  /* 0x3fcb858c */
    r10 = literal_42000d54;  /* 0x3fcb8590 */
    *(volatile u16 *)r8 = r9;
    r8 = literal_420004cc;  /* vPortExitCritical */
    invoke(r8);
    r13 = 0;
    r12 = 0;
    r11 = 0;
    r10 = 43;
    r8 = literal_42000d18;  /* link_send_wait100 */
    invoke(r8);
block_4201571b: ;
    return;
}

/* 0x42013208  sub_42013208 */
void fn_sub_42013208(void)
{
    frame_allocate(48);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r4 = literal_42000c50;  /* 0x3fcd3bd0 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r3 = *(volatile u32 *)r4;
    memory_barrier();
    *(volatile u32 *)(sp + 12) = r8;
    r5 = sp + 12;
    r6 = r2;
    if (r3 == 0) goto block_42013242;
    r7 = *(volatile u32 *)(r4 + 4);
    r10 = 0;
    r8 = literal_42000c5c;  /* rom_Cache_Disable_ICache_PreLock */
    invoke(r8);
    r11 = r7 + 31;
    r11 = r11 - r3;
    r11 = r11 >> 5;
    r10 = r3;
    r8 = literal_42000c60;  /* rom_Cache_Unlock_ICache_Items */
    invoke(r8);
    r8 = 0;
    *(volatile u32 *)r4 = r8;
block_42013242: ;
    if (r6 == 0) goto block_42013282;
    r7 = literal_42000c54;  /* 0x3c057000 */
    r10 = sp + 4;
    r9 = r7 + 84;
block_4201324c: ;
    r8 = *(volatile u32 *)r7;
    if (r8 != r6) goto block_4201327d;
    r3 = *(volatile u32 *)(r7 + 8);
    r2 = *(volatile u32 *)(r7 + 4);
    r8 = r3 + 31;
    r8 = r8 - r2;
    r8 = r8 >> 5;
    r8 = r8 << 5;
    *(volatile u16 *)(r10 + 4) = r8;
    r8 = 0;
    *(volatile u32 *)r10 = r2;
    *(volatile u16 *)(r10 + 6) = r8;
    *(volatile u32 *)r4 = r2;
    *(volatile u32 *)(r4 + 4) = r3;
    r8 = literal_42000c64;  /* rom_Cache_Enable_ICache_PreLock */
    invoke(r8);
    r9 = literal_42000c58;  /* 0x3c057054 */
    r10 = sp + 4;
block_4201327a: ;
    if (r2 < r3) goto block_42013298;
block_4201327d: ;
    r7 = r7 + 12;
    if (r9 != r7) goto block_4201324c;
block_42013282: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r5;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_420132a3;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42013298: ;
    memory_barrier();
    r8 = *(volatile u32 *)r2;
    r2 = r2 + 32;
    goto block_4201327a;
block_420132a3: ;
    return;
}

/* 0x420132a8  sub_420132a8 */
void fn_sub_420132a8(void)
{
    frame_allocate(32);
    r8 = 0;
    *(volatile u16 *)(r2 + 0x1d6) = r8;
    r7 = 254;
block_420132b3: ;
    r14 = *(volatile u8 *)(r2 + 16);
    r10 = *(volatile u32 *)(r2 + 4);
    r11 = *(volatile u16 *)(r2 + 12);
    if (r14 != 0) goto block_420132c0;
    if (r10 < r11) goto block_420132d3;
block_420132c0: ;
    r11 = r11 - r10;
    r8 = 1;
    if (r11 == 0) r8 = r11;
    r14 = r14 | r8;
    *(volatile u8 *)(r2 + 16) = r14;
    r2 = 0;
    goto block_42013389;
block_420132d3: ;
    r9 = *(volatile u32 *)r2;
    r8 = r10 + 1;
    r13 = r9 + r10;
    r12 = *(volatile u8 *)r13;
    if (r12 != r7) goto block_420132f0;
    if (r8 >= r11) goto block_420132c0;
    r9 = r9 + r8;
    r8 = *(volatile u8 *)r9;
    r10 = r10 + 3;
    r8 = r8 + r10;
    *(volatile u32 *)(r2 + 4) = r8;
    goto block_420132b3;
block_420132f0: ;
    r9 = (r12 >> 0) & 0x3u;
    if (r9 != 3) goto block_420132f8;
    r9 = 4;
block_420132f8: ;
    r8 = r9 + r8;
    if (r11 < r8) goto block_420132c0;
    r11 = r13;
    r10 = 0;
    r13 = 0;
block_42013303: ;
    r14 = (r13 >> 0) & 0xffu;
    if (r14 < r9) goto block_4201331d;
    r14 = sign_extend(r10, 7);
    if (r9 == 1) goto block_42013315;
    if (r9 != 2) goto block_42013330;
    r14 = sign_extend(r10, 15);
block_42013315: ;
    *(volatile u32 *)(r2 + 4) = r8;
block_42013317: ;
    r13 = *(volatile u16 *)(r2 + 40);
    goto block_4201333a;
block_4201331d: ;
    r14 = *(volatile u8 *)(r11 + 1);
    r11 = r11 + 1;
    align_bytes_be(r13);
    r14 = r14 << shift_amount;
    r10 = r10 | r14;
    r13 = r13 + 1;
    goto block_42013303;
block_42013330: ;
    *(volatile u32 *)(r2 + 4) = r8;
    r14 = r10;
    r13 = (r10 >> 16) & 0xffffu;
    if (r9 != 4) goto block_42013317;
block_4201333a: ;
    r8 = -4;
    r8 = r12 & r8;
    r11 = 116;
    if (r8 != r11) goto block_42013348;
    goto block_42013454;
block_42013348: ;
    if (r11 >= r8) goto block_4201334e;
    goto block_420133fd;
block_4201334e: ;
    r15 = 20;
    if (r8 != r15) goto block_42013356;
    goto block_42013448;
block_42013356: ;
    r9 = r9 - 4;
    r9 = count_leading_zeroes(r9);
    r11 = r10;
    r9 = r9 >> 5;
    if (r15 < r8) goto block_4201338b;
    if (r8 != 4) goto block_4201336a;
    goto block_42013442;
block_4201336a: ;
    if (r8 != 8) goto block_42013370;
    goto block_42013499;
block_42013370: ;
    r12 = (r12 >> 2) & 0x3u;
    if (r12 != 0) goto block_420132b3;
    r9 = r2 + 0x100;
    r11 = *(volatile u8 *)(r9 + 214);
    r9 = r11 * 8u + r2;
block_4201337f: ;
    if (r11 != 0) goto block_420134cb;
block_42013382: ;
    *(volatile u8 *)(r2 + 14) = r8;
    *(volatile u32 *)(r2 + 8) = r10;
    r2 = 1;
block_42013389: ;
    return;
block_4201338b: ;
    r15 = 36;
    if (r8 != r15) goto block_42013393;
    goto block_4201344d;
block_42013393: ;
    r14 = r8 - 24;
    r15 = 236;
    if ((r14 & r15) != 0) goto block_42013370;
    r10 = r2 + 0x100;
    r14 = 24;
    r12 = *(volatile u8 *)(r10 + 215);
    if (r8 == r14) goto block_420133aa;
    goto block_420134c3;
block_420133aa: ;
    *(volatile u16 *)(r2 + 0x1ce) = r13;
    *(volatile u16 *)(r2 + 0x1d0) = r11;
    *(volatile u8 *)(r10 + 212) = r9;
    r8 = 1;
block_420133b5: ;
    r8 = r12 | r8;
    *(volatile u8 *)(r10 + 215) = r8;
    if (r8 == 3) goto block_420133c1;
    goto block_420132b3;
block_420133c1: ;
    r12 = *(volatile u16 *)(r2 + 0x1d0);
    r11 = *(volatile u16 *)(r2 + 0x1d2);
    if (r11 < r12) goto block_420133f5;
    r8 = *(volatile u8 *)(r10 + 214);
    r9 = 39;
    if (r9 < r8) goto block_420133f5;
    r9 = r8 + 1;
    r14 = *(volatile u16 *)(r2 + 0x1ce);
    r8 = r8 << 3;
    *(volatile u8 *)(r10 + 214) = r9;
    r9 = 142;
    r9 = r8 + r9;
    r9 = r2 + r9;
    r13 = *(volatile u8 *)(r10 + 212);
    r8 = r2 + r8;
    *(volatile u16 *)r9 = r14;
    *(volatile u16 *)(r8 + 144) = r12;
    *(volatile u16 *)(r8 + 146) = r11;
    *(volatile u8 *)(r9 + 6) = r13;
block_420133f5: ;
    r8 = 0;
    *(volatile u8 *)(r10 + 215) = r8;
    goto block_420132b3;
block_420133fd: ;
    r9 = 164;
    if (r8 == r9) goto block_4201346f;
    if (r9 < r8) goto block_4201341a;
    r9 = 132;
    if (r8 == r9) goto block_42013459;
    r9 = 148;
    if (r8 == r9) goto block_42013415;
    goto block_42013370;
block_42013415: ;
    *(volatile u32 *)(r2 + 28) = r10;
    goto block_420132b3;
block_4201341a: ;
    r9 = 180;
    if (r8 == r9) goto block_42013423;
    goto block_42013370;
block_42013423: ;
    r11 = *(volatile u8 *)(r2 + 140);
    if (r11 == 0) goto block_42013475;
    r11 = r11 - 1;
    r11 = (r11 >> 0) & 0xffu;
    *(volatile u8 *)(r2 + 140) = r11;
    r11 = r11 * 2u + r11;
    r11 = r11 * 8u + r2;
    r12 = 24;
    r11 = r11 + 44;
    r10 = r2 + 20;
    goto block_42013490;
block_42013442: ;
    *(volatile u16 *)(r2 + 40) = r10;
    goto block_420132b3;
block_42013448: ;
    *(volatile u32 *)(r2 + 32) = r14;
    goto block_420132b3;
block_4201344d: ;
    *(volatile u32 *)(r2 + 20) = r10;
    *(volatile u32 *)(r2 + 36) = r14;
    goto block_420132b3;
block_42013454: ;
    *(volatile u32 *)(r2 + 24) = r10;
    goto block_420132b3;
block_42013459: ;
    r9 = r10 - 1;
    r8 = 254;
    r8 = r8 < r9;
    *(volatile u8 *)(r2 + 16) = r8;
    r8 = 1;
    *(volatile u8 *)(r2 + 42) = r10;
    *(volatile u8 *)(r2 + 15) = r8;
    goto block_420132b3;
block_4201346f: ;
    r10 = *(volatile u8 *)(r2 + 140);
    if (r10 < 4) goto block_4201347d;
block_42013475: ;
    r8 = 1;
    *(volatile u8 *)(r2 + 16) = r8;
    goto block_420132b3;
block_4201347d: ;
    r8 = r10 + 1;
    r10 = r10 * 2u + r10;
    r10 = r10 * 8u + r2;
    *(volatile u8 *)(r2 + 140) = r8;
    r12 = 24;
    r11 = r2 + 20;
    r10 = r10 + 44;
block_42013490: ;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    goto block_420132b3;
block_42013499: ;
    r10 = r2 + 0x100;
    r8 = *(volatile u8 *)(r10 + 214);
    r12 = 39;
    if (r12 >= r8) goto block_420134a7;
    goto block_420132b3;
block_420134a7: ;
    r12 = r8 + 1;
    *(volatile u8 *)(r10 + 214) = r12;
    r10 = 142;
    r8 = r8 * 8u + r10;
    r8 = r2 + r8;
    *(volatile u16 *)r8 = r13;
    *(volatile u16 *)(r8 + 2) = r11;
    *(volatile u16 *)(r8 + 4) = r11;
    *(volatile u8 *)(r8 + 6) = r9;
    goto block_420132b3;
block_420134c3: ;
    *(volatile u16 *)(r2 + 0x1d2) = r11;
    r8 = 2;
    goto block_420133b5;
block_420134cb: ;
    r12 = *(volatile u8 *)(r9 + 140);
    if (r12 != 0) goto block_420134df;
    r12 = *(volatile u16 *)(r2 + 40);
    r13 = *(volatile u16 *)(r9 + 134);
    if (r13 != r12) goto block_420134dc;
    goto block_42013382;
block_420134dc: ;
    *(volatile u16 *)(r9 + 134) = r12;
block_420134df: ;
    r11 = r11 - 1;
    r9 = r9 - 8;
    goto block_4201337f;
}

/* 0x420134fc  sub_420134fc */
void fn_sub_420134fc(void)
{
    frame_allocate(0x210);
    r9 = literal_42000088;  /* 0x3fcc68c8 */
    r8 = 0x1dc;
    memory_barrier();
    r10 = *(volatile u32 *)r9;
    r8 = r8 + 16;
    r6 = r3 | r3;
    r9 = r8 + sp;
    *(volatile u32 *)(sp + 12) = r6;
    *(volatile u32 *)(sp + 8) = r5;
    memory_barrier();
    *(volatile u32 *)r9 = r10;
    r3 = r4;
    if (r4 == 0) goto block_42013556;
    r6 = r2 + 0x100;
    r8 = *(volatile u8 *)(r6 + 49);
    r5 = sp + 20;
    r12 = 0x1d8;
    r11 = 0;
    r10 = r5;
    *(volatile u32 *)(sp + 4) = r8;
    r4 = *(volatile u8 *)(r6 + 48);
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 8);
    r7 = sp - 16;
    *(volatile u32 *)(r7 + 36) = r3;
    *(volatile u16 *)(r7 + 48) = r8;
block_42013546: ;
    r10 = r5;
    fn_sub_420132a8();
    if (r10 != 0) goto block_42013579;
    r10 = *(volatile u8 *)(r7 + 52);
    if (r10 == 0) goto block_4201360f;
    *(volatile u8 *)(r6 + 48) = r4;
block_42013556: ;
    r2 = 0;
block_42013558: ;
    r8 = 0x1dc;
    r8 = r8 + 16;
    r8 = r8 + sp;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_42013573;
    goto block_420137b9;
block_42013573: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42013579: ;
    r11 = *(volatile u8 *)(r7 + 50);
    r10 = 144;
    if (r11 != r10) goto block_42013546;
    r10 = *(volatile u32 *)(r7 + 44);
    r10 = (r10 >> 0) & 0x3u;
    if (r10 != 2) goto block_42013546;
    r10 = *(volatile u32 *)(r7 + 60);
    if (r10 != 1) goto block_42013546;
    r10 = *(volatile u32 *)(r7 + 64);
    if (r10 == 0) goto block_42013546;
    r8 = 224;
    r8 = r8 + 16;
    r10 = r8 + sp;
    r12 = *(volatile u8 *)(r10 + 250);
    r11 = r5;
    r10 = 0;
    r14 = 63;
block_420135a6: ;
    if (r10 == r12) goto block_42013546;
    r15 = *(volatile u16 *)(r11 + 142);
    if (r15 != 8) goto block_420135bd;
    r15 = *(volatile u16 *)(r11 + 146);
    if (r15 == 0) goto block_420135bd;
    r15 = *(volatile u16 *)(r11 + 144);
    if (r14 < r15) goto block_420135bd;
    goto block_420136e9;
block_420135bd: ;
    r10 = r10 + 1;
    r10 = (r10 >> 0) & 0xffu;
    r11 = r11 + 8;
    goto block_420135a6;
block_420135c7: ;
    r11 = r10 * 4u + r2;
    r11 = *(volatile u8 *)(r11 + 3);
    if (r11 != r14) goto block_420135d3;
    goto block_42013546;
block_420135d3: ;
    r10 = r10 + 1;
    r10 = (r10 >> 0) & 0xffu;
block_420135d8: ;
    if (r10 >= r12) goto block_420135e9;
    r11 = r15 < r10;
    r11 = r11 - 1;
    r11 = -r11;
    r11 = (r11 >> 0) & 0xffu;
    if (r11 != 0) goto block_420135c7;
block_420135e9: ;
    r10 = 11;
    if (r10 >= r12) goto block_420135f1;
    goto block_42013546;
block_420135f1: ;
    r11 = 1;
    r8 = *(volatile u32 *)(sp + 12);
    if (r14 == 0) r11 = r14;
    r10 = r12 * 4u + r2;
    r11 = r11 << 3;
    *(volatile u16 *)r10 = r11;
    *(volatile u8 *)(r10 + 2) = r8;
    r12 = r12 + 1;
    *(volatile u8 *)(r6 + 48) = r12;
    *(volatile u8 *)(r10 + 3) = r14;
    goto block_42013546;
block_4201360f: ;
    r10 = *(volatile u8 *)(r6 + 48);
    if (r10 != r4) goto block_42013618;
    goto block_42013556;
block_42013618: ;
    r8 = *(volatile u8 *)(r7 + 51);
    r12 = 0x1d8;
    r11 = 0;
    r10 = r5;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 8);
    *(volatile u32 *)(r7 + 36) = r3;
    *(volatile u16 *)(r7 + 48) = r8;
block_42013631: ;
    r10 = sp + 20;
    fn_sub_420132a8();
    if (r10 != 0) goto block_4201366e;
    r11 = *(volatile u32 *)(sp + 4);
    r12 = r2 + 0x100;
    r13 = *(volatile u8 *)(r12 + 49);
    r9 = r11 | r11;
    r14 = 63;
    r15 = 0x200;
block_4201364b: ;
    r10 = r14 < r11;
    r10 = r10 - 1;
    r10 = -r10;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 == 0) goto block_4201365b;
    if (r11 < r13) goto block_420136ba;
block_4201365b: ;
    r8 = *(volatile u32 *)(sp + 4);
    *(volatile u8 *)(r12 + 49) = r9;
    if (r9 != r8) goto block_42013666;
    *(volatile u8 *)(r12 + 48) = r4;
block_42013666: ;
    r8 = *(volatile u32 *)(sp + 4);
    r2 = r8 < r9;
    goto block_42013558;
block_4201366e: ;
    r11 = *(volatile u8 *)(sp + 34);
    r10 = 144;
    if (r11 != r10) goto block_42013631;
    r9 = r2 + 0x100;
    r13 = *(volatile u8 *)(sp + 62);
    r11 = *(volatile u8 *)(r9 + 48);
    r12 = 11;
    r9 = r4;
block_42013684: ;
    r10 = r12 < r9;
    r10 = r10 - 1;
    r10 = -r10;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 == 0) goto block_42013631;
    if (r9 >= r11) goto block_42013631;
    r10 = r9 * 4u + r2;
    r10 = *(volatile u8 *)(r10 + 3);
    if (r10 == r13) goto block_420136f6;
    r9 = r9 + 1;
    r9 = (r9 >> 0) & 0xffu;
    goto block_42013684;
block_420136a6: ;
    r10 = r10 + 1;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 < r7) goto block_420136b1;
    goto block_420137b2;
block_420136b1: ;
    r12 = r10 * 8u + r14;
    r12 = *(volatile u16 *)(r12 + 180);
    goto block_420137b2;
block_420136ba: ;
    r10 = r11 + 12;
    r10 = r10 * 4u + r2;
    r7 = *(volatile u8 *)(r10 + 2);
    r7 = r7 * 4u + r2;
    r7 = *(volatile u16 *)r7;
    if (r15 < r7) goto block_420136e1;
    r6 = *(volatile u16 *)r10;
    r7 = r9 + 1;
    r10 = *(volatile u16 *)(r10 + 2);
    r9 = r9 + 12;
    r9 = r9 * 4u + r2;
    *(volatile u16 *)r9 = r6;
    *(volatile u16 *)(r9 + 2) = r10;
    r9 = (r7 >> 0) & 0xffu;
block_420136e1: ;
    r11 = r11 + 1;
    r11 = (r11 >> 0) & 0xffu;
    goto block_4201364b;
block_420136e9: ;
    r14 = *(volatile u8 *)(r7 + 78);
    r12 = *(volatile u8 *)(r6 + 48);
    r10 = r4;
    r15 = 11;
    goto block_420135d8;
block_420136f6: ;
    r12 = *(volatile u32 *)(sp + 44);
    r15 = *(volatile u32 *)(sp + 48);
    r6 = r9 * 4u + r2;
    r11 = *(volatile u16 *)r6;
    r10 = r12 * r15;
    r14 = sp - 16;
    r10 = r10 + r11;
    r7 = unsigned_high_product(r12, r15);
    if (r10 >= r11) goto block_42013710;
    r7 = r7 + 1;
block_42013710: ;
    if (r7 != 0) goto block_42013718;
    r7 = literal_420009dc;  /* 0x0000ffff */
    if (r7 >= r10) goto block_4201371b;
block_42013718: ;
    r10 = literal_420009dc;  /* 0x0000ffff */
block_4201371b: ;
    *(volatile u16 *)r6 = r10;
    r10 = *(volatile u32 *)(r14 + 44);
    r10 = (r10 >> 0) & 0x3u;
    if (r10 == 2) goto block_42013729;
    goto block_42013631;
block_42013729: ;
    if (r12 == 1) goto block_4201372f;
    goto block_42013631;
block_4201372f: ;
    if (r13 != 0) goto block_42013736;
    r8 = *(volatile u32 *)(sp + 12);
    if (r8 != 0) goto block_42013631;
block_42013736: ;
    r8 = 224;
    r8 = r8 + 16;
    r10 = r8 + sp;
    r7 = *(volatile u8 *)(r10 + 250);
    r14 = sp - 16;
    if (r7 == 0) goto block_42013631;
    r12 = *(volatile u16 *)(r14 + 180);
    r6 = 0;
    r10 = 0;
    r8 = 0x1ff;
    r3 = r2 + 0x100;
block_42013754: ;
    r13 = r6 < r15;
    r5 = r10 < r7;
    if ((r13 & r5) != 0) goto block_42013760;
    goto block_42013631;
block_42013760: ;
    r13 = r8 < r11;
    r13 = r13 - 1;
    r13 = -r13;
    r13 = (r13 >> 0) & 0xffu;
    if (r13 == 0) goto block_42013631;
    r13 = r12 - 1;
    r13 = (r13 >> 0) & 0xffffu;
    r5 = 62;
    r13 = r5 < r13;
    r13 = r13 - 1;
    r13 = -r13;
    r13 = (r13 >> 0) & 0xffu;
    if (r13 == 0) goto block_420137a4;
    r13 = r10 * 8u + r14;
    r13 = *(volatile u16 *)(r13 + 178);
    if (r13 != 8) goto block_420137a4;
    r13 = *(volatile u8 *)(r3 + 49);
    r5 = 63;
    if (r5 < r13) goto block_420137a4;
    r5 = r13 * 4u + r2;
    *(volatile u16 *)(r5 + 48) = r11;
    *(volatile u8 *)(r5 + 50) = r9;
    r13 = r13 + 1;
    *(volatile u8 *)(r3 + 49) = r13;
    *(volatile u8 *)(r5 + 51) = r12;
block_420137a4: ;
    r13 = r10 * 8u + r14;
    r13 = *(volatile u16 *)(r13 + 182);
    if (r12 < r13) goto block_420137b0;
    goto block_420136a6;
block_420137b0: ;
    r12 = r12 + 1;
block_420137b2: ;
    r6 = r6 + 1;
    r11 = r11 + 1;
    goto block_42013754;
block_420137b9: ;
    return;
}
