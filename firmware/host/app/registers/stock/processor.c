#include "registers.h"

/* 0x40380e5c  sub_40380e5c */
void fn_sub_40380e5c(void)
{
    r0 = 1;
    system_exccause = r0;
    r0 = system_epc6;
    system_epc1 = r0;
    r0 = system_excsave6;
    system_excsave1 = r0;
    call_flat(fn__xt_panic);
    interrupt_return(6);
}

/* 0x40380e74  sub_40380e74 */
void fn_sub_40380e74(void)
{
    debug_break(1, 0);
    r0 = 3;
    system_exccause = r0;
    call_flat(fn__xt_panic);
    exception_return();
block_40380e84: ;
    sp = sp | sp;
    call_flat(fn__xt_alloca_exc);
block_40380e8c: ;
    call_flat(fn__xt_syscall_exc);
block_40380e90: ;
    call_flat(fn__xt_coproc_exc);
}

/* 0x40380f88  sub_40380f88 */
void fn_sub_40380f88(void)
{
    transfer(0x403811f4u);
}

/* 0x40381229  sub_40381229 */
void fn_sub_40381229(void)
{
    r0 = 4;
    system_exccause = r0;
    sp = sp | sp;
    call_flat(fn__xt_panic);
block_40381234: ;
    r0 = sp | sp;
    sp = sp - 256;
    sp = sp + 64;
    *(volatile u32 *)(sp + 16) = r0;
    r0 = system_ps;
    *(volatile u32 *)(sp + 8) = r0;
    r0 = system_epc1;
    *(volatile u32 *)(sp + 4) = r0;
    r0 = system_excsave1;
    *(volatile u32 *)(sp + 12) = r0;
    r0 = literal_40374b54;  /* _xt_user_exit */
    *(volatile u32 *)sp = r0;
    r0 = sp;
    system_excsave1 = r0;
    call_flat(fn__frxt_int_enter);
    r0 = literal_40374b68;  /* 0x00040021 */
    system_ps = r0;
    register_barrier();
block_40381266: ;
    r2 = system_intenable;
    r3 = system_interrupt;
    r4 = literal_40374b6c;  /* 0x000637ff */
    r2 = r2 & r3;
    r2 = r2 & r4;
    if (r2 == 0) goto block_403812c8;
    r0 = system_excsave1;
    r3 = *(volatile u32 *)(r0 + 12);
    *(volatile u32 *)(sp - 16) = r3;
    r3 = *(volatile u32 *)(r0 + 16);
    *(volatile u32 *)(sp - 12) = r3;
    r0 = system_epc1;
    r4 = literal_40374b4c;  /* 0xc0000000 */
    r0 = r0 | r4;
    r0 = r4 * 2u + r0;
block_40381291: ;
    r4 = r2 - 1;
    r2 = r2 & r4;
    if (r2 != 0) goto block_40381291;
    r4 = r4 + 1;
    system_intclear = r4;
    r3 = 31;
    r4 = count_leading_zeroes(r4);
    r3 = r3 - r4;
    r12 = system_prid;
    r12 = (r12 >> 13) & 0x1u;
    r3 = r3 * 2u + r12;
    r4 = literal_40374b70;  /* 0x3fca6198 */
    r3 = r3 * 8u + r4;
    r4 = *(volatile u32 *)r3;
    r2 = r6 | r6;
    r6 = *(volatile u32 *)(r3 + 4);
    invoke_window4(r4);
    goto block_40381266;
    goto block_40381266;
block_403812c8: ;
    sp = sp | sp;
    call_flat(fn__frxt_int_exit);
}

/* Code at a boundary outside a named function. */
void fn_continuation_iram_4_2607(void)
{
    r0 = literal_40374530;  /* 0x3fca5ba0 */
    *(volatile u32 *)(r0 + 4) = r2;
    *(volatile u32 *)(r0 + 8) = r3;
    *(volatile u32 *)(r0 + 12) = r4;
    r2 = system_excsave4;
    *(volatile u32 *)r0 = r2;
    r0 = 37;
    system_ps = r0;
    register_barrier();
    r3 = literal_40374534;  /* 0x10000000 */
    system_intclear = r3;
    r3 = system_prid;
    r3 = (r3 >> 13) & 0x1u;
    if (r3 == 0) goto block_40375d34;
    r3 = literal_40374538;  /* 0x600c003c */
    r4 = 0;
    *(volatile u32 *)r3 = r4;
    goto block_40375d3b;
block_40375d34: ;
    r3 = literal_4037453c;  /* 0x600c0038 */
    r4 = 0;
    *(volatile u32 *)r3 = r4;
block_40375d3b: ;
    r0 = literal_40374540;  /* 0x3fcb3198 */
    memory_barrier();
    *(volatile u32 *)r0 = r0;
    r0 = literal_40374544;  /* 0x3fcb3194 */
    r0 = *(volatile u32 *)r0;
    r2 = literal_40374548;  /* 0x3fcb3190 */
    r2 = *(volatile u32 *)r2;
    invoke_flat(r0);
    r0 = literal_40374530;  /* 0x3fca5ba0 */
    r2 = *(volatile u32 *)(r0 + 4);
    r3 = *(volatile u32 *)(r0 + 8);
    r4 = *(volatile u32 *)(r0 + 12);
    r0 = literal_4037454c;  /* 0x3fca5b88 */
    memory_barrier();
    *(volatile u32 *)r0 = r0;
    r0 = system_excsave4;
    interrupt_return(4);
}

/* Code at a boundary outside a named function. */
void fn_continuation_iram_4_24476(void)
{
block_40387547: ;
    goto block_40387547;
}

/* Code at a boundary outside a named function. */
void fn_continuation_iram_4_24730(void)
{
    trap_invalid();
}

/* Code at a boundary outside a named function. */
void fn_continuation_irom_2_43729(void)
{
    trap_invalid();
}

/* 0x40374000  _WindowOverflow4 */
void fn__WindowOverflow4(void)
{
    *(volatile u32 *)(r5 - 16) = r0;
    *(volatile u32 *)(r5 - 12) = sp;
    *(volatile u32 *)(r5 - 8) = r2;
    *(volatile u32 *)(r5 - 4) = r3;
    window_overflow_return();
}

/* 0x40374040  _WindowUnderflow4 */
void fn__WindowUnderflow4(void)
{
    r0 = *(volatile u32 *)(r5 - 16);
    sp = *(volatile u32 *)(r5 - 12);
    r2 = *(volatile u32 *)(r5 - 8);
    r3 = *(volatile u32 *)(r5 - 4);
    window_underflow_return();
}

/* 0x40374050  _xt_alloca_exc */
void fn__xt_alloca_exc(void)
{
    r0 = system_windowbase;
    rotate_window(-1);
    r2 = system_ps;
    r3 = (r2 >> 8) & 0xfu;
    r3 = r3 ^ r4;
    r4 = system_excsave1;
    r3 = r3 << 8;
    r2 = r2 ^ r3;
    system_ps = r2;
    register_barrier();
    if ((r4 & (1u << 31)) == 0) tail_call(fn__WindowUnderflow4);
    rotate_window(-1);
    if ((r8 & (1u << 30)) == 0) tail_call(fn__WindowUnderflow8);
    rotate_window(-1);
    tail_call(fn__WindowUnderflow12);
}

/* 0x40374080  _WindowOverflow8 */
void fn__WindowOverflow8(void)
{
    *(volatile u32 *)(r9 - 16) = r0;
    r0 = *(volatile u32 *)(sp - 12);
    *(volatile u32 *)(r9 - 12) = sp;
    *(volatile u32 *)(r9 - 8) = r2;
    *(volatile u32 *)(r9 - 4) = r3;
    *(volatile u32 *)(r0 - 32) = r4;
    *(volatile u32 *)(r0 - 28) = r5;
    *(volatile u32 *)(r0 - 24) = r6;
    *(volatile u32 *)(r0 - 20) = r7;
    window_overflow_return();
}

