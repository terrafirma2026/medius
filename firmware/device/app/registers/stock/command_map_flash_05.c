#include "registers.h"

/* 0x42047568  device_receive_slot_4f */
void fn_device_receive_slot_4f(void)
{
    frame_allocate(112);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r7 = sp + 76;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r3 = (r3 >> 0) & 0xffffu;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    if (r3 < 6) goto block_420475a8;
    r12 = 69;
    r11 = 0;
    r10 = sp + 7;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = 12;
    r11 = r2;
    r12 = 6;
    r10 = sp + 12;
    *(volatile u8 *)(sp + 6) = r8;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r11 = 0;
    r10 = sp + 6;
    r8 = literal_4202ec34;  /* device_queue_slot_event */
    invoke(r8);
block_420475a8: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_420475be;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_420475be: ;
    return;
}

/* 0x42047f70  clone_accept_report_fragment */
void fn_clone_accept_report_fragment(void)
{
    frame_allocate(112);
    r9 = literal_4202e528;  /* 0x3fcc68c8 */
    r8 = (r3 >> 0) & 0xffffu;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    memory_barrier();
    *(volatile u32 *)(sp + 76) = r9;
    if (r8 >= 8) goto block_42047f8b;
    goto block_420480f7;
block_42047f8b: ;
    r3 = *(volatile u8 *)(r2 + 3);
    r9 = *(volatile u8 *)(r2 + 2);
    r7 = *(volatile u8 *)r2;
    r3 = r3 << 8;
    r3 = r3 | r9;
    r9 = -255;
    r9 = r7 + r9;
    r10 = count_leading_zeroes(r9);
    r4 = count_leading_zeroes(r3);
    r10 = r10 >> 5;
    r4 = r4 >> 5;
    if (r9 != 0) goto block_42047fc3;
    if (r4 == 0) goto block_42047fc3;
    r8 = literal_4202f0b8;  /* app_40378388_take_clone_mutex */
    invoke(r8);
    fn_sub_4203cd48();
block_42047fba: ;
    r8 = literal_4202eea4;  /* app_4037835c_give_clone_mutex */
    invoke(r8);
    goto block_420480f7;
block_42047fc3: ;
    r9 = 1;
    r9 = r9 << 11;
    r9 = r9 < r3;
    r9 = r10 | r9;
    *(volatile u32 *)(sp + 16) = r9;
    if (r9 != 0) goto block_420480f7;
    r9 = *(volatile u8 *)(r2 + 5);
    r10 = *(volatile u8 *)(r2 + 4);
    r9 = r9 << 8;
    r5 = r9 | r10;
    r9 = *(volatile u8 *)(r2 + 7);
    r10 = *(volatile u8 *)(r2 + 6);
    r9 = r9 << 8;
    r9 = r9 | r10;
    *(volatile u32 *)(sp + 20) = r9;
    r9 = r5 + r9;
    if (r3 >= r9) goto block_42047ff5;
    goto block_420480f7;
block_42047ff5: ;
    r9 = *(volatile u32 *)(sp + 20);
    r9 = r9 + 8;
    if (r8 >= r9) goto block_42047fff;
    goto block_420480f7;
block_42047fff: ;
    r6 = *(volatile u8 *)(r2 + 1);
    r8 = literal_4202f0b8;  /* app_40378388_take_clone_mutex */
    invoke(r8);
    if (r5 == 0) goto block_42048047;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
block_42048010: ;
    r8 = literal_4202ea28;  /* 0x3fcd0cf0 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_4204803e;
    r8 = literal_4202f248;  /* 0x3fcd0cec */
    r8 = *(volatile u16 *)r8;
    if (r8 != r5) goto block_4204803e;
    r8 = literal_4202f24c;  /* 0x3fcd0ce9 */
    r8 = *(volatile u8 *)r8;
    if (r8 != r7) goto block_4204803e;
    r8 = literal_4202f250;  /* 0x3fcd0ce8 */
    r8 = *(volatile u8 *)r8;
    if (r8 != r6) goto block_4204803e;
    r8 = literal_4202f254;  /* 0x3fcd0cea */
    r8 = *(volatile u16 *)r8;
    if (r8 != r3) goto block_4204803e;
    goto block_42048111;
block_4204803e: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    goto block_42047fba;
block_42048047: ;
    r11 = r6 | r6;
    r10 = r7 | r7;
    fn_sub_4203eafc();
    *(volatile u32 *)(sp + 24) = r10;
    fn_sub_4203eac0();
    r8 = literal_4202ea24;  /* 0x3fcd0cf4 */
    r11 = *(volatile u32 *)(sp + 24);
    r8 = *(volatile u16 *)(r8 + 6);
    r12 = r10;
    r9 = 0;
    if (r11 == -1) goto block_42048074;
    *(volatile u32 *)(sp + 24) = r10;
    r10 = literal_4202ea24;  /* 0x3fcd0cf4 */
    *(volatile u32 *)(sp + 28) = r8;
    fn_leaf_4204daac_read_record_length();
    r8 = *(volatile u32 *)(sp + 28);
    r12 = *(volatile u32 *)(sp + 24);
    r9 = r10;
block_42048074: ;
    r8 = r8 + 4;
    r10 = 0;
    if (r12 == -1) goto block_4204808b;
    r10 = literal_4202ea24;  /* 0x3fcd0cf4 */
    r11 = r12;
    *(volatile u32 *)(sp + 28) = r8;
    *(volatile u32 *)(sp + 24) = r9;
    fn_leaf_4204daac_read_record_length();
    r8 = *(volatile u32 *)(sp + 28);
    r9 = *(volatile u32 *)(sp + 24);
block_4204808b: ;
    r8 = r3 + r8;
    r8 = r8 - r9;
    r10 = r8 - r10;
    fn_sub_4203cd74();
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r8 = literal_4202ec78;  /* 0x3fcd1aea */
    r12 = r3;
    r13 = *(volatile u8 *)r8;
    r11 = r6;
    r10 = r7;
    fn_sub_4203eb78();
    r8 = literal_4202ea28;  /* 0x3fcd0cf0 */
    r9 = 0;
    *(volatile u32 *)r8 = r10;
    r8 = literal_4202f248;  /* 0x3fcd0cec */
    *(volatile u16 *)r8 = r9;
    r8 = literal_4202f24c;  /* 0x3fcd0ce9 */
    *(volatile u8 *)r8 = r7;
    r8 = literal_4202f250;  /* 0x3fcd0ce8 */
    *(volatile u8 *)r8 = r6;
    r8 = literal_4202f254;  /* 0x3fcd0cea */
    *(volatile u16 *)r8 = r3;
    if (r10 != 0) goto block_42048010;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r8 = literal_4202eea4;  /* app_4037835c_give_clone_mutex */
    invoke(r8);
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4202e970;  /* 0x3c0522b9 */
    r12 = literal_4202f258;  /* 0x3c052a67 */
    r13 = r10;
    *(volatile u32 *)(sp + 4) = r3;
    *(volatile u32 *)sp = r6;
    r15 = r7;
    r14 = r11;
    r10 = 2;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
block_420480f7: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 76);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4204810b;
    goto block_42048286;
