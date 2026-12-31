#include "registers.h"

/* 0x42047778  sub_42047778 */
void fn_sub_42047778(void)
{
    frame_allocate(64);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r5 = sp + 28;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r3 = (r3 >> 0) & 0xffu;
    memory_barrier();
    *(volatile u32 *)r5 = r8;
    if (r3 == 1) goto block_42047796;
    goto block_420479e4;
block_42047796: ;
    r8 = literal_4202eecc;  /* 0x3fcd00e3 */
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r8 = literal_4202ef08;  /* sub_4038290c */
    invoke(r8);
    r8 = literal_4202f218;  /* ep0_clear_interface_seen */
    invoke(r8);
    r8 = literal_4202e7c8;  /* ep0_advance_generation */
    invoke(r8);
    fn_module_4203d150_clear_power_flags();
    r8 = literal_4202ef0c;  /* app_4037963c_sub_4037963c */
    invoke(r8);
    r8 = literal_4202e9d8;  /* 0x3fcd0208 */
    r8 = *(volatile u8 *)r8;
    if (r8 != 1) goto block_420477db;
    r9 = literal_4202e9e4;  /* 0x60080810 */
    r10 = 1;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r10 = r10 << 13;
    r8 = r8 | r10;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_420477db: ;
    r9 = literal_4202e820;  /* 0x3fcd0294 */
    r7 = 0;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r6 = 1;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r8 = r10;
    r10 = literal_4202f1f4;  /* 0x3fcd0200 */
    r9 = literal_4202e134;  /* 0x00002710 */
    memory_barrier();
    *(volatile u32 *)r10 = r8;
    r8 = literal_4202f1f8;  /* 0x3fcb849a */
    memory_barrier();
    *(volatile u32 *)(r10 + 4) = r11;
    memory_barrier();
    *(volatile u16 *)r8 = r9;
    r8 = literal_4202e9e0;  /* 0x3fcd01f7 */
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r8 = literal_4202e764;  /* 0x3fcd1c8c */
    r2 = 1;
    *(volatile u16 *)r8 = r7;
    r8 = literal_4202f21c;  /* ep0_reset_cached_choices */
    invoke(r8);
    r8 = literal_4202f220;  /* sub_403a3ce4 */
    invoke(r8);
    r12 = 0;
    r11 = 0;
    r10 = 0;
    r8 = literal_4202f224;  /* capture_record_bus_event */
    invoke(r8);
    r9 = literal_4202f0d0;  /* 0x3fcc909c */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r8 = literal_4202efd4;  /* 0x3fccc65a */
    memory_barrier();
    *(volatile u8 *)r8 = r6;
    r8 = literal_4202f1fc;  /* 0x3fcca6a6 */
    memory_barrier();
    *(volatile u8 *)r8 = r6;
    r8 = literal_4202e728;  /* 0x3fcc9a61 */
    memory_barrier();
    *(volatile u8 *)r8 = r7;
    r8 = literal_4202ea7c;  /* status_signal_change */
    invoke(r8);
    r4 = literal_4202e708;  /* 0x3fcc93b2 */
    r8 = literal_4202ea34;  /* 0x3fcc9a60 */
    memory_barrier();
    *(volatile u8 *)r4 = r6;
    memory_barrier();
    *(volatile u8 *)r8 = r7;
    r8 = literal_4202f200;  /* 0x3fcd0cfc */
    r6 = 0;
    r8 = *(volatile u8 *)(r8 + 62);
    r9 = r6;
    r10 = r8 - 1;
    if (r10 == 0) r9 = r2;
    r8 = r8 - 4;
    r10 = r6;
    if (r8 == 0) r10 = r2;
    r8 = r9 | r10;
    r3 = literal_4202e724;  /* 0x3fcb8490 */
    r9 = literal_4202ea98;  /* 0x3fcc9a59 */
    r11 = -1;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r10 = r3;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    fn_app_4203d194_sub_4203d194();
    fn_sub_420396f8();
    r8 = literal_4202e9f4;  /* 0x3fcc9558 */
    *(volatile u8 *)(r8 + 24) = r7;
    fn_sub_42039920();
    fn_app_4203c7e8_mark_all_pending();
    r8 = literal_4202f228;  /* set_40378698 */
    invoke(r8);
    memory_barrier();
    *(volatile u8 *)r4 = r2;
    r8 = literal_4202f22c;  /* app_403a13e0_sub_403a13e0 */
    invoke(r8);
    r8 = literal_4202f050;  /* 0x3fcd020c */
    r10 = r3;
    memory_barrier();
    *(volatile u32 *)r8 = r6;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r9 = literal_4202eeb4;  /* 0x3fcc9a4b */
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42047910;
    r8 = literal_4202eeb8;  /* 0x3fcc9a4c */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_42047910;
    memory_barrier();
    *(volatile u8 *)r9 = r7;
    r11 = sp + 20;
    *(volatile u32 *)(sp + 20) = r6;
    r8 = literal_4202e028;  /* xQueueGiveFromISR */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 20);
    if (r8 == 0) goto block_42047910;
    r8 = literal_4202e02c;  /* _frxt_setup_switch */
    invoke(r8);
block_42047910: ;
    r7 = literal_4202f1f0;  /* 0x60080b20 */
    r4 = literal_4202e8c8;  /* 0x3fcb7590 */
    r6 = 1;
block_42047918: ;
    r10 = r6;
    r8 = literal_4202f1e4;  /* clone_endpoint_in_control_list */
    invoke(r8);
    if (r10 == 0) goto block_42047990;
    r11 = -1;
    r10 = r4;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r10 = r7 - 512;
    memory_barrier();
    r8 = *(volatile u32 *)r10;
    if ((r8 & (1u << 21)) == 0) goto block_4204795c;
    r9 = literal_4202f204;  /* 0x3ff3ffff */
    r11 = literal_4202f208;  /* 0x00080000 */
    r9 = r8 & r9;
    r9 = r9 | r11;
    memory_barrier();
    *(volatile u32 *)r10 = r9;
    r9 = literal_4202f20c;  /* 0x3fd3ffff */
    r8 = r8 & r9;
    r11 = r8 | r11;
    memory_barrier();
    *(volatile u32 *)r10 = r11;
    memory_barrier();
    *(volatile u32 *)r10 = r8;
block_4204795c: ;
    memory_barrier();
    r8 = *(volatile u32 *)r7;
    if ((r8 & (1u << 21)) == 0) goto block_42047988;
    r9 = literal_4202f204;  /* 0x3ff3ffff */
    r10 = literal_4202f208;  /* 0x00080000 */
    r9 = r8 & r9;
    r9 = r9 | r10;
    memory_barrier();
    *(volatile u32 *)r7 = r9;
    r9 = literal_4202f20c;  /* 0x3fd3ffff */
    r8 = r8 & r9;
    r10 = r8 | r10;
    memory_barrier();
    *(volatile u32 *)r7 = r10;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
block_42047988: ;
    r10 = r4;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