/* 0x403740c0  _WindowUnderflow8 */
void fn__WindowUnderflow8(void)
{
    r0 = *(volatile u32 *)(r9 - 16);
    sp = *(volatile u32 *)(r9 - 12);
    r2 = *(volatile u32 *)(r9 - 8);
    r7 = *(volatile u32 *)(sp - 12);
    r3 = *(volatile u32 *)(r9 - 4);
    r4 = *(volatile u32 *)(r7 - 32);
    r5 = *(volatile u32 *)(r7 - 28);
    r6 = *(volatile u32 *)(r7 - 24);
    r7 = *(volatile u32 *)(r7 - 20);
    window_underflow_return();
}

/* 0x40374100  _WindowOverflow12 */
void fn__WindowOverflow12(void)
{
    *(volatile u32 *)(r13 - 16) = r0;
    r0 = *(volatile u32 *)(sp - 12);
    *(volatile u32 *)(r13 - 12) = sp;
    *(volatile u32 *)(r13 - 8) = r2;
    *(volatile u32 *)(r13 - 4) = r3;
    *(volatile u32 *)(r0 - 48) = r4;
    *(volatile u32 *)(r0 - 44) = r5;
    *(volatile u32 *)(r0 - 40) = r6;
    *(volatile u32 *)(r0 - 36) = r7;
    *(volatile u32 *)(r0 - 32) = r8;
    *(volatile u32 *)(r0 - 28) = r9;
    *(volatile u32 *)(r0 - 24) = r10;
    *(volatile u32 *)(r0 - 20) = r11;
    window_overflow_return();
}

/* 0x40374140  _WindowUnderflow12 */
void fn__WindowUnderflow12(void)
{
    r0 = *(volatile u32 *)(r13 - 16);
    sp = *(volatile u32 *)(r13 - 12);
    r2 = *(volatile u32 *)(r13 - 8);
    r11 = *(volatile u32 *)(sp - 12);
    r3 = *(volatile u32 *)(r13 - 4);
    r4 = *(volatile u32 *)(r11 - 48);
    r5 = *(volatile u32 *)(r11 - 44);
    r6 = *(volatile u32 *)(r11 - 40);
    r7 = *(volatile u32 *)(r11 - 36);
    r8 = *(volatile u32 *)(r11 - 32);
    r9 = *(volatile u32 *)(r11 - 28);
    r10 = *(volatile u32 *)(r11 - 24);
    r11 = *(volatile u32 *)(r11 - 20);
    window_underflow_return();
}

/* 0x40374180  _Level2Vector */
void fn__Level2Vector(void)
{
    system_excsave2 = r0;
    call_flat(fn__xt_medint2);
}

/* 0x403741c0  _Level3Vector */
void fn__Level3Vector(void)
{
    system_excsave3 = r0;
    call_flat(fn__xt_medint3);
}

/* 0x40374200  _Level4Vector */
void fn__Level4Vector(void)
{
    system_excsave4 = r0;
    call_flat(fn_xt_highint4);
}

/* 0x40374240  _Level5Vector */
void fn__Level5Vector(void)
{
    system_excsave5 = r0;
    call_flat(fn_xt_highint5);
}

/* 0x40374280  _DebugExceptionVector */
void fn__DebugExceptionVector(void)
{
    system_excsave6 = r0;
    tail_call(fn_sub_40380e5c);
}

/* 0x403742c0  _NMIExceptionVector */
void fn__NMIExceptionVector(void)
{
    system_excsave7 = r0;
    call_flat(fn_xt_nmi);
}

/* 0x40374300  _KernelExceptionVector */
void fn__KernelExceptionVector(void)
{
    system_excsave1 = r0;
    call_flat(fn_sub_40380e74);
}

/* 0x40374340  _UserExceptionVector */
void fn__UserExceptionVector(void)
{
    system_excsave1 = r0;
    call_flat(fn__xt_user_exc);
}

/* 0x403743c0  _DoubleExceptionVector */
void fn__DoubleExceptionVector(void)
{
    debug_break(1, 4);
    r0 = 2;
    system_exccause = r0;
    call_flat(fn__xt_panic);
    debug_exception_return();
}

/* 0x40374400  _invalid_pc_placeholder */
void fn__invalid_pc_placeholder(void)
{
    frame_allocate(16);
}

/* 0x40375b10  xt_highint4 */
void fn_xt_highint4(void)
{
    r0 = system_interrupt;
    r0 = (r0 >> 28) & 0x1u;
    if (r0 != 0) goto block_40375b99;
    r0 = sp;
    sp = sp - 256;
    sp = sp + 64;
    *(volatile u32 *)(sp + 16) = r0;
    *(volatile u32 *)(sp - 12) = r0;
    r0 = system_ps;
    *(volatile u32 *)(sp + 8) = r0;
    r0 = system_epc4;
    *(volatile u32 *)(sp + 4) = r0;
    r0 = system_excsave4;
    *(volatile u32 *)(sp + 12) = r0;
    *(volatile u32 *)(sp - 16) = r0;
    *(volatile u32 *)(sp + 60) = r12;
    *(volatile u32 *)(sp + 64) = r13;
    call_flat(fn__xt_context_save);
    r0 = system_excvaddr;
    *(volatile u32 *)(sp + 84) = r0;
    r0 = system_interrupt;
    r0 = (r0 >> 25) & 0x1u;
    if (r0 == 0) goto block_40375b60;
    r0 = system_intenable;
    r4 = literal_403744f4;  /* 0xfdffffff */
    r0 = r4 & r0;
    system_intenable = r0;
    r0 = 7;
    goto block_40375b70;
block_40375b60: ;
    r0 = literal_403744f8;  /* 0x3fcb31c0 */
    r0 = *(volatile u32 *)r0;
    if (r0 != 0) goto block_40375b6d;
    r0 = 6;
    goto block_40375b70;
block_40375b6d: ;
    r0 = 5;
block_40375b70: ;
    *(volatile u32 *)(sp + 80) = r0;
    r0 = literal_403744fc;  /* 0x00040025 */
    system_ps = r0;
    r6 = sp | sp;
    call_window4(fn_panicHandler);
    call_flat(fn__xt_context_restore);
    r0 = *(volatile u32 *)(sp + 8);
    system_ps = r0;
    r0 = *(volatile u32 *)(sp + 4);
    system_epc4 = r0;
    r0 = *(volatile u32 *)(sp + 12);
    sp = *(volatile u32 *)(sp + 16);
    register_barrier();
    r0 = system_excsave4;
    interrupt_return(4);
block_40375b99: ;
    r0 = literal_40374500;  /* 0x40375d04 */
    jump_indirect(r0);
}

/* 0x40375ff4  esp_backtrace_get_start */
void fn_esp_backtrace_get_start(void)
{
    frame_allocate(32);
    fn_xthal_window_spill();
    r5 = *(volatile u32 *)(sp - 16);
    *(volatile u32 *)r2 = r5;
    r6 = *(volatile u32 *)(sp - 12);
    r5 = *(volatile u32 *)(r6 - 12);
    *(volatile u32 *)r3 = r5;
    r5 = *(volatile u32 *)(r6 - 16);
    *(volatile u32 *)r4 = r5;
    return;
}