block_4204810b: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_42048111: ;
    r12 = *(volatile u32 *)(sp + 20);
    r10 = r10 + r5;
    r11 = r2 + 8;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 20);
    r5 = r5 + r8;
    r8 = literal_4202f248;  /* 0x3fcd0cec */
    r5 = (r5 >> 0) & 0xffffu;
    *(volatile u16 *)r8 = r5;
    if (r5 == r3) goto block_42048130;
    goto block_4204803e;
block_42048130: ;
    r8 = literal_4202ea28;  /* 0x3fcd0cf0 */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_4204814f;
    r10 = literal_4202ea24;  /* 0x3fcd0cf4 */
    r9 = *(volatile u32 *)r10;
    r11 = r9 + 4;
    if (r8 < r11) goto block_4204814f;
    r10 = *(volatile u16 *)(r10 + 6);
    r9 = r9 + r10;
    if (r9 < r8) goto block_4204814f;
    r8 = r8 - 4;
    *(volatile u8 *)r8 = r7;
block_4204814f: ;
    r8 = literal_4202ea28;  /* 0x3fcd0cf0 */
    r9 = 0;
    *(volatile u32 *)r8 = r9;
    r8 = literal_4202ec78;  /* 0x3fcd1aea */
    r8 = *(volatile u8 *)r8;
    if (r8 == r7) goto block_42048162;
    goto block_4204821c;
block_42048162: ;
    r8 = literal_4202e984;  /* 0x3fcc9a58 */
    memory_barrier();
    r5 = *(volatile u8 *)r8;
    r5 = (r5 >> 0) & 0xffu;
    if (r5 == 0) goto block_42048279;
    r8 = literal_4202e800;  /* 0x3fcd0ce4 */
    r10 = literal_4202e808;  /* 0x3fcd0cc0 */
    r9 = *(volatile u32 *)r8;
    r2 = 0;
block_4204817b: ;
    if (r2 == 6) goto block_42048184;
    if ((s32)r2 >= (s32)r9) goto block_42048184;
    goto block_42048269;
block_42048184: ;
    r2 = -1;
block_42048186: ;
    r11 = r6 | r6;
    r10 = r7 | r7;
    fn_sub_4203eafc();
    r11 = r10 | r10;
    if (r10 != -1) goto block_42048198;
    goto block_42048280;
block_42048198: ;
    *(volatile u32 *)(sp + 20) = r10;
    r10 = literal_4202ea24;  /* 0x3fcd0cf4 */
    fn_leaf_4204daac_read_record_length();
    if (r10 == 0) goto block_42048280;
    if (r2 == -1) goto block_4204821c;
    r9 = literal_4202e804;  /* 0x3fcd0ccc */
    r10 = r2 + r2;
    r9 = r9 + r10;
    r9 = *(volatile u16 *)r9;
    r11 = *(volatile u32 *)(sp + 20);
    if (r9 != r3) goto block_420481e1;
    r9 = literal_4202ec7c;  /* 0x3fcd0cc6 */
    r8 = r9 + r2;
    r8 = *(volatile u8 *)r8;
    if (r8 != r4) goto block_420481e1;
    r8 = literal_4202ea24;  /* 0x3fcd0cf4 */
    r11 = r11 + 4;
    r9 = *(volatile u32 *)r8;
    r8 = literal_4202e80c;  /* 0x3fcd0cd8 */
    r12 = r3;
    r8 = r8 + r10;
    r8 = *(volatile u16 *)r8;
    r10 = literal_4202e810;  /* 0x3fcbb8c8 */
    r11 = r9 + r11;
    r10 = r10 + r8;
    r8 = literal_4202e6d8;  /* rom_memcmp */
    invoke(r8);
    if (r10 == 0) goto block_4204821c;