block_42047990: ;
    r6 = r6 + 1;
    r7 = r7 + 32;
    if (r6 == 7) goto block_4204799c;
    goto block_42047918;
block_4204799c: ;
    r10 = 0;
    r12 = 0;
    r11 = 1;
    fn_sub_4203f41c();
    r8 = literal_4202f1ac;  /* 0x3fcd0288 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_420479c9;
    r8 = 0;
    r7 = sp + 20;
    *(volatile u32 *)(sp + 20) = r8;
    r12 = r7;
    r11 = 0;
    r8 = literal_4202f230;  /* vTaskGenericNotifyGiveFromISR */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 20);
    if (r8 == 0) goto block_420479c9;
    r8 = literal_4202e02c;  /* _frxt_setup_switch */
    invoke(r8);
block_420479c9: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r5;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_420479de;
    goto block_42047f6b;
block_420479de: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_420479e4: ;
    if (r3 == 7) goto block_420479ea;
    goto block_42047cb0;
block_420479ea: ;
    r11 = -1;
    r10 = 11;
    fn_sub_4203d090();
    r8 = literal_4202f210;  /* 0x3fcd0284 */
    r10 = literal_4202ed28;  /* 0x3fcc95bc */
    r12 = 0;
    r11 = 1;
    memory_barrier();
    r7 = *(volatile u32 *)r8;
    r8 = literal_4202eaa4;  /* __atomic_fetch_add_4 */
    invoke(r8);
    r6 = literal_4202f214;  /* 0x3fcc95a5 */
    r4 = -1;
    memory_barrier();
    r9 = *(volatile u8 *)r6;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 == 0) goto block_42047a4a;
    memory_barrier();
    r10 = *(volatile u8 *)r6;
    r10 = (r10 >> 0) & 0xffu;
    r8 = literal_4202f234;  /* clone_find_configuration_index */
    invoke(r8);
    r4 = r10;
    if (r10 == -1) goto block_42047a4a;
    r11 = r10 + r10;
    r9 = literal_4202ec64;  /* 0x3fcd1af4 */
    r10 = literal_4202ec68;  /* 0x3fcd1aec */
    r9 = r9 + r11;
    r10 = r10 + r11;
    r10 = *(volatile u16 *)r10;
    r9 = *(volatile u16 *)r9;
    r9 = r9 + r10;
    r10 = literal_4202e7f4;  /* 0x3fcd1afe */
    r10 = *(volatile u16 *)r10;
    if (r10 >= r9) goto block_42047a4a;
    r4 = -1;
block_42047a4a: ;
    memory_barrier();
    r3 = *(volatile u8 *)r6;
    r9 = r4 + 1;
    r10 = 1;
    r3 = (r3 >> 0) & 0xffu;
    if (r9 == 0) r10 = r9;
    if (r9 != 0) goto block_42047a64;
    r9 = 1;
    if (r3 != 0) r9 = r10;
    if (r9 == 0) goto block_42047c65;
block_42047a64: ;
    r10 = 0;
    fn_module_4203dd6c_record_power_event();
    r14 = r10 | r10;
    r11 = r4 | r4;
    r10 = 3;
    if (r3 != 0) goto block_42047a78;
    r10 = 4;
    r11 = 0;
block_42047a78: ;
    r12 = 0;
    *(volatile u32 *)sp = r14;
    r8 = literal_4202f224;  /* capture_record_bus_event */
    invoke(r8);
    r10 = literal_4202f0d4;  /* 0x3fcc9098 */
    memory_barrier();
    r9 = *(volatile u32 *)r10;
    r9 = r9 + 1;
    memory_barrier();
    *(volatile u32 *)r10 = r9;
    r9 = literal_4202e728;  /* 0x3fcc9a61 */
    r10 = 0;
    memory_barrier();
    *(volatile u8 *)r9 = r10;
    r8 = literal_4202ea7c;  /* status_signal_change */
    invoke(r8);
    r9 = literal_4202e708;  /* 0x3fcc93b2 */
    r6 = literal_4202e724;  /* 0x3fcb8490 */
    r10 = 1;
    memory_barrier();
    *(volatile u8 *)r9 = r10;
    r11 = -1;
    r10 = r6;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    fn_sub_420396f8();
    fn_app_4203c7e8_mark_all_pending();
    r8 = literal_4202f228;  /* set_40378698 */
    invoke(r8);
    r10 = r6;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r14 = *(volatile u32 *)sp;
    if (r3 == 0) goto block_42047ef2;
    r11 = literal_4202e7fc;  /* 0x3fcd00e6 */
    r10 = 0;
    r9 = 0x100;
    loop_remaining = r9; do {
        r9 = system_lend;
        system_lbeg = r9;
        r9 = literal_4202f238;  /* 0x42047c74 */
        idle_cycle();
        system_lend = r9;
        instruction_barrier();
        r9 = system_lcount;
        r9 = r9 + 1;
    } while (--loop_remaining != 0);
block_42047af8: ;
    r12 = r10 + r11;
    r12 = *(volatile u8 *)r12;
    if (r12 == 0) goto block_42047c72;
    r9 = literal_4202ea10;  /* 0x3fcd00e0 */
    r10 = 1;
    memory_barrier();
    *(volatile u8 *)r9 = r10;
block_42047b0b: ;
    if (r4 != -1) goto block_42047b11;
    goto block_42047c38;
block_42047b11: ;
    r8 = literal_4202ec78;  /* 0x3fcd1aea */
    r6 = r4;
    r9 = *(volatile u8 *)r8;
    if (r9 != r4) goto block_42047b1f;
    goto block_42047c77;
