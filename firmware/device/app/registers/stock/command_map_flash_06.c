#include "registers.h"

/* 0x420498fc  status_signal_bit8 */
void fn_status_signal_bit8(void)
{
    frame_allocate(48);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r6 = literal_4202e8fc;  /* 0x3fcc92b0 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r7 = sp + 12;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = *(volatile u32 *)r6;
    if (r8 == 0) goto block_42049941;
    r8 = literal_4202e79c;  /* xPortInIsrContext */
    invoke(r8);
    r8 = r10;
    r10 = *(volatile u32 *)r6;
    if (r8 == 0) goto block_42049957;
    r6 = sp + 8;
    r8 = 0;
    r15 = r6;
    r14 = 0;
    r13 = 1;
    r12 = 8;
    r11 = 0;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = literal_4202f240;  /* xTaskGenericNotifyFromISR */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 8);
    if (r8 == 0) goto block_42049941;
    r8 = literal_4202e02c;  /* _frxt_setup_switch */
    invoke(r8);
block_42049941: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42049968;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_42049957: ;
    r14 = 0;
    r13 = 1;
    r12 = 8;
    r11 = 0;
    r8 = literal_4202e900;  /* xTaskGenericNotify */
    invoke(r8);
    goto block_42049941;
block_42049968: ;
    return;
}

/* 0x420499a0  status_receive_host */
void fn_status_receive_host(void)
{
    frame_allocate(64);
    r11 = r2;
    r2 = literal_4202e528;  /* 0x3fcc68c8 */
    r7 = sp + 28;
    memory_barrier();
    r8 = *(volatile u32 *)r2;
    r3 = (r3 >> 0) & 0xffffu;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = 27;
    if (r8 < r3) goto block_420499c0;
    goto block_42049a77;
block_420499c0: ;
    r12 = 28;
    r10 = sp;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r10 = *(volatile u8 *)sp;
    r8 = literal_4202eab8;  /* 0x3fccf500 */
    r11 = *(volatile u16 *)(sp + 2);
    memory_barrier();
    *(volatile u8 *)r8 = r10;
    r9 = *(volatile u32 *)(sp + 4);
    r3 = sp;
    r8 = r9 << 16;
    r8 = r8 | r11;
    r11 = literal_4202f33c;  /* 0x3fcc92e0 */
    memory_barrier();
    *(volatile u32 *)r11 = r8;
    r8 = *(volatile u32 *)(sp + 8);
    r11 = literal_4202f340;  /* 0x3fcc92dc */
    set_shift_amount(16);
    r9 = shift_pair_right(r8, r9);
    memory_barrier();
    *(volatile u32 *)r11 = r9;
    r9 = *(volatile u32 *)(sp + 12);
    r11 = literal_4202f344;  /* 0x3fcc92d8 */
    set_shift_amount(16);
    r8 = shift_pair_right(r9, r8);
    memory_barrier();
    *(volatile u32 *)r11 = r8;
    r8 = *(volatile u32 *)(sp + 16);
    r11 = literal_4202f348;  /* 0x3fcc92d4 */
    set_shift_amount(16);
    r9 = shift_pair_right(r8, r9);
    memory_barrier();
    *(volatile u32 *)r11 = r9;
    r9 = *(volatile u32 *)(sp + 20);
    r11 = literal_4202f34c;  /* 0x3fcc92d0 */
    set_shift_amount(16);
    r8 = shift_pair_right(r9, r8);
    memory_barrier();
    *(volatile u32 *)r11 = r8;
    r8 = *(volatile u16 *)(sp + 24);
    set_shift_amount(16);
    r8 = shift_pair_right(r8, r9);
    r9 = literal_4202f350;  /* 0x3fcc92cc */
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r9 = *(volatile u8 *)(sp + 1);
    r8 = literal_4202f338;  /* 0x3fcc92c8 */
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r8 = *(volatile u8 *)(sp + 26);
    r9 = *(volatile u8 *)(sp + 27);
    r8 = r8 << 8;
    memory_barrier();
    r9 = r9 << 16;
    r8 = r8 | r9;
    r9 = literal_4202efb4;  /* 0x3fcc92b4 */
    r8 = r8 | r10;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r9 = *(volatile u8 *)(sp + 1);
    r8 = literal_4202e7e8;  /* 0x3fcb75c8 */
    r8 = *(volatile u8 *)r8;
    if (r9 == r8) goto block_42049a77;
    r8 = literal_4202ea7c;  /* status_signal_change */
    invoke(r8);
block_42049a77: ;
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r2;
    if (r9 == r8) goto block_42049a8a;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_42049a8a: ;
    return;
}

/* 0x42049c10  factory_reset_storage */
void fn_factory_reset_storage(void)
{
    frame_allocate(32);
    r8 = literal_4202eb68;  /* 0x3fcc8794 */
    r11 = -1;
    r10 = *(volatile u32 *)r8;
    r8 = literal_4202eb6c;  /* xQueueSemaphoreTake */
    invoke(r8);
    r2 = literal_4202e8a4;  /* 0x3fcb757c */
    r11 = -1;
    r10 = r2;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4202e8a8;  /* 0x3fcc87a0 */
    r9 = 0;
    *(volatile u32 *)r8 = r9;
    r10 = r2;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    fn_store_nvs_erase();
    r8 = literal_4202eb68;  /* 0x3fcc8794 */
    r2 = r10;
    r10 = *(volatile u32 *)r8;
    r13 = 0;
    r12 = 0;
    r11 = 0;
    r8 = literal_4202e5d4;  /* xQueueGenericSend */
    invoke(r8);
    return;
}

/* 0x4204b724  clip_append */
void fn_clip_append(void)
{
    frame_allocate(32);
    r8 = literal_4202e984;  /* 0x3fcc9a58 */
    r3 = (r3 >> 0) & 0xffffu;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r4 = (r4 >> 0) & 0xffu;
    if (r2 == 0) goto block_4204b761;
    r9 = 1;
    r8 = r8 ^ r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4204b761;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r8 = literal_4202ebb0;  /* 0x3fcca9d5 */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4204b763;
    r10 = literal_4202ebb4;  /* 0x3fccac6c */
    fn_clip_ring_is_finalized();
    if (r10 == 0) goto block_4204b763;
block_4204b75b: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
block_4204b761: ;
    return;
block_4204b763: ;
    r8 = literal_4202ecc0;  /* 0x3fccac54 */
    r9 = *(volatile u8 *)r8;
    if (r9 != 0) goto block_4204b798;
    r9 = 1;
    *(volatile u8 *)r8 = r9;
block_4204b770: ;
    r8 = literal_4202f3bc;  /* 0x3fccac55 */
    r4 = r4 + 1;
    r10 = literal_4202ebb4;  /* 0x3fccac6c */
    *(volatile u8 *)r8 = r4;
    r12 = r3 | r3;
    r11 = r2;
    fn_sub_4200f6e8();
    if (r10 >= r3) goto block_4204b75b;
    r9 = literal_4202ecd4;  /* 0x3fccac42 */
    r8 = *(volatile u16 *)(r9 + 2);
    r8 = r8 + 1;
    *(volatile u16 *)(r9 + 2) = r8;
    fn_app_4203e680_sub_4203e680();
    goto block_4204b75b;
block_4204b798: ;
    r8 = literal_4202f3bc;  /* 0x3fccac55 */
    r8 = *(volatile u8 *)r8;
    if (r8 == r4) goto block_4204b770;
    r9 = literal_4202ecd4;  /* 0x3fccac42 */
    r8 = *(volatile u16 *)(r9 + 4);
    r8 = r8 + 1;
    *(volatile u16 *)(r9 + 4) = r8;
    fn_app_4203e680_sub_4203e680();
    goto block_4204b770;
}

