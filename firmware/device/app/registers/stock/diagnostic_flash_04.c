#include "registers.h"

/* 0x4204333c  device_stop_clone */
void fn_device_stop_clone(void)
{
    frame_allocate(32);
    r8 = literal_4202e984;  /* 0x3fcc9a58 */
    memory_barrier();
    r7 = *(volatile u8 *)r8;
    r7 = (r7 >> 0) & 0xffu;
    if (r7 != 0) goto block_42043363;
    fn_sub_4204032c();
    r8 = literal_4202ec60;  /* 0x3fcb84d0 */
    r9 = 1;
    *(volatile u8 *)r8 = r9;
    r8 = literal_4202ec78;  /* 0x3fcd1aea */
    *(volatile u8 *)r8 = r7;
block_42043360: ;
    return;
block_42043363: ;
    r9 = literal_4202e980;  /* 0x3fcd01f4 */
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r12 = 0;
    r11 = 0;
    r10 = 0;
    fn_sub_4203f41c();
    r9 = literal_4202eeb4;  /* 0x3fcc9a4b */
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4204339e;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r8 = literal_4202eeb8;  /* 0x3fcc9a4c */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = 0;
    r11 = 0;
    r8 = literal_4202e5d4;  /* xQueueGenericSend */
    invoke(r8);
block_4204339e: ;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_4202e6a0;  /* 0x000493e0 */
    r3 = r11;
    r7 = r10 + r8;
    if (r7 >= r8) goto block_420433b0;
    r3 = r11 + 1;
block_420433b0: ;
    r6 = literal_4202eebc;  /* 0x3fcc9a4a */
block_420433b3: ;
    memory_barrier();
    r8 = *(volatile u8 *)r6;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420437fb;
    r8 = literal_4202ea14;  /* 0x3fcd00e5 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420437fb;
    r8 = literal_4202ea18;  /* 0x3fcd027a */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420437fb;
    r8 = literal_4202ebf4;  /* 0x3fcc9a49 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420437fb;
    r8 = literal_4202ebf0;  /* 0x3fcc9a48 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420437fb;
    r8 = literal_4202eec0;  /* 0x3fcc9094 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420437fb;
    r8 = literal_4202e9d4;  /* 0x3fcc90a3 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420437fb;
    r8 = literal_4202eec4;  /* 0x3fcd00e2 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420437fb;
    r8 = literal_4202ea0c;  /* 0x3fcd00e1 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420437fb;
block_42043437: ;
    fn_sub_42043114();
    r10 = 0;
    fn_sub_4200dcc8();
    r8 = literal_4202ef08;  /* sub_4038290c */
    invoke(r8);
    fn_module_4203d150_clear_power_flags();
    r8 = literal_4202ef0c;  /* app_4037963c_sub_4037963c */
    invoke(r8);
    r6 = literal_4202e724;  /* 0x3fcb8490 */
    r11 = -1;
    r10 = r6;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    fn_app_4203d194_sub_4203d194();
    r10 = r6;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    fn_sub_4203a250();
    r13 = 0;
    r12 = 0;
    r11 = 0;
    r10 = 0;
    fn_sub_4203be50();
    r10 = 0;
    fn_usbd_deinitialize();
    fn_sub_4203a824();
    r12 = 0;
    r11 = 0;
    r10 = 0;
    fn_sub_4203f41c();
    r9 = literal_4202e984;  /* 0x3fcc9a58 */
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r9 = literal_4202e980;  /* 0x3fcd01f4 */
    r7 = 0;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    fn_sub_4203f530();
    fn_sub_4203a250();
    r8 = literal_4202e830;  /* 0x3fcd0040 */
    r3 = 0;
    r10 = literal_4202e7fc;  /* 0x3fcd00e6 */
    *(volatile u32 *)(r8 + 120) = r3;
    *(volatile u32 *)(r8 + 148) = r3;
    *(volatile u32 *)(r8 + 152) = r3;
    *(volatile u16 *)(r8 + 156) = r3;
    *(volatile u8 *)(r8 + 158) = r7;
    r12 = 0x100;
    r11 = 0;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = literal_4202ea10;  /* 0x3fcd00e0 */
    r10 = literal_4202e84c;  /* 0x3fccff3c */
    memory_barrier();
    *(volatile u8 *)r8 = r7;
    r8 = literal_4202ecbc;  /* 0x3fcd01ea */
    r12 = 3;
    *(volatile u8 *)r8 = r7;
    r8 = literal_4202e834;  /* 0x3fccff3b */
    r11 = 0;
    *(volatile u8 *)r8 = r7;
    r8 = literal_4202eec8;  /* 0x3fccacd5 */
    memory_barrier();
    *(volatile u8 *)r8 = r7;
    r8 = literal_4202e848;  /* 0x3fccacd4 */
    memory_barrier();
    *(volatile u8 *)r8 = r7;
    r8 = literal_4202ea80;  /* 0x3fccacd2 */
    memory_barrier();
    *(volatile u16 *)r8 = r3;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = literal_4202ec60;  /* 0x3fcb84d0 */
    r3 = 1;
    *(volatile u8 *)r8 = r3;
    r8 = literal_4202ec78;  /* 0x3fcd1aea */
    *(volatile u8 *)r8 = r7;
    r8 = literal_4202e728;  /* 0x3fcc9a61 */
    memory_barrier();
    *(volatile u8 *)r8 = r7;
    r8 = literal_4202ea7c;  /* status_signal_change */
    invoke(r8);
    r8 = literal_4202e708;  /* 0x3fcc93b2 */
    r11 = -1;
    memory_barrier();
    *(volatile u8 *)r8 = r3;
    r8 = literal_4202ea34;  /* 0x3fcc9a60 */
    r10 = r6;
    memory_barrier();
    *(volatile u8 *)r8 = r7;
    r8 = literal_4202eecc;  /* 0x3fcd00e3 */
    memory_barrier();
    *(volatile u8 *)r8 = r7;
    r8 = literal_4202ea98;  /* 0x3fcc9a59 */
    memory_barrier();
    *(volatile u8 *)r8 = r7;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r10 = literal_4202eed0;  /* 0x3fcc9488 */
    r12 = 16;
    r11 = 0;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r10 = literal_4202eed4;  /* 0x3fcc9518 */
    r12 = 16;
    r11 = 0;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r12 = literal_4202ec80;  /* 0x3fcb84b4 */
    r9 = 0;
    r11 = -1;
    r8 = 16;
    loop_remaining = r8; do {
        r10 = r12 + r9;
        memory_barrier();
        *(volatile u8 *)r10 = r11;
        r9 = r9 + 1;
    } while (--loop_remaining != 0);
block_4204357c: ;
    r8 = literal_4202e9bc;  /* 0x3fcc9538 */
    r3 = 0;
    *(volatile u16 *)r8 = r3;
    r10 = r6;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r11 = -1;
    r10 = r6;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    fn_sub_420396f8();
    fn_app_4203c7e8_mark_all_pending();
    r10 = r6;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r10 = literal_4202e918;  /* 0x3fcb7670 */
    r4 = 0;
    fn_sub_420365b8();
    r7 = literal_4202e868;  /* 0x3fcb7668 */
    r6 = -1;
    memory_barrier();
    *(volatile u32 *)(r7 + 0x3f0) = r4;
    r10 = literal_4202e93c;  /* 0x3fcb7ae0 */
    r5 = 0;
    memory_barrier();
    *(volatile u32 *)(r7 + 0x3f4) = r5;
    *(volatile u32 *)r7 = r6;
    *(volatile u8 *)(r7 + 4) = r3;
    fn_sub_420365b8();
    r8 = r7 + 0x400;
    r10 = literal_4202e928;  /* 0x3fcb7f50 */
    *(volatile u32 *)(r8 + 112) = r6;
    *(volatile u8 *)(r8 + 116) = r3;
    fn_sub_420365b8();
    r8 = r7 + 0x800;
    r5 = literal_4202e964;  /* 0x3fccdca0 */
    r4 = literal_4202e86c;  /* 0x3fccdc9c */
    *(volatile u32 *)(r8 + 224) = r6;
    *(volatile u8 *)(r8 + 228) = r3;
    r6 = 0;
block_420435f1: ;
    r8 = *(volatile u32 *)r4;
    if ((s32)r6 >= (s32)r8) goto block_420435fc;
    if (r6 == 6) goto block_420435fc;
    goto block_4204381b;
block_420435fc: ;
    r8 = 0;
    *(volatile u32 *)r4 = r8;
    fn_app_4203c90c_read_input_generation();
    r8 = literal_4202ee74;  /* 0x3fccdc60 */
    r9 = *(volatile u32 *)(r8 + 4);
    if (r10 == r9) goto block_42043613;
    r9 = *(volatile u16 *)r8;
    r9 = r9 + 1;
    *(volatile u16 *)r8 = r9;
block_42043613: ;
    *(volatile u32 *)(r8 + 4) = r10;
    fn_sub_42040690();
    r10 = literal_4202edc0;  /* 0x3fcca350 */
    r12 = 0x2dc;
    r11 = 0;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r10 = literal_4202e870;  /* 0x3fcc9e6c */
    r12 = 2;
    r11 = 0;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r10 = literal_4202ee24;  /* 0x3fcc9e48 */
    r12 = 36;
    r11 = 0;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r10 = literal_4202ee78;  /* 0x3fcc9ddc */
    r12 = 108;
    r11 = 0;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r10 = literal_4202e95c;  /* 0x3fccc660 */
    r6 = 0;
    fn_app_42037b30_clear_collection();
    r8 = literal_4202ead4;  /* 0x3fccc658 */
    r11 = 0;
    *(volatile u8 *)r8 = r6;
    r10 = 1;
    fn_sub_4203c4e4();
    r8 = literal_4202edfc;  /* 0x3fcd0ad4 */
    r7 = r7 + 0x300;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    memory_barrier();
    r8 = literal_4202eed8;  /* 0x3fcd0ac8 */
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    fn_sub_42012c38();
    memory_barrier();
    r8 = literal_4202eedc;  /* 0x3fcd0ac5 */
    memory_barrier();
    *(volatile u8 *)r8 = r10;
    r8 = literal_4202e9a4;  /* 0x3fcc930b */
    *(volatile u8 *)r8 = r6;
    r8 = literal_4202ee70;  /* 0x3fcc930a */
    *(volatile u8 *)r8 = r6;
    r8 = literal_4202eee0;  /* 0x3fcc92e7 */
    memory_barrier();
    *(volatile u8 *)r8 = r6;
    fn_app_4203ea68_clear_record_workspace();
    r8 = literal_4202e884;  /* 0x3fccdc8c */
    r5 = literal_4202ee44;  /* 0x3fccb7e4 */
    memory_barrier();
    *(volatile u8 *)r8 = r6;
    r8 = literal_4202e888;  /* 0x3fccdc84 */
    r12 = 0x314;
    memory_barrier();
    *(volatile u8 *)r8 = r6;
    r8 = literal_4202ee3c;  /* 0x3fccdc9a */
    memory_barrier();
    *(volatile u8 *)(r7 + 218) = r6;
    r7 = 0;
    memory_barrier();
    *(volatile u16 *)r8 = r7;
    r8 = literal_4202ee40;  /* 0x3fccdc98 */
    r6 = 0;
    memory_barrier();
    *(volatile u16 *)r8 = r7;
    r8 = literal_4202eee4;  /* 0x3fccdc8b */
    r11 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r7;
    r8 = literal_4202e880;  /* 0x3fccdc8a */
    r10 = r5;
    memory_barrier();
    *(volatile u8 *)r8 = r7;
    r8 = literal_4202eee8;  /* 0x3fccdc88 */
    r5 = r5 + 0x300;
    memory_barrier();
    *(volatile u16 *)r8 = r7;
    r8 = literal_4202eeec;  /* 0x3fccdc86 */
    memory_barrier();
    *(volatile u16 *)r8 = r7;
    r8 = literal_4202e88c;  /* 0x3fccad04 */
    memory_barrier();
    *(volatile u8 *)r8 = r7;
    r8 = literal_4202eef0;  /* 0x3fccad0c */
    memory_barrier();
    *(volatile u32 *)r8 = r6;
    r8 = literal_4202ee54;  /* 0x3fccad05 */
    memory_barrier();
    *(volatile u8 *)r8 = r7;
    r8 = literal_4202ee48;  /* 0x3fccad00 */
    memory_barrier();
    *(volatile u32 *)r8 = r6;
    r8 = literal_4202ee4c;  /* 0x3fccacfc */
    memory_barrier();
    *(volatile u32 *)r8 = r6;
    r8 = literal_4202ee50;  /* 0x3fccacf8 */
    memory_barrier();
    *(volatile u16 *)r8 = r6;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = 128;
    *(volatile u16 *)(r5 + 10) = r8;
    r8 = literal_4202eef4;  /* 0x3fccacf7 */
    *(volatile u8 *)r8 = r7;
    r8 = literal_4202ea48;  /* 0x3fccacf6 */
    *(volatile u8 *)r8 = r7;
    r8 = literal_4202ea44;  /* 0x3fccacf4 */
    *(volatile u16 *)r8 = r6;
    r8 = literal_4202ea40;  /* 0x3fccacf2 */
    *(volatile u16 *)r8 = r6;
    r8 = literal_4202eef8;  /* 0x3fccacf0 */
    *(volatile u8 *)r8 = r7;
    r8 = literal_4202e890;  /* 0x3fccace5 */
    memory_barrier();
    *(volatile u8 *)r8 = r7;
    r8 = literal_4202ea70;  /* 0x3fccacdc */
    memory_barrier();
    *(volatile u32 *)r8 = r6;
    fn_motion_select_emission_period();
    fn_sub_42040370();
    fn_app_4203b2a8_advance_option_generation();
    r8 = literal_4202ea7c;  /* status_signal_change */
    invoke(r8);
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r5 = literal_4202eac8;  /* 0x3fcb7638 */
    r11 = -1;
    r10 = r5;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4202eacc;  /* 0x3fcb7608 */
    r10 = r5;
    *(volatile u32 *)(r8 + 8) = r6;
    *(volatile u32 *)(r8 + 20) = r6;
    *(volatile u32 *)(r8 + 32) = r6;
    *(volatile u32 *)(r8 + 44) = r6;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r6 = literal_4202eefc;  /* 0x3fccdc7c */
    r10 = *(volatile u32 *)r6;
    if (r10 == 0) goto block_420437e0;
    r11 = -1;
    r8 = literal_4202eb6c;  /* xQueueSemaphoreTake */
    invoke(r8);
    r5 = literal_4202ebe8;  /* 0x3fccdc78 */
    memory_barrier();
    r8 = *(volatile u8 *)r5;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_420437d2;
    r8 = literal_4202ef00;  /* 0x3fccdc80 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_420437d2;
    r8 = literal_4202ef10;  /* esp_timer_stop */
    invoke(r8);
    memory_barrier();
    *(volatile u8 *)r5 = r7;
block_420437d2: ;
    r10 = *(volatile u32 *)r6;
    r13 = 0;
    r12 = 0;
    r11 = 0;
    r8 = literal_4202e5d4;  /* xQueueGenericSend */
    invoke(r8);
block_420437e0: ;
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4202e970;  /* 0x3c0522b9 */
    r12 = literal_4202ef04;  /* 0x3c0528fb */
    r13 = r10;
    r14 = r11;
    r10 = 2;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
    goto block_42043360;
block_420437fb: ;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    if ((s32)r11 < (s32)r3) goto block_42043810;
    if (r3 == r11) goto block_4204380a;
    goto block_42043437;
block_4204380a: ;
    if (r10 < r7) goto block_42043810;
    goto block_42043437;
block_42043810: ;
    r10 = 1;
    r8 = literal_4202e5f4;  /* vTaskDelay */
    invoke(r8);
    goto block_420433b3;
block_4204381b: ;
    r10 = r5 + 8;
    fn_sub_420365b8();
    r8 = -1;
    *(volatile u32 *)r5 = r8;
    r8 = 0x410;
    r6 = r6 + 1;
    r5 = r5 + r8;
    goto block_420435f1;
}