block_42047b1f: ;
    *(volatile u32 *)(sp + 12) = r14;
    r8 = literal_4202f0b8;  /* app_40378388_take_clone_mutex */
    invoke(r8);
    r8 = literal_4202e7ec;  /* 0x3fcb84cc */
    r2 = literal_4202e7f8;  /* 0x3fcd1966 */
    r8 = *(volatile u32 *)r8;
    r10 = literal_4202ea18;  /* 0x3fcd027a */
    r9 = 1;
    *(volatile u32 *)sp = r8;
    r8 = *(volatile u16 *)r2;
    memory_barrier();
    *(volatile u8 *)r10 = r9;
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u32 *)(sp + 8) = r9;
    r8 = literal_4202f0dc;  /* sub_40377f68 */
    invoke(r8);
    r8 = literal_4202ec78;  /* 0x3fcd1aea */
    r10 = literal_4202ec64;  /* 0x3fcd1af4 */
    *(volatile u8 *)r8 = r4;
    r8 = r4 + r4;
    r10 = r10 + r8;
    r11 = *(volatile u16 *)r10;
    r10 = literal_4202e7f0;  /* 0x3fcb84d4 */
    r9 = literal_4202e7ec;  /* 0x3fcb84cc */
    r10 = *(volatile u32 *)r10;
    r12 = 0x100;
    r10 = r10 + r11;
    *(volatile u32 *)r9 = r10;
    r10 = literal_4202ec68;  /* 0x3fcd1aec */
    r11 = 0;
    r8 = r10 + r8;
    r8 = *(volatile u16 *)r8;
    r10 = literal_4202e7fc;  /* 0x3fcd00e6 */
    *(volatile u16 *)r2 = r8;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = literal_4202ea10;  /* 0x3fcd00e0 */
    r10 = 0;
    r9 = *(volatile u32 *)(sp + 8);
    memory_barrier();
    *(volatile u8 *)r8 = r10;
    r8 = literal_4202efd4;  /* 0x3fccc65a */
    r11 = *(volatile u32 *)(sp + 4);
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r8 = literal_4202f1fc;  /* 0x3fcca6a6 */
    r10 = *(volatile u32 *)sp;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r8 = literal_4202e7ec;  /* 0x3fcb84cc */
    r2 = *(volatile u16 *)r2;
    r4 = *(volatile u32 *)r8;
    r13 = 0;
    r12 = 0;
    fn_sub_4203ccd4();
    r10 = r4;
    r13 = 0;
    r12 = 1;
    r11 = r2;
    fn_sub_4203ccd4();
    r12 = 1;
    r10 = r4;
    r13 = 1;
    r11 = r2;
    fn_sub_4203ccd4();
    fn_set_4203a240();
    r4 = literal_4202e724;  /* 0x3fcb8490 */
    r11 = -1;
    r10 = r4;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r12 = literal_4202ec80;  /* 0x3fcb84b4 */
    r14 = *(volatile u32 *)(sp + 12);
    r9 = 0;
    r11 = -2;
    r8 = 16;
    loop_remaining = r8; do {
        r10 = r12 + r9;
        memory_barrier();
        *(volatile u8 *)r10 = r11;
        r9 = r9 + 1;
    } while (--loop_remaining != 0);
block_42047bee: ;
    r8 = literal_4202e764;  /* 0x3fcd1c8c */
    r2 = 0;
    r10 = r4;
    *(volatile u16 *)r8 = r2;
    *(volatile u32 *)sp = r14;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r14 = *(volatile u32 *)sp;
    r11 = sp + 26;
    r13 = r7;
    r12 = 2;
    r10 = 36;
    *(volatile u8 *)r11 = r6;
    *(volatile u8 *)(r11 + 1) = r2;
    r8 = literal_4202f23c;  /* sub_403a404c */
    invoke(r8);
    if (r10 == 0) goto block_42047c2a;
    r8 = literal_4202f0cc;  /* 0x3fcc9093 */
    memory_barrier();
    *(volatile u8 *)r8 = r6;
    r8 = literal_4202f0c8;  /* 0x3fcb75b4 */
    memory_barrier();
    *(volatile u32 *)r8 = r7;
block_42047c2a: ;
    r8 = literal_4202ee98;  /* 0x3fcd00e4 */
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
block_42047c35: ;
    if (r3 == 0) goto block_42047f34;
block_42047c38: ;
    r8 = literal_4202ea10;  /* 0x3fcd00e0 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42047f34;
    r8 = literal_4202ee98;  /* 0x3fcd00e4 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42047f34;
    r8 = literal_4202ee9c;  /* sub_403a3650 */
    invoke(r8);
    r8 = literal_4202eea0;  /* sub_403a2cf0 */
    invoke(r8);
    goto block_42047f34;
block_42047c65: ;
    r9 = literal_4202ec78;  /* 0x3fcd1aea */
    r10 = 3;
    r11 = *(volatile u8 *)r9;
    r14 = -1;
    goto block_42047a78;
block_42047c72: ;
    r10 = r10 + 1;
    goto block_42047b0b;
block_42047c77: ;
    r8 = literal_4202efd8;  /* 0x3fccc659 */
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r8 = 0;
    r11 = sp + 26;
    r13 = r7;
    r12 = 2;
    r10 = 36;
    *(volatile u8 *)r11 = r4;
    *(volatile u8 *)(r11 + 1) = r8;
    r8 = literal_4202f23c;  /* sub_403a404c */
    invoke(r8);
    if (r10 == 0) goto block_42047c35;
    r8 = literal_4202f0cc;  /* 0x3fcc9093 */
    memory_barrier();
    *(volatile u8 *)r8 = r4;
    r8 = literal_4202f0c8;  /* 0x3fcb75b4 */
    memory_barrier();
    *(volatile u32 *)r8 = r7;
    goto block_42047c35;
block_42047cb0: ;
    r12 = 0;
    r11 = 0;
    r10 = 8;
    if (r3 == 3) goto block_42047cc2;
    if (r3 != 4) goto block_42047ccb;
    r12 = 0;
    r11 = 0;
    r10 = 9;
block_42047cc2: ;
    r8 = literal_4202f224;  /* capture_record_bus_event */
    invoke(r8);
    goto block_420479c9;
block_42047ccb: ;
    if (r3 == 5) goto block_42047cd1;
    goto block_42047dcd;
block_42047cd1: ;
    r12 = 0;
    r11 = 0;
    r10 = 1;
    r8 = literal_4202f224;  /* capture_record_bus_event */
    invoke(r8);
    r8 = literal_4202e728;  /* 0x3fcc9a61 */
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r8 = literal_4202ea7c;  /* status_signal_change */
    invoke(r8);
    r8 = literal_4202ea34;  /* 0x3fcc9a60 */
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r8 = literal_4202ef08;  /* sub_4038290c */
    invoke(r8);
    r8 = literal_4202e7c8;  /* ep0_advance_generation */
    invoke(r8);
    r7 = literal_4202e8fc;  /* 0x3fcc92b0 */
    r8 = *(volatile u32 *)r7;
    if (r8 == 0) goto block_42047d39;
    r8 = literal_4202e79c;  /* xPortInIsrContext */
    invoke(r8);
    r8 = r10;
    r10 = *(volatile u32 *)r7;
    if (r8 == 0) goto block_42047db3;
    r8 = 0;
    *(volatile u32 *)(sp + 20) = r8;
    r15 = sp + 20;
    r14 = 0;
    r13 = 1;
    r12 = 4;
    r11 = 0;
    r8 = literal_4202f240;  /* xTaskGenericNotifyFromISR */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 20);
    if (r8 == 0) goto block_42047d39;
    r8 = literal_4202e02c;  /* _frxt_setup_switch */
    invoke(r8);
block_42047d39: ;
    r8 = literal_4202e79c;  /* xPortInIsrContext */
    invoke(r8);
    if (r10 == 0) goto block_42047dc4;
    r8 = literal_4202f244;  /* sub_40386e64 */
    invoke(r8);