/* 0x40380e94  _xt_user_exc */
void fn__xt_user_exc(void)
{
    r0 = system_exccause;
    if (r0 != 4) goto block_40380e9d;
    transfer(0x40381234u);
block_40380e9d: ;
    if (r0 >= 32) transfer(0x40380e90u);
    if (r0 == 5) transfer(0x40380e84u);
    if (r0 == 1) transfer(0x40380e8cu);
    r0 = sp | sp;
    sp = sp - 256;
    sp = sp + 64;
    *(volatile u32 *)(sp + 16) = r0;
    *(volatile u32 *)(sp - 12) = r0;
    r0 = system_ps;
    *(volatile u32 *)(sp + 8) = r0;
    r0 = system_epc1;
    *(volatile u32 *)(sp + 4) = r0;
    r0 = system_excsave1;
    *(volatile u32 *)(sp + 12) = r0;
    *(volatile u32 *)(sp - 16) = r0;
    *(volatile u32 *)(sp + 60) = r12;
    *(volatile u32 *)(sp + 64) = r13;
    call_flat(fn__xt_context_save);
    r0 = system_exccause;
    *(volatile u32 *)(sp + 80) = r0;
    r0 = system_excvaddr;
    *(volatile u32 *)(sp + 84) = r0;
    r0 = literal_40374b48;  /* 0x00040024 */
    system_ps = r0;
    r3 = *(volatile u32 *)(sp + 12);
    *(volatile u32 *)(sp - 16) = r3;
    r3 = *(volatile u32 *)(sp + 16);
    *(volatile u32 *)(sp - 12) = r3;
    r0 = system_epc1;
    r5 = literal_40374b4c;  /* 0xc0000000 */
    register_barrier();
    r0 = r0 | r5;
    r0 = r5 * 2u + r0;
    r2 = system_exccause;
    r2 = system_exccause;
    r3 = literal_40374b50;  /* 0x3fca6398 */
    r4 = system_prid;
    r4 = (r4 >> 13) & 0x1u;
    r2 = r2 * 2u + r4;
    r4 = r2 * 4u + r3;
    r4 = *(volatile u32 *)r4;
    r6 = sp;
    invoke_window4(r4);
    call_flat(fn__xt_context_restore);
    r0 = *(volatile u32 *)(sp + 8);
    system_ps = r0;
    r0 = *(volatile u32 *)(sp + 4);
    system_epc1 = r0;
    r0 = *(volatile u32 *)(sp + 12);
    sp = *(volatile u32 *)(sp + 16);
    register_barrier();
    exception_return();
}

/* 0x40380f30  _xt_user_exit */
void fn__xt_user_exit(void)
{
    r0 = *(volatile u32 *)(sp + 8);
    system_ps = r0;
    r0 = *(volatile u32 *)(sp + 4);
    system_epc1 = r0;
    r0 = *(volatile u32 *)(sp + 12);
    sp = *(volatile u32 *)(sp + 16);
    register_barrier();
    exception_return();
}

/* 0x40380f44  _xt_syscall_exc */
void fn__xt_syscall_exc(void)
{
    sp = sp - 256;
    sp = sp + 64;
    *(volatile u32 *)(sp + 60) = r12;
    *(volatile u32 *)(sp + 64) = r13;
    call_flat(fn__xt_context_save);
    r2 = system_epc1;
    r3 = r2 + 3;
    r0 = system_lend;
    if (r3 != r0) goto block_40380f6d;
    r0 = system_lcount;
    if (r0 == 0) goto block_40380f6d;
    r0 = r0 - 1;
    system_lcount = r0;
    r3 = system_lbeg;
block_40380f6d: ;
    system_epc1 = r3;
    call_flat(fn__xt_context_restore);
    sp = sp + 0x100;
    sp = sp - 64;
    r0 = -1;
    if (r2 != 0) r2 = r0;
    r0 = system_excsave1;
    exception_return();
block_40380f84: ;
    tail_call(fn_sub_40381229);
}