block_420481e1: ;
    r4 = literal_4202ea14;  /* 0x3fcd00e5 */
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r4 = r8;
    r8 = literal_4202f0dc;  /* sub_40377f68 */
    invoke(r8);
    r10 = 1;
    fn_sub_4203f588();
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r4 = r8;
    r11 = 0;
    r10 = 0;
    fn_sub_420427cc();
    r8 = literal_4202e800;  /* 0x3fcd0ce4 */
    r11 = literal_4202ec70;  /* 0x3fcd0c90 */
    r12 = *(volatile u32 *)r8;
    r10 = literal_4202e89c;  /* 0x3fccf808 */
    fn_module_4201cfa8_select_bitmap_mouse();
    r8 = literal_4202eef4;  /* 0x3fccacf7 */
    *(volatile u32 *)(sp + 16) = r5;
    *(volatile u8 *)r8 = r10;
block_4204821c: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r12 = 32;
    r11 = 0;
    r10 = sp + 44;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 16);
    if (r8 == 0) goto block_42047fba;
    r10 = sp + 44;
    fn_device_configure_control_relay();
    r8 = literal_4202eea4;  /* app_4037835c_give_clone_mutex */
    invoke(r8);
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4202e970;  /* 0x3c0522b9 */
    r12 = literal_4202f25c;  /* 0x3c052aa8 */
    r13 = r10;
    *(volatile u32 *)(sp + 4) = r3;
    *(volatile u32 *)sp = r6;
    r15 = r7;
    r14 = r11;
    r10 = 3;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
    r10 = literal_4202f260;  /* 0x3c052b00 */
    fn_device_log_interface_report();
    goto block_420480f7;
block_42048269: ;
    r11 = r2 + r10;
    r11 = *(volatile u8 *)r11;
    if (r11 != r6) goto block_42048274;
    goto block_42048186;
block_42048274: ;
    r2 = r2 + 1;
    goto block_4204817b;
block_42048279: ;
    r8 = 0;
    *(volatile u32 *)(sp + 16) = r8;
    goto block_4204821c;
block_42048280: ;
    if (r2 == -1) goto block_4204821c;
    goto block_420481e1;
block_42048286: ;
    return;
}

/* 0x42048394  relay_poll_options */
void fn_relay_poll_options(void)
{
    frame_allocate(48);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r12 = sp + 10;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r13 = 1;
    memory_barrier();
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_4202eec8;  /* 0x3fccacd5 */
    r11 = 0;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r10 = 48;
    *(volatile u8 *)r12 = r8;
    r8 = literal_4202e6d4;  /* link_send_wait100 */
    invoke(r8);
    r8 = literal_4202eb54;  /* 0x3fcb765d */
    r13 = 1;
    r8 = *(volatile u8 *)r8;
    r12 = sp + 11;
    r11 = 0;
    r10 = 86;
    *(volatile u8 *)(sp + 11) = r8;
    r8 = literal_4202e6d4;  /* link_send_wait100 */
    invoke(r8);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 12);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r7 = sp + 12;
    if (r9 == r8) goto block_420483ed;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_420483ed: ;
    return;
}

/* 0x42049184  option_set_imperfect */
void fn_option_set_imperfect(void)
{
    frame_allocate(32);
    r8 = literal_4202ea50;  /* 0x3fccff39 */
    r2 = (r2 >> 0) & 0xffu;
    r9 = *(volatile u8 *)r8;
    if (r9 != r2) goto block_42049197;
block_42049193: ;
    r2 = 0;
block_42049195: ;
    return;
block_42049197: ;
    *(volatile u8 *)r8 = r2;
    r10 = 1;
    fn_module_4203bb00_mark_settings_pending();
    r7 = 0;
    if (r2 != 0) goto block_420491ff;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r8 = literal_4202ebc4;  /* 0x3fccdc50 */
    r6 = 0;
    r7 = *(volatile u8 *)(r8 + 2);
    fn_app_4203ea68_clear_record_workspace();
block_420491b8: ;
    r8 = literal_4202ebc0;  /* 0x3fcca6a8 */
    r8 = r8 + 0x100;
    r8 = *(volatile u8 *)(r8 + 128);
    if (r2 >= r8) goto block_420491ca;
    if (r2 == 8) goto block_420491ca;
    goto block_42049269;
block_420491ca: ;
    r9 = literal_4202eb88;  /* 0x3fccaa18 */
    r7 = r7 | r6;
    r10 = *(volatile u32 *)(r9 + 8);
    r8 = *(volatile u16 *)(r9 + 16);
    *(volatile u32 *)(r9 + 12) = r10;
    r10 = 0;
    *(volatile u16 *)(r9 + 16) = r10;
    r7 = (r7 >> 0) & 0xffu;
    r9 = 0;
    r10 = 1;
    r11 = 1;
    if (r7 == 0) r10 = r9;
    if (r8 != 0) r9 = r11;
    r7 = r10 | r9;
    r9 = literal_4202ecd4;  /* 0x3fccac42 */
    r10 = *(volatile u16 *)(r9 + 10);
    r8 = r8 + r10;
    *(volatile u16 *)(r9 + 10) = r8;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
block_420491ff: ;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    fn_sub_4203e1a0();
    if (r10 == 0) goto block_42049215;
    r8 = literal_4202f320;  /* 0x3fccbb00 */
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
block_42049215: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    fn_sub_4203b564();
    r2 = 1;
    if (r10 != 0) goto block_42049249;
    r8 = literal_4202e984;  /* 0x3fcc9a58 */
    r2 = 0;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42049249;
    fn_sub_4203d008();
    r8 = literal_4202eec8;  /* 0x3fccacd5 */
    r2 = 1;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    r10 = r10 - r8;
    if (r10 == 0) r2 = r10;
block_42049249: ;
    if (r2 != 0) goto block_42049195;
    if (r7 == 0) goto block_42049195;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r9 = literal_4202ee74;  /* 0x3fccdc60 */
    r8 = *(volatile u16 *)r9;
    r8 = r8 + 1;
    *(volatile u16 *)r9 = r8;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    goto block_42049193;
block_42049269: ;
    r9 = literal_4202ebc0;  /* 0x3fcca6a8 */
    r8 = r2 * 2u + r2;
    r8 = r8 << 4;
    r8 = r9 + r8;
    r8 = *(volatile u8 *)(r8 + 7);
    if ((r8 & (1u << 1)) == 0) goto block_42049287;
    r10 = r2 | r2;
    fn_sub_4203e800();
    r6 = r6 + 1;
    goto block_420491b8;
block_42049287: ;
    r2 = r2 + 1;
    r2 = (r2 >> 0) & 0xffu;
    goto block_420491b8;
}