block_42047d48: ;
    r7 = literal_4202e724;  /* 0x3fcb8490 */
    r11 = -1;
    r10 = r7;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4202f228;  /* set_40378698 */
    invoke(r8);
    r8 = literal_4202e9f4;  /* 0x3fcc9558 */
    r9 = 0;
    *(volatile u8 *)(r8 + 24) = r9;
    fn_sub_42039920();
    r10 = r7;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r6 = literal_4202e8c8;  /* 0x3fcb7590 */
    r11 = -1;
    r10 = r6;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r10 = literal_4202ec2c;  /* 0x3fcc8c58 */
    r7 = 0;
    memory_barrier();
    r8 = *(volatile u8 *)(r10 + 5);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42047d95;
    r8 = *(volatile u8 *)(r10 + 102);
    if (r8 != 0) goto block_42047d95;
    fn_sub_420475c0();
    r7 = r10;
block_42047d95: ;
    r10 = r6;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    if (r7 == 0) goto block_42047da7;
    r10 = 1;
    r8 = literal_4202ec28;  /* sub_4037aabc */
    invoke(r8);
block_42047da7: ;
    r12 = 1;
    r11 = 1;
    r10 = 0;
    fn_sub_4203f41c();
    goto block_420479c9;
block_42047db3: ;
    r14 = 0;
    r13 = 1;
    r12 = 4;
    r11 = 0;
    r8 = literal_4202e900;  /* xTaskGenericNotify */
    invoke(r8);
    goto block_42047d39;
block_42047dc4: ;
    r8 = literal_4202f010;  /* link_kick_fast_tx */
    invoke(r8);
    goto block_42047d48;
block_42047dcd: ;
    if (r3 == 6) goto block_42047dd3;
    goto block_42047ea6;
block_42047dd3: ;
    r12 = 0;
    r11 = 0;
    r10 = 2;
    r8 = literal_4202f224;  /* capture_record_bus_event */
    invoke(r8);
    r8 = literal_4202e7c8;  /* ep0_advance_generation */
    invoke(r8);
    r8 = literal_4202e850;  /* 0x3fcc8892 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42047dfd;
    r10 = 1;
    r8 = literal_4202ec28;  /* sub_4037aabc */
    invoke(r8);
block_42047dfd: ;
    r8 = literal_4202f1f8;  /* 0x3fcb849a */
    r9 = literal_4202e134;  /* 0x00002710 */
    memory_barrier();
    *(volatile u16 *)r8 = r9;
    r9 = literal_4202e9e0;  /* 0x3fcd01f7 */
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r9 = literal_4202e728;  /* 0x3fcc9a61 */
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r8 = literal_4202ea7c;  /* status_signal_change */
    invoke(r8);
    r8 = literal_4202e708;  /* 0x3fcc93b2 */
    r7 = literal_4202e8fc;  /* 0x3fcc92b0 */
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r8 = *(volatile u32 *)r7;
    if (r8 == 0) goto block_42047e61;
    r8 = literal_4202e79c;  /* xPortInIsrContext */
    invoke(r8);
    r8 = r10;
    r10 = *(volatile u32 *)r7;
    if (r8 == 0) goto block_42047e95;
    r8 = 0;
    *(volatile u32 *)(sp + 20) = r8;
    r15 = sp + 20;
    r14 = 0;
    r13 = 1;
    r12 = 4;
    r11 = 0;
    r8 = literal_4202f240;  /* xTaskGenericNotifyFromISR */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 20);
    if (r8 == 0) goto block_42047e61;
    r8 = literal_4202e02c;  /* _frxt_setup_switch */
    invoke(r8);
block_42047e61: ;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r4 = literal_4202e724;  /* 0x3fcb8490 */
    r6 = r10;
    r7 = r11;
    r10 = r4;
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4202e9f4;  /* 0x3fcc9558 */
    r9 = 0;
    *(volatile u8 *)(r8 + 24) = r9;
    fn_sub_42039920();
    r10 = r6;
    r11 = r7;
    fn_sub_420398f4();
    r10 = r4;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    goto block_420479c9;
block_42047e95: ;
    r14 = 0;
    r13 = 1;
    r12 = 4;
    r11 = 0;
    r8 = literal_4202e900;  /* xTaskGenericNotify */
    invoke(r8);
    goto block_42047e61;
block_42047ea6: ;
    r3 = r3 - 9;
    r8 = (r3 >> 0) & 0xffu;
    if (r8 < 2) goto block_42047eb2;
    goto block_420479c9;
block_42047eb2: ;
    r3 = count_leading_zeroes(r3);
    r3 = r3 >> 5;
    *(volatile u8 *)(sp + 20) = r3;
    r11 = -1;
    r10 = 4;
    fn_sub_4203d090();
    r8 = *(volatile u8 *)(sp + 20);
    r9 = 1;
    if (r8 == 0) r9 = r8;
    r8 = literal_4202ea98;  /* 0x3fcc9a59 */
    r7 = sp + 20;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r8 = literal_4202f210;  /* 0x3fcd0284 */
    r14 = -1;
    memory_barrier();
    r13 = *(volatile u32 *)r8;
    r12 = 1;
    r11 = r7;
    r10 = 66;
    r8 = literal_4202f23c;  /* sub_403a404c */
    invoke(r8);
    goto block_420479c9;
block_42047ef2: ;
    if (r4 == -1) goto block_42047ef8;
    goto block_42047b11;
block_42047ef8: ;
    r9 = literal_4202f0c8;  /* 0x3fcb75b4 */
    r8 = -6;
    r11 = sp + 26;
    *(volatile u8 *)r11 = r8;
    r13 = r7 | r7;
    memory_barrier();
    *(volatile u32 *)r9 = r4;
    r12 = 2;
    *(volatile u8 *)(r11 + 1) = r3;
    r10 = 36;
    r8 = literal_4202f23c;  /* sub_403a404c */
    invoke(r8);
    r12 = 1;
    r11 = 0;
    r10 = 1;
    fn_sub_4203f41c();
    r8 = literal_4202e7f8;  /* 0x3fcd1966 */
    r13 = 0;
    r11 = *(volatile u16 *)r8;
    r8 = literal_4202e7ec;  /* 0x3fcb84cc */
    r12 = 0;
    r10 = *(volatile u32 *)r8;
    fn_sub_4203ccd4();
block_42047f34: ;
    r7 = literal_4202ee98;  /* 0x3fcd00e4 */
    memory_barrier();
    r8 = *(volatile u8 *)r7;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42047f5d;
    r10 = 0;
    r8 = literal_4202f094;  /* usbd_ep0_sync_active */
    invoke(r8);
    if (r10 == 0) goto block_42047f5d;
    memory_barrier();
    r8 = *(volatile u8 *)r7;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42047f5d;
    fn_app_4204302c_leave_configuration_mode();
block_42047f5d: ;
    r8 = literal_4202eecc;  /* 0x3fcd00e3 */
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    goto block_420479c9;
block_42047f6b: ;
    return;
}