/* 0x420449c0  device_apply_configuration */
void fn_device_apply_configuration(void)
{
    frame_allocate(144);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)(sp + 108) = r9;
block_420449d1: ;
    r7 = literal_4202e9f8;  /* 0x3fcc90a4 */
    r8 = 0;
    r14 = *(volatile u8 *)r7;
    *(volatile u32 *)(sp + 68) = r8;
    r5 = 1;
    r8 = -1;
    if (r14 != 0) r8 = r5;
    r14 = r8;
    r13 = sp + 68;
    r12 = -1;
    r11 = 0;
    r10 = 0;
    r8 = literal_4202eff0;  /* xTaskGenericNotifyWait */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 68);
    if ((r8 & (1u << 5)) == 0) goto block_420449fd;
    *(volatile u8 *)r7 = r5;
block_420449fd: ;
    if ((r8 & (1u << 0)) != 0) goto block_42044a03;
    goto block_4204549c;
block_42044a03: ;
    r6 = literal_4202eabc;  /* 0x3fcc90a5 */
    r5 = sp + 65;
    memory_barrier();
    r8 = *(volatile u8 *)r6;
    r8 = (r8 >> 0) & 0xffu;
    *(volatile u8 *)(sp + 65) = r8;
    if (r8 == 0) goto block_42044a4d;
    r8 = r8 - 1;
    r10 = 0;
    r9 = 1;
    if (r8 != 0) r9 = r10;
    r8 = literal_4202e7e8;  /* 0x3fcb75c8 */
    r12 = sp + 66;
    r8 = *(volatile u8 *)r8;
    r13 = 2;
    *(volatile u8 *)(r12 + 1) = r8;
    r11 = 0;
    r10 = 58;
    *(volatile u8 *)r12 = r9;
    fn_link_send_now();
    if (r10 == 0) goto block_42044a4d;
    r14 = 2;
    r13 = 4;
    r12 = 0;
    r11 = r5;
    r10 = r6;
    r8 = literal_4202eff4;  /* __atomic_compare_exchange_1 */
    invoke(r8);