/* 0x4204b7b4  clip_control */
void fn_clip_control(void)
{
    frame_allocate(32);
    r8 = literal_4202e984;  /* 0x3fcc9a58 */
    r2 = (r2 >> 0) & 0xffu;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4204b835;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    if (r2 == 6) goto block_4204b7e0;
    if (r2 == 7) goto block_4204b837;
    r10 = r2;
    fn_sub_42040e70();
    goto block_4204b81b;
block_4204b7e0: ;
    r9 = literal_4202eb88;  /* 0x3fccaa18 */
    r10 = 0;
    r8 = *(volatile u32 *)(r9 + 8);
    *(volatile u32 *)(r9 + 12) = r8;
    r8 = 0;
    *(volatile u16 *)(r9 + 16) = r8;
    r9 = literal_4202eab0;  /* 0x3fccac69 */
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r9 = literal_4202eaac;  /* 0x3fccac68 */
    *(volatile u8 *)r9 = r8;
    r9 = literal_4202eba8;  /* 0x3fccac58 */
    *(volatile u32 *)r9 = r10;
    r9 = literal_4202ebac;  /* 0x3fcc90a0 */
    r10 = literal_4202ebb4;  /* 0x3fccac6c */
    *(volatile u8 *)r9 = r8;
    r9 = literal_4202ecc0;  /* 0x3fccac54 */
    *(volatile u8 *)r9 = r8;
    fn_clip_ring_clear();
    fn_sub_4203e51c();
    fn_sub_4203e638();
block_4204b81b: ;
    r8 = literal_4202eab0;  /* 0x3fccac69 */
    memory_barrier();
    r2 = *(volatile u8 *)r8;
    r2 = (r2 >> 0) & 0xffu;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    if (r2 == 0) goto block_4204b84c;
    r8 = literal_4202ebe4;  /* sub_4037a110 */
    invoke(r8);
block_4204b835: ;
    return;
block_4204b837: ;
    r8 = literal_4202ebb0;  /* 0x3fcca9d5 */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4204b81b;
    r10 = literal_4202ebb4;  /* 0x3fccac6c */
    fn_clip_ring_finalize();
    goto block_4204b81b;
block_4204b84c: ;
    r10 = 1;
    r8 = literal_4202f370;  /* sub_4037de70 */
    invoke(r8);
    r10 = 0;
    fn_module_4203ecd0_sub_4203ecd0();
    goto block_4204b835;
}

/* 0x4204b85c  clip_set */
void fn_clip_set(void)
{
    frame_allocate(32);
    r2 = (r2 >> 0) & 0xffu;
    r3 = (r3 >> 0) & 0xffffu;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    if (r2 == 2) goto block_4204b895;
    if (r2 >= 3) goto block_4204b87c;
    if (r2 != 0) goto block_4204b887;
    r8 = literal_4202ecc4;  /* 0x3fcca9d8 */
    *(volatile u16 *)r8 = r3;
    goto block_4204b87f;
block_4204b87c: ;
    if (r2 == 3) goto block_4204b8af;
block_4204b87f: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    return;
block_4204b887: ;
    r9 = 1;
    r8 = literal_4202ecc8;  /* 0x3fcca9d6 */
    if (r3 == 0) r9 = r3;
block_4204b88f: ;
    *(volatile u8 *)r8 = r9;
    goto block_4204b87f;
block_4204b895: ;
    r10 = literal_4202ebb4;  /* 0x3fccac6c */
    fn_clip_ring_retained_bytes();
    if (r10 != 0) goto block_4204b87f;
    r9 = literal_4202ebb0;  /* 0x3fcca9d5 */
    r8 = 1;
    if (r3 == 0) r8 = r10;
    *(volatile u8 *)r9 = r8;
    goto block_4204b87f;
block_4204b8af: ;
    r9 = 1;
    r8 = literal_4202eccc;  /* 0x3fcca9d4 */
    if (r3 == 0) r9 = r3;
    goto block_4204b88f;
}

/* 0x4204bb14  clip_input_trigger_update */
void fn_clip_input_trigger_update(void)
{
    frame_allocate(32);
    r3 = (r3 >> 0) & 0xffffu;
    if (r3 < 6) goto block_4204bb9a;
    if (r3 != 6) goto block_4204bb6e;
    r9 = *(volatile u8 *)r2;
    r8 = 255;
    if (r9 != r8) goto block_4204bb6e;
    r8 = *(volatile u8 *)(r2 + 2);
    r9 = *(volatile u8 *)(r2 + 1);
    r8 = r8 << 8;
    r8 = r8 | r9;
    r9 = -1;
    r9 = (r9 >> 16) & 0xffffu;
    if (r8 != r9) goto block_4204bb6e;
    r8 = *(volatile u8 *)(r2 + 3);
    if (r8 != 0) goto block_4204bb6e;
    r8 = *(volatile u8 *)(r2 + 5);
    if ((r8 & (1u << 0)) != 0) goto block_4204bb6e;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r10 = literal_4202ebb8;  /* 0x3fcca840 */
    fn_invoke_4200f7fc();
    r10 = literal_4202ebc0;  /* 0x3fcca6a8 */
    r12 = 0x184;
    r11 = 0;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
block_4204bb65: ;
    fn_sub_4203e734();
    goto block_4204bb83;
block_4204bb6e: ;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r10 = literal_4202ebb8;  /* 0x3fcca840 */
    r12 = r3 | r3;
    r11 = r2 | r2;
    fn_sub_4200f810();
    if (r10 != 0) goto block_4204bb65;
block_4204bb83: ;
    r8 = literal_4202efac;  /* sub_40379210 */
    invoke(r8);
    r3 = r10 | r10;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    if (r3 == 0) goto block_4204bb9a;
    r8 = literal_4202ebe4;  /* sub_4037a110 */
    invoke(r8);
block_4204bb9a: ;
    return;
}