/* 0x42046a30  sub_42046a30 */
void fn_sub_42046a30(void)
{
    frame_allocate(32);
    r8 = literal_4202e7ec;  /* 0x3fcb84cc */
    r2 = 0;
    r11 = *(volatile u32 *)r8;
    r8 = literal_4202e7f0;  /* 0x3fcb84d4 */
    r9 = *(volatile u32 *)r8;
    r8 = literal_4202e7f4;  /* 0x3fcd1afe */
    r9 = r11 - r9;
    r8 = *(volatile u16 *)r8;
    if (r9 >= r8) goto block_42046a62;
    r10 = literal_4202e7f8;  /* 0x3fcd1966 */
    r8 = r8 - r9;
    r10 = *(volatile u16 *)r10;
    if (r10 < r8) goto block_42046a5a;
    r10 = (r8 >> 0) & 0xffffu;
block_42046a5a: ;
    r2 = 0;
    if (r10 < 6) goto block_42046a62;
    r2 = *(volatile u8 *)(r11 + 5);
block_42046a62: ;
    return;
}

/* 0x420469d8  sub_420469d8 */
void fn_sub_420469d8(void)
{
    frame_allocate(48);
    r8 = literal_4202eb04;  /* 0x3fccdc96 */
    r10 = r2 | r2;
    memory_barrier();
    r11 = *(volatile u16 *)r8;
    r8 = literal_4202eb08;  /* 0x3fccdc94 */
    r11 = (r11 >> 0) & 0xffffu;
    memory_barrier();
    r12 = *(volatile u16 *)r8;
    r8 = literal_4202e7ec;  /* 0x3fcb84cc */
    r12 = (r12 >> 0) & 0xffffu;
    r13 = *(volatile u32 *)r8;
    r8 = literal_4202e7f0;  /* 0x3fcb84d4 */
    r14 = 0;
    r9 = *(volatile u32 *)r8;
    r8 = literal_4202e7f4;  /* 0x3fcd1afe */
    r9 = r13 - r9;
    r8 = *(volatile u16 *)r8;
    if (r9 >= r8) goto block_42046a1f;
    r14 = literal_4202e7f8;  /* 0x3fcd1966 */
    r8 = r8 - r9;
    r14 = *(volatile u16 *)r14;
    if (r14 < r8) goto block_42046a1f;
    r14 = (r8 >> 0) & 0xffffu;
block_42046a1f: ;
    r8 = 0;
    r15 = literal_4202f0d8;  /* sub_4203b354 */
    *(volatile u32 *)(sp + 4) = r3;
    *(volatile u32 *)sp = r8;
    fn_sub_42018a58();
    r2 = r10;
    return;
}

/* 0x42046ae8  sub_42046ae8 */
void fn_sub_42046ae8(void)
{
    frame_allocate(128);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r7 = sp + 92;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r5 = *(volatile u8 *)(r2 + 5);
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r6 = r2 | r2;
    if (r5 == 0) goto block_42046b24;
    r11 = 1;
    r10 = r5;
    fn_sub_4203f494();
block_42046b0c: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42046b7a;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_42046b24: ;
    r8 = *(volatile u8 *)(r2 + 8);
    if (r8 == 0) goto block_42046b0c;
    fn_sub_4203b468();
    if (r10 == 0) goto block_42046b0c;
    r2 = sp + 27;
    r12 = 65;
    r11 = r2;
    r10 = 0;
    fn_sub_42011c68();
    r8 = r10 - 1;
    r8 = (r8 >> 0) & 0xffffu;
    r9 = 64;
    if (r9 < r8) goto block_42046b0c;
    r14 = *(volatile u8 *)(sp + 27);
    r8 = 1;
    if (r14 != 0) r8 = r5;
    r10 = r10 - r8;
    r10 = (r10 >> 0) & 0xffffu;
    r15 = r2 + r8;
    r8 = literal_4202e818;  /* 0x3fccaa14 */
    r13 = *(volatile u8 *)(r6 + 9);
    *(volatile u32 *)sp = r10;
    r12 = *(volatile u8 *)(r6 + 6);
    r10 = *(volatile u32 *)r8;
    r13 = r13 + 2;
    r11 = 1;
    fn_sub_4203bce8();
    fn_sub_4203ca28();
    if (r10 != 0) goto block_42046b0c;
    r10 = 249;
    fn_sub_42011d74();
    goto block_42046b0c;
block_42046b7a: ;
    return;
}

/* 0x4204700c  sub_4204700c */
void fn_sub_4204700c(void)
{
    frame_allocate(48);
    r10 = literal_4202f0f8;  /* 0x3fcb7600 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4202f0fc;  /* 0x3fcc99da */
    r7 = r2;
    r8 = *(volatile u8 *)r8;
    r4 = 0;
    if (r8 == 0) goto block_42047031;
    r8 = literal_4202f108;  /* 0x3fcc962f */
    r9 = *(volatile u8 *)r8;
    r8 = 1;
    if (r9 == 0) r4 = r8;
block_42047031: ;
    r8 = literal_4202f120;  /* 0x3fcc99d0 */
    r6 = *(volatile u32 *)r8;
    r2 = *(volatile u32 *)(r8 + 4);
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r5 = r10;
    r10 = literal_4202f0f8;  /* 0x3fcb7600 */
    *(volatile u32 *)(sp + 12) = r11;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    if (r4 == 0) goto block_4204706f;
    r11 = *(volatile u32 *)(sp + 12);
    r11 = r2 - r11;
    if (r6 >= r5) goto block_42047057;
    r11 = r11 - 1;
block_42047057: ;
    r10 = r6 - r5;
    r8 = 0;
    if ((s32)r11 < 0) goto block_4204706c;
    r12 = 0x3e8;
    r13 = 0;
    r8 = literal_4202ea04;  /* rom___divdi3 */
    invoke(r8);
    r8 = r10 + 1;
block_4204706c: ;
    r7 = unsigned_min(r7, r8);
block_4204706f: ;
    r2 = r7;
    return;
}

/* 0x420468f4  sub_420468f4 */
void fn_sub_420468f4(void)
{
    frame_allocate(48);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = literal_4202f0c8;  /* 0x3fcb75b4 */
    memory_barrier();
    r6 = *(volatile u32 *)r8;
    r8 = literal_4202e984;  /* 0x3fcc9a58 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4204698d;
    r8 = literal_4202e980;  /* 0x3fcd01f4 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4204698d;
    r9 = literal_4202e728;  /* 0x3fcc9a61 */
    r10 = r6 + 1;
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r5 = 1;
    if (r10 == 0) r8 = r5;
    r9 = (r9 >> 0) & 0xffu;
    if (r8 != 0) goto block_4204698d;
    if (r9 != 0) goto block_4204698d;
    r10 = 0;
    r8 = literal_4202ec40;  /* usb_device_is_configured */
    invoke(r8);
    if (r10 == 0) goto block_4204698d;
    r8 = literal_4202ee18;  /* sub_403791f8 */
    invoke(r8);
    if (r10 != 0) goto block_4204698d;
    r10 = r6;
    r8 = literal_4202ee1c;  /* sub_403a369c */
    invoke(r8);
    if (r10 == 0) goto block_4204698d;
    r8 = literal_4202f0cc;  /* 0x3fcc9093 */
    r12 = sp + 9;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r13 = 3;
    *(volatile u8 *)r12 = r8;
    r8 = literal_4202eaf0;  /* 0x3fcd0adc */
    r11 = 0;
    r8 = *(volatile u8 *)(r8 + 128);
    *(volatile u8 *)(r12 + 1) = r5;
    *(volatile u8 *)(r12 + 2) = r8;
    r10 = 36;
    r8 = literal_4202e6d4;  /* link_send_wait100 */
    invoke(r8);
    fn_app_4203bbf4_release_worker_lock();
block_4204698d: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_420469a3;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_420469a3: ;
    return;
}