/* 0x420492b8  option_set_movement_riding */
void fn_option_set_movement_riding(void)
{
    frame_allocate(32);
    r8 = (r2 >> 0) & 0xffffu;
    r2 = r8 << 5;
    r2 = r2 - r8;
    r2 = r2 * 4u + r8;
    r8 = literal_4202eb18;  /* 0x3fccbafc */
    r2 = r2 << 3;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r8 == r2) goto block_42049315;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r8 = literal_4202eb18;  /* 0x3fccbafc */
    r6 = 0;
    memory_barrier();
    *(volatile u32 *)r8 = r2;
    r8 = literal_4202e868;  /* 0x3fcb7668 */
    r10 = literal_4202e918;  /* 0x3fcb7670 */
    memory_barrier();
    *(volatile u32 *)(r8 + 0x3f0) = r6;
    r7 = 0;
    memory_barrier();
    *(volatile u32 *)(r8 + 0x3f4) = r7;
    fn_motion_reset_riding();
    r8 = literal_4202f00c;  /* app_403786b8_clear_record_pair */
    invoke(r8);
    r8 = literal_4202ea7c;  /* status_signal_change */
    invoke(r8);
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r10 = 2;
    fn_module_4203bb00_mark_settings_pending();
block_42049315: ;
    return;
}

/* 0x42049330  option_set_bearing */
void fn_option_set_bearing(void)
{
    frame_allocate(48);
    r3 = (r3 >> 0) & 0xffu;
    if (r3 < 2) goto block_4204933c;
    goto block_420493b4;
block_4204933c: ;
    r2 = (r2 >> 0) & 0xffffu;
    r8 = r2 << 5;
    r8 = r8 - r2;
    r2 = r8 * 4u + r2;
    r8 = literal_4202eb20;  /* 0x3fcb7660 */
    r2 = r2 << 3;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r7 = literal_4202eb28;  /* 0x3fccbaf8 */
    if (r8 != r2) goto block_42049365;
    memory_barrier();
    r8 = *(volatile u8 *)r7;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == r3) goto block_420493b4;
block_42049365: ;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r8 = literal_4202eb20;  /* 0x3fcb7660 */
    memory_barrier();
    *(volatile u32 *)r8 = r2;
    memory_barrier();
    *(volatile u8 *)r7 = r3;
    r8 = literal_4202f00c;  /* app_403786b8_clear_record_pair */
    invoke(r8);
    r10 = literal_4202e918;  /* 0x3fcb7670 */
    r7 = 0;
    fn_leaf_42037610_reset_words();
    r10 = literal_4202e91c;  /* 0x3fccdca8 */
block_4204938a: ;
    r8 = literal_4202e86c;  /* 0x3fccdc9c */
    r8 = *(volatile u32 *)r8;
    if ((s32)r7 >= (s32)r8) goto block_42049395;
    if (r7 != 6) goto block_420493b6;
block_42049395: ;
    r8 = literal_4202ea7c;  /* status_signal_change */
    invoke(r8);
    r11 = r3;
    r10 = r2;
    fn_sub_42012168();
    r7 = r10;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r10 = r7;
    fn_module_4203ecd0_sub_4203ecd0();
    r10 = 4;
    fn_module_4203bb00_mark_settings_pending();
block_420493b4: ;
    return;
block_420493b6: ;
    *(volatile u32 *)(sp + 12) = r10;
    fn_leaf_42037610_reset_words();
    r10 = *(volatile u32 *)(sp + 12);
    r8 = 0x410;
    r7 = r7 + 1;
    r10 = r10 + r8;
    goto block_4204938a;
}