/* 0x42049ac0  input_move_extended */
void fn_input_move_extended(void)
{
    frame_allocate(48);
    r7 = r4 | r4;
    r4 = (r2 >> 0) & 0xffu;
    r2 = r4 - 3;
    r2 = (r2 >> 0) & 0xffu;
    if (r2 < 8) goto block_42049ad5;
    goto block_42049bab;
block_42049ad5: ;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r8 = literal_4202eeb0;  /* sub_4037cd5c */
    invoke(r8);
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_4202f358;  /* 0x3fccad10 */
    r9 = r2 << 3;
    r8 = r8 + r9;
    r12 = *(volatile u32 *)r8;
    r13 = *(volatile u32 *)(r8 + 4);
    r6 = r10;
    r8 = r12 | r13;
    r5 = r11;
    if (r8 == 0) goto block_42049b22;
    r13 = r11 - r13;
    if (r10 >= r12) goto block_42049b06;
    r13 = r13 - 1;
block_42049b06: ;
    r10 = r2 * 4u + r2;
    r8 = r10 << 4;
    r8 = r8 - r10;
    r10 = literal_4202f35c;  /* 0x3fccad50 */
    r12 = r6 - r12;
    r10 = r8 * 4u + r10;
    *(volatile u32 *)(sp + 12) = r9;
    r8 = literal_4202f360;  /* sub_40376fe8 */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 12);
block_42049b22: ;
    r8 = literal_4202f358;  /* 0x3fccad10 */
    r7 = (r7 >> 0) & 0x7u;
    r8 = r8 + r9;
    *(volatile u32 *)r8 = r6;
    *(volatile u32 *)(r8 + 4) = r5;
    r12 = 0;
    if (r7 != 0) goto block_42049b94;
    r9 = r2 * 4u + r2;
    r8 = r9 << 4;
    r10 = literal_4202f35c;  /* 0x3fccad50 */
    r8 = r8 - r9;
    r8 = r8 * 4u + r10;
    r9 = *(volatile u32 *)(r8 + 0x124);
    r11 = 15;
    r8 = 0;
    if (r11 >= r9) goto block_42049b6c;
    r2 = r2 * 4u + r2;
    r9 = r2 << 4;
    r9 = r9 - r2;
    r9 = r9 * 4u + r10;
    r9 = *(volatile u16 *)(r9 + 0x128);
    r10 = 158;
    if (r10 < r9) goto block_42049b6c;
    r8 = r9 << 5;
    r8 = r8 - r9;
    r8 = r8 * 4u + r9;
    r8 = r8 + r8;
block_42049b6c: ;
    r9 = literal_4202eb4c;  /* 0x3fcb765e */
    r10 = *(volatile u16 *)r9;
    r11 = count_leading_zeroes(r10);
    r11 = r11 >> 5;
    if (r10 == 0) goto block_42049bad;
    r9 = 1;
    if (r8 != 0) r9 = r11;
    if (r9 != 0) goto block_42049bad;
    r11 = unsigned_high_product(r8, r10);
    r10 = r8 * r10;
    r12 = 100;
    r13 = 0;
    r8 = literal_4202f364;  /* rom___udivdi3 */
    invoke(r8);
    r12 = r10;
block_42049b94: ;
    r11 = r3;
    r10 = r4;
    r8 = literal_4202f368;  /* sub_4038ab90 */
    invoke(r8);
    r7 = r10;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r10 = r7;
    fn_module_4203ecd0_sub_4203ecd0();
block_42049bab: ;
    return;
block_42049bad: ;
    r12 = 0;
    goto block_42049b94;
}

/* 0x42049c58  session_reset */
void fn_session_reset(void)
{
    frame_allocate(32);
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    fn_app_4203c90c_read_input_generation();
    r8 = literal_4202ee74;  /* 0x3fccdc60 */
    r9 = *(volatile u32 *)(r8 + 4);
    if (r10 == r9) goto block_42049c74;
    r9 = *(volatile u16 *)r8;
    r9 = r9 + 1;
    *(volatile u16 *)r8 = r9;
block_42049c74: ;
    *(volatile u32 *)(r8 + 4) = r10;
    fn_sub_42040690();
    fn_app_4203ea68_clear_record_workspace();
    r8 = literal_4202e95c;  /* 0x3fccc660 */
    r10 = literal_4202e95c;  /* 0x3fccc660 */
    r8 = r8 + 0x600;
    r4 = *(volatile u8 *)(r8 + 3);
    fn_app_42037b30_clear_collection();
    r8 = literal_4202ea7c;  /* status_signal_change */
    invoke(r8);
    r8 = literal_4202f00c;  /* app_403786b8_clear_record_pair */
    invoke(r8);
    r8 = literal_4202ea7c;  /* status_signal_change */
    invoke(r8);
    r7 = literal_4202e868;  /* 0x3fcb7668 */
    r6 = *(volatile u8 *)(r7 + 4);
    if (r6 == 0) goto block_42049cef;
    r10 = literal_4202e918;  /* 0x3fcb7670 */
    r2 = 0;
    fn_sub_420365b8();
    r10 = 0;
    fn_sub_4203d834();
    r3 = 0;
    memory_barrier();
    *(volatile u32 *)(r7 + 0x3f0) = r2;
    memory_barrier();
    *(volatile u32 *)(r7 + 0x3f4) = r3;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r8 = r7 + 0x300;
    memory_barrier();
    *(volatile u32 *)(r7 + 0x3e8) = r10;
    r6 = *(volatile u8 *)(r8 + 120);
    memory_barrier();
    *(volatile u32 *)(r7 + 0x3ec) = r11;
    if (r6 != 0) goto block_42049cef;
    memory_barrier();
    r10 = *(volatile u32 *)(r7 + 0x3e8);
    memory_barrier();
    r11 = *(volatile u32 *)(r7 + 0x3ec);
    r8 = literal_4202f36c;  /* sub_4037890c */
    invoke(r8);
    r6 = r10;
block_42049cef: ;
    r8 = r7 + 0x400;
    r8 = *(volatile u8 *)(r8 + 116);
    if (r8 == 0) goto block_42049d11;
    r5 = literal_4202e93c;  /* 0x3fcb7ae0 */
    r10 = r5;
    fn_sub_420365b8();
    r10 = r5;
    r8 = literal_4202f000;  /* leaf_4039c2c8_pending_byte */
    invoke(r8);
    if (r10 == 0) goto block_42049d11;
    r10 = 1;
    r8 = literal_4202f008;  /* app_4037e3bc_dispatch_forever */
    invoke(r8);
block_42049d11: ;
    r8 = r7 + 0x800;
    r8 = *(volatile u8 *)(r8 + 228);
    if (r8 == 0) goto block_42049d33;
    r5 = literal_4202e928;  /* 0x3fcb7f50 */
    r10 = r5;
    fn_sub_420365b8();
    r10 = r5;
    r8 = literal_4202f000;  /* leaf_4039c2c8_pending_byte */
    invoke(r8);
    if (r10 == 0) goto block_42049d33;
    r10 = 2;
    r8 = literal_4202f008;  /* app_4037e3bc_dispatch_forever */
    invoke(r8);
block_42049d33: ;
    r2 = literal_4202e91c;  /* 0x3fccdca8 */
    r3 = literal_4202e86c;  /* 0x3fccdc9c */
    r5 = 0;
    goto block_42049d4a;
block_42049d3e: ;
    r10 = r2;
    fn_sub_420365b8();
    r8 = 0x410;
    r5 = r5 + 1;
    r2 = r2 + r8;
block_42049d4a: ;
    r8 = *(volatile u32 *)r3;
    if ((s32)r5 >= (s32)r8) goto block_42049d52;
    if (r5 != 6) goto block_42049d3e;
block_42049d52: ;
    fn_sub_42040370();
    fn_sub_420445d0();
    r10 = literal_4202e95c;  /* 0x3fccc660 */
    fn_sub_420122f0();
    r5 = literal_4202e824;  /* 0x3fccc478 */
    r10 = r5;
    fn_app_420107f4_sub_420107f4();
    r10 = r5;
    fn_sub_42010940();
    fn_sub_4203e4fc();
    if (r4 == 0) goto block_42049d89;
    r10 = r4;
    fn_sub_42044880();
    r8 = *(volatile u8 *)(r7 + 4);
    r10 = r6 | r10;
    if (r8 == 0) goto block_42049d83;
    r7 = r7 + 0x300;
    r8 = *(volatile u8 *)(r7 + 120);
block_42049d83: ;
    r10 = r10 | r8;
    r6 = (r10 >> 0) & 0xffu;
block_42049d89: ;
    r8 = literal_4202eab8;  /* 0x3fccf500 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    if ((r8 & (1u << 0)) == 0) goto block_42049dad;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r15 = r10;
    r14 = 4;
    r13 = 0;
    r12 = 0;
    r11 = 0;
    r10 = 0;
    r8 = literal_4202ef80;  /* sub_40379afc */
    invoke(r8);
block_42049dad: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r10 = r6 | r6;
    r8 = literal_4202f370;  /* sub_4037de70 */
    invoke(r8);
    r10 = 0;
    fn_module_4203ecd0_sub_4203ecd0();
    return;
}