/* 0x42046c04  sub_42046c04 */
void fn_sub_42046c04(void)
{
    frame_allocate(32);
    r7 = r2;
    r11 = r3;
    r10 = r7;
    r8 = literal_4202f0ec;  /* ep0_effective_recipient */
    invoke(r8);
    r11 = *(volatile u8 *)(r3 + 5);
    r8 = *(volatile u8 *)(r3 + 4);
    r11 = r11 << 8;
    r11 = r11 | r8;
    r8 = *(volatile u8 *)(r3 + 1);
    r2 = r5;
    r5 = r10;
    if (r8 != 10) goto block_42046c88;
    if (r10 == 1) goto block_42046c30;
block_42046c2c: ;
    r2 = 0;
block_42046c2e: ;
    return;
block_42046c30: ;
    r11 = (r11 >> 0) & 0xffu;
    r10 = 0;
block_42046c35: ;
    r8 = literal_4202f0f0;  /* sub_403779f8 */
    invoke(r8);
    if ((s32)r10 < 0) goto block_42046c2c;
    r8 = *(volatile u8 *)(r3 + 1);
    r6 = *(volatile u32 *)r4;
    if (r8 != 0) goto block_42046cb7;
    if (r5 != 0) goto block_42046cac;
    r8 = literal_4202e7f8;  /* 0x3fcd1966 */
    r11 = 0;
    r8 = *(volatile u16 *)r8;
    if (r8 < 8) goto block_42046c5f;
    r8 = literal_4202e7ec;  /* 0x3fcb84cc */
    r8 = *(volatile u32 *)r8;
    r11 = *(volatile u8 *)(r8 + 7);
    r11 = (r11 >> 6) & 0x1u;
block_42046c5f: ;
    r8 = 1;
    if (r10 == 0) r8 = r10;
    r8 = r8 + r8;
    r11 = r11 | r8;
    r11 = (r11 >> 0) & 0x3u;
    r10 = r7;
    r8 = literal_4202f0f4;  /* ep0_filter_device_status */
    invoke(r8);
    *(volatile u8 *)r6 = r10;
    r8 = *(volatile u32 *)r4;
    r10 = r10 >> 8;
    *(volatile u8 *)(r8 + 1) = r10;
block_42046c7f: ;
    r8 = 2;
block_42046c81: ;
    *(volatile u32 *)r2 = r8;
    r2 = 1;
    goto block_42046c2e;
block_42046c88: ;
    if (r8 != 8) goto block_42046c95;
    r11 = 0;
    r10 = 2;
    if (r5 != 0) goto block_42046c2c;
    goto block_42046c35;
block_42046c95: ;
    if (r8 != 0) goto block_42046c2c;
    if (r10 != 0) goto block_42046ca1;
    r11 = 0;
    r10 = 3;
    goto block_42046c35;
block_42046ca1: ;
    if (r10 != 2) goto block_42046c2c;
    r11 = (r11 >> 0) & 0xffu;
    r10 = 4;
    goto block_42046c35;
block_42046cac: ;
    *(volatile u8 *)r6 = r10;
    r9 = *(volatile u32 *)r4;
    *(volatile u8 *)(r9 + 1) = r8;
    goto block_42046c7f;
block_42046cb7: ;
    *(volatile u8 *)r6 = r10;
    r8 = 1;
    goto block_42046c81;
}

/* 0x42046ed0  sub_42046ed0 */
void fn_sub_42046ed0(void)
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
    r8 = literal_4202f118;  /* 0x3fcc962e */
    r4 = sp + 12;
    r8 = *(volatile u8 *)r8;
    r2 = literal_4202f0fc;  /* 0x3fcc99da */
    if (r8 == 0) goto block_42046f37;
    r8 = 0;
    *(volatile u8 *)r2 = r8;
block_42046efd: ;
    r5 = 0;
block_42046eff: ;
    r8 = literal_4202f100;  /* 0x3fcc99d9 */
    r10 = literal_4202f0f8;  /* 0x3fcb7600 */
    r7 = *(volatile u8 *)r8;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    if (r5 == 0) goto block_42046f1e;
    r13 = 3;
    r12 = sp + 9;
    r11 = r7;
    r10 = 51;
    r8 = literal_4202e6d4;  /* link_send_wait100 */
    invoke(r8);
block_42046f1e: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r4;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_42046f31;
    goto block_42047007;
block_42046f31: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_42046f37: ;
    r8 = *(volatile u8 *)r2;
    if (r8 == 0) goto block_42046efd;
    r12 = literal_4202f108;  /* 0x3fcc962f */
    r10 = *(volatile u8 *)r12;
    if (r10 == 0) goto block_42046efd;
    r11 = literal_4202f10c;  /* 0x3fcc9630 */
    r13 = literal_4202f114;  /* 0x3fcc99c4 */
    r6 = *(volatile u8 *)r11;
    r9 = literal_4202f134;  /* 0x3fcc9634 */
    r8 = r6 * 8u - r6;
    r14 = *(volatile u32 *)r13;
    r8 = r8 * 8u + r6;
    r8 = r8 * 8u + r9;
    r9 = *(volatile u16 *)(r8 + 4);
    r8 = (r14 >> 16) & 0xffffu;
    r8 = r8 << 16;
    r9 = r9 | r8;
    if (r9 >= r14) goto block_42046f73;
    r8 = 1;
    r8 = r8 << 16;
    r9 = r9 + r8;
block_42046f73: ;
    r14 = literal_4202f130;  /* 0x3fcc9632 */
    r8 = r6 * 8u - r6;
    r8 = r8 * 8u + r6;
    r8 = r8 * 8u + r14;
    r14 = *(volatile u16 *)r8;
    r3 = *(volatile u8 *)(r8 + 5);
    r14 = r14 - 6;
    r8 = r6 + 1;
    r9 = r14 + r9;
    r8 = (r8 >> 0) & 0x1u;
    r10 = r10 - 1;
    *(volatile u32 *)r13 = r9;
    *(volatile u8 *)r11 = r8;
    *(volatile u8 *)r12 = r10;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r9 = literal_4202f12c;  /* 0x3fcc9620 */
    r3 = (r3 >> 0) & 0x1u;
    r12 = *(volatile u32 *)(r9 + 4);
    r8 = *(volatile u32 *)r9;
    r5 = 1;
    r13 = literal_4202f120;  /* 0x3fcc99d0 */
    r7 = r6 << 3;
    r5 = r3 ^ r5;
    r12 = r11 - r12;
    if (r10 >= r8) goto block_42046fbc;
    r12 = r12 - 1;