/* 0x420493f8  option_set_emit */
void fn_option_set_emit(void)
{
    frame_allocate(32);
    r8 = (r2 >> 0) & 0xffu;
    r3 = (r3 >> 0) & 0xffffu;
    r4 = (r4 >> 0) & 0xffffu;
    r2 = 0;
    if (r8 >= 3) goto block_42049471;
    r9 = literal_4202ea6c;  /* 0x3fccace4 */
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    if (r8 != 2) goto block_42049426;
    r8 = 0x3e8;
    if (r3 == 0) goto block_4204941d;
    r8 = unsigned_min(r3, r8);
block_4204941d: ;
    r9 = literal_4202ea74;  /* 0x3fccace0 */
    memory_barrier();
    *(volatile u16 *)r9 = r8;
block_42049426: ;
    r9 = literal_4202ea54;  /* 0x3fccacd6 */
    r8 = 0x3e8;
    r4 = unsigned_min(r4, r8);
    memory_barrier();
    r8 = *(volatile u16 *)r9;
    r2 = 0;
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 == r4) goto block_42049469;
    r8 = literal_4202e984;  /* 0x3fcc9a58 */
    memory_barrier();
    *(volatile u16 *)r9 = r4;
    memory_barrier();
    r2 = *(volatile u8 *)r8;
    r2 = (r2 >> 0) & 0xffu;
    if (r2 == 0) goto block_42049469;
    fn_sub_4203d008();
    r8 = literal_4202eec8;  /* 0x3fccacd5 */
    r2 = 1;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    r10 = r10 - r8;
    if (r10 == 0) r2 = r10;
block_42049469: ;
    fn_motion_select_emission_period();
    r10 = 8;
    fn_module_4203bb00_mark_settings_pending();
block_42049471: ;
    return;
}

/* 0x42049474  option_set_render */
void fn_option_set_render(void)
{
    frame_allocate(32);
    r2 = (r2 >> 0) & 0xffu;
    r8 = 3;
    r3 = (r3 >> 0) & 0xffu;
    if (r8 < r2) goto block_420494c9;
    r8 = 1;
    if (r8 < r3) goto block_420494c9;
    r10 = literal_4202eb3c;  /* 0x3fcb765c */
    r9 = literal_4202eb44;  /* 0x3fccace3 */
    memory_barrier();
    r8 = *(volatile u8 *)r10;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != r2) goto block_420494a5;
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == r3) goto block_420494c5;
block_420494a5: ;
    memory_barrier();
    *(volatile u8 *)r10 = r2;
    memory_barrier();
    *(volatile u8 *)r9 = r3;
    r8 = literal_4202ea7c;  /* status_signal_change */
    invoke(r8);
    fn_motion_select_emission_period();
    r10 = 1;
    fn_sub_4203d834();
    r10 = 16;
    fn_module_4203bb00_mark_settings_pending();
block_420494c5: ;
    r2 = 1;
block_420494c7: ;
    return;
block_420494c9: ;
    r2 = 0;
    goto block_420494c7;
}