/* 0x4204b8bc  clip_packet_trigger_update */
void fn_clip_packet_trigger_update(void)
{
    frame_allocate(64);
    r8 = (r3 >> 0) & 0xffffu;
    *(volatile u32 *)(sp + 16) = r8;
    r8 = (r5 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 12) = r8;
    r5 = *(volatile u8 *)(sp + 64);
    r2 = (r2 >> 0) & 0xffu;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r11 = r2 - 4;
    r8 = (r11 >> 0) & 0xffu;
    r4 = (r4 >> 0) & 0xffu;
    r3 = (r6 >> 0) & 0xffu;
    r7 = (r7 >> 0) & 0xffu;
    if (r8 >= 6) goto block_4204b95f;
    r8 = 2;
    if (r8 < r4) goto block_4204b95f;
    r8 = 16;
    r8 = r8 < r5;
    if (r8 != 0) goto block_4204b95f;
    if (r4 != 2) goto block_4204b938;
    r10 = 1;
    if (r11 == 0) r8 = r10;
    if (r8 != 0) goto block_4204b95f;
    r11 = r2 - 9;
    if (r11 != 0) r10 = r8;
    if (r10 != 0) goto block_4204b95f;
block_4204b908: ;
    r10 = (r8 >> 0) & 0xffu;
    if (r10 < r5) goto block_4204b94a;
    r9 = literal_4202ebc8;  /* 0x3fcca7a8 */
    r8 = literal_4202ebc0;  /* 0x3fcca6a8 */
    r6 = *(volatile u8 *)(r9 + 128);
    r15 = 0;
block_4204b919: ;
    r10 = (r15 >> 0) & 0xffu;
    if (r10 >= r6) goto block_4204b922;
    if (r15 != 8) goto block_4204b967;
block_4204b922: ;
    r13 = -1;
block_4204b924: ;
    if ((r3 & (1u << 0)) == 0) goto block_4204b92a;
    goto block_4204b9be;
block_4204b92a: ;
    if (r13 == -1) goto block_4204b95f;
    r10 = r13;
    fn_sub_4203e800();
    goto block_4204b95f;
block_4204b938: ;
    r11 = r2 - 5;
    r10 = 1;
    if (r11 == 0) r8 = r10;
    if (r8 == 0) goto block_4204b945;
    if ((r4 & (1u << 0)) != 0) goto block_4204b95f;
block_4204b945: ;
    r8 = 0;
    goto block_4204b908;
block_4204b94a: ;
    r9 = *(volatile u32 *)(sp + 72);
    r10 = r9 + r8;
    r9 = *(volatile u32 *)(sp + 68);
    r11 = *(volatile u8 *)r10;
    r10 = r9 + r8;
    r10 = *(volatile u8 *)r10;
    r8 = r8 + 1;
    if ((r11 & r10) == r10) goto block_4204b908;
block_4204b95f: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    return;
block_4204b967: ;
    r10 = *(volatile u8 *)(r8 + 2);
    r13 = r15;
    if (r10 != r2) goto block_4204b9b6;
    r10 = *(volatile u16 *)r8;
    r9 = *(volatile u32 *)(sp + 16);
    if (r10 != r9) goto block_4204b9b6;
    r10 = *(volatile u8 *)(r8 + 3);
    if (r10 != r4) goto block_4204b9b6;
    r10 = *(volatile u8 *)(r8 + 4);
    if (r10 != r5) goto block_4204b9b6;
    if (r5 == 0) goto block_4204b924;
    r11 = *(volatile u32 *)(sp + 68);
    r10 = r8 + 8;
    r12 = r5;
    *(volatile u32 *)(sp + 28) = r15;
    *(volatile u32 *)(sp + 20) = r8;
    *(volatile u32 *)(sp + 24) = r15;
    r8 = literal_4202e6d8;  /* rom_memcmp */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 20);
    r15 = *(volatile u32 *)(sp + 24);
    if (r10 != 0) goto block_4204b9b6;
    r11 = *(volatile u32 *)(sp + 72);
    r10 = r8 + 24;
    r12 = r5;
    r8 = literal_4202e6d8;  /* rom_memcmp */
    invoke(r8);
    r15 = *(volatile u32 *)(sp + 24);
    r8 = *(volatile u32 *)(sp + 20);
    r13 = r15;
    if (r10 == 0) goto block_4204b924;
block_4204b9b6: ;
    r15 = r15 + 1;
    r8 = r8 + 48;
    goto block_4204b919;
block_4204b9be: ;
    r8 = 7;
    if (r8 < r3) goto block_4204b95f;
    r9 = *(volatile u32 *)(sp + 12);
    r8 = 5;
    if (r8 < r9) goto block_4204b95f;
    if ((r3 & (1u << 1)) == 0) goto block_4204b9e9;
    r8 = literal_4202ea50;  /* 0x3fccff39 */
    r10 = 1;
    r8 = *(volatile u8 *)r8;
    r8 = r8 ^ r10;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4204b95f;
    r10 = r2 - 8;
    r11 = 1;
    if (r10 == 0) r8 = r11;
    if (r8 != 0) goto block_4204b95f;
block_4204b9e9: ;
    if ((r3 & (1u << 2)) != 0) goto block_4204b9ef;
    goto block_4204ba7e;