block_42046fbc: ;
    r14 = *(volatile u32 *)r13;
    r9 = *(volatile u32 *)(r13 + 4);
    r8 = r10 - r8;
    r8 = r8 + r14;
    r9 = r12 + r9;
    if (r8 >= r14) goto block_42046fcc;
    r9 = r9 + 1;
block_42046fcc: ;
    *(volatile u32 *)r13 = r8;
    *(volatile u32 *)(r13 + 4) = r9;
    r8 = literal_4202f12c;  /* 0x3fcc9620 */
    r9 = literal_4202f110;  /* 0x3fcc99c8 */
    *(volatile u32 *)r8 = r10;
    *(volatile u32 *)(r8 + 4) = r11;
    r8 = *(volatile u16 *)r9;
    r8 = r8 + 1;
    *(volatile u16 *)r9 = r8;
    if (r3 == 0) goto block_42046fe9;
    r9 = 0;
    *(volatile u8 *)r2 = r9;
block_42046fe9: ;
    r10 = literal_4202f130;  /* 0x3fcc9632 */
    r7 = r7 - r6;
    r7 = r7 * 8u + r6;
    r7 = r7 * 8u + r10;
    r10 = *(volatile u8 *)(r7 + 2);
    *(volatile u8 *)(sp + 10) = r8;
    r8 = r8 >> 8;
    *(volatile u8 *)(sp + 9) = r10;
    *(volatile u8 *)(sp + 11) = r8;
    goto block_42046eff;
block_42047007: ;
    return;
}

/* 0x42046724  sub_42046724 */
void fn_sub_42046724(void)
{
    frame_allocate(48);
    r9 = literal_4202ec00;  /* 0x3fcd027b */
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42046775;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r8 = literal_4202ebf8;  /* 0x3fcd0280 */
    r10 = 0;
    memory_barrier();
    r11 = *(volatile u32 *)r8;
    r8 = literal_4202f0b4;  /* sub_4037947c */
    invoke(r8);
    r8 = literal_4202f0b8;  /* app_40378388_take_clone_mutex */
    invoke(r8);
    r8 = literal_4202e984;  /* 0x3fcc9a58 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4204676f;
    r8 = literal_4202e980;  /* 0x3fcd01f4 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42046777;
block_4204676f: ;
    r8 = literal_4202eea4;  /* app_4037835c_give_clone_mutex */
    invoke(r8);
block_42046775: ;
    return;
block_42046777: ;
    r10 = 0;
    r8 = literal_4202ec40;  /* usb_device_is_configured */
    invoke(r8);
    r6 = 0;
    if (r10 == 0) goto block_42046794;
    r8 = literal_4202ea10;  /* 0x3fcd00e0 */
    memory_barrier();
    r6 = *(volatile u8 *)r8;
    r8 = 1;
    r6 = r6 ^ r8;
    r6 = (r6 >> 0) & 0xffu;
block_42046794: ;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    *(volatile u32 *)(sp + 12) = r10;
    r10 = literal_4202e724;  /* 0x3fcb8490 */
    r3 = r11;
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r10 = literal_4202e8ac;  /* 0x3fcb84a8 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4202ecb4;  /* sub_403786d8 */
    invoke(r8);
    r5 = literal_4202e704;  /* 0x3fcd0234 */
    r2 = r10;
    memory_barrier();
    r8 = *(volatile u32 *)r5;
    r7 = r10 & r8;
    r7 = r7 ^ r8;
    r8 = literal_4202ecb8;  /* sub_403787bc */
    invoke(r8);
    r10 = literal_4202f050;  /* 0x3fcd020c */
    r11 = -1;
    memory_barrier();
    *(volatile u32 *)r5 = r2;
    r12 = 0;
    r11 = r7 ^ r11;
    r8 = literal_4202f0bc;  /* __atomic_fetch_and_4 */
    invoke(r8);
    r5 = (r7 >> 0) & 0xffffu;
    r12 = 1;
    r10 = literal_4202f0ac;  /* 0x03004058 */
    r11 = literal_4202f0b0;  /* 0x3bffffff */
    r9 = r5;
    r12 = r12 << 26;
block_420467f5: ;
    if (r9 != 0) goto block_42046832;
    r10 = literal_4202e8ac;  /* 0x3fcb84a8 */
    r2 = (r7 >> 16) & 0xffffu;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
block_42046803: ;
    if (r2 != 0) goto block_42046864;
    r10 = literal_4202e724;  /* 0x3fcb8490 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    if (r6 == 0) goto block_4204676f;
block_42046812: ;
    if (r5 == 0) goto block_4204676f;
    r10 = -r5;
    r10 = r10 & r5;
    r10 = count_leading_zeroes(r10);
    r10 = r10 - 31;
    r10 = -r10;
    r8 = literal_4202ec38;  /* sub_403a3e00 */
    invoke(r8);
    r8 = r5 - 1;
    r5 = r5 & r8;
    goto block_42046812;
block_42046832: ;
    r8 = -r9;
    r8 = r8 & r9;
    r8 = count_leading_zeroes(r8);
    r8 = r8 - 31;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xfu;
    r8 = r8 + r10;
    r8 = r8 << 5;
    memory_barrier();
    r13 = *(volatile u32 *)r8;
    if ((s32)r13 >= 0) goto block_4204685c;
    r13 = r13 & r11;
    r13 = r13 | r12;
    memory_barrier();
    *(volatile u32 *)r8 = r13;
block_4204685c: ;
    r8 = r9 - 1;
    r9 = r9 & r8;
    goto block_420467f5;
block_42046864: ;
    r8 = -r2;
    r8 = r8 & r2;
    r8 = count_leading_zeroes(r8);
    r8 = r8 - 31;
    r9 = -128;
    r8 = -r8;
    r8 = r8 | r9;
    r7 = (r8 >> 0) & 0xffu;
    r11 = r6;
    r10 = r7;
    r8 = literal_4202f0c0;  /* sub_403a1314 */
    invoke(r8);
    r4 = 0;
    if (r6 != 0) goto block_420468d7;
block_4204688b: ;
    r8 = r2 - 1;
    r2 = r2 & r8;
    goto block_42046803;
block_42046893: ;
    r9 = literal_4202e828;  /* 0x3fcd0cba */
    r9 = r4 + r9;
    r9 = *(volatile u8 *)r9;
    if (r9 != r7) goto block_420468d5;
    r10 = r4;
    r8 = literal_4202e914;  /* report_slot_context */
    invoke(r8);
    r11 = r10;
    if (r10 == 0) goto block_420468d5;
    r9 = literal_4202e728;  /* 0x3fcc9a61 */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_420468d5;
    r9 = r10 + 0x200;
    r10 = *(volatile u8 *)(r9 + 252);
    if (r10 != 0) goto block_420468d5;
    r9 = *(volatile u8 *)(r9 + 248);
    if (r9 == 0) goto block_420468d5;
    r14 = *(volatile u32 *)(sp + 12);
    r15 = r3;
    r12 = r14;
    r13 = r3;
    r10 = r4;
    r8 = literal_4202effc;  /* sub_4037c630 */
    invoke(r8);
block_420468d5: ;
    r4 = r4 + 1;
block_420468d7: ;
    r8 = literal_4202e800;  /* 0x3fcd0ce4 */
    r9 = *(volatile u32 *)r8;
    if ((s32)r4 >= (s32)r9) goto block_4204688b;
    if (r4 != 6) goto block_42046893;
    goto block_4204688b;
}