/* 0x40380f8c  _xt_coproc_exc */
void fn__xt_coproc_exc(void)
{
    r0 = sp | sp;
    sp = sp - 256;
    sp = sp + 64;
    *(volatile u32 *)(sp + 16) = r0;
    *(volatile u32 *)(sp - 12) = r0;
    r0 = system_ps;
    *(volatile u32 *)(sp + 8) = r0;
    r0 = system_epc1;
    *(volatile u32 *)(sp + 4) = r0;
    r0 = system_excsave1;
    *(volatile u32 *)(sp + 12) = r0;
    *(volatile u32 *)(sp - 16) = r0;
    r0 = literal_40374b54;  /* _xt_user_exit */
    *(volatile u32 *)sp = r0;
    r0 = system_exccause;
    *(volatile u32 *)(sp + 32) = r5;
    r5 = r0 - 32;
    *(volatile u32 *)(sp + 20) = r2;
    *(volatile u32 *)(sp + 24) = r3;
    *(volatile u32 *)(sp + 28) = r4;
    *(volatile u32 *)(sp + 36) = r6;
    *(volatile u32 *)(sp + 40) = r7;
    *(volatile u32 *)(sp + 72) = r15;
    call_flat(fn__frxt_coproc_exc_hook);
    call_flat(fn__frxt_task_coproc_state);
    if (r15 == 0) transfer(0x40380f84u);
    r0 = literal_40374b58;  /* 0x3c051e90 */
    r4 = system_cpenable;
    r0 = r5 * 4u + r0;
    r0 = *(volatile u32 *)r0;
    r2 = (r0 >> 0) & 0xffffu;
    r4 = r4 | r2;
    system_cpenable = r4;
    r3 = system_prid;
    r3 = (r3 >> 13) & 0x1u;
    r2 = 16;
    r2 = r2 * r3;
    r3 = literal_40374b5c;  /* 0x3fca65a0 */
    r3 = r3 + r2;
    r6 = literal_40374b60;  /* 0x3fca65c0 */
block_40380ff8: ;
    r7 = 0;
    system_scompare1 = r7;
    register_barrier();
    r7 = system_prid;
    compare_exchange_word(&r7, r6, 0);
    if (r7 != 0) goto block_40380ff8;
    r3 = r5 * 4u + r3;
    r2 = *(volatile u32 *)r3;
    *(volatile u32 *)r3 = r15;
    register_barrier();
    r6 = literal_40374b60;  /* 0x3fca65c0 */
    r7 = 0;
    *(volatile u32 *)r6 = r7;
    if (r15 != r2) goto block_40381020;
    tail_call(fn_sub_40380f88);
block_40381020: ;
    if (r2 == 0) goto block_40381110;
    r4 = *(volatile u16 *)r2;
    if ((r4 & r0) != 0) goto block_4038102c;
    goto block_40381110;
block_4038102c: ;
    r5 = literal_40374b64;  /* 0x3c051e70 */
    r4 = r4 ^ r0;
    *(volatile u16 *)r2 = r4;
    r4 = (r0 >> 16) & 0x1fu;
    r5 = r4 * 4u + r5;
    r4 = *(volatile u16 *)(r2 + 2);
    r5 = *(volatile u32 *)r5;
    r4 = r4 | r0;
    *(volatile u16 *)(r2 + 2) = r4;
    r2 = *(volatile u32 *)(r2 + 8);
    r3 = (r0 >> 16) & 0x1fu;
    r2 = r2 + r5;
    if (r3 != 0) goto block_40381090;
    *(volatile f32 *)r2 = f0;
    *(volatile f32 *)(r2 + 4) = f1;
    *(volatile f32 *)(r2 + 8) = f2;
    *(volatile f32 *)(r2 + 12) = f3;
    *(volatile f32 *)(r2 + 16) = f4;
    *(volatile f32 *)(r2 + 20) = f5;
    *(volatile f32 *)(r2 + 24) = f6;
    *(volatile f32 *)(r2 + 28) = f7;
    *(volatile f32 *)(r2 + 32) = f8;
    *(volatile f32 *)(r2 + 36) = f9;
    *(volatile f32 *)(r2 + 40) = f10;
    *(volatile f32 *)(r2 + 44) = f11;
    *(volatile f32 *)(r2 + 48) = f12;
    *(volatile f32 *)(r2 + 52) = f13;
    *(volatile f32 *)(r2 + 56) = f14;
    *(volatile f32 *)(r2 + 60) = f15;
    r3 = user_fcr;
    *(volatile u32 *)(r2 + 64) = r3;
    r3 = user_fsr;
    *(volatile u32 *)(r2 + 68) = r3;
    goto block_40381110;
block_40381090: ;
    if (r3 != 3) goto block_40381110;
    r3 = user_accx_0;
    *(volatile u32 *)r2 = r3;
    r3 = user_accx_1;
    *(volatile u32 *)(r2 + 4) = r3;
    r3 = user_qacc_h_0;
    *(volatile u32 *)(r2 + 8) = r3;
    r3 = user_qacc_h_1;
    *(volatile u32 *)(r2 + 12) = r3;
    r3 = user_qacc_h_2;
    *(volatile u32 *)(r2 + 16) = r3;
    r3 = user_qacc_h_3;
    *(volatile u32 *)(r2 + 20) = r3;
    r3 = user_qacc_h_4;
    *(volatile u32 *)(r2 + 24) = r3;
    r3 = user_qacc_l_0;
    *(volatile u32 *)(r2 + 28) = r3;
    r3 = user_qacc_l_1;
    *(volatile u32 *)(r2 + 32) = r3;
    r3 = user_qacc_l_2;
    *(volatile u32 *)(r2 + 36) = r3;
    r3 = user_qacc_l_3;
    *(volatile u32 *)(r2 + 40) = r3;
    r3 = user_qacc_l_4;
    *(volatile u32 *)(r2 + 44) = r3;
    r3 = user_sar_byte;
    *(volatile u32 *)(r2 + 48) = r3;
    r3 = user_fft_bit_width;
    *(volatile u32 *)(r2 + 52) = r3;
    r3 = user_ua_state_0;
    *(volatile u32 *)(r2 + 56) = r3;
    r3 = user_ua_state_1;
    *(volatile u32 *)(r2 + 60) = r3;
    r3 = user_ua_state_2;
    *(volatile u32 *)(r2 + 64) = r3;
    r3 = user_ua_state_3;
    *(volatile u32 *)(r2 + 68) = r3;
    vector_store(q0, r2, 80);
    vector_store(q1, r2, 96);
    vector_store(q2, r2, 112);
    r2 = r2 + 0x100;
    r2 = r2 - 128;
    vector_store(q3, r2, 0);
    vector_store(q4, r2, 16);
    vector_store(q5, r2, 32);
    vector_store(q6, r2, 48);
    vector_store(q7, r2, 64);
    goto block_40381110;
block_40381110: ;
    if (r15 == 0) goto block_403811f4;
    r3 = *(volatile u16 *)(r15 + 2);
    r4 = literal_40374b64;  /* 0x3c051e70 */
    if ((r3 & r0) != 0) goto block_4038111f;
    goto block_40381208;
block_4038111f: ;
    r3 = r3 ^ r0;
    *(volatile u16 *)(r15 + 2) = r3;
    r3 = (r0 >> 16) & 0x1fu;
    r4 = r3 * 4u + r4;
    r4 = *(volatile u32 *)r4;
    r5 = *(volatile u32 *)(r15 + 8);
    r2 = r4 + r5;
    if (r3 != 0) goto block_40381174;
    f0 = *(volatile f32 *)r2;
    f1 = *(volatile f32 *)(r2 + 4);
    f2 = *(volatile f32 *)(r2 + 8);
    f3 = *(volatile f32 *)(r2 + 12);
    f4 = *(volatile f32 *)(r2 + 16);
    f5 = *(volatile f32 *)(r2 + 20);
    f6 = *(volatile f32 *)(r2 + 24);
    f7 = *(volatile f32 *)(r2 + 28);
    f8 = *(volatile f32 *)(r2 + 32);
    f9 = *(volatile f32 *)(r2 + 36);
    f10 = *(volatile f32 *)(r2 + 40);
    f11 = *(volatile f32 *)(r2 + 44);
    f12 = *(volatile f32 *)(r2 + 48);
    f13 = *(volatile f32 *)(r2 + 52);
    f14 = *(volatile f32 *)(r2 + 56);
    f15 = *(volatile f32 *)(r2 + 60);
    r3 = *(volatile u32 *)(r2 + 64);
    user_fcr = r3;
    r3 = *(volatile u32 *)(r2 + 68);
    user_fsr = r3;
    goto block_403811f4;
block_40381174: ;
    if (r3 != 3) goto block_403811f4;
    r3 = *(volatile u32 *)r2;
    user_accx_0 = r3;
    r3 = *(volatile u32 *)(r2 + 4);
    user_accx_1 = r3;
    r3 = *(volatile u32 *)(r2 + 8);
    user_qacc_h_0 = r3;
    r3 = *(volatile u32 *)(r2 + 12);
    user_qacc_h_1 = r3;
    r3 = *(volatile u32 *)(r2 + 16);
    user_qacc_h_2 = r3;
    r3 = *(volatile u32 *)(r2 + 20);
    user_qacc_h_3 = r3;
    r3 = *(volatile u32 *)(r2 + 24);
    user_qacc_h_4 = r3;
    r3 = *(volatile u32 *)(r2 + 28);
    user_qacc_l_0 = r3;
    r3 = *(volatile u32 *)(r2 + 32);
    user_qacc_l_1 = r3;
    r3 = *(volatile u32 *)(r2 + 36);
    user_qacc_l_2 = r3;
    r3 = *(volatile u32 *)(r2 + 40);
    user_qacc_l_3 = r3;
    r3 = *(volatile u32 *)(r2 + 44);
    user_qacc_l_4 = r3;
    r3 = *(volatile u32 *)(r2 + 48);
    user_sar_byte = r3;
    r3 = *(volatile u32 *)(r2 + 52);
    user_fft_bit_width = r3;
    r3 = *(volatile u32 *)(r2 + 56);
    user_ua_state_0 = r3;
    r3 = *(volatile u32 *)(r2 + 60);
    user_ua_state_1 = r3;
    r3 = *(volatile u32 *)(r2 + 64);
    user_ua_state_2 = r3;
    r3 = *(volatile u32 *)(r2 + 68);
    user_ua_state_3 = r3;
    vector_load(&q0, r2, 80);
    vector_load(&q1, r2, 96);
    vector_load(&q2, r2, 112);
    r2 = r2 + 0x100;
    r2 = r2 - 128;
    vector_load(&q3, r2, 0);
    vector_load(&q4, r2, 16);
    vector_load(&q5, r2, 32);
    vector_load(&q6, r2, 48);
    vector_load(&q7, r2, 64);
    goto block_403811f4;
block_403811f4: ;
    r15 = *(volatile u32 *)(sp + 72);
    r6 = *(volatile u32 *)(sp + 36);
    r7 = *(volatile u32 *)(sp + 40);
    r5 = *(volatile u32 *)(sp + 32);
    r4 = *(volatile u32 *)(sp + 28);
    r3 = *(volatile u32 *)(sp + 24);
    r2 = *(volatile u32 *)(sp + 20);
    call_flat(fn__xt_user_exit);
block_40381208: ;
    r2 = *(volatile u16 *)(r15 + 4);
    if ((r2 & r0) == 0) goto block_403811f4;
    r2 = r2 & r0;
    r2 = (r2 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 64) = r13;
    *(volatile u32 *)(sp + 68) = r14;
    call_flat(fn__xt_coproc_restorecs);
    r13 = *(volatile u32 *)(sp + 64);
    r14 = *(volatile u32 *)(sp + 68);
    goto block_403811f4;
}