block_4204b9ef: ;
    r8 = *(volatile u32 *)(sp + 16);
    r12 = -1;
    r11 = 0;
    r12 = (r12 >> 16) & 0xffffu;
    r12 = r8 - r12;
    r10 = r11;
    r8 = 1;
    if (r12 == 0) r10 = r8;
    if (r4 == 0) r11 = r8;
    r10 = r10 | r11;
    if (r10 != 0) goto block_4204b95f;
    r12 = r2 - 8;
    if (r12 != 0) r8 = r10;
    if (r8 != 0) goto block_4204b95f;
    r8 = *(volatile u32 *)(sp + 72);
    r11 = r8 + r7;
    r8 = r7;
block_4204ba1b: ;
    if (r8 < r5) goto block_4204ba6e;
    if (r10 == 0) goto block_4204b95f;
block_4204ba21: ;
    r8 = 6;
    r14 = r3 & r8;
    if (r13 == -1) goto block_4204ba84;
    r10 = r13 + r13;
    r8 = literal_4202ebc0;  /* 0x3fcca6a8 */
    r9 = r10 + r13;
    r9 = r9 << 4;
    r9 = r8 + r9;
    r11 = *(volatile u8 *)(r9 + 6);
    r12 = *(volatile u32 *)(sp + 12);
    if (r11 != r12) goto block_4204ba4c;
    r11 = *(volatile u8 *)(r9 + 7);
    if (r11 != r14) goto block_4204ba4c;
    r9 = *(volatile u8 *)(r9 + 5);
    if (r9 != r7) goto block_4204ba4c;
    goto block_4204b95f;
block_4204ba4c: ;
    r10 = r10 + r13;
    r9 = *(volatile u32 *)(sp + 12);
    r10 = r10 << 4;
    r8 = r8 + r10;
    *(volatile u8 *)(r8 + 6) = r9;
    r9 = 0;
    *(volatile u8 *)(r8 + 7) = r14;
    *(volatile u8 *)(r8 + 5) = r7;
    *(volatile u32 *)(r8 + 40) = r9;
    *(volatile u8 *)(r8 + 44) = r9;
block_4204ba68: ;
    fn_sub_4203e7a0();
    goto block_4204b95f;
block_4204ba6e: ;
    r12 = *(volatile u8 *)r11;
    r8 = r8 + 1;
    r10 = r10 | r12;
    r8 = (r8 >> 0) & 0xffu;
    r11 = r11 + 1;
    goto block_4204ba1b;
block_4204ba7e: ;
    if (r7 == 0) goto block_4204ba21;
    goto block_4204b95f;
block_4204ba84: ;
    if (r6 < 8) goto block_4204ba8a;
    goto block_4204b95f;
block_4204ba8a: ;
    r13 = literal_4202ebc0;  /* 0x3fcca6a8 */
    r10 = 112;
    r8 = *(volatile u16 *)(r13 + 0x182);
    r8 = r8 + r5;
    if (r10 >= r8) goto block_4204ba9b;
    goto block_4204b95f;
block_4204ba9b: ;
    r8 = r6 * 2u + r6;
    r8 = r8 << 4;
    r10 = r13 + r8;
    r12 = 48;
    r11 = 0;
    *(volatile u32 *)(sp + 20) = r8;
    *(volatile u32 *)(sp + 24) = r14;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r13 = literal_4202ebc0;  /* 0x3fcca6a8 */
    r6 = r6 * 2u + r6;
    r8 = *(volatile u32 *)(sp + 16);
    r6 = r6 << 4;
    r6 = r13 + r6;
    r14 = *(volatile u32 *)(sp + 24);
    *(volatile u16 *)r6 = r8;
    r8 = *(volatile u32 *)(sp + 12);
    *(volatile u8 *)(r6 + 2) = r2;
    *(volatile u8 *)(r6 + 6) = r8;
    *(volatile u8 *)(r6 + 3) = r4;
    *(volatile u8 *)(r6 + 7) = r14;
    *(volatile u8 *)(r6 + 5) = r7;
    *(volatile u8 *)(r6 + 4) = r5;
    r8 = *(volatile u32 *)(sp + 20);
    if (r5 == 0) goto block_4204bb01;
    r10 = r8 + 8;
    r11 = *(volatile u32 *)(sp + 68);
    r12 = r5;
    r10 = r13 + r10;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 12);
    r13 = literal_4202ebc0;  /* 0x3fcca6a8 */
    r10 = r8 + 24;
    r11 = *(volatile u32 *)(sp + 72);
    r12 = r5;
    r10 = r13 + r10;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
block_4204bb01: ;
    r8 = literal_4202ebc8;  /* 0x3fcca7a8 */
    r9 = literal_4202ebc8;  /* 0x3fcca7a8 */
    r8 = *(volatile u8 *)(r8 + 128);
    r8 = r8 + 1;
    *(volatile u8 *)(r9 + 128) = r8;
    goto block_4204ba68;
}

/* 0x4204bba8  clip_status_encode */
void fn_clip_status_encode(void)
{
    frame_allocate(144);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)(sp + 108) = r9;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r8 = literal_4202eaac;  /* 0x3fccac68 */
    r10 = literal_4202ebb4;  /* 0x3fccac6c */
    r3 = *(volatile u8 *)r8;
    fn_clip_ring_free_bytes();
    r5 = r10 | r10;
    r10 = literal_4202ebb4;  /* 0x3fccac6c */
    fn_clip_ring_retained_bytes();
    r6 = r10 | r10;
    r10 = literal_4202ebb4;  /* 0x3fccac6c */
    fn_clip_ring_consumed_bytes();
    r8 = literal_4202ef78;  /* 0x3fccac50 */
    r7 = r10;
    r4 = *(volatile u32 *)r8;
    r8 = 10;
    *(volatile u8 *)r2 = r8;
    r11 = r5;
    r10 = r2 + 2;
    *(volatile u8 *)(r2 + 1) = r3;
    r8 = literal_4202f3c0;  /* leaf_40387fd0_write_le32 */
    invoke(r8);
    r11 = r6;
    r10 = r2 + 6;
    r8 = literal_4202f3c0;  /* leaf_40387fd0_write_le32 */
    invoke(r8);
    r11 = r7;
    r10 = r2 + 10;
    r8 = literal_4202f3c0;  /* leaf_40387fd0_write_le32 */
    invoke(r8);
    r11 = r4;
    r10 = r2 + 14;
    r8 = literal_4202f3c0;  /* leaf_40387fd0_write_le32 */
    invoke(r8);
    r8 = literal_4202ecd4;  /* 0x3fccac42 */
    r6 = literal_4202e868;  /* 0x3fcb7668 */
    r9 = *(volatile u16 *)r8;
    r7 = 31;
    *(volatile u8 *)(r2 + 18) = r9;
    r9 = r9 >> 8;
    *(volatile u8 *)(r2 + 19) = r9;
    r9 = *(volatile u16 *)(r8 + 2);
    *(volatile u8 *)(r2 + 20) = r9;
    r9 = r9 >> 8;
    *(volatile u8 *)(r2 + 21) = r9;
    r9 = *(volatile u16 *)(r8 + 4);
    *(volatile u8 *)(r2 + 22) = r9;
    r9 = r9 >> 8;
    *(volatile u8 *)(r2 + 23) = r9;
    r9 = *(volatile u16 *)(r8 + 6);
    *(volatile u8 *)(r2 + 24) = r9;
    r9 = r9 >> 8;
    *(volatile u8 *)(r2 + 25) = r9;
    r9 = *(volatile u16 *)(r8 + 8);
    r8 = *(volatile u16 *)(r8 + 10);
    *(volatile u8 *)(r2 + 26) = r9;
    *(volatile u8 *)(r2 + 28) = r8;
    r8 = r8 >> 8;
    *(volatile u8 *)(r2 + 29) = r8;
    r8 = 0;
    r9 = r9 >> 8;
    *(volatile u8 *)(r2 + 30) = r8;
    r8 = *(volatile u8 *)(r6 + 4);
    *(volatile u8 *)(r2 + 27) = r9;
    if (r8 == 0) goto block_4204bc8f;
    r10 = literal_4202e918;  /* 0x3fcb7670 */
    r5 = 0;
    fn_leaf_42037298_unmasked_bits();
    r4 = r10;