block_42044a4d: ;
    r8 = literal_4202efb0;  /* 0x3fcc92bd */
    memory_barrier();
    r9 = *(volatile u8 *)r8;
    memory_barrier();
    r8 = literal_4202efb4;  /* 0x3fcc92b4 */
    r9 = (r9 >> 0) & 0xffu;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    if ((r8 & (1u << 0)) == 0) goto block_42044a8d;
    r8 = (r8 >> 8) & 0xffu;
    if (r9 == r8) goto block_42044a8d;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_4202efb8;  /* 0x3fcc92b8 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = r10 - r8;
    r8 = literal_4202e720;  /* 0x000186a0 */
    if (r8 >= r10) goto block_42044a8d;
    r8 = literal_4202ea7c;  /* status_signal_change */
    invoke(r8);
block_42044a8d: ;
    r8 = literal_4202eff8;  /* sub_40379ac8 */
    invoke(r8);
    r6 = literal_4202e814;  /* 0x3fccaa09 */
    r8 = *(volatile u8 *)r6;
    if (r8 != 0) goto block_42044aa4;
    r8 = literal_4202eb88;  /* 0x3fccaa18 */
    r8 = *(volatile u16 *)(r8 + 16);
    if (r8 == 0) goto block_42044ae3;
block_42044aa4: ;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r8 = *(volatile u8 *)r6;
    if (r8 == 0) goto block_42044b68;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r9 = literal_4202e8f4;  /* 0x3fccaa00 */
    r8 = *(volatile u32 *)r9;
    r9 = *(volatile u32 *)(r9 + 4);
    r11 = r11 - r9;
    if (r10 >= r8) goto block_42044ac5;
    r11 = r11 - 1;
block_42044ac5: ;
    r10 = r10 - r8;
    if ((s32)r11 >= 1) goto block_42044ad7;
    if (r11 != 0) goto block_42044b68;
    r8 = literal_4202efbc;  /* 0x0044aa1f */
    if (r8 < r10) goto block_42044ad7;
    goto block_42044b68;
block_42044ad7: ;
    r10 = 254;
    fn_sub_42041ec8();
block_42044add: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
block_42044ae3: ;
    r5 = literal_4202e984;  /* 0x3fcc9a58 */
    memory_barrier();
    r8 = *(volatile u8 *)r5;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42044b71;
    r10 = 0;
    r8 = literal_4202ec40;  /* usb_device_is_configured */
    invoke(r8);
    r6 = r10;
    if (r10 == 0) goto block_42044b71;
    r8 = literal_4202e728;  /* 0x3fcc9a61 */
    memory_barrier();
    r4 = *(volatile u8 *)r8;
    r4 = (r4 >> 0) & 0xffu;
    if (r4 != 0) goto block_42044b15;
    fn_sub_420418c8();
    if (r10 == 0) goto block_42044b15;
    *(volatile u8 *)r7 = r4;
block_42044b15: ;
    fn_sub_4203ca6c();
    r7 = literal_4202ea10;  /* 0x3fcd00e0 */
    memory_barrier();
    r8 = *(volatile u8 *)r7;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42044b62;
    r8 = literal_4202ebf4;  /* 0x3fcc9a49 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42044b62;
    r8 = literal_4202efc0;  /* 0x3fcc9a54 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_42044b62;
    r11 = 0;
    r8 = literal_4202eb6c;  /* xQueueSemaphoreTake */
    invoke(r8);
    if (r10 != 1) goto block_42044b62;
    r8 = literal_4202ef14;  /* 0x3fccff34 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_42044be7;
    r11 = 0;
    r8 = literal_4202eb6c;  /* xQueueSemaphoreTake */
    invoke(r8);
    if (r10 != 1) goto block_42044b5c;
    goto block_42044be7;
block_42044b5c: ;
    r8 = literal_4202eea4;  /* app_4037835c_give_clone_mutex */
    invoke(r8);
block_42044b62: ;
    fn_sub_42039984();
    goto block_42044b77;
block_42044b68: ;
    fn_sub_42040570();
    goto block_42044add;
block_42044b71: ;
    fn_sub_4203ca6c();
    r6 = 0;
block_42044b77: ;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r7 = r10 | r10;
    r4 = r11 | r11;
    if (r6 != 0) goto block_42044c7c;