/* 0x403812d0  _xt_medint2 */
void fn__xt_medint2(void)
{
    r0 = sp | sp;
    sp = sp - 256;
    sp = sp + 64;
    *(volatile u32 *)(sp + 16) = r0;
    r0 = system_eps2;
    *(volatile u32 *)(sp + 8) = r0;
    r0 = system_epc2;
    *(volatile u32 *)(sp + 4) = r0;
    r0 = system_excsave2;
    *(volatile u32 *)(sp + 12) = r0;
    r0 = literal_40374b74;  /* 0x4038136c */
    *(volatile u32 *)sp = r0;
    r0 = sp;
    system_excsave2 = r0;
    call_flat(fn__frxt_int_enter);
    r0 = literal_40374b78;  /* 0x00040022 */
    system_ps = r0;
    register_barrier();
block_40381302: ;
    r2 = system_intenable;
    r3 = system_interrupt;
    r4 = literal_40374b7c;  /* 0x00380000 */
    r2 = r2 & r3;
    r2 = r2 & r4;
    if (r2 == 0) goto block_40381364;
    r0 = system_excsave2;
    r3 = *(volatile u32 *)(r0 + 12);
    *(volatile u32 *)(sp - 16) = r3;
    r3 = *(volatile u32 *)(r0 + 16);
    *(volatile u32 *)(sp - 12) = r3;
    r0 = system_epc2;
    r4 = literal_40374b4c;  /* 0xc0000000 */
    r0 = r0 | r4;
    r0 = r4 * 2u + r0;
block_4038132d: ;
    r4 = r2 - 1;
    r2 = r2 & r4;
    if (r2 != 0) goto block_4038132d;
    r4 = r4 + 1;
    system_intclear = r4;
    r3 = 31;
    r4 = count_leading_zeroes(r4);
    r3 = r3 - r4;
    r12 = system_prid;
    r12 = (r12 >> 13) & 0x1u;
    r3 = r3 * 2u + r12;
    r4 = literal_40374b70;  /* 0x3fca6198 */
    r3 = r3 * 8u + r4;
    r4 = *(volatile u32 *)r3;
    r2 = r6 | r6;
    r6 = *(volatile u32 *)(r3 + 4);
    invoke_window4(r4);
    goto block_40381302;
    goto block_40381302;
block_40381364: ;
    sp = sp | sp;
    call_flat(fn__frxt_int_exit);
    r0 = *(volatile u32 *)(sp + 8);
    system_eps2 = r0;
    r0 = *(volatile u32 *)(sp + 4);
    system_epc2 = r0;
    r0 = *(volatile u32 *)(sp + 12);
    sp = *(volatile u32 *)(sp + 16);
    register_barrier();
    interrupt_return(2);
}

/* 0x40381380  _xt_medint3 */
void fn__xt_medint3(void)
{
    r0 = sp | sp;
    sp = sp - 256;
    sp = sp + 64;
    *(volatile u32 *)(sp + 16) = r0;
    r0 = system_eps3;
    *(volatile u32 *)(sp + 8) = r0;
    r0 = system_epc3;
    *(volatile u32 *)(sp + 4) = r0;
    r0 = system_excsave3;
    *(volatile u32 *)(sp + 12) = r0;
    r0 = literal_40374b80;  /* 0x4038141c */
    *(volatile u32 *)sp = r0;
    r0 = sp;
    system_excsave3 = r0;
    call_flat(fn__frxt_int_enter);
    r0 = literal_40374b84;  /* 0x00040023 */
    system_ps = r0;
    register_barrier();
block_403813b2: ;
    r2 = system_intenable;
    r3 = system_interrupt;
    r4 = literal_40374b88;  /* 0x28c08800 */
    r2 = r2 & r3;
    r2 = r2 & r4;
    if (r2 == 0) goto block_40381414;
    r0 = system_excsave3;
    r3 = *(volatile u32 *)(r0 + 12);
    *(volatile u32 *)(sp - 16) = r3;
    r3 = *(volatile u32 *)(r0 + 16);
    *(volatile u32 *)(sp - 12) = r3;
    r0 = system_epc3;
    r4 = literal_40374b4c;  /* 0xc0000000 */
    r0 = r0 | r4;
    r0 = r4 * 2u + r0;
block_403813dd: ;
    r4 = r2 - 1;
    r2 = r2 & r4;
    if (r2 != 0) goto block_403813dd;
    r4 = r4 + 1;
    system_intclear = r4;
    r3 = 31;
    r4 = count_leading_zeroes(r4);
    r3 = r3 - r4;
    r12 = system_prid;
    r12 = (r12 >> 13) & 0x1u;
    r3 = r3 * 2u + r12;
    r4 = literal_40374b70;  /* 0x3fca6198 */
    r3 = r3 * 8u + r4;
    r4 = *(volatile u32 *)r3;
    r2 = r6 | r6;
    r6 = *(volatile u32 *)(r3 + 4);
    invoke_window4(r4);
    goto block_403813b2;
    goto block_403813b2;
block_40381414: ;
    sp = sp | sp;
    call_flat(fn__frxt_int_exit);
    r0 = *(volatile u32 *)(sp + 8);
    system_eps3 = r0;
    r0 = *(volatile u32 *)(sp + 4);
    system_epc3 = r0;
    r0 = *(volatile u32 *)(sp + 12);
    sp = *(volatile u32 *)(sp + 16);
    register_barrier();
    interrupt_return(3);
    r0 = system_excsave4;
    interrupt_return(4);
}

/* 0x40381438  xt_highint5 */
void fn_xt_highint5(void)
{
    r0 = system_excsave5;
    interrupt_return(5);
}

/* 0x40381440  xt_nmi */
void fn_xt_nmi(void)
{
    r0 = system_excsave7;
    interrupt_return(7);
}

/* 0x403819f8  _xt_panic */
void fn__xt_panic(void)
{
    r0 = sp;
    sp = sp - 256;
    sp = sp + 64;
    *(volatile u32 *)(sp + 16) = r0;
    *(volatile u32 *)(sp - 12) = r0;
    r0 = system_ps;
    *(volatile u32 *)(sp + 8) = r0;
    r0 = system_epc1;
    *(volatile u32 *)(sp + 4) = r0;
    r0 = system_excsave1;
    *(volatile u32 *)(sp + 12) = r0;
    *(volatile u32 *)(sp - 16) = r0;
    *(volatile u32 *)(sp + 60) = r12;
    *(volatile u32 *)(sp + 64) = r13;
    call_flat(fn__xt_context_save);
    r0 = system_exccause;
    *(volatile u32 *)(sp + 80) = r0;
    r0 = system_excvaddr;
    *(volatile u32 *)(sp + 84) = r0;
    r0 = literal_40374b48;  /* 0x00040024 */
    system_ps = r0;
    r6 = sp;
    call_window4(fn_panicHandler);
    return_flat();
}