block_4204bc79: ;
    if ((r4 & (1u << (r5 & 31u))) == 0) goto block_4204bc89;
    r11 = r7;
    r13 = r5;
    r12 = 0;
    r10 = r2;
    fn_sub_4204db28();
    r7 = r10;
block_4204bc89: ;
    r5 = r5 + 1;
    if (r5 != 16) goto block_4204bc79;
block_4204bc8f: ;
    r8 = r6 + 0x400;
    r8 = *(volatile u8 *)(r8 + 116);
    if (r8 == 0) goto block_4204bcb4;
    r10 = literal_4202e93c;  /* 0x3fcb7ae0 */
    r4 = sp + 28;
    r12 = 40;
    r11 = r4;
    fn_leaf_420377f4_collect_keys();
    r3 = r10;
    r5 = 0;
block_4204bca9: ;
    r8 = (r5 >> 0) & 0xffu;
    if (r8 >= r3) goto block_4204bcb4;
    r8 = r5 - 40;
    if (r8 != 0) goto block_4204bcdf;
block_4204bcb4: ;
    r6 = r6 + 0x800;
    r8 = *(volatile u8 *)(r6 + 228);
    if (r8 == 0) goto block_4204bcd8;
    r10 = literal_4202e928;  /* 0x3fcb7f50 */
    r4 = sp + 28;
    r12 = 40;
    r11 = r4;
    fn_sub_42037830();
    r5 = r10;
    r6 = 0;
block_4204bccd: ;
    r8 = (r6 >> 0) & 0xffu;
    if (r8 >= r5) goto block_4204bcd8;
    r8 = r6 - 40;
    if (r8 != 0) goto block_4204bcfb;
block_4204bcd8: ;
    r5 = 0;
    r6 = 12;
    goto block_4204bd1a;
block_4204bcdf: ;
    r8 = (r5 >> 0) & 0xffffu;
    r8 = r8 * 2u + r4;
    r13 = *(volatile u16 *)r8;
    r11 = r7 | r7;
    r12 = 1;
    r10 = r2 | r2;
    fn_sub_4204db28();
    r7 = r10;
    r5 = r5 + 1;
    goto block_4204bca9;
block_4204bcfb: ;
    r8 = (r6 >> 0) & 0xffffu;
    r8 = r8 * 2u + r4;
    r13 = *(volatile u16 *)r8;
    r11 = r7 | r7;
    r12 = 2;
    r10 = r2 | r2;
    fn_sub_4204db28();
    r7 = r10;
    r6 = r6 + 1;
    goto block_4204bccd;
block_4204bd17: ;
    r5 = 1;
block_4204bd1a: ;
    r10 = r6 | r6;
    fn_app_42012b1c_state_time();
    r3 = r10;
    *(volatile u32 *)(sp + 8) = r11;
    r4 = 0;
block_4204bd26: ;
    r11 = *(volatile u32 *)(sp + 8);
    r12 = r4;
    r10 = r3;
    r8 = literal_4202f37c;  /* rom___lshrdi3 */
    invoke(r8);
    if ((r10 & (1u << 0)) == 0) goto block_4204bd42;
    r11 = r7;
    r13 = r4;
    r12 = r6;
    r10 = r2;
    fn_sub_4204db28();
    r7 = r10;
block_4204bd42: ;
    r4 = r4 + 1;
    if (r4 != 64) goto block_4204bd26;
    r6 = 15;
    if (r5 != 1) goto block_4204bd17;
    r8 = literal_4202ecc8;  /* 0x3fcca9d6 */
    r10 = literal_4202ebb4;  /* 0x3fccac6c */
    r5 = *(volatile u8 *)r8;
    r8 = literal_4202ebb0;  /* 0x3fcca9d5 */
    r4 = r7 + 3;
    r8 = *(volatile u8 *)r8;
    r4 = (r4 >> 0) & 0xffffu;
    r6 = r8 + r8;
    fn_clip_ring_is_finalized();
    r8 = literal_4202ecc4;  /* 0x3fcca9d8 */
    r10 = r10 << 2;
    r9 = *(volatile u16 *)r8;
    r8 = literal_4202eccc;  /* 0x3fcca9d4 */
    r4 = r2 + r4;
    r8 = *(volatile u8 *)r8;
    r3 = 0;
    r8 = r8 << 3;
    r8 = r8 | r6;
    r8 = r8 | r5;
    r8 = r8 | r10;
    r10 = r2 + r7;
    *(volatile u8 *)r10 = r9;
    r9 = r9 >> 8;
    *(volatile u8 *)(r10 + 2) = r8;
    *(volatile u8 *)(r10 + 1) = r9;
    r8 = 0;
    r7 = r7 + 4;
    r6 = literal_4202ebc0;  /* 0x3fcca6a8 */
    *(volatile u8 *)r4 = r8;
    r7 = (r7 >> 0) & 0xffffu;
block_4204bda2: ;
    r8 = literal_4202ebc8;  /* 0x3fcca7a8 */
    r8 = *(volatile u8 *)(r8 + 128);
    if (r3 >= r8) goto block_4204bdae;
    if (r3 != 8) goto block_4204bdce;
block_4204bdae: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 108);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4204bdc8;
    goto block_4204be7b;
block_4204bdc8: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4204bdce: ;
    r5 = *(volatile u8 *)(r6 + 4);
    r8 = 16;
    if (r8 >= r5) goto block_4204bdd9;
    goto block_4204be70;
block_4204bdd9: ;
    r8 = *(volatile u8 *)r4;
    if (r8 < 8) goto block_4204bde2;
    goto block_4204be70;