block_42044b86: ;
    r3 = literal_4202efc8;  /* 0x3fccdc70 */
    memory_barrier();
    r10 = *(volatile u32 *)r3;
    memory_barrier();
    r11 = *(volatile u32 *)(r3 + 4);
    r8 = r4 - r11;
    if (r7 >= r10) goto block_42044b9b;
    r8 = r8 - 1;
block_42044b9b: ;
    r9 = r7 - r10;
    if ((s32)r8 < 1) goto block_42044ba4;
    goto block_42044f1b;
block_42044ba4: ;
    if (r8 != 0) goto block_42044baf;
    r8 = literal_4202ed9c;  /* 0x000f4240 */
    if (r8 >= r9) goto block_42044baf;
    goto block_42044f1b;
block_42044baf: ;
    r9 = 0;
block_42044bb1: ;
    r5 = literal_4202efd0;  /* 0x3fcc90a2 */
    memory_barrier();
    *(volatile u8 *)r5 = r9;
    memory_barrier();
    r8 = *(volatile u8 *)r5;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42045058;
    if (r6 == 0) goto block_42045364;
    r8 = literal_4202efd4;  /* 0x3fccc65a */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42044f33;
block_42044bd8: ;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
block_42044bde: ;
    r8 = literal_4202eeb0;  /* sub_4037cd5c */
    invoke(r8);
    goto block_42045061;
block_42044be7: ;
    memory_barrier();
    r8 = *(volatile u8 *)r7;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42044bfb;
block_42044bf2: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    goto block_42044b5c;
block_42044bfb: ;
    memory_barrier();
    r8 = *(volatile u8 *)r5;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42044bf2;
    r10 = 0;
    r8 = literal_4202ec40;  /* usb_device_is_configured */
    invoke(r8);
    if (r10 == 0) goto block_42044bf2;
    r5 = literal_4202ea14;  /* 0x3fcd00e5 */
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r5 = r8;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r7 = r8;
    r7 = sp + 72;
    r12 = 32;
    r11 = 0;
    r10 = r7;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r14 = literal_4202e7fc;  /* 0x3fcd00e6 */
    r8 = 0;
    r12 = 1;
    r11 = 0x100;
    loop_remaining = r11; do {
        r9 = r8 + r14;
        r9 = *(volatile u8 *)r9;
        if (r9 == 0) goto block_42044c5b;
        r10 = (r8 >> 5) & 0x7u;
        r10 = r10 * 4u + r7;
        r13 = *(volatile u32 *)r10;
        set_left_shift(r8);
        r9 = r12 << shift_amount;
        r9 = r9 | r13;
        *(volatile u32 *)r10 = r9;
    block_42044c5b: ;
        r8 = r8 + 1;
    } while (--loop_remaining != 0);
block_42044c5d: ;
    r8 = literal_4202ee9c;  /* sub_403a3650 */
    invoke(r8);
    r9 = r7;
    r8 = 8;
    loop_remaining = r8; do {
        r10 = *(volatile u32 *)r9;
        if (r10 == 0) goto block_42044c71;
        goto block_420454d7;
    block_42044c71: ;
        r9 = r9 + 4;
    } while (--loop_remaining != 0);
block_42044c73: ;
    r8 = literal_4202eea0;  /* sub_403a2cf0 */
    invoke(r8);
    goto block_420454e2;
block_42044c7c: ;
    r2 = literal_4202e904;  /* 0x3fcd0768 */
    r5 = 0x180;
    r5 = r2 + r5;
block_42044c84: ;
    r10 = literal_4202e8ac;  /* 0x3fcb84a8 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r11 = *(volatile u8 *)r2;
    r3 = 0;
    if (r11 == 0) goto block_42044cc6;
    r10 = *(volatile u8 *)(r2 + 8);
    r9 = *(volatile u8 *)(r2 + 9);
    if (r9 == r10) goto block_42044cc6;
    r8 = *(volatile u32 *)(r2 + 28);
    r9 = *(volatile u32 *)(r2 + 24);
    r8 = r4 - r8;
    if (r7 >= r9) goto block_42044cab;
    r8 = r8 - 1;
block_42044cab: ;
    r9 = r7 - r9;
    if ((s32)r8 >= 1) goto block_42044cba;
    if (r8 != 0) goto block_42044d35;
    r8 = literal_4202eda0;  /* 0x0000c350 */
    if (r8 >= r9) goto block_42044d35;
block_42044cba: ;
    *(volatile u8 *)(sp + 106) = r11;
    *(volatile u8 *)(sp + 107) = r10;
    *(volatile u32 *)(r2 + 24) = r7;
    *(volatile u32 *)(r2 + 28) = r4;
    r3 = r6;
block_42044cc6: ;
    r10 = literal_4202e8ac;  /* 0x3fcb84a8 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    if (r3 == 0) goto block_42044ce0;
    r13 = 2;
    r12 = sp + 106;
    r11 = 0;
    r10 = 62;
    r8 = literal_4202e6d4;  /* link_send_wait100 */
    invoke(r8);
block_42044ce0: ;
    r2 = r2 + 32;
    if (r5 != r2) goto block_42044c84;
    r5 = 0;
block_42044ce8: ;
    r8 = literal_4202e800;  /* 0x3fcd0ce4 */
    r8 = *(volatile u32 *)r8;
    if ((s32)r5 < (s32)r8) goto block_42044cf3;
    goto block_42044b86;
block_42044cf3: ;
    if (r5 != 6) goto block_42044cf9;
    goto block_42044b86;
block_42044cf9: ;
    r10 = r5;
    r8 = literal_4202e914;  /* report_slot_context */
    invoke(r8);
    r3 = r10;
    if (r10 == 0) goto block_42044d71;
    memory_barrier();
    r8 = *(volatile u8 *)(r10 + 79);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42044d3a;
block_42044d11: ;
    r10 = literal_4202e724;  /* 0x3fcb8490 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r10 = r5;
    r8 = literal_4202e914;  /* report_slot_context */
    invoke(r8);
    r2 = r10;
    if (r10 != 0) goto block_42044db2;
block_42044d29: ;
    r10 = literal_4202e724;  /* 0x3fcb8490 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    goto block_42044d71;
block_42044d35: ;
    r3 = 0;
    goto block_42044cc6;
block_42044d3a: ;
    r8 = r10 + 0x200;
    r9 = *(volatile u8 *)(r8 + 252);
    if (r9 == 0) goto block_42044d76;
    memory_barrier();
    r8 = *(volatile u32 *)r10;
    memory_barrier();
    r9 = *(volatile u32 *)(r10 + 4);
    r10 = r4 - r9;
    if (r7 >= r8) goto block_42044d54;
    r10 = r10 - 1;
block_42044d54: ;
    r8 = r7 - r8;
    if ((s32)r10 >= 1) goto block_42044d11;
    if (r10 != 0) goto block_42044d62;
    r9 = literal_4202e720;  /* 0x000186a0 */
    if (r9 < r8) goto block_42044d11;
block_42044d62: ;
    memory_barrier();
    r9 = *(volatile u32 *)(r3 + 0x300);
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 0x304);
    if (r9 != r8) goto block_42044d8c;
block_42044d71: ;
    r5 = r5 + 1;
    goto block_42044ce8;
block_42044d76: ;
    r8 = *(volatile u8 *)(r8 + 248);
    if (r8 == 0) goto block_42044d62;
    r10 = r7;
    r11 = r4;
    r8 = literal_4202edb4;  /* sub_40377444 */
    invoke(r8);
    if (r10 != 0) goto block_42044d62;
    goto block_42044d11;