/* 0x420497a0  option_set_name */
void fn_option_set_name(void)
{
    frame_allocate(80);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r7 = sp + 44;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = (r3 >> 0) & 0xffffu;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r9 = r2 | r2;
    r8 = 0;
    r3 = sp + 11;
    r13 = 94;
block_420497c1: ;
    r2 = (r8 >> 0) & 0xffffu;
    if (r2 >= r10) goto block_420497ca;
    if (r8 != 32) goto block_4204981e;
block_420497ca: ;
    r8 = r3 + r8;
    r9 = 0;
    r11 = literal_4202eb60;  /* 0x3fccacb1 */
    *(volatile u8 *)r8 = r9;
    r10 = r3;
    r8 = literal_4202f334;  /* rom_strcmp */
    invoke(r8);
    if (r10 == 0) goto block_42049808;
    r10 = literal_4202eb5c;  /* 0x3fcb7654 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r10 = literal_4202eb60;  /* 0x3fccacb1 */
    r12 = r2 + 1;
    r12 = (r12 >> 0) & 0xffffu;
    r11 = r3;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r10 = literal_4202eb5c;  /* 0x3fcb7654 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r10 = 128;
    fn_module_4203bb00_mark_settings_pending();
block_42049808: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42049836;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4204981e: ;
    r11 = r9 + r8;
    r12 = *(volatile u8 *)r11;
    r11 = r12 - 32;
    r11 = (r11 >> 0) & 0xffu;
    if (r13 < r11) goto block_420497ca;
    r11 = r3 + r8;
    *(volatile u8 *)r11 = r12;
    r8 = r8 + 1;
    goto block_420497c1;
block_42049836: ;
    return;
}

/* 0x42046cc0  control_transfer_submit */
void fn_control_transfer_submit(void)
{
    frame_allocate(32);
    r5 = r2;
    r2 = (r4 >> 0) & 0xffffu;
    r8 = r2 - 11;
    r8 = (r8 >> 0) & 0xffffu;
    r9 = 0x1f5;
    if (r9 >= r8) goto block_42046cd7;
    goto block_42046db9;
block_42046cd7: ;
    r4 = literal_4202f0f8;  /* 0x3fcb7600 */
    r11 = -1;
    r10 = r4;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r7 = literal_4202f0fc;  /* 0x3fcc99da */
    r6 = *(volatile u8 *)r7;
    if (r6 != 0) goto block_42046d5e;
    r9 = literal_4202f100;  /* 0x3fcc99d9 */
    r8 = 1;
    *(volatile u8 *)r7 = r8;
    r8 = *(volatile u8 *)r9;
    r8 = r8 + 1;
    r8 = (r8 >> 0) & 0x7fu;
    *(volatile u8 *)r9 = r8;
    r8 = literal_4202f104;  /* 0x3fcc99d8 */
    r9 = 0;
    *(volatile u8 *)r8 = r5;
    r8 = literal_4202f108;  /* 0x3fcc962f */
    *(volatile u8 *)r8 = r6;
    r8 = literal_4202f10c;  /* 0x3fcc9630 */
    *(volatile u8 *)r8 = r6;
    r8 = literal_4202f110;  /* 0x3fcc99c8 */
    *(volatile u16 *)r8 = r6;
    r8 = literal_4202f114;  /* 0x3fcc99c4 */
    *(volatile u32 *)r8 = r6;
    r8 = literal_4202f118;  /* 0x3fcc962e */
    *(volatile u8 *)r8 = r9;
    r9 = *(volatile u8 *)r3;
    r8 = literal_4202f11c;  /* 0x3fcc9628 */
    *(volatile u8 *)r8 = r9;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r8 = *(volatile u8 *)(r3 + 2);
    r12 = *(volatile u8 *)(r3 + 1);
    r8 = r8 << 8;
    r8 = r8 | r12;
    r12 = 0x3e8;
    r8 = r12 * r8;
    r9 = literal_4202f120;  /* 0x3fcc99d0 */
    r10 = r8 + r10;
    if (r10 >= r8) goto block_42046d50;
    r11 = r11 + 1;
block_42046d50: ;
    r8 = literal_4202f128;  /* 0x0007a120 */
    r10 = r10 + r8;
    if (r10 >= r8) goto block_42046d5a;
    r11 = r11 + 1;
block_42046d5a: ;
    *(volatile u32 *)r9 = r10;
    *(volatile u32 *)(r9 + 4) = r11;
block_42046d5e: ;
    r10 = r4;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    if (r6 != 0) goto block_42046db9;
    r8 = literal_4202e820;  /* 0x3fcd0294 */
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    r8 = literal_4202e9d0;  /* device_service_reset_generation */
    invoke(r8);
    r8 = literal_4202f100;  /* 0x3fcc99d9 */
    r13 = r2;
    r11 = *(volatile u8 *)r8;
    r12 = r3;
    r10 = 49;
    r8 = literal_4202e6d4;  /* link_send_wait100 */
    invoke(r8);
    r2 = r10;
    if (r10 == 0) goto block_42046da4;
    r8 = literal_4202f124;  /* 0x3fcc9a70 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_42046da2;
    r14 = 0;
    r13 = 2;
    r12 = 0;
    r11 = 0;
    r8 = literal_4202e900;  /* xTaskGenericNotify */
    invoke(r8);
block_42046da2: ;
    return;
block_42046da4: ;
    r11 = -1;
    r10 = r4;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r10 = r4;
    *(volatile u8 *)r7 = r6;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
block_42046db9: ;
    r2 = 0;
    goto block_42046da2;
}

/* 0x42046dc0  control_transfer_reply_peek */
void fn_control_transfer_reply_peek(void)
{
    frame_allocate(48);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r10 = literal_4202f0f8;  /* 0x3fcb7600 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r11 = -1;
    memory_barrier();
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_4202f0fc;  /* 0x3fcc99da */
    r7 = r2;
    r2 = *(volatile u8 *)r8;
    r6 = sp + 12;
    if (r2 == 0) goto block_42046e41;
    r8 = literal_4202f108;  /* 0x3fcc962f */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_42046e69;
    r8 = literal_4202f12c;  /* 0x3fcc9620 */
    r9 = *(volatile u32 *)r8;
    r8 = *(volatile u32 *)(r8 + 4);
    r11 = r11 - r8;
    if (r10 >= r9) goto block_42046e06;
    r11 = r11 - 1;
block_42046e06: ;
    r9 = r10 - r9;
    if ((s32)r11 < 1) goto block_42046e0f;
    goto block_42046ec2;
block_42046e0f: ;
    if (r11 != 0) goto block_42046e1a;
    r8 = literal_4202e138;  /* 0x000f423f */
    if (r8 >= r9) goto block_42046e1a;
    goto block_42046ec2;
block_42046e1a: ;
    r8 = literal_4202f10c;  /* 0x3fcc9630 */
    r10 = literal_4202f130;  /* 0x3fcc9632 */
    r9 = *(volatile u8 *)r8;
    r8 = r9 * 8u - r9;
    r8 = r8 * 8u + r9;
    r8 = r8 << 3;
    r8 = r8 + 2;
    r8 = r8 + r10;
    *(volatile u32 *)r3 = r8;
    r8 = r9 * 8u - r9;
    r8 = r8 * 8u + r9;
    r8 = r8 * 8u + r10;
    r8 = *(volatile u16 *)r8;
block_42046e3e: ;
    *(volatile u16 *)r4 = r8;
block_42046e41: ;
    r8 = literal_4202f104;  /* 0x3fcc99d8 */
    r10 = literal_4202f0f8;  /* 0x3fcb7600 */
    r8 = *(volatile u8 *)r8;
    *(volatile u8 *)r7 = r8;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42046ecc;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_42046e69: ;
    r8 = literal_4202f120;  /* 0x3fcc99d0 */
    r9 = *(volatile u32 *)(r8 + 4);
    if ((s32)r9 < (s32)r11) goto block_42046e79;
    if (r9 != r11) goto block_42046ec7;
    r8 = *(volatile u32 *)r8;
    if (r8 >= r10) goto block_42046ec7;
block_42046e79: ;
    r9 = 0;
block_42046e7b: ;
    r5 = literal_4202f11c;  /* 0x3fcc9628 */
    r11 = sp + 6;
    r8 = *(volatile u8 *)r5;
    r10 = 1;
    *(volatile u8 *)r11 = r8;
    r8 = -2;
    *(volatile u8 *)(r11 + 1) = r8;
    r8 = literal_4202f114;  /* 0x3fcc99c4 */
    r13 = 1;
    r8 = *(volatile u32 *)r8;
    *(volatile u8 *)(r11 + 3) = r13;
    r9 = r9 | r8;
    if (r9 == 0) r10 = r9;
    *(volatile u8 *)(r11 + 4) = r8;
    r8 = r8 >> 8;
    *(volatile u8 *)(r11 + 2) = r10;
    *(volatile u8 *)(r11 + 5) = r8;
    r12 = 6;
    r10 = r5;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_4202f118;  /* 0x3fcc962e */
    r13 = 1;
    *(volatile u8 *)r8 = r13;
    *(volatile u32 *)r3 = r5;
    r8 = 6;
    goto block_42046e3e;
block_42046ec2: ;
    r9 = 1;
    goto block_42046e7b;
block_42046ec7: ;
    r2 = 0;
    goto block_42046e41;
block_42046ecc: ;
    return;
}

/* 0x42048288  snapshot_estimate_base_bytes */
void fn_snapshot_estimate_base_bytes(void)
{
    frame_allocate(64);
    r8 = (r3 >> 0) & 0xffffu;
    r3 = *(volatile u16 *)(sp + 68);
    r9 = 0;
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u16 *)(sp + 22) = r9;
    *(volatile u16 *)(sp + 20) = r3;
    r9 = *(volatile u32 *)(sp + 64);
    r5 = (r5 >> 0) & 0xffffu;
    r15 = *(volatile u32 *)(sp + 20);
    r11 = *(volatile u32 *)(sp + 4);
    r10 = r2;
    r14 = r9;
    r13 = r5;
    r12 = r4;
    *(volatile u32 *)sp = r2;
    *(volatile u32 *)(sp + 8) = r5;
    *(volatile u32 *)(sp + 16) = r9;
    fn_sub_4203ce18();
    r7 = (r7 >> 0) & 0xffffu;
    r2 = r10;
    r8 = 0;
block_420482bf: ;
    r10 = 1;
    r10 = r2 ^ r10;
    r10 = (r10 >> 0) & 0xffu;
    r9 = sp + 24;
    if (r10 == 0) goto block_420482f6;
    if (r8 == 4) goto block_420482f6;
    r11 = r8;
    r10 = 0;
block_420482d3: ;
    r12 = r10 + 4;
    if (r7 < r12) goto block_420482f4;
    r12 = r6 + r10;
    r14 = *(volatile u8 *)(r12 + 3);
    r13 = *(volatile u8 *)(r12 + 2);
    r14 = r14 << 8;
    r13 = r13 | r14;
    if (r13 < 4) goto block_420482f4;
    r10 = r13 + r10;
    if (r7 < r10) goto block_420482f4;
    if (r11 != 0) goto block_42048388;
    if (r12 != 0) goto block_42048368;
block_420482f4: ;
    r2 = 0;
block_420482f6: ;
    r8 = 1;
    r7 = r5 + r7;
    r8 = r8 << 13;
    if (r8 < r7) goto block_42048303;
    r5 = (r7 >> 0) & 0xffffu;
block_42048303: ;
    r11 = *(volatile u32 *)(sp + 8);
    r10 = r4;
    fn_sub_4203a7c8();
    r5 = r5 + r10;
    r10 = 0;
    if (r2 == 0) goto block_42048313;
    fn_get_42012c98();
block_42048313: ;
    r8 = literal_4202e7f4;  /* 0x3fcd1afe */
    r5 = r5 + r10;
    r7 = *(volatile u16 *)r8;
    fn_get_4203a818();
    r7 = r7 + r10;
    fn_get_42012ca0();
    r8 = 0;
    if (r10 == 0) goto block_4204832c;
    fn_get_42012c98();
    r8 = r10;
block_4204832c: ;
    r7 = r7 + r8;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r4 = literal_4202ea24;  /* 0x3fcd0cf4 */
    r12 = *(volatile u32 *)(sp + 64);
    r13 = r3 | r3;
    r11 = 0;
    r10 = r4;
    fn_sub_4203b1dc();
    r8 = 21;
    r8 = r8 << 9;
    r6 = unsigned_min(r10, r8);
    r8 = *(volatile u16 *)(r4 + 4);
    if (r8 < r6) goto block_42048356;
    r6 = 0;
block_42048356: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r2 = 0;
    if (r7 >= r5) goto block_42048364;
    r2 = r5 - r7;
block_42048364: ;
    r2 = r6 + r2;
    return;
block_42048368: ;
    *(volatile u32 *)r9 = r11;
    *(volatile u32 *)(r9 + 4) = r11;
    r10 = *(volatile u32 *)sp;
    r11 = *(volatile u32 *)(sp + 4);
    r14 = 0;
    r15 = 0;
    *(volatile u32 *)(sp + 12) = r8;
    fn_sub_4203ce18();
    r8 = *(volatile u32 *)(sp + 12);
    r2 = r10;
    r8 = r8 + 1;
    r8 = (r8 >> 0) & 0xffu;
    goto block_420482bf;
block_42048388: ;
    r11 = r11 - 1;
    r11 = (r11 >> 0) & 0xffu;
    r10 = (r10 >> 0) & 0xffffu;
    goto block_420482d3;
}