/* 0x4038a4d8  _frxt_int_enter */
void fn__frxt_int_enter(void)
{
    *(volatile u32 *)(sp + 60) = r12;
    *(volatile u32 *)(sp + 64) = r13;
    r12 = r0;
    call_flat(fn__xt_context_save);
    r4 = system_prid;
    r4 = (r4 >> 13) & 0x1u;
    r2 = literal_40374f64;  /* 0x3fcb36b8 */
    r2 = r4 * 4u + r2;
    r3 = literal_40374f84;  /* 0x3fcb36b0 */
    r3 = r4 * 4u + r3;
    r2 = *(volatile u32 *)r2;
    if (r2 == 0) goto block_4038a518;
    r2 = *(volatile u32 *)r3;
    r2 = r2 + 1;
    *(volatile u32 *)r3 = r2;
    if (r2 != 1) goto block_4038a518;
    r2 = literal_40374eec;  /* 0x3fcb3688 */
    r2 = r4 * 4u + r2;
    r2 = *(volatile u32 *)r2;
    if (r2 == 0) goto block_4038a518;
    *(volatile u32 *)r2 = sp;
    sp = literal_40374fa8;  /* 0x3fca7680 */
    r2 = literal_40374d40;  /* 0x00000c00 */
    r2 = r4 * r2;
    sp = sp + r2;
block_4038a518: ;
    r0 = r12;
    return_flat();
}

/* 0x4038a51c  _frxt_int_exit */
void fn__frxt_int_exit(void)
{
    r4 = system_prid;
    r4 = (r4 >> 13) & 0x1u;
    r2 = literal_40374f64;  /* 0x3fcb36b8 */
    r2 = r4 * 4u + r2;
    r3 = literal_40374f84;  /* 0x3fcb36b0 */
    r3 = r4 * 4u + r3;
    swap_interrupt_level(&r0, 3);
    r2 = *(volatile u32 *)r2;
    if (r2 == 0) goto block_4038a565;
    r2 = *(volatile u32 *)r3;
    r2 = r2 - 1;
    *(volatile u32 *)r3 = r2;
    if (r2 != 0) goto block_4038a565;
    r2 = literal_40374eec;  /* 0x3fcb3688 */
    r2 = r4 * 4u + r2;
    r2 = *(volatile u32 *)r2;
    if (r2 == 0) goto block_4038a559;
    sp = *(volatile u32 *)r2;
    r2 = literal_40374fa4;  /* 0x3fcb3690 */
    r2 = r4 * 4u + r2;
    r3 = *(volatile u32 *)r2;
    if (r3 == 0) goto block_4038a565;
    r3 = 0;
    *(volatile u32 *)r2 = r3;
block_4038a559: ;
    sp = sp | sp;
    call_window4(fn_vPortYieldFromInt);
    sp = sp | sp;
    call_flat(fn__frxt_dispatch);
block_4038a565: ;
    call_flat(fn__xt_context_restore);
    r0 = *(volatile u32 *)sp;
    return_flat();
}

/* 0x4038a56c  _frxt_dispatch */
void fn__frxt_dispatch(void)
{
    call_window4(fn_vTaskSwitchContext);
    r2 = literal_40374eec;  /* 0x3fcb3688 */
    r3 = system_prid;
    r3 = (r3 >> 13) & 0x1u;
    r2 = r3 * 4u + r2;
    r3 = *(volatile u32 *)r2;
    sp = *(volatile u32 *)r3;
    *(volatile u32 *)r2 = r3;
    r2 = literal_40374f68;  /* 0x3fcb3698 */
    r3 = system_prid;
    r3 = (r3 >> 13) & 0x1u;
    r2 = r3 * 4u + r2;
    r3 = 1;
    *(volatile u32 *)r2 = r3;
    r2 = *(volatile u32 *)sp;
    if (r2 != 0) goto block_4038a5a9;
    r2 = *(volatile u32 *)(sp + 12);
    user_threadptr = r2;
    r3 = *(volatile u32 *)(sp + 8);
    r0 = *(volatile u32 *)(sp + 4);
    register_barrier();
    system_ps = r3;
    return;
block_4038a5a9: ;
    r2 = literal_40374eec;  /* 0x3fcb3688 */
    r3 = system_prid;
    r3 = (r3 >> 13) & 0x1u;
    r2 = r3 * 4u + r2;
    r2 = *(volatile u32 *)r2;
    r3 = literal_40374fac;  /* 0x3fca8288 */
    r3 = *(volatile u32 *)r3;
    r2 = r2 + r3;
    r2 = *(volatile u32 *)r2;
    r3 = literal_40374fb0;  /* 0x3fca8284 */
    r3 = *(volatile u32 *)r3;
    r2 = r2 - r3;
    r3 = -16;
    r2 = r2 & r3;
    r3 = *(volatile u16 *)r2;
    system_cpenable = r3;
    call_flat(fn__xt_context_restore);
    register_barrier();
    r0 = *(volatile u32 *)sp;
    return_flat();
}

/* 0x4038a5e0  vPortYield */
void fn_vPortYield(void)
{
    frame_allocate(32);
    r2 = system_ps;
    *(volatile u32 *)(sp + 4) = r0;
    *(volatile u32 *)(sp + 8) = r2;
    r2 = user_threadptr;
    *(volatile u32 *)(sp + 12) = r2;
    r6 = literal_40374fb4;  /* 0xfffbfff0 */
    r2 = r2 & r6;
    r2 = r2 + 3;
    system_ps = r2;
    register_barrier();
    call_flat(fn_xthal_window_spill_nw);
    r2 = *(volatile u32 *)(sp + 8);
    system_ps = r2;
    swap_interrupt_level(&r2, 3);
    call_flat(fn__xt_coproc_savecs);
    r2 = literal_40374eec;  /* 0x3fcb3688 */
    r3 = system_prid;
    r3 = (r3 >> 13) & 0x1u;
    r2 = r3 * 4u + r2;
    r2 = *(volatile u32 *)r2;
    r3 = 0;
    *(volatile u32 *)sp = r3;
    *(volatile u32 *)r2 = sp;
    r3 = literal_40374fac;  /* 0x3fca8288 */
    r3 = *(volatile u32 *)r3;
    r2 = r2 + r3;
    r2 = *(volatile u32 *)r2;
    r3 = literal_40374fb0;  /* 0x3fca8284 */
    r3 = *(volatile u32 *)r3;
    r2 = r2 - r3;
    r3 = -16;
    r2 = r2 & r3;
    r3 = 0;
    system_cpenable = r3;
    if (r2 == 0) goto block_4038a641;
    *(volatile u16 *)r2 = r3;
block_4038a641: ;
    call_flat(fn__frxt_dispatch);
}

/* 0x4038a644  vPortYieldFromInt */
void fn_vPortYieldFromInt(void)
{
    frame_allocate(16);
    r2 = literal_40374eec;  /* 0x3fcb3688 */
    r3 = system_prid;
    r3 = (r3 >> 13) & 0x1u;
    r2 = r3 * 4u + r2;
    r2 = *(volatile u32 *)r2;
    r3 = literal_40374fac;  /* 0x3fca8288 */
    r3 = *(volatile u32 *)r3;
    r2 = r2 + r3;
    r2 = *(volatile u32 *)r2;
    r3 = literal_40374fb0;  /* 0x3fca8284 */
    r3 = *(volatile u32 *)r3;
    r2 = r2 - r3;
    r3 = -16;
    r2 = r2 & r3;
    r3 = system_cpenable;
    *(volatile u16 *)r2 = r3;
    r3 = 0;
    system_cpenable = r3;
    return;
}

/* 0x4038a678  _frxt_task_coproc_state */
void fn__frxt_task_coproc_state(void)
{
    r3 = system_prid;
    r3 = (r3 >> 13) & 0x1u;
    r15 = literal_40374f64;  /* 0x3fcb36b8 */
    r15 = r3 * 4u + r15;
    r15 = *(volatile u32 *)r15;
    if (r15 == 0) goto block_4038a6b4;
    r15 = literal_40374f84;  /* 0x3fcb36b0 */
    r15 = r3 * 4u + r15;
    r15 = *(volatile u32 *)r15;
    if (r15 != 0) goto block_4038a6b4;
    r15 = literal_40374eec;  /* 0x3fcb3688 */
    r15 = r3 * 4u + r15;
    r15 = *(volatile u32 *)r15;
    if (r15 == 0) goto block_4038a6b6;
    r3 = literal_40374fac;  /* 0x3fca8288 */
    r3 = *(volatile u32 *)r3;
    r15 = r15 + r3;
    r15 = *(volatile u32 *)r15;
    r3 = literal_40374fb0;  /* 0x3fca8284 */
    r3 = *(volatile u32 *)r3;
    r15 = r15 - r3;
    r3 = -16;
    r15 = r15 & r3;
    return_flat();
block_4038a6b4: ;
    r15 = 0;
block_4038a6b6: ;
    return_flat();
}