block_42044d8c: ;
    r8 = *(volatile u32 *)(r3 + 0x334);
    r9 = *(volatile u32 *)(r3 + 0x330);
    r8 = r4 - r8;
    if (r7 >= r9) goto block_42044d9a;
    r8 = r8 - 1;
block_42044d9a: ;
    r9 = r7 - r9;
    if ((s32)r8 < 1) goto block_42044da3;
    goto block_42044d11;
block_42044da3: ;
    if (r8 != 0) goto block_42044d71;
    r8 = literal_4202eda0;  /* 0x0000c350 */
    if (r8 >= r9) goto block_42044daf;
    goto block_42044d11;
block_42044daf: ;
    goto block_42044d71;
block_42044db2: ;
    r8 = literal_4202e728;  /* 0x3fcc9a61 */
    memory_barrier();
    r9 = *(volatile u8 *)r8;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_42044e56;
    memory_barrier();
    r9 = *(volatile u8 *)(r10 + 78);
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_42044e56;
    memory_barrier();
    r9 = *(volatile u8 *)(r10 + 80);
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_42044e56;
    r3 = r10 + 0x200;
    r9 = *(volatile u8 *)(r3 + 252);
    if (r9 == 0) goto block_42044e56;
    memory_barrier();
    r10 = *(volatile u32 *)r10;
    memory_barrier();
    r11 = *(volatile u32 *)(r2 + 4);
    r9 = r4 - r11;
    if (r7 >= r10) goto block_42044df4;
    r9 = r9 - 1;
block_42044df4: ;
    r10 = r7 - r10;
    if ((s32)r9 >= 1) goto block_42044e03;
    if (r9 != 0) goto block_42044e56;
    r9 = literal_4202e720;  /* 0x000186a0 */
    if (r9 >= r10) goto block_42044e56;
block_42044e03: ;
    r12 = literal_4202e828;  /* 0x3fcd0cba */
    r10 = 0;
    r12 = r5 + r12;
    r11 = *(volatile u8 *)r12;
    *(volatile u32 *)(sp + 32) = r12;
    r8 = literal_4202e734;  /* dwc2_in_endpoint_is_busy */
    invoke(r8);
    r9 = r10;
    if (r10 == 0) goto block_42044efa;
    r12 = *(volatile u32 *)(sp + 32);
    r10 = literal_4202e72c;  /* 0x03004048 */
    r9 = *(volatile u8 *)r12;
    r9 = (r9 >> 0) & 0xfu;
    r9 = r9 + r10;
    r9 = r9 << 5;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    if ((s32)r9 >= 0) goto block_42044e56;
    memory_barrier();
    r9 = *(volatile u8 *)(r2 + 77);
    r9 = (r9 >> 0) & 0xffu;
    if (r9 == 0) goto block_42044e51;
    r9 = *(volatile u8 *)(r2 + 81);
    if (r9 != 0) goto block_42044e51;
    r10 = literal_4202e730;  /* 0x3fccff28 */
    memory_barrier();
    r9 = *(volatile u32 *)r10;
    r9 = r9 + 1;
    memory_barrier();
    *(volatile u32 *)r10 = r9;
block_42044e51: ;
    r9 = 1;
    *(volatile u8 *)(r2 + 81) = r9;
block_42044e56: ;
    r11 = 0;
    r10 = r5;
    r8 = literal_4202ef50;  /* sub_4037c468 */
    invoke(r8);
    r8 = literal_4202e728;  /* 0x3fcc9a61 */
    memory_barrier();
    r9 = *(volatile u8 *)r8;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_42044eb1;
    r9 = r2 + 0x200;
    r10 = *(volatile u8 *)(r9 + 252);
    if (r10 != 0) goto block_42044eb1;
    r3 = *(volatile u8 *)(r9 + 248);
    if (r3 == 0) goto block_42044eb1;
    r10 = r7;
    r11 = r4;
    r8 = literal_4202edb4;  /* sub_40377444 */
    invoke(r8);
    if (r10 != 0) goto block_42044eb1;
    r9 = r3 - 1;
    r10 = 166;
    r9 = (r9 >> 0) & 0xffu;
    r10 = r2 + r10;
    r11 = -1;
    r9 = r9 + 1;
    loop_remaining = r9; do {
        *(volatile u16 *)r10 = r11;
        r10 = r10 + 84;
    } while (--loop_remaining != 0);
block_42044e9f: ;
    r14 = r7;
    r15 = r4;
    r12 = r7;
    r13 = r4;
    r11 = r2;
    r10 = r5;
    r8 = literal_4202effc;  /* sub_4037c630 */
    invoke(r8);
block_42044eb1: ;
    memory_barrier();
    r10 = *(volatile u32 *)(r2 + 0x300);
    memory_barrier();
    r9 = *(volatile u32 *)(r2 + 0x304);
    if (r10 != r9) goto block_42044ec3;
    goto block_42044d29;
block_42044ec3: ;
    r9 = *(volatile u32 *)(r2 + 0x334);
    r10 = *(volatile u32 *)(r2 + 0x330);
    r9 = r4 - r9;
    if (r7 >= r10) goto block_42044ed1;
    r9 = r9 - 1;
block_42044ed1: ;
    r10 = r7 - r10;
    if ((s32)r9 >= 1) goto block_42044ee3;
    if (r9 != 0) goto block_42044d29;
    r9 = literal_4202eda0;  /* 0x0000c350 */
    if (r9 < r10) goto block_42044ee3;
    goto block_42044d29;
block_42044ee3: ;
    memory_barrier();
    r9 = *(volatile u32 *)(r2 + 0x300);
    memory_barrier();
    *(volatile u32 *)(r2 + 0x304) = r9;
    r9 = 0;
    *(volatile u32 *)(r2 + 0x3d8) = r9;
    *(volatile u32 *)(r2 + 0x3dc) = r9;
    goto block_42044d29;
block_42044efa: ;
    r10 = *(volatile u32 *)(r2 + 48);
    if (r10 == 0) goto block_42044f0a;
    *(volatile u32 *)(sp + 32) = r9;
    r8 = literal_4202e98c;  /* leaf_4039a060_set_pending */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 32);
    *(volatile u32 *)(r2 + 48) = r9;
block_42044f0a: ;
    r9 = 0;
    *(volatile u8 *)(r2 + 71) = r9;
    *(volatile u8 *)(r3 + 252) = r9;
    r10 = r2 + 0x300;
    *(volatile u8 *)(r10 + 173) = r9;
    goto block_42044e56;
block_42044f1b: ;
    r9 = literal_4202efcc;  /* 0x3fcb75b8 */
    r8 = *(volatile u32 *)r9;
    r9 = *(volatile u32 *)(r9 + 4);
    r8 = r8 ^ r10;
    r9 = r9 ^ r11;
    r8 = r8 | r9;
    r9 = 1;
    if (r8 == 0) r9 = r8;
    goto block_42044bb1;
block_42044f33: ;
    r8 = literal_4202efd8;  /* 0x3fccc659 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42044bd8;
    r8 = literal_4202e958;  /* 0x3fccc475 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42044bd8;
    r8 = literal_4202ead4;  /* 0x3fccc658 */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_42044bd8;
    r10 = literal_4202e95c;  /* 0x3fccc660 */
    r8 = r10 + 0x600;
    r9 = *(volatile u8 *)r8;
    if (r9 != 0) goto block_42045031;
