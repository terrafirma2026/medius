#include "registers.h"

/* 0x403a4658  device_apply_alternate_setting */
void fn_device_apply_alternate_setting(void)
{
    frame_allocate(112);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r3 = (r3 >> 0) & 0xffu;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r4 = (r4 >> 0) & 0xffu;
    memory_barrier();
    *(volatile u32 *)(sp + 76) = r8;
    r8 = literal_40375874;  /* 0x3fcd0284 */
    r12 = r4 | r4;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r11 = r3;
    r10 = 5;
    *(volatile u32 *)(sp + 28) = r8;
    fn_capture_record_bus_event();
    r8 = literal_40374760;  /* 0x3fcc8892 */
    r7 = (r2 >> 0) & 0xffu;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_403a469e;
    r10 = r3;
    r8 = literal_40375890;  /* sub_4203d124 */
    invoke(r8);
block_403a469e: ;
    r2 = 0;
    if (r7 != 0) goto block_403a46d0;
    r8 = literal_40374710;  /* 0x3fcc9a58 */
    memory_barrier();
    r2 = *(volatile u8 *)r8;
    r2 = (r2 >> 0) & 0xffu;
    if (r2 == 0) goto block_403a46d0;
    r11 = r4;
    r10 = r3;
    fn_clone_interface_alternate_exists();
    if (r10 != 0) goto block_403a46e8;
    fn_esp_log_timestamp();
    r11 = literal_40375878;  /* 0x3c0522b9 */
    r12 = literal_4037587c;  /* 0x3fcc61d1 */
    r13 = r10;
    *(volatile u32 *)sp = r4;
    r15 = r3;
    r14 = r11;
    r10 = 2;
    fn_esp_log();
block_403a46d0: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 76);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_403a46e5;
    goto block_403a4841;
block_403a46e5: ;
    fn___stack_chk_fail();
block_403a46e8: ;
    fn_esp_timer_get_time();
    r8 = 0x271;
    r8 = r8 << 7;
    r7 = r10 + r8;
    r5 = r11;
    if (r7 >= r8) goto block_403a46fb;
    r5 = r11 + 1;
block_403a46fb: ;
    r6 = literal_40374934;  /* 0x3fcc9a49 */
block_403a46fe: ;
    memory_barrier();
    r8 = *(volatile u8 *)r6;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_403a47af;
block_403a470a: ;
    r10 = 0;
    r8 = literal_40375894;  /* module_4203dd6c_record_power_event */
    invoke(r8);
    r7 = r10;
    r10 = r3;
    r8 = literal_40375898;  /* sub_4203b6e4 */
    invoke(r8);
    r6 = r10;
    if (r10 != 0) goto block_403a47cb;
block_403a4721: ;
    fn_app_40378388_take_clone_mutex();
    fn_input_state_lock();
    r8 = literal_403757b8;  /* 0x3fcd00e6 */
    r5 = sp + 40;
    r8 = r8 + r3;
    r8 = *(volatile u8 *)r8;
    r12 = 32;
    r11 = 0;
    r10 = r5;
    *(volatile u32 *)(sp + 24) = r8;
    r8 = literal_403744bc;  /* rom_memset */
    invoke(r8);
    r8 = r3 >> 5;
    r9 = 1;
    r8 = r8 * 4u + r5;
    set_left_shift(r3);
    r9 = r9 << shift_amount;
    r11 = literal_403757b8;  /* 0x3fcd00e6 */
    r10 = literal_40375880;  /* 0x3fcc7a4d */
    *(volatile u32 *)r8 = r9;
    r12 = 0x100;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r9 = literal_40375884;  /* 0x3fcd00e0 */
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_403a47fd;
block_403a476f: ;
    r8 = literal_40375880;  /* 0x3fcc7a4d */
    r5 = literal_40375888;  /* 0x3fcb84b0 */
    r8 = r8 + r3;
    r11 = literal_40375880;  /* 0x3fcc7a4d */
    *(volatile u8 *)r8 = r4;
    r10 = sp + 40;
    *(volatile u32 *)r5 = r7;
    fn_sub_403a2778();
    r8 = -1;
    *(volatile u32 *)r5 = r8;
    fn_input_state_unlock();
    fn_app_4037835c_give_clone_mutex();
    if (r6 != 0) goto block_403a47d8;
    fn_esp_log_timestamp();
    r11 = literal_40375878;  /* 0x3c0522b9 */
    r8 = *(volatile u32 *)(sp + 24);
    r12 = literal_4037588c;  /* 0x3fcc620c */
    r13 = r10;
    *(volatile u32 *)(sp + 4) = r4;
    *(volatile u32 *)sp = r8;
    r15 = r3;
    r14 = r11;
    r10 = 3;
    fn_esp_log();
    goto block_403a47d8;
block_403a47af: ;
    fn_esp_timer_get_time();
    if ((s32)r11 < (s32)r5) goto block_403a47c1;
    if (r5 == r11) goto block_403a47bb;
    goto block_403a470a;
block_403a47bb: ;
    if (r10 < r7) goto block_403a47c1;
    goto block_403a470a;
block_403a47c1: ;
    r10 = 1;
    fn_vTaskDelay();
    goto block_403a46fe;
block_403a47cb: ;
    r11 = r4;
    r10 = r3;
    r8 = literal_4037589c;  /* sub_4203cbfc */
    invoke(r8);
    if (r10 == 0) goto block_403a4721;
block_403a47d8: ;
    r10 = literal_403748c0;  /* 0x3fcc95bc */
    r12 = 0;
    r11 = 1;
    *(volatile u8 *)(sp + 74) = r3;
    *(volatile u8 *)(sp + 75) = r4;
    fn___atomic_fetch_add_4();
    r6 = sp + 74;
    r13 = *(volatile u32 *)(sp + 28);
    r14 = r7;
    r12 = 2;
    r11 = r6;
    r10 = 31;
    fn_sub_403a404c();
    goto block_403a46d0;
block_403a47fd: ;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r12 = 1;
    r8 = 0;
    r13 = 0;
    r11 = 0x100;
    loop_remaining = r11; do {
        r9 = literal_403757b8;  /* 0x3fcd00e6 */
        r9 = r9 + r8;
        r9 = *(volatile u8 *)r9;
        if (r9 == 0) goto block_403a4836;
        r10 = (r8 >> 5) & 0x7u;
        r10 = r10 * 4u + r5;
        r14 = *(volatile u32 *)r10;
        set_left_shift(r8);
        r9 = r12 << shift_amount;
        r9 = r9 | r14;
        *(volatile u32 *)r10 = r9;
        r9 = literal_40375880;  /* 0x3fcc7a4d */
        r9 = r9 + r8;
        *(volatile u8 *)r9 = r13;
    block_403a4836: ;
        r8 = r8 + 1;
    } while (--loop_remaining != 0);
block_403a4838: ;
    fn_sub_403a3650();
    goto block_403a476f;
block_403a4841: ;
    return;
}