block_4204bde2: ;
    r10 = r7 + 10;
    r8 = r5 * 2u + r10;
    *(volatile u32 *)(sp + 12) = r8;
    r9 = r5 * 2u + r10;
    r8 = 0x1cb;
    if (r8 < r9) goto block_4204be70;
    r8 = *(volatile u8 *)(r6 + 7);
    r11 = *(volatile u8 *)(r6 + 2);
    r9 = r2 + r7;
    r12 = *(volatile u16 *)r6;
    r15 = *(volatile u8 *)(r6 + 3);
    r14 = *(volatile u8 *)(r6 + 6);
    r13 = *(volatile u8 *)(r6 + 5);
    *(volatile u32 *)(sp + 8) = r8;
    r8 = *(volatile u32 *)(r6 + 40);
    *(volatile u8 *)r9 = r11;
    r11 = r7 + 1;
    r11 = r2 + r11;
    *(volatile u8 *)r11 = r12;
    r12 = r12 >> 8;
    *(volatile u8 *)(r11 + 1) = r12;
    r11 = *(volatile u32 *)(sp + 8);
    *(volatile u8 *)(r9 + 3) = r15;
    *(volatile u8 *)(r9 + 5) = r11;
    r11 = -1;
    *(volatile u8 *)(r9 + 4) = r14;
    *(volatile u8 *)(r9 + 6) = r13;
    *(volatile u8 *)(r9 + 7) = r5;
    r11 = (r11 >> 16) & 0xffffu;
    r9 = r7 + 8;
    r9 = r2 + r9;
    r8 = unsigned_min(r8, r11);
    *(volatile u8 *)r9 = r8;
    r8 = r8 >> 8;
    *(volatile u8 *)(r9 + 1) = r8;
    if (r5 == 0) goto block_4204be60;
    r12 = r5;
    r11 = r6 + 8;
    r10 = r2 + r10;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 12);
    r12 = r5;
    r10 = r8 - r5;
    r11 = r6 + 24;
    r10 = r2 + r10;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
block_4204be60: ;
    r8 = *(volatile u8 *)r4;
    r7 = r7 + 10;
    r8 = r8 + 1;
    r5 = r5 * 2u + r7;
    *(volatile u8 *)r4 = r8;
    r7 = (r5 >> 0) & 0xffffu;
block_4204be70: ;
    r3 = r3 + 1;
    r3 = (r3 >> 0) & 0xffu;
    r6 = r6 + 48;
    goto block_4204bda2;
block_4204be7b: ;
    r2 = r7;
    return;
}

/* 0x42049dc8  lock_input */
void fn_lock_input(void)
{
    frame_allocate(48);
    r7 = (r2 >> 0) & 0xffu;
    r9 = r7 - 12;
    r9 = (r9 >> 0) & 0xffu;
    r3 = (r3 >> 0) & 0xffffu;
    r4 = (r4 >> 0) & 0xffu;
    r5 = sign_extend(r5, 15);
    if (r9 >= 5) goto block_42049e20;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r8 = literal_4202eeb0;  /* sub_4037cd5c */
    invoke(r8);
    r13 = r5 | r5;
    r12 = r4 | r4;
    r11 = r3;
    r10 = r7;
    fn_sub_42012100();
    r6 = r10;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r12 = 0;
    r8 = literal_4202efa8;  /* sub_4037e3cc */
    invoke(r8);
    r7 = r10;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r10 = r6;
block_42049e13: ;
    fn_module_4203ecd0_sub_4203ecd0();
    if (r7 == 0) goto block_42049e1e;
block_42049e18: ;
    r8 = literal_4202ebe4;  /* sub_4037a110 */
    invoke(r8);
block_42049e1e: ;
    return;
block_42049e20: ;
    r9 = 17;
    if (r7 != r9) goto block_42049e61;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r8 = literal_4202eeb0;  /* sub_4037cd5c */
    invoke(r8);
    r10 = literal_4202e824;  /* 0x3fccc478 */
    r13 = r5 | r5;
    r12 = r4;
    r11 = r3;
    fn_sub_4201081c();
    r7 = r10;
    if (r10 == 0) goto block_42049e56;
    fn_sub_4203e4fc();
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r12 = 0;
    r8 = literal_4202efa8;  /* sub_4037e3cc */
    invoke(r8);
    r7 = r10;
block_42049e56: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r10 = 0;
    goto block_42049e13;
block_42049e61: ;
    r11 = r7 - 3;
    r10 = 1;
    r9 = (r5 >> 31) & 0x1u;
    if (r11 == 0) r10 = r11;
    r6 = r9 & r10;
    if (r6 != 0) goto block_42049e1e;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    if (r7 != 3) goto block_42049ec2;
    r8 = literal_4202e868;  /* 0x3fcb7668 */
    r8 = *(volatile u8 *)(r8 + 4);
    if (r8 != 0) goto block_42049f23;
block_42049e84: ;
    r8 = 0;
    *(volatile u32 *)(sp + 4) = r8;
block_42049e8a: ;
    fn_sub_420445d0();
    r8 = literal_4202ea7c;  /* status_signal_change */
    invoke(r8);
    r8 = literal_4202eba4;  /* 0x3fcccc60 */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_42049eae;
    fn_sub_4203c880();
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r12 = 0;
    r8 = literal_4202efa8;  /* sub_4037e3cc */
    invoke(r8);
    r6 = r10;
block_42049eae: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r10 = *(volatile u32 *)(sp + 4);
    r8 = literal_4202f370;  /* sub_4037de70 */
    invoke(r8);
    if (r6 == 0) goto block_42049e1e;
    goto block_42049e18;
block_42049ec2: ;
    r2 = 99;
    r2 = (s32)r2 < (s32)r5;
    r2 = r2 - 1;
    r2 = -r2;
    r8 = (r2 >> 0) & 0xffu;
    *(volatile u32 *)sp = r8;
    fn_sub_4203c880();
    if (r7 != 1) goto block_42049edd;
    goto block_42049fe5;
block_42049edd: ;
    if (r7 != 2) goto block_42049ee3;
    goto block_4204a06b;
block_42049ee3: ;
    if (r7 != 0) goto block_42049e84;
    r8 = literal_4202e868;  /* 0x3fcb7668 */
    r8 = *(volatile u8 *)(r8 + 4);
    *(volatile u32 *)(sp + 4) = r8;
    if (r8 == 0) goto block_42049e84;
    r8 = literal_4202f374;  /* 0x3fcb7868 */
    r2 = 0;
    r8 = *(volatile u16 *)(r8 + 168);
    *(volatile u32 *)(sp + 8) = r8;
    r8 = literal_4202e868;  /* 0x3fcb7668 */
    r10 = *(volatile u32 *)(r8 + 8);
    if (r10 == 0) goto block_42049f0d;
    r2 = *(volatile u8 *)(r10 + 202);
    r10 = 15;
    if (r10 >= r2) goto block_42049f0d;
    r2 = 16;
block_42049f0d: ;
    r10 = 99;
    if ((s32)r10 >= (s32)r5) goto block_42049f15;
    r2 = 16;
block_42049f15: ;
    r8 = literal_4202e55c;  /* 0x0000ffff */
    if (r3 == r8) goto block_42049f1e;
    goto block_42049fcb;
block_42049f1e: ;
    r13 = 4;
    goto block_42049f6c;
block_42049f23: ;
    r8 = literal_4202e55c;  /* 0x0000ffff */
    if (r3 != r8) goto block_42049f3f;
    r7 = 0;
block_42049f2c: ;
    r10 = r7 | r7;
    r12 = r5 | r5;
    r11 = r4;
    r7 = r7 + 1;
    fn_sub_4203c46c();
    if (r7 != 4) goto block_42049f2c;
    goto block_42049e84;
block_42049f3f: ;
    if (r3 < 4) goto block_42049f45;
    goto block_42049e84;
block_42049f45: ;
    r12 = r5 | r5;
    r11 = r4 | r4;
    r10 = r3 | r3;
    fn_sub_4203c46c();
    goto block_42049e84;
block_42049f54: ;
    r10 = r13 | r13;
    r12 = r5 | r5;
    r11 = r4 | r4;
    *(volatile u32 *)(sp + 12) = r13;
    fn_sub_4203c46c();
    r13 = *(volatile u32 *)(sp + 12);
    r10 = r7 | r10;
    r7 = (r10 >> 0) & 0xffu;
    r13 = r13 + 1;
block_42049f6c: ;
    r10 = r13 - 4;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 < r2) goto block_42049f54;