block_42044f66: ;
    r8 = literal_4202e86c;  /* 0x3fccdc9c */
    r9 = literal_4202e944;  /* 0x3fcce018 */
    r10 = *(volatile u32 *)r8;
    r11 = 0x410;
    r8 = 0;
    r12 = -892;
block_42044f76: ;
    if ((s32)r8 >= (s32)r10) goto block_42044f7f;
    if (r8 == 6) goto block_42044f7f;
    goto block_42045043;
block_42044f7f: ;
    r2 = literal_4202e868;  /* 0x3fcb7668 */
    r8 = r2 + 0x400;
    r8 = *(volatile u8 *)(r8 + 116);
    if (r8 == 0) goto block_42044f9f;
    r10 = literal_4202e93c;  /* 0x3fcb7ae0 */
    r8 = literal_4202f000;  /* leaf_4039c2c8_pending_byte */
    invoke(r8);
    if (r10 != 0) goto block_42044bd8;
    r8 = literal_4202ea88;  /* 0x3fcb7e68 */
    r8 = *(volatile u8 *)(r8 + 218);
    if (r8 != 0) goto block_42044bd8;
block_42044f9f: ;
    r8 = literal_4202ea88;  /* 0x3fcb7e68 */
    r8 = *(volatile u8 *)(r8 + 228);
    if (r8 == 0) goto block_42044fbc;
    r10 = literal_4202e928;  /* 0x3fcb7f50 */
    r8 = literal_4202f000;  /* leaf_4039c2c8_pending_byte */
    invoke(r8);
    if (r10 != 0) goto block_42044bd8;
    r8 = r2 + 0xd00;
    r8 = *(volatile u8 *)(r8 + 74);
    if (r8 != 0) goto block_42044bd8;
block_42044fbc: ;
    r8 = literal_4202efdc;  /* 0x3fcca82c */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_4204535e;
    r8 = literal_4202eab0;  /* 0x3fccac69 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4204535e;
    r8 = literal_4202e990;  /* 0x3fccaa38 */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_4204535e;
    fn_sub_4203d898();
    if (r10 != 0) goto block_4204535e;
    r7 = literal_4202e868;  /* 0x3fcb7668 */
    r8 = *(volatile u8 *)(r7 + 4);
    if (r8 == 0) goto block_42045364;
    r8 = r7 + 0x300;
    memory_barrier();
    r8 = *(volatile u8 *)(r8 + 200);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42045364;
    r8 = literal_4202e728;  /* 0x3fcc9a61 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42045364;
    r8 = literal_4202f004;  /* sub_403788e4 */
    invoke(r8);
    if (r10 != 0) goto block_4204535e;
    r7 = r7 + 0x400;
    r8 = *(volatile u8 *)(r7 + 106);
    if (r8 != 0) goto block_4204535e;
    r8 = literal_4202eab8;  /* 0x3fccf500 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    if ((r8 & (1u << 2)) == 0) goto block_4204502b;
    goto block_4204535e;
block_4204502b: ;
    goto block_42045364;
block_42045031: ;
    r8 = *(volatile u8 *)(r8 + 2);
    if (r8 != 0) goto block_42044bd8;
    r8 = literal_4202eac0;  /* sub_4039d49c */
    invoke(r8);
    if (r10 != 0) goto block_42044bd8;
    goto block_42044f66;
block_42045043: ;
    r13 = *(volatile u8 *)r9;
    if (r13 != 0) goto block_42044bd8;
    r9 = r9 + r11;
    r13 = r9 + r12;
    r13 = *(volatile u8 *)r13;
    if (r13 != 0) goto block_42044bd8;
    r8 = r8 + 1;
    goto block_42044f76;
block_42045058: ;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    if (r6 != 0) goto block_42044bde;
block_42045061: ;
    memory_barrier();
    r8 = *(volatile u32 *)r3;
    memory_barrier();
    r9 = *(volatile u32 *)(r3 + 4);
    memory_barrier();
    r5 = *(volatile u8 *)r5;
    *(volatile u32 *)(sp + 40) = r8;
    r8 = 0;
    *(volatile u32 *)(sp + 44) = r9;
    r5 = (r5 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 32) = r8;
    if (r5 == 0) goto block_420450a3;
    r8 = *(volatile u32 *)(sp + 44);
    r9 = *(volatile u32 *)(sp + 40);
    r8 = r4 - r8;
    if (r7 >= r9) goto block_4204508a;
    r8 = r8 - 1;
block_4204508a: ;
    r9 = *(volatile u32 *)(sp + 40);
    r5 = 1;
    r9 = r7 - r9;
    if ((s32)r8 >= 1) goto block_4204509e;
    if (r8 != 0) goto block_4204509c;
    r8 = literal_4202ed9c;  /* 0x000f4240 */
    if (r8 < r9) goto block_4204509e;
block_4204509c: ;
    r5 = 0;
block_4204509e: ;
    r5 = (r5 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 32) = r5;
block_420450a3: ;
    r8 = literal_4202e868;  /* 0x3fcb7668 */
    r8 = *(volatile u8 *)(r8 + 4);
    if (r8 != 0) goto block_42045153;
block_420450ac: ;
    *(volatile u32 *)(sp + 36) = r8;
block_420450af: ;
    r8 = *(volatile u32 *)(sp + 32);
    r2 = *(volatile u32 *)(sp + 36);
    if (r8 == 0) goto block_420450d2;
    r8 = literal_4202ef74;  /* 0x3fccace2 */
    memory_barrier();
    r9 = *(volatile u8 *)r8;
    r2 = (r9 >> 0) & 0xffu;
    if (r2 == 0) goto block_420451a9;
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r10 = 0;
    fn_sub_4203d834();
block_420450d2: ;
    r8 = literal_4202ea8c;  /* 0x3fcb7a68 */
    r3 = *(volatile u8 *)(r8 + 116);
    r3 = r5 & r3;
    if (r3 == 0) goto block_420451ba;
    r10 = literal_4202e93c;  /* 0x3fcb7ae0 */
    r8 = literal_4202ee88;  /* sub_40399c7c */
    invoke(r8);
    if (r10 == 0) goto block_420451ae;
block_420450ea: ;
    r10 = literal_4202e93c;  /* 0x3fcb7ae0 */
    fn_sub_420365b8();
block_420450f0: ;
    if (r6 == 0) goto block_42045115;
    r8 = literal_4202ea8c;  /* 0x3fcb7a68 */
    r8 = *(volatile u8 *)(r8 + 116);
    if (r8 == 0) goto block_42045115;
    r10 = literal_4202e93c;  /* 0x3fcb7ae0 */
    r8 = literal_4202f000;  /* leaf_4039c2c8_pending_byte */
    invoke(r8);
    if (r10 != 0) goto block_4204510d;
    r8 = literal_4202ea88;  /* 0x3fcb7e68 */
    r8 = *(volatile u8 *)(r8 + 218);
    if (r8 == 0) goto block_42045115;
block_4204510d: ;
    r10 = 1;
    r8 = literal_4202f008;  /* app_4037e3bc_dispatch_forever */
    invoke(r8);
block_42045115: ;
    r8 = literal_4202ea88;  /* 0x3fcb7e68 */
    r8 = *(volatile u8 *)(r8 + 228);
    r5 = r5 & r8;
    if (r5 != 0) goto block_420451bf;
block_42045121: ;
    r5 = r3;