/* 0x42047074  control_transfer_receive_reply */
void fn_control_transfer_receive_reply(void)
{
    frame_allocate(48);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r6 = (r4 >> 0) & 0xffffu;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r5 = r6 - 6;
    memory_barrier();
    *(volatile u32 *)(sp + 12) = r8;
    r5 = (r5 >> 0) & 0xffffu;
    r8 = 0x1c0;
    r7 = sp + 12;
    r2 = (r2 >> 0) & 0xffu;
    if (r8 < r5) goto block_420470be;
    r8 = sign_extend(r2, 7);
    if ((s32)r8 >= 0) goto block_42047165;
    r6 = *(volatile u8 *)(r3 + 5);
    r8 = *(volatile u8 *)(r3 + 4);
    r6 = r6 << 8;
    r6 = r6 | r8;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r8 = literal_4202e814;  /* 0x3fccaa09 */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_420470d7;
block_420470b8: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
block_420470be: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_420470d1;
    goto block_4204720f;
block_420470d1: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_420470d7: ;
    r8 = literal_4202e8e8;  /* 0x3fcb7650 */
    r8 = *(volatile u8 *)r8;
    if (r8 != r2) goto block_420470b8;
    r8 = literal_4202edd0;  /* 0x3fccaa10 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_420470b8;
    r8 = literal_4202e8ec;  /* 0x3fccaa0c */
    r9 = *(volatile u32 *)r8;
    r4 = (r9 >> 16) & 0xffffu;
    r4 = r4 << 16;
    r4 = r4 | r6;
    if (r4 >= r9) goto block_42047100;
    r9 = 1;
    r9 = r9 << 16;
    r4 = r4 + r9;
block_42047100: ;
    r9 = 171;
    if (r9 < r4) goto block_4204711c;
    r12 = 172;
    r12 = r12 - r4;
    r12 = unsigned_min(r12, r5);
    r11 = r3 + 6;
    r10 = r10 + r4;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_4202e8ec;  /* 0x3fccaa0c */
block_4204711c: ;
    r4 = r4 + r5;
    *(volatile u32 *)r8 = r4;
    r8 = *(volatile u8 *)(r3 + 3);
    if ((r8 & (1u << 0)) == 0) goto block_42047132;
    r10 = *(volatile u8 *)(r3 + 1);
    fn_sub_42041ec8();
    goto block_420470b8;
block_42047132: ;
    r9 = literal_4202e8f0;  /* 0x3fccaa0a */
    r6 = sp + 9;
    r8 = *(volatile u16 *)r9;
    r8 = r8 + 1;
    *(volatile u16 *)r9 = r8;
    r9 = *(volatile u8 *)r3;
    *(volatile u8 *)(sp + 10) = r8;
    r8 = r8 >> 8;
    *(volatile u8 *)(sp + 9) = r9;
    *(volatile u8 *)(sp + 11) = r8;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r13 = 3;
    r12 = r6;
    r11 = r2;
    r10 = 51;
    r8 = literal_4202e6d4;  /* link_send_wait100 */
    invoke(r8);
    goto block_420470be;
block_42047165: ;
    r10 = literal_4202f0f8;  /* 0x3fcb7600 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4202f0fc;  /* 0x3fcc99da */
    r5 = *(volatile u8 *)r8;
    if (r5 == 0) goto block_420471e5;
    r8 = literal_4202f100;  /* 0x3fcc99d9 */
    r8 = *(volatile u8 *)r8;
    if (r8 == r2) goto block_42047185;
    goto block_4204720a;
block_42047185: ;
    r2 = literal_4202f108;  /* 0x3fcc962f */
    r8 = *(volatile u8 *)r2;
    if (r8 >= 2) goto block_4204720a;
    r9 = literal_4202f118;  /* 0x3fcc962e */
    r9 = *(volatile u8 *)r9;
    if (r9 != 0) goto block_4204720a;
    r9 = literal_4202f10c;  /* 0x3fcc9630 */
    r12 = r6;
    r9 = *(volatile u8 *)r9;
    r11 = r3;
    r8 = r8 + r9;
    r4 = (r8 >> 0) & 0x1u;
    r10 = r4 * 8u - r4;
    r10 = r10 * 8u + r4;
    r8 = literal_4202f130;  /* 0x3fcc9632 */
    r10 = r10 << 3;
    r10 = r10 + 2;
    r10 = r8 + r10;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r9 = literal_4202f130;  /* 0x3fcc9632 */
    r8 = r4 * 8u - r4;
    r8 = r8 * 8u + r4;
    r8 = r8 * 8u + r9;
    *(volatile u16 *)r8 = r6;
    r8 = *(volatile u8 *)r2;
    if (r8 != 0) goto block_420471dd;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_4202f12c;  /* 0x3fcc9620 */
    *(volatile u32 *)r8 = r10;
    *(volatile u32 *)(r8 + 4) = r11;
block_420471dd: ;
    r8 = *(volatile u8 *)r2;
    r8 = r8 + 1;
    *(volatile u8 *)r2 = r8;
block_420471e5: ;
    r10 = literal_4202f0f8;  /* 0x3fcb7600 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    if (r5 == 0) goto block_420470be;
    r8 = literal_4202f124;  /* 0x3fcc9a70 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_420470be;
    r14 = 0;
    r13 = 2;
    r12 = 0;
    r11 = 0;
    r8 = literal_4202e900;  /* xTaskGenericNotify */
    invoke(r8);
    goto block_420470be;
block_4204720a: ;
    r5 = 0;
    goto block_420471e5;
block_4204720f: ;
    return;
}