/* 0x4038a6b8  _frxt_coproc_exc_hook */
void fn__frxt_coproc_exc_hook(void)
{
    r2 = system_prid;
    r2 = (r2 >> 13) & 0x1u;
    r3 = literal_40374f64;  /* 0x3fcb36b8 */
    r3 = r2 * 4u + r3;
    r3 = *(volatile u32 *)r3;
    if (r3 == 0) goto block_4038a6e4;
    r3 = literal_40374f84;  /* 0x3fcb36b0 */
    r3 = r2 * 4u + r3;
    r3 = *(volatile u32 *)r3;
    if (r3 != 0) goto block_4038a6e4;
    r3 = literal_40374eec;  /* 0x3fcb3688 */
    r3 = r2 * 4u + r3;
    r3 = *(volatile u32 *)r3;
    r4 = literal_40374fb8;  /* 0x3fca8280 */
    r4 = *(volatile u32 *)r4;
    r3 = r3 + r4;
    *(volatile u32 *)r3 = r2;
block_4038a6e4: ;
    return_flat();
}

/* 0x40395764  xthal_window_spill_nw */
void fn_xthal_window_spill_nw(void)
{
    r2 = system_windowbase;
    r2 = r2 + 1;
    set_right_shift(r2);
    r3 = system_windowstart;
    r2 = r3 >> shift_amount;
    r3 = r3 << shift_amount;
    if ((s32)r3 >= 0) goto block_40395838;
    r3 = (r3 >> 16) & 0xffffu;
    r2 = r2 | r3;
    r3 = -r2;
    r3 = r3 & r2;
    r3 = count_leading_zeroes(r3);
    set_left_shift(r3);
    r2 = r2 >> shift_amount;
    system_windowstart = r2;
    r2 = system_windowbase;
    r2 = r2 + 31;
    r3 = r2 - r3;
    system_windowbase = r3;
    register_barrier();
    r2 = system_windowstart;
block_403957a2: ;
    if (r2 == 0) goto block_40395820;
    if ((r2 & (1u << 0)) != 0) goto block_403957b1;
    if ((r2 & (1u << 1)) != 0) goto block_403957c5;
    if ((r2 & (1u << 2)) != 0) goto block_403957e9;
    goto block_4039583e;
block_403957b1: ;
    r3 = r9 - 16;
    *(volatile u32 *)r3 = r4;
    *(volatile u32 *)(r3 + 4) = r5;
    *(volatile u32 *)(r3 + 8) = r6;
    *(volatile u32 *)(r3 + 12) = r7;
    r6 = r2 >> 1;
    rotate_window(1);
    goto block_403957a2;
block_403957c5: ;
    r3 = r13 - 16;
    *(volatile u32 *)r3 = r4;
    *(volatile u32 *)(r3 + 4) = r5;
    *(volatile u32 *)(r3 + 8) = r6;
    *(volatile u32 *)(r3 + 12) = r7;
    r3 = r5 - 12;
    r3 = *(volatile u32 *)r3;
    r3 = r3 - 32;
    *(volatile u32 *)r3 = r8;
    *(volatile u32 *)(r3 + 4) = r9;
    *(volatile u32 *)(r3 + 8) = r10;
    *(volatile u32 *)(r3 + 12) = r11;
    r10 = r2 >> 2;
    rotate_window(2);
    goto block_403957a2;
block_403957e9: ;
    rotate_window(1);
    r13 = r13 - 16;
    *(volatile u32 *)r13 = r0;
    *(volatile u32 *)(r13 + 4) = sp;
    *(volatile u32 *)(r13 + 8) = r2;
    *(volatile u32 *)(r13 + 12) = r3;
    r3 = sp - 12;
    r3 = *(volatile u32 *)r3;
    r13 = r13 + 16;
    r3 = r3 - 48;
    *(volatile u32 *)r3 = r4;
    *(volatile u32 *)(r3 + 4) = r5;
    *(volatile u32 *)(r3 + 8) = r6;
    *(volatile u32 *)(r3 + 12) = r7;
    *(volatile u32 *)(r3 + 16) = r8;
    *(volatile u32 *)(r3 + 20) = r9;
    *(volatile u32 *)(r3 + 24) = r10;
    *(volatile u32 *)(r3 + 28) = r11;
    rotate_window(-1);
    r14 = r2 >> 3;
    rotate_window(3);
    goto block_403957a2;
block_40395820: ;
    rotate_window(1);
    r2 = system_windowbase;
    set_left_shift(r2);
    r2 = 1;
    r2 = r2 << shift_amount;
    system_windowstart = r2;
    register_barrier();
    r2 = 0;
    return_flat();
block_40395838: ;
    r2 = 1;
    return_flat();
block_4039583e: ;
    r2 = r2 << 1;
    r2 = r2 + 1;
    r3 = system_windowbase;
    if ((r2 & (1u << 15)) != 0) goto block_40395854;
block_40395849: ;
    r3 = r3 - 1;
    r2 = r2 << 1;
    if ((r2 & (1u << 15)) == 0) goto block_40395849;
    r3 = (r3 >> 0) & 0xfu;
block_40395854: ;
    set_left_shift(r3);
    r3 = r2 << 16;
    r2 = shift_pair_right(r2, r3);
    r2 = (r2 >> 0) & 0xffffu;
    system_windowstart = r2;
    r3 = system_sar;
    r2 = 32;
    r3 = r2 - r3;
    system_windowbase = r3;
    register_barrier();
    r2 = 2;
    return_flat();
}

/* 0x40395878  xthal_window_spill */
void fn_xthal_window_spill(void)
{
    frame_allocate(16);
    r6 = literal_40374fb4;  /* 0xfffbfff0 */
    r5 = system_ps;
    r4 = r0;
    r2 = r5 & r6;
    r2 = r2 + 3;
    system_ps = r2;
    register_barrier();
    call_flat(fn_xthal_window_spill_nw);
    r0 = r4;
    system_ps = r5;
    register_barrier();
    return;
}

/* 0x403958a4  xthal_restore_extra_nw */
void fn_xthal_restore_extra_nw(void)
{
    r3 = *(volatile u32 *)r2;
    user_threadptr = r3;
    r3 = *(volatile u32 *)(r2 + 4);
    system_acclo = r3;
    r3 = *(volatile u32 *)(r2 + 8);
    system_acchi = r3;
    r3 = *(volatile u32 *)(r2 + 12);
    system_br = r3;
    r3 = *(volatile u32 *)(r2 + 16);
    system_scompare1 = r3;
    r3 = *(volatile u32 *)(r2 + 20);
    system_m0 = r3;
    r3 = *(volatile u32 *)(r2 + 24);
    system_m1 = r3;
    r3 = *(volatile u32 *)(r2 + 28);
    system_m2 = r3;
    r3 = *(volatile u32 *)(r2 + 32);
    system_m3 = r3;
    return_flat();
}