block_42045123: ;
    if (r6 == 0) goto block_4204514b;
    r8 = literal_4202ea88;  /* 0x3fcb7e68 */
    r8 = *(volatile u8 *)(r8 + 228);
    if (r8 == 0) goto block_4204514b;
    r10 = literal_4202e928;  /* 0x3fcb7f50 */
    r8 = literal_4202f000;  /* leaf_4039c2c8_pending_byte */
    invoke(r8);
    if (r10 != 0) goto block_42045143;
    r8 = literal_4202e868;  /* 0x3fcb7668 */
    r8 = r8 + 0xd00;
    r8 = *(volatile u8 *)(r8 + 74);
    if (r8 == 0) goto block_4204514b;
block_42045143: ;
    r10 = 2;
    r8 = literal_4202f008;  /* app_4037e3bc_dispatch_forever */
    invoke(r8);
block_4204514b: ;
    r9 = literal_4202e91c;  /* 0x3fccdca8 */
    r3 = 0;
    goto block_4204520e;
block_42045153: ;
    r8 = literal_4202ee94;  /* sub_403788b0 */
    invoke(r8);
    r2 = r10;
    r3 = literal_4202e918;  /* 0x3fcb7670 */
    if (r10 != 0) goto block_4204516a;
    r10 = r3;
    r8 = literal_4202ee80;  /* sub_40399cc8 */
    invoke(r8);
    r2 = r10;
block_4204516a: ;
    r10 = r3 | r3;
    fn_input_has_button_overrides();
    r10 = r10 | r2;
    r8 = r5 & r10;
    *(volatile u32 *)(sp + 36) = r8;
    if (r8 == 0) goto block_420450ac;
    r10 = r3;
    fn_sub_420365b8();
    r8 = 0;
    *(volatile u32 *)(sp + 48) = r8;
    r10 = literal_4202e868;  /* 0x3fcb7668 */
    *(volatile u32 *)(sp + 52) = r8;
    r8 = *(volatile u32 *)(sp + 48);
    r9 = *(volatile u32 *)(sp + 52);
    memory_barrier();
    *(volatile u32 *)(r10 + 0x3f0) = r8;
    memory_barrier();
    *(volatile u32 *)(r10 + 0x3f4) = r9;
    r8 = literal_4202f00c;  /* app_403786b8_clear_record_pair */
    invoke(r8);
    r8 = literal_4202ea7c;  /* status_signal_change */
    invoke(r8);
    goto block_420450af;
block_420451a9: ;
    r2 = *(volatile u32 *)(sp + 36);
    goto block_420450d2;
block_420451ae: ;
    r10 = literal_4202e93c;  /* 0x3fcb7ae0 */
    r8 = literal_4202ee80;  /* sub_40399cc8 */
    invoke(r8);
    if (r10 != 0) goto block_420450ea;
block_420451ba: ;
    r3 = r2;
    goto block_420450f0;
block_420451bf: ;
    r10 = literal_4202e928;  /* 0x3fcb7f50 */
    r8 = literal_4202ee88;  /* sub_40399c7c */
    invoke(r8);
    if (r10 == 0) goto block_420451d6;
block_420451ca: ;
    r10 = literal_4202e928;  /* 0x3fcb7f50 */
    fn_sub_420365b8();
    goto block_42045123;
block_420451d6: ;
    r10 = literal_4202e928;  /* 0x3fcb7f50 */
    r8 = literal_4202ee80;  /* sub_40399cc8 */
    invoke(r8);
    if (r10 != 0) goto block_420451ca;
    goto block_42045121;
block_420451e5: ;
    r8 = *(volatile u32 *)(sp + 32);
    if (r8 == 0) goto block_42045205;
    r10 = r9 | r9;
    *(volatile u32 *)(sp + 56) = r9;
    r8 = literal_4202ee80;  /* sub_40399cc8 */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 56);
    if (r10 == 0) goto block_42045205;
    *(volatile u32 *)(sp + 60) = r10;
    r10 = r9;
    fn_sub_420365b8();
    r9 = *(volatile u32 *)(sp + 56);
    r5 = *(volatile u32 *)(sp + 60);
block_42045205: ;
    r10 = 0x410;
    r3 = r3 + 1;
    r9 = r9 + r10;
block_4204520e: ;
    r8 = literal_4202e86c;  /* 0x3fccdc9c */
    r10 = *(volatile u32 *)r8;
    if ((s32)r3 >= (s32)r10) goto block_42045219;
    if (r3 != 6) goto block_420451e5;
block_42045219: ;
    if (r6 == 0) goto block_4204521e;
    fn_sub_420445d0();
block_4204521e: ;
    r8 = literal_4202efe8;  /* 0x3fcc9dd0 */
    r8 = *(volatile u8 *)(r8 + 4);
    if (r8 == 0) goto block_420452e7;
    r8 = *(volatile u32 *)(sp + 32);
    if (r8 == 0) goto block_420452ec;
    fn_sub_42040690();
    r5 = 1;
block_42045231: ;
    r8 = literal_4202ebc4;  /* 0x3fccdc50 */
    r8 = *(volatile u8 *)(r8 + 2);
    if (r8 == 0) goto block_4204525d;
    r8 = 0;
    r11 = -1;
    *(volatile u32 *)(sp + 16) = r8;
    *(volatile u32 *)(sp + 12) = r8;
    *(volatile u32 *)(sp + 8) = r8;
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u32 *)sp = r8;
    r15 = 0;
    r14 = 0;
    r13 = 0;
    r12 = 0;
    r11 = (r11 >> 16) & 0xffffu;
    r10 = 255;
    fn_sub_4203ed20();
    r5 = 1;
block_4204525d: ;
    r8 = *(volatile u32 *)(sp + 32);
    if (r8 == 0) goto block_420452ec;
    r8 = literal_4202eab0;  /* 0x3fccac69 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4204541e;
block_42045271: ;
    r5 = 1;
block_42045274: ;
    fn_sub_42040370();
    fn_sub_4201312c();
    r8 = literal_4202e95c;  /* 0x3fccc660 */
    r8 = r8 + 0x600;
    r9 = *(volatile u8 *)r8;
    if (r10 != 0) goto block_420454d1;
    if (r9 == 0) goto block_420452b4;
block_42045289: ;
    r10 = literal_4202e95c;  /* 0x3fccc660 */
    r5 = *(volatile u8 *)(r8 + 3);
    fn_app_42037b30_clear_collection();
    if (r6 == 0) goto block_42045480;
    r10 = r5 | r5;
    fn_sub_42044880();
block_4204529b: ;
    r8 = literal_4202ea7c;  /* status_signal_change */
    invoke(r8);
    r5 = 1;
    r2 = 1;
block_420452a5: ;
    fn_sub_4201312c();
    r10 = r10 | r5;
    r5 = (r10 >> 0) & 0xffu;
    r10 = literal_4202e95c;  /* 0x3fccc660 */
    fn_sub_420122f0();
block_420452b4: ;
    r3 = literal_4202e824;  /* 0x3fccc478 */
    r8 = *(volatile u32 *)(r3 + 0x1a8);
    r9 = *(volatile u32 *)(r3 + 0x1ac);
    r8 = r8 | r9;
    if (r8 != 0) goto block_420452c7;
    fn_app_4203e4cc_sub_4203e4cc();
    if (r10 == 0) goto block_420452ec;
block_420452c7: ;
    r10 = r3;
    fn_app_420107f4_sub_420107f4();
    r10 = r3;
    fn_sub_42010940();
    r12 = *(volatile u32 *)(r3 + 0x188);
    r13 = *(volatile u32 *)(r3 + 0x18c);
    r10 = literal_4202e95c;  /* 0x3fccc660 */
    r8 = literal_4202e960;  /* leaf_4039dd18_publish_pair */
    invoke(r8);
    if (r6 == 0) goto block_42045309;
    r5 = r6;
    goto block_420452ee;