/* 0x420475c0  sub_420475c0 */
void fn_sub_420475c0(void)
{
    frame_allocate(48);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r6 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r7 = r2;
    memory_barrier();
    *(volatile u32 *)r6 = r8;
    r8 = *(volatile u8 *)r2;
    if (r8 == 0) goto block_420475f4;
block_420475d9: ;
    r2 = 0;
block_420475db: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_420475ee;
    goto block_42047774;
block_420475ee: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_420475f4: ;
    r8 = *(volatile u8 *)(r2 + 101);
    if ((r8 & (1u << 7)) != 0) goto block_420475d9;
    r10 = *(volatile u8 *)(r2 + 9);
    r3 = 96;
    r3 = r10 & r3;
    if (r3 != 0) goto block_420475d9;
    r2 = *(volatile u8 *)(r2 + 10);
    r11 = r2;
    r8 = literal_4202f1dc;  /* ep0_normalize_recipient */
    invoke(r8);
    r5 = r10;
    r4 = *(volatile u8 *)(r7 + 11);
    if (r10 != 0) goto block_42047627;
    r8 = 9;
    if (r2 == r8) goto block_42047620;
    goto block_420476d6;
block_42047620: ;
    r2 = r4;
    r7 = 0;
    goto block_42047651;
block_42047627: ;
    r9 = r10 - 1;
    r8 = 1;
    r10 = r3 | r3;
    if (r9 == 0) r10 = r8;
    if (r10 == 0) goto block_420476d6;
    r9 = r2 - 11;
    if (r9 != 0) r8 = r3;
    if (r8 == 0) goto block_420476d6;
    r7 = *(volatile u8 *)(r7 + 13);
    r2 = r4;
    r10 = r7;
    r8 = literal_4202f1e0;  /* clone_interface_exists */
    invoke(r8);
    r5 = 1;
    if (r10 == 0) goto block_420475d9;
block_42047651: ;
    r13 = r2;
    r12 = 1;
    r11 = r7;
    r10 = r5;
    fn_sub_4203b5bc();
    if (r5 == 0) goto block_42047735;
    if (r5 != 1) goto block_420476bc;
block_42047662: ;
    r4 = 1;
    r5 = sp + 11;
block_42047668: ;
    r7 = (r4 >> 0) & 0xfu;
    if (r7 != 0) goto block_42047672;
    r4 = 17;
    r7 = 1;
block_42047672: ;
    r10 = r7;
    r8 = literal_4202f1e4;  /* clone_endpoint_in_control_list */
    invoke(r8);
    if (r10 != 0) goto block_420476a7;
    r8 = r4 << 3;
    r9 = -128;
    r8 = r8 & r9;
    r7 = r7 | r8;
    r7 = (r7 >> 0) & 0xffu;
    r11 = r5;
    r10 = r7;
    r8 = literal_4202f1e8;  /* sub_40377890 */
    invoke(r8);
    if (r10 == 0) goto block_420476a7;
    r8 = *(volatile u8 *)r5;
    if (r8 == 0) goto block_420476a7;
    r13 = 0;
    r12 = 0;
    r11 = r7;
    r10 = 3;
    fn_sub_4203b5bc();
block_420476a7: ;
    r4 = r4 + 1;
    r4 = (r4 >> 0) & 0xffu;
    if (r4 != 32) goto block_42047668;
    r10 = literal_4202ed28;  /* 0x3fcc95bc */
    r12 = 0;
    r11 = 1;
    r8 = literal_4202eaa4;  /* __atomic_fetch_add_4 */
    invoke(r8);
block_420476bc: ;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_4202e8bc;  /* 0x3fcc8888 */
    r9 = 0;
    *(volatile u32 *)r8 = r10;
    *(volatile u32 *)(r8 + 4) = r11;
    r8 = literal_4202ec20;  /* 0x3fcc8882 */
    r2 = 1;
    *(volatile u8 *)r8 = r9;
    goto block_420475db;
block_420476d6: ;
    r8 = -3;
    r8 = r2 & r8;
    r8 = r8 - 1;
    r9 = 0;
    r10 = 1;
    if (r8 != 0) r10 = r9;
    r8 = r10;
    r2 = r2 - 3;
    r10 = r4 - 1;
    r11 = 1;
    r2 = count_leading_zeroes(r2);
    if (r10 == 0) r9 = r11;
    r2 = r2 >> 5;
    if ((r8 & r9) == 0) goto block_420476fc;
    if (r5 == 0) goto block_4204776d;
block_420476fc: ;
    r9 = 1;
    r10 = 0;
    if (r4 != 0) r9 = r10;
    if ((r8 & r9) != 0) goto block_42047709;
    goto block_420475d9;
block_42047709: ;
    if (r5 == 2) goto block_4204770f;
    goto block_420475d9;
block_4204770f: ;
    r7 = *(volatile u8 *)(r7 + 13);
    r8 = (r7 >> 0) & 0xfu;
    if (r8 == 0) goto block_420475d9;
    r10 = r7;
    r8 = literal_4202f1ec;  /* clone_endpoint_is_served */
    invoke(r8);
    if (r10 != 0) goto block_420475d9;
    r11 = sp + 11;
    r10 = r7;
    r8 = literal_4202f1e8;  /* sub_40377890 */
    invoke(r8);
    if (r10 == 0) goto block_420475d9;
    r5 = 3;
    goto block_42047651;
block_42047735: ;
    r10 = 0;
    r8 = literal_4202ec40;  /* usb_device_is_configured */
    invoke(r8);
    if (r10 == 0) goto block_42047662;
    r5 = literal_4202e7fc;  /* 0x3fcd00e6 */
    r7 = 0;
block_42047745: ;
    r8 = r7 + r5;
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_42047765;
    r10 = r7 | r7;
    r8 = literal_4202f0e4;  /* ep0_cached_alternate_slot */
    invoke(r8);
    if (r10 != -1) goto block_42047765;
    r13 = 0;
    r12 = 0;
    r11 = r7;
    r10 = 1;
    fn_sub_4203b5bc();
block_42047765: ;
    r7 = r7 + 1;
    if (r7 != 0x100) goto block_42047745;
    goto block_42047662;
block_4204776d: ;
    r4 = r2;
    r5 = 2;
    goto block_42047620;
block_42047774: ;
    return;
}