block_42049f75: ;
    if (r7 == 0) goto block_42049e84;
    r8 = literal_4202e55c;  /* 0x0000ffff */
    r11 = 0;
    r7 = r3 - r8;
    r7 = count_leading_zeroes(r7);
    r7 = r7 >> 5;
block_42049f86: ;
    r8 = (r11 >> 0) & 0xffffu;
    if (r3 == r8) goto block_42049f94;
    r8 = (r11 >> 0) & 0xffu;
    if (r8 >= r2) goto block_42049fa4;
    if (r7 == 0) goto block_42049fa4;
block_42049f94: ;
    r13 = *(volatile u32 *)sp;
    r12 = r4 | r4;
    r10 = 0;
    *(volatile u32 *)(sp + 12) = r11;
    fn_sub_4203c348();
    r11 = *(volatile u32 *)(sp + 12);
block_42049fa4: ;
    r11 = r11 + 1;
    if (r11 != 16) goto block_42049f86;
    r8 = 99;
    if ((s32)r8 < (s32)r5) goto block_42049fbd;
    r8 = literal_4202f374;  /* 0x3fcb7868 */
    r9 = *(volatile u32 *)(sp + 8);
    r8 = *(volatile u16 *)(r8 + 168);
    if (r8 != r9) goto block_42049fbd;
    goto block_42049e84;
block_42049fbd: ;
    r8 = literal_4202e868;  /* 0x3fcb7668 */
    r9 = 1;
    r8 = r8 + 0x300;
    *(volatile u8 *)(r8 + 120) = r9;
    goto block_42049e8a;
block_42049fcb: ;
    if (r3 < r2) goto block_42049fd1;
    goto block_42049e84;
block_42049fd1: ;
    r10 = r3 + 4;
    r12 = r5 | r5;
    r11 = r4 | r4;
    r10 = (r10 >> 0) & 0xffu;
    fn_sub_4203c46c();
    r7 = r10;
    goto block_42049f75;
block_42049fe5: ;
    r7 = literal_4202e868;  /* 0x3fcb7668 */
    r8 = r7 + 0x400;
    r8 = *(volatile u8 *)(r8 + 116);
    if (r8 == 0) goto block_42049e84;
    r8 = r3 - 256;
    r9 = literal_4202f378;  /* 0x0000fefe */
    r8 = (r8 >> 0) & 0xffffu;
    if (r9 < r8) goto block_4204a000;
    goto block_42049e84;
block_4204a000: ;
    r8 = literal_4202e55c;  /* 0x0000ffff */
    if (r3 != r8) goto block_4204a04d;
    r12 = *(volatile u32 *)sp;
    r10 = literal_4202e93c;  /* 0x3fcb7ae0 */
    r11 = r4 | r4;
    fn_sub_42036a7c();
    r5 = r10;
    r10 = r4;
    fn_leaf_4204da10_map_value();
    r8 = literal_4202eb94;  /* 0x3fcca9dc */
    r10 = (r10 >> 0) & 0x3u;
    r9 = *(volatile u8 *)r8;
    r10 = r10 & r9;
    r10 = r10 ^ r9;
    *(volatile u8 *)r8 = r10;
block_4204a02b: ;
    if (r5 == 0) goto block_42049e84;
    r7 = r7 + 0x700;
    r8 = 1;
    r10 = literal_4202e93c;  /* 0x3fcb7ae0 */
    *(volatile u8 *)(r7 + 232) = r8;
    r8 = literal_4202f000;  /* leaf_4039c2c8_pending_byte */
    invoke(r8);
    if (r10 == 0) goto block_42049e84;
    r10 = 1;
block_4204a044: ;
    r8 = literal_4202f008;  /* app_4037e3bc_dispatch_forever */
    invoke(r8);
    goto block_42049e84;
block_4204a04d: ;
    r10 = literal_4202e93c;  /* 0x3fcb7ae0 */
    r13 = r5 | r5;
    r12 = r4 | r4;
    r11 = r3;
    fn_sub_42037470();
    r13 = *(volatile u32 *)sp;
    r5 = r10;
    r12 = r4;
    r11 = r3;
    r10 = 1;
    fn_sub_4203c348();
    goto block_4204a02b;
block_4204a06b: ;
    r7 = literal_4202e868;  /* 0x3fcb7668 */
    r8 = r7 + 0x800;
    r8 = *(volatile u8 *)(r8 + 228);
    if (r8 == 0) goto block_42049e84;
    r8 = literal_4202e55c;  /* 0x0000ffff */
    if (r3 != r8) goto block_4204a0be;
    r12 = *(volatile u32 *)sp;
    r10 = literal_4202e928;  /* 0x3fcb7f50 */
    r11 = r4 | r4;
    fn_sub_42036c28();
    r5 = r10;
    r10 = r4;
    fn_leaf_4204da10_map_value();
    r8 = literal_4202eb98;  /* 0x3fcca9db */
    r10 = (r10 >> 0) & 0x3u;
    r9 = *(volatile u8 *)r8;
    r10 = r10 & r9;
    r10 = r10 ^ r9;
    *(volatile u8 *)r8 = r10;
block_4204a0a2: ;
    if (r5 == 0) goto block_42049e84;
    r7 = r7 + 0xc00;
    r8 = 1;
    r10 = literal_4202e928;  /* 0x3fcb7f50 */
    *(volatile u8 *)(r7 + 88) = r8;
    r8 = literal_4202f000;  /* leaf_4039c2c8_pending_byte */
    invoke(r8);
    if (r10 == 0) goto block_42049e84;
    r10 = 2;
    goto block_4204a044;
block_4204a0be: ;
    r10 = literal_4202e928;  /* 0x3fcb7f50 */
    r13 = r5 | r5;
    r12 = r4 | r4;
    r11 = r3;
    fn_sub_42036afc();
    r13 = *(volatile u32 *)sp;
    r5 = r10;
    r12 = r4;
    r11 = r3;
    r10 = 2;
    fn_sub_4203c348();
    goto block_4204a0a2;
}