block_420452e7: ;
    r8 = *(volatile u32 *)(sp + 32);
    if (r8 != 0) goto block_42045231;
block_420452ec: ;
    if (r6 == 0) goto block_42045306;
block_420452ee: ;
    r8 = literal_4202eb8c;  /* sub_40379d24 */
    invoke(r8);
    r12 = 0;
    r10 = r7;
    r11 = r4;
    r8 = literal_4202efa8;  /* sub_4037e3cc */
    invoke(r8);
    r10 = r10 | r2;
    r2 = (r10 >> 0) & 0xffu;
block_42045306: ;
    if (r5 == 0) goto block_42045489;
block_42045309: ;
    fn_app_4203c90c_read_input_generation();
    r8 = literal_4202ee74;  /* 0x3fccdc60 */
    r9 = *(volatile u8 *)(r8 + 8);
    if (r9 != 0) goto block_4204531e;
    r9 = *(volatile u16 *)r8;
    r9 = r9 + 1;
    *(volatile u16 *)r8 = r9;
block_4204531e: ;
    r9 = 1;
    *(volatile u8 *)(r8 + 8) = r9;
    *(volatile u32 *)(r8 + 4) = r10;
block_42045326: ;
    r8 = literal_4202efd0;  /* 0x3fcc90a2 */
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r8 = *(volatile u32 *)(sp + 36);
    if (r8 == 0) goto block_42045353;
    r8 = literal_4202eab8;  /* 0x3fccf500 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    if ((r8 & (1u << 0)) == 0) goto block_42045353;
    r15 = r7;
    r14 = 4;
    r13 = 0;
    r12 = 0;
    r11 = 0;
    r10 = 0;
    r8 = literal_4202ef80;  /* sub_40379afc */
    invoke(r8);
block_42045353: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    if (r6 == 0) goto block_42045364;
    if (r2 == 0) goto block_42044fbc;
block_4204535e: ;
    r8 = literal_4202ebe4;  /* sub_4037a110 */
    invoke(r8);
block_42045364: ;
    r8 = literal_4202efe0;  /* 0x3fcc93b1 */
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r8 = literal_4202f010;  /* link_kick_fast_tx */
    invoke(r8);
block_42045375: ;
    r8 = *(volatile u32 *)(sp + 68);
    r7 = sp + 68;
    if ((r8 & (1u << 2)) == 0) goto block_42045390;
    r8 = literal_4202e984;  /* 0x3fcc9a58 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42045390;
    fn_sub_4203d738();
block_42045390: ;
    r8 = *(volatile u32 *)r7;
    if ((r8 & (1u << 3)) == 0) goto block_420453d8;
    r8 = literal_4202e728;  /* 0x3fcc9a61 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_420453d8;
    r6 = literal_4202ea34;  /* 0x3fcc9a60 */
    memory_barrier();
    r8 = *(volatile u8 *)r6;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420453d8;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r6 = r8;
    r8 = literal_4202ea38;  /* app_403794ec_sub_403794ec */
    invoke(r8);
    if (r10 != 0) goto block_420453d8;
    r8 = literal_4202e984;  /* 0x3fcc9a58 */
    memory_barrier();
    *(volatile u8 *)r6 = r10;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_420453d8;
    fn_sub_4203d738();
block_420453d8: ;
    r8 = *(volatile u32 *)r7;
    if ((r8 & (1u << 4)) == 0) goto block_420453fc;
    r8 = literal_4202e728;  /* 0x3fcc9a61 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_420453fc;
    r8 = literal_4202ea34;  /* 0x3fcc9a60 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420453fc;
    fn_module_4203cdc8_request_wake_if_due();
block_420453fc: ;
    r7 = literal_4202e9f8;  /* 0x3fcc90a4 */
    r8 = *(volatile u8 *)r7;
    if (r8 != 0) goto block_42045407;
    goto block_420449d1;
block_42045407: ;
    r8 = literal_4202e984;  /* 0x3fcc9a58 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420454ab;
block_42045416: ;
    r8 = 0;
    *(volatile u8 *)r7 = r8;
    goto block_420449d1;
block_4204541e: ;
    r8 = literal_4202eaac;  /* 0x3fccac68 */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_42045271;
    r10 = literal_4202ebb4;  /* 0x3fccac6c */
    fn_clip_ring_retained_bytes();
    if (r10 != 0) goto block_42045271;
    r8 = literal_4202efec;  /* 0x3fcca940 */
    r9 = literal_4202ebc8;  /* 0x3fcca7a8 */
    r8 = *(volatile u8 *)(r8 + 128);
    r9 = *(volatile u8 *)(r9 + 128);
    r8 = r8 | r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42045271;
    r8 = literal_4202ecc8;  /* 0x3fcca9d6 */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_42045271;
    r8 = literal_4202ebb0;  /* 0x3fcca9d5 */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_42045271;
    r8 = literal_4202eccc;  /* 0x3fcca9d4 */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_42045271;
    r8 = literal_4202ecc4;  /* 0x3fcca9d8 */
    r9 = *(volatile u16 *)r8;
    if (r9 != 0) goto block_42045271;
    r8 = literal_4202eb88;  /* 0x3fccaa18 */
    r10 = *(volatile u16 *)(r8 + 16);
    r8 = 1;
    if (r10 == 0) r8 = r9;
    r8 = r5 | r8;
    r5 = (r8 >> 0) & 0xffu;
    goto block_42045274;
block_42045480: ;
    r8 = literal_4202ead4;  /* 0x3fccc658 */
    *(volatile u8 *)r8 = r6;
    goto block_4204529b;
block_42045489: ;
    r8 = *(volatile u32 *)(sp + 32);
    if (r8 == 0) goto block_42045326;
    r8 = literal_4202efcc;  /* 0x3fcb75b8 */
    r10 = *(volatile u32 *)(sp + 40);
    r11 = *(volatile u32 *)(sp + 44);
    *(volatile u32 *)r8 = r10;
    *(volatile u32 *)(r8 + 4) = r11;
    goto block_42045326;
block_4204549c: ;
    if ((r8 & (1u << 1)) != 0) goto block_420454a2;
    goto block_42045375;
block_420454a2: ;
    r8 = literal_4202eff8;  /* sub_40379ac8 */
    invoke(r8);
    goto block_42045375;
block_420454ab: ;
    r10 = 0;
    r8 = literal_4202ec40;  /* usb_device_is_configured */
    invoke(r8);
    if (r10 == 0) goto block_42045416;
    r8 = literal_4202e728;  /* 0x3fcc9a61 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42045416;
    fn_sub_420418c8();
    if (r10 != 0) goto block_42045416;
    goto block_420449d1;
block_420454d1: ;
    if (r9 == 0) goto block_420452a5;
    goto block_42045289;
block_420454d7: ;
    r11 = literal_4202efe4;  /* 0x3c058a50 */
    r10 = r7;
    r8 = literal_4202f014;  /* sub_403a2778 */
    invoke(r8);
block_420454e2: ;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r5 = r8;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r8 = literal_4202eea4;  /* app_4037835c_give_clone_mutex */
    invoke(r8);
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4202e970;  /* 0x3c0522b9 */
    r12 = literal_4202efc4;  /* 0x3c052913 */
    r13 = r10;
    r14 = r11;
    r10 = 2;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
    goto block_42044b62;
}