/* 0x403958d4  xthal_save_extra_nw */
void fn_xthal_save_extra_nw(void)
{
    r3 = user_threadptr;
    *(volatile u32 *)r2 = r3;
    r3 = system_acclo;
    *(volatile u32 *)(r2 + 4) = r3;
    r3 = system_acchi;
    *(volatile u32 *)(r2 + 8) = r3;
    r3 = system_br;
    *(volatile u32 *)(r2 + 12) = r3;
    r3 = system_scompare1;
    *(volatile u32 *)(r2 + 16) = r3;
    r3 = system_m0;
    *(volatile u32 *)(r2 + 20) = r3;
    r3 = system_m1;
    *(volatile u32 *)(r2 + 24) = r3;
    r3 = system_m2;
    *(volatile u32 *)(r2 + 28) = r3;
    r3 = system_m3;
    *(volatile u32 *)(r2 + 32) = r3;
    return_flat();
}

/* 0x40395904  _xt_context_save */
void fn__xt_context_save(void)
{
    *(volatile u32 *)(sp + 20) = r2;
    *(volatile u32 *)(sp + 24) = r3;
    *(volatile u32 *)(sp + 28) = r4;
    *(volatile u32 *)(sp + 32) = r5;
    *(volatile u32 *)(sp + 36) = r6;
    *(volatile u32 *)(sp + 40) = r7;
    *(volatile u32 *)(sp + 44) = r8;
    *(volatile u32 *)(sp + 48) = r9;
    *(volatile u32 *)(sp + 52) = r10;
    *(volatile u32 *)(sp + 56) = r11;
    *(volatile u32 *)(sp + 68) = r14;
    *(volatile u32 *)(sp + 72) = r15;
    r3 = system_sar;
    *(volatile u32 *)(sp + 76) = r3;
    r3 = system_lbeg;
    *(volatile u32 *)(sp + 88) = r3;
    r3 = system_lend;
    *(volatile u32 *)(sp + 92) = r3;
    r3 = 0;
    swap_register(&r3, &system_lcount);
    *(volatile u32 *)(sp + 96) = r3;
    r9 = r0;
    *(volatile u32 *)(sp + 100) = r12;
    *(volatile u32 *)(sp + 104) = r13;
    *(volatile u32 *)(sp + 108) = r9;
    r12 = *(volatile u32 *)(sp + 60);
    r13 = *(volatile u32 *)(sp + 64);
    r9 = *(volatile u32 *)(sp + 48);
    r2 = sp + 112;
    call_flat(fn_xthal_save_extra_nw);
    r2 = system_ps;
    r0 = 15;
    r3 = r2 & r0;
    if (r3 >= 3) goto block_4039595d;
    r3 = 3;
block_4039595d: ;
    r0 = literal_4037547c;  /* 0x00040020 */
    r3 = r3 | r0;
    system_ps = r3;
    r0 = system_epc1;
    sp = sp + 0x100;
    sp = sp - 64;
    r12 = r12 & r12;
    rotate_window(3);
    r12 = r12 & r12;
    rotate_window(3);
    r12 = r12 & r12;
    rotate_window(3);
    r12 = r12 & r12;
    rotate_window(3);
    r12 = r12 & r12;
    rotate_window(4);
    sp = sp - 256;
    sp = sp + 64;
    system_ps = r2;
    register_barrier();
    system_epc1 = r0;
    r12 = *(volatile u32 *)(sp + 100);
    r13 = *(volatile u32 *)(sp + 104);
    r9 = *(volatile u32 *)(sp + 108);
    r0 = r9;
    return_flat();
}

/* 0x403959ac  _xt_context_restore */
void fn__xt_context_restore(void)
{
    r13 = r0;
    r2 = sp + 112;
    call_flat(fn_xthal_restore_extra_nw);
    r0 = r13;
    r2 = *(volatile u32 *)(sp + 88);
    r3 = *(volatile u32 *)(sp + 92);
    system_lbeg = r2;
    r2 = *(volatile u32 *)(sp + 96);
    system_lend = r3;
    system_lcount = r2;
    r3 = *(volatile u32 *)(sp + 76);
    r2 = *(volatile u32 *)(sp + 20);
    system_sar = r3;
    r3 = *(volatile u32 *)(sp + 24);
    r4 = *(volatile u32 *)(sp + 28);
    r5 = *(volatile u32 *)(sp + 32);
    r6 = *(volatile u32 *)(sp + 36);
    r7 = *(volatile u32 *)(sp + 40);
    r8 = *(volatile u32 *)(sp + 44);
    r9 = *(volatile u32 *)(sp + 48);
    r10 = *(volatile u32 *)(sp + 52);
    r11 = *(volatile u32 *)(sp + 56);
    r12 = *(volatile u32 *)(sp + 60);
    r13 = *(volatile u32 *)(sp + 64);
    r14 = *(volatile u32 *)(sp + 68);
    r15 = *(volatile u32 *)(sp + 72);
    return_flat();
}

/* 0x40395a08  _xt_coproc_release */
void fn__xt_coproc_release(void)
{
    frame_allocate(16);
    r4 = 16;
    r4 = r3 * r4;
    r3 = literal_40374b5c;  /* 0x3fca65a0 */
    r3 = r3 + r4;
    r4 = r3 + 16;
    r5 = 0;
    swap_interrupt_level(&r6, 3);
    r7 = literal_40374b60;  /* 0x3fca65c0 */
block_40395a20: ;
    r8 = 0;
    system_scompare1 = r8;
    register_barrier();
    r8 = system_prid;
    compare_exchange_word(&r8, r7, 0);
    if (r8 != 0) goto block_40395a20;
block_40395a31: ;
    r7 = *(volatile u32 *)r3;
    if (r2 != r7) goto block_40395a38;
    *(volatile u32 *)r3 = r5;
block_40395a38: ;
    r3 = r3 + 4;
    if (r3 < r4) goto block_40395a31;
    r7 = literal_40374b60;  /* 0x3fca65c0 */
    r8 = 0;
    *(volatile u32 *)r7 = r8;
    system_ps = r6;
    return;
}

/* 0x40395a4c  _xt_coproc_savecs */
void fn__xt_coproc_savecs(void)
{
    r2 = system_cpenable;
    if (r2 == 0) goto block_40395a70;
    r14 = r0;
    call_flat(fn__frxt_task_coproc_state);
    r0 = r14;
    if (r15 == 0) goto block_40395a70;
    *(volatile u16 *)(r15 + 4) = r2;
    r13 = literal_40374b64;  /* 0x3c051e70 */
    r15 = *(volatile u32 *)(r15 + 8);
    if ((r2 & (1u << 0)) == 0) goto block_40395a69;
    r14 = *(volatile u32 *)r13;
    r3 = r14 + r15;
block_40395a69: ;
    if ((r2 & (1u << 3)) == 0) goto block_40395a70;
    r14 = *(volatile u32 *)(r13 + 12);
    r3 = r14 + r15;
block_40395a70: ;
    return_flat();
}

/* 0x40395a74  _xt_coproc_restorecs */
void fn__xt_coproc_restorecs(void)
{
    r14 = r0;
    call_flat(fn__frxt_task_coproc_state);
    r0 = r14;
    if (r15 == 0) goto block_40395a98;
    r3 = *(volatile u16 *)(r15 + 4);
    r3 = r3 ^ r2;
    *(volatile u32 *)(r15 + 4) = r3;
    r13 = literal_40374b64;  /* 0x3c051e70 */
    r15 = *(volatile u32 *)(r15 + 8);
    if ((r2 & (1u << 0)) == 0) goto block_40395a91;
    r14 = *(volatile u32 *)r13;
    r3 = r14 + r15;
block_40395a91: ;
    if ((r2 & (1u << 3)) == 0) goto block_40395a98;
    r14 = *(volatile u32 *)(r13 + 12);
    r3 = r14 + r15;
block_40395a98: ;
    return_flat();
}
