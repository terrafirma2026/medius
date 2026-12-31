#include "registers.h"

/* 0x403871cc  sub_403871cc */
void fn_sub_403871cc(void)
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

/* 0x403871e4  sub_403871e4 */
void fn_sub_403871e4(void)
{
    debug_break(1, 0);
    r0 = 3;
    system_exccause = r0;
    call_flat(fn__xt_panic);
    exception_return();
block_403871f4: ;
    sp = sp | sp;
    call_flat(fn__xt_alloca_exc);
block_403871fc: ;
    call_flat(fn__xt_syscall_exc);
block_40387200: ;
    call_flat(fn__xt_coproc_exc);
}

/* 0x403872f8  sub_403872f8 */
void fn_sub_403872f8(void)
{
    transfer(0x4038755fu);
}

/* 0x40387592  sub_40387592 */
void fn_sub_40387592(void)
{
    r0 = 4;
    system_exccause = r0;
    sp = sp | sp;
    call_flat(fn__xt_panic);
    trap_invalid();
}

/* Code at a boundary outside a named function. */
void fn_continuation_iram_4_3252(void)
{
    r0 = literal_4037451c;  /* 0x3fcb71b8 */
    *(volatile u32 *)(r0 + 4) = r2;
    *(volatile u32 *)(r0 + 8) = r3;
    *(volatile u32 *)(r0 + 12) = r4;
    r2 = system_excsave4;
    *(volatile u32 *)r0 = r2;
    r0 = 37;
    system_ps = r0;
    register_barrier();
    r3 = literal_40374520;  /* 0x10000000 */
    system_intclear = r3;
    r3 = system_prid;
    r3 = (r3 >> 13) & 0x1u;
    if (r3 == 0) goto block_403761f6;
    r3 = literal_40374524;  /* 0x600c003c */
    r4 = 0;
    *(volatile u32 *)r3 = r4;
    goto block_403761fd;
block_403761f6: ;
    r3 = literal_40374528;  /* 0x600c0038 */
    r4 = 0;
    *(volatile u32 *)r3 = r4;
block_403761fd: ;
    r0 = literal_4037452c;  /* 0x3fcc68e8 */
    memory_barrier();
    *(volatile u32 *)r0 = r0;
    r0 = literal_40374530;  /* 0x3fcc68e4 */
    r0 = *(volatile u32 *)r0;
    r2 = literal_40374534;  /* 0x3fcc68e0 */
    r2 = *(volatile u32 *)r2;
    invoke_flat(r0);
    r0 = literal_4037451c;  /* 0x3fcb71b8 */
    r2 = *(volatile u32 *)(r0 + 4);
    r3 = *(volatile u32 *)(r0 + 8);
    r4 = *(volatile u32 *)(r0 + 12);
    r0 = literal_40374538;  /* 0x3fcb71a4 */
    memory_barrier();
    *(volatile u32 *)r0 = r0;
    r0 = system_excsave4;
    interrupt_return(4);
}

/* Code at a boundary outside a named function. */
void fn_continuation_iram_4_50986(void)
{
    trap_invalid();
}

/* Code at a boundary outside a named function. */
void fn_continuation_iram_4_51242(void)
{
    trap_invalid();
}

/* Code at a boundary outside a named function. */
void fn_continuation_iram_4_51396(void)
{
block_4039697f: ;
    goto block_4039697f;
}

/* Code at a boundary outside a named function. */
void fn_continuation_iram_4_51806(void)
{
    trap_invalid();
}

/* Code at a boundary outside a named function. */
void fn_continuation_iram_4_60932(void)
{
    trap_invalid();
}

/* Code at a boundary outside a named function. */
void fn_continuation_iram_4_61197(void)
{
    trap_invalid();
}

/* Code at a boundary outside a named function. */
void fn_continuation_irom_2_43434(void)
{
    trap_invalid();
}

/* Code at a boundary outside a named function. */
void fn_continuation_irom_2_46873(void)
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
    tail_call(fn_sub_403871cc);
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
    call_flat(fn_sub_403871e4);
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

/* 0x40375fe0  xt_highint4 */
void fn_xt_highint4(void)
{
    r0 = system_interrupt;
    r0 = (r0 >> 28) & 0x1u;
    if (r0 != 0) goto block_4037606a;
    r0 = sp | sp;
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
    if (r0 == 0) goto block_40376032;
    r0 = system_intenable;
    r4 = literal_403744e0;  /* 0xfdffffff */
    r0 = r4 & r0;
    system_intenable = r0;
    r0 = 7;
    goto block_40376041;
block_40376032: ;
    r0 = literal_403744e4;  /* 0x3fcc6908 */
    r0 = *(volatile u32 *)r0;
    if (r0 != 0) goto block_4037603e;
    r0 = 6;
    goto block_40376041;
block_4037603e: ;
    r0 = 5;
block_40376041: ;
    *(volatile u32 *)(sp + 80) = r0;
    r0 = literal_403744e8;  /* 0x00040025 */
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
block_4037606a: ;
    r0 = literal_403744ec;  /* 0x403761c8 */
    jump_indirect(r0);
}

/* 0x4037646c  esp_backtrace_get_start */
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

/* 0x40387204  _xt_user_exc */
void fn__xt_user_exc(void)
{
    r0 = system_exccause;
    if (r0 != 4) goto block_4038720d;
    tail_call(fn__xt_lowint1);
block_4038720d: ;
    if (r0 >= 32) transfer(0x40387200u);
    if (r0 == 5) transfer(0x403871f4u);
    if (r0 == 1) transfer(0x403871fcu);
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
    r0 = literal_40374e24;  /* 0x00040024 */
    system_ps = r0;
    r3 = *(volatile u32 *)(sp + 12);
    *(volatile u32 *)(sp - 16) = r3;
    r3 = *(volatile u32 *)(sp + 16);
    *(volatile u32 *)(sp - 12) = r3;
    r0 = system_epc1;
    r5 = literal_403748fc;  /* 0xc0000000 */
    register_barrier();
    r0 = r0 | r5;
    r0 = r5 * 2u + r0;
    r2 = system_exccause;
    r2 = system_exccause;
    r3 = literal_40374e28;  /* 0x3fcb87f0 */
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

/* 0x403872a0  _xt_user_exit */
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

/* 0x403872b4  _xt_syscall_exc */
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
    if (r3 != r0) goto block_403872dd;
    r0 = system_lcount;
    if (r0 == 0) goto block_403872dd;
    r0 = r0 - 1;
    system_lcount = r0;
    r3 = system_lbeg;
block_403872dd: ;
    system_epc1 = r3;
    call_flat(fn__xt_context_restore);
    sp = sp + 0x100;
    sp = sp - 64;
    r0 = -1;
    if (r2 != 0) r2 = r0;
    r0 = system_excsave1;
    exception_return();
block_403872f4: ;
    tail_call(fn_sub_40387592);
}

/* 0x403872fc  _xt_coproc_exc */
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
    r0 = literal_40374e2c;  /* _xt_user_exit */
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
    if (r15 == 0) transfer(0x403872f4u);
    r0 = literal_40374e30;  /* 0x3c057820 */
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
    r3 = literal_40374e34;  /* 0x3fcb89f0 */
    r3 = r3 + r2;
    r6 = literal_40374e38;  /* 0x3fcb8a10 */
block_40387367: ;
    r7 = 0;
    system_scompare1 = r7;
    register_barrier();
    r7 = system_prid;
    compare_exchange_word(&r7, r6, 0);
    if (r7 != 0) goto block_40387367;
    r3 = r5 * 4u + r3;
    r2 = *(volatile u32 *)r3;
    *(volatile u32 *)r3 = r15;
    register_barrier();
    r6 = literal_40374e38;  /* 0x3fcb8a10 */
    r7 = 0;
    *(volatile u32 *)r6 = r7;
    if (r15 != r2) goto block_4038738f;
    tail_call(fn_sub_403872f8);
block_4038738f: ;
    if (r2 == 0) goto block_4038747d;
    r4 = *(volatile u16 *)r2;
    if ((r4 & r0) != 0) goto block_4038739b;
    goto block_4038747d;
block_4038739b: ;
    r5 = literal_40374e3c;  /* 0x3c057800 */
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
    if (r3 != 0) goto block_403873fd;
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
    goto block_4038747d;
block_403873fd: ;
    if (r3 != 3) goto block_4038747d;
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
    goto block_4038747d;
block_4038747d: ;
    if (r15 == 0) goto block_4038755f;
    r3 = *(volatile u16 *)(r15 + 2);
    r4 = literal_40374e3c;  /* 0x3c057800 */
    if ((r3 & r0) != 0) goto block_4038748c;
    goto block_40387571;
block_4038748c: ;
    r3 = r3 ^ r0;
    *(volatile u16 *)(r15 + 2) = r3;
    r3 = (r0 >> 16) & 0x1fu;
    r4 = r3 * 4u + r4;
    r4 = *(volatile u32 *)r4;
    r5 = *(volatile u32 *)(r15 + 8);
    r2 = r4 + r5;
    if (r3 != 0) goto block_403874df;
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
    goto block_4038755f;
block_403874df: ;
    if (r3 != 3) goto block_4038755f;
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
    goto block_4038755f;
block_4038755f: ;
    r15 = *(volatile u32 *)(sp + 72);
    r6 = *(volatile u32 *)(sp + 36);
    r7 = *(volatile u32 *)(sp + 40);
    r5 = *(volatile u32 *)(sp + 32);
    r4 = *(volatile u32 *)(sp + 28);
    r3 = *(volatile u32 *)(sp + 24);
    r2 = *(volatile u32 *)(sp + 20);
    call_flat(fn__xt_user_exit);
block_40387571: ;
    r2 = *(volatile u16 *)(r15 + 4);
    if ((r2 & r0) == 0) goto block_4038755f;
    r2 = r2 & r0;
    r2 = (r2 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 64) = r13;
    *(volatile u32 *)(sp + 68) = r14;
    call_flat(fn__xt_coproc_restorecs);
    r13 = *(volatile u32 *)(sp + 64);
    r14 = *(volatile u32 *)(sp + 68);
    goto block_4038755f;
}

/* 0x403875a0  _xt_lowint1 */
void fn__xt_lowint1(void)
{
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
    r0 = literal_40374e2c;  /* _xt_user_exit */
    *(volatile u32 *)sp = r0;
    r0 = sp;
    system_excsave1 = r0;
    call_flat(fn__frxt_int_enter);
    r0 = literal_40374e40;  /* 0x00040021 */
    system_ps = r0;
    register_barrier();
block_403875d2: ;
    r2 = system_intenable;
    r3 = system_interrupt;
    r4 = literal_40374e44;  /* 0x000637ff */
    r2 = r2 & r3;
    r2 = r2 & r4;
    if (r2 == 0) goto block_40387630;
    r0 = system_excsave1;
    r3 = *(volatile u32 *)(r0 + 12);
    *(volatile u32 *)(sp - 16) = r3;
    r3 = *(volatile u32 *)(r0 + 16);
    *(volatile u32 *)(sp - 12) = r3;
    r0 = system_epc1;
    r4 = literal_403748fc;  /* 0xc0000000 */
    r0 = r0 | r4;
    r0 = r4 * 2u + r0;
block_403875fd: ;
    r4 = r2 - 1;
    r2 = r2 & r4;
    if (r2 != 0) goto block_403875fd;
    r4 = r4 + 1;
    system_intclear = r4;
    r3 = 31;
    r4 = count_leading_zeroes(r4);
    r3 = r3 - r4;
    r12 = system_prid;
    r12 = (r12 >> 13) & 0x1u;
    r3 = r3 * 2u + r12;
    r4 = literal_40374e48;  /* 0x3fcb85f0 */
    r3 = r3 * 8u + r4;
    r4 = *(volatile u32 *)r3;
    r2 = r6;
    r6 = *(volatile u32 *)(r3 + 4);
    invoke_window4(r4);
    goto block_403875d2;
    goto block_403875d2;
block_40387630: ;
    sp = sp | sp;
    call_flat(fn__frxt_int_exit);
}

/* 0x40387638  _xt_medint2 */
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
    r0 = literal_40374e4c;  /* 0x403876d0 */
    *(volatile u32 *)sp = r0;
    r0 = sp;
    system_excsave2 = r0;
    call_flat(fn__frxt_int_enter);
    r0 = literal_40374e50;  /* 0x00040022 */
    system_ps = r0;
    register_barrier();
block_4038766a: ;
    r2 = system_intenable;
    r3 = system_interrupt;
    r4 = literal_40374e54;  /* 0x00380000 */
    r2 = r2 & r3;
    r2 = r2 & r4;
    if (r2 == 0) goto block_403876c8;
    r0 = system_excsave2;
    r3 = *(volatile u32 *)(r0 + 12);
    *(volatile u32 *)(sp - 16) = r3;
    r3 = *(volatile u32 *)(r0 + 16);
    *(volatile u32 *)(sp - 12) = r3;
    r0 = system_epc2;
    r4 = literal_403748fc;  /* 0xc0000000 */
    r0 = r0 | r4;
    r0 = r4 * 2u + r0;
block_40387695: ;
    r4 = r2 - 1;
    r2 = r2 & r4;
    if (r2 != 0) goto block_40387695;
    r4 = r4 + 1;
    system_intclear = r4;
    r3 = 31;
    r4 = count_leading_zeroes(r4);
    r3 = r3 - r4;
    r12 = system_prid;
    r12 = (r12 >> 13) & 0x1u;
    r3 = r3 * 2u + r12;
    r4 = literal_40374e48;  /* 0x3fcb85f0 */
    r3 = r3 * 8u + r4;
    r4 = *(volatile u32 *)r3;
    r2 = r6;
    r6 = *(volatile u32 *)(r3 + 4);
    invoke_window4(r4);
    goto block_4038766a;
    goto block_4038766a;
block_403876c8: ;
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

/* 0x403876e4  _xt_medint3 */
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
    r0 = literal_40374e58;  /* 0x4038777c */
    *(volatile u32 *)sp = r0;
    r0 = sp;
    system_excsave3 = r0;
    call_flat(fn__frxt_int_enter);
    r0 = literal_40374e5c;  /* 0x00040023 */
    system_ps = r0;
    register_barrier();
block_40387716: ;
    r2 = system_intenable;
    r3 = system_interrupt;
    r4 = literal_40374e60;  /* 0x28c08800 */
    r2 = r2 & r3;
    r2 = r2 & r4;
    if (r2 == 0) goto block_40387774;
    r0 = system_excsave3;
    r3 = *(volatile u32 *)(r0 + 12);
    *(volatile u32 *)(sp - 16) = r3;
    r3 = *(volatile u32 *)(r0 + 16);
    *(volatile u32 *)(sp - 12) = r3;
    r0 = system_epc3;
    r4 = literal_403748fc;  /* 0xc0000000 */
    r0 = r0 | r4;
    r0 = r4 * 2u + r0;
block_40387741: ;
    r4 = r2 - 1;
    r2 = r2 & r4;
    if (r2 != 0) goto block_40387741;
    r4 = r4 + 1;
    system_intclear = r4;
    r3 = 31;
    r4 = count_leading_zeroes(r4);
    r3 = r3 - r4;
    r12 = system_prid;
    r12 = (r12 >> 13) & 0x1u;
    r3 = r3 * 2u + r12;
    r4 = literal_40374e48;  /* 0x3fcb85f0 */
    r3 = r3 * 8u + r4;
    r4 = *(volatile u32 *)r3;
    r2 = r6;
    r6 = *(volatile u32 *)(r3 + 4);
    invoke_window4(r4);
    goto block_40387716;
    goto block_40387716;
block_40387774: ;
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

/* 0x40387798  xt_highint5 */
void fn_xt_highint5(void)
{
    r0 = system_excsave5;
    interrupt_return(5);
}

/* 0x403877a0  xt_nmi */
void fn_xt_nmi(void)
{
    r0 = system_excsave7;
    interrupt_return(7);
}

/* 0x40387d50  _xt_panic */
void fn__xt_panic(void)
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
    *(volatile u32 *)(sp + 60) = r12;
    *(volatile u32 *)(sp + 64) = r13;
    call_flat(fn__xt_context_save);
    r0 = system_exccause;
    *(volatile u32 *)(sp + 80) = r0;
    r0 = system_excvaddr;
    *(volatile u32 *)(sp + 84) = r0;
    r0 = literal_40374e24;  /* 0x00040024 */
    system_ps = r0;
    r6 = sp;
    call_window4(fn_panicHandler);
    return_flat();
}

/* 0x40396c4c  _frxt_int_enter */
void fn__frxt_int_enter(void)
{
    *(volatile u32 *)(sp + 60) = r12;
    *(volatile u32 *)(sp + 64) = r13;
    r12 = r0 | r0;
    call_flat(fn__xt_context_save);
    r4 = system_prid;
    r4 = (r4 >> 13) & 0x1u;
    r2 = literal_40375454;  /* 0x3fcc6e00 */
    r2 = r4 * 4u + r2;
    r3 = literal_40375458;  /* 0x3fcc6df8 */
    r3 = r4 * 4u + r3;
    r2 = *(volatile u32 *)r2;
    if (r2 == 0) goto block_40396c8f;
    r2 = *(volatile u32 *)r3;
    r2 = r2 + 1;
    *(volatile u32 *)r3 = r2;
    if (r2 != 1) goto block_40396c8f;
    r2 = literal_4037545c;  /* 0x3fcc6dd0 */
    r2 = r4 * 4u + r2;
    r2 = *(volatile u32 *)r2;
    if (r2 == 0) goto block_40396c8f;
    *(volatile u32 *)r2 = sp;
    sp = literal_40375460;  /* 0x3fcb9910 */
    r2 = literal_40375464;  /* 0x00000a00 */
    r2 = r4 * r2;
    sp = sp + r2;
block_40396c8f: ;
    r0 = r12;
    return_flat();
}

/* 0x40396c94  _frxt_int_exit */
void fn__frxt_int_exit(void)
{
    r4 = system_prid;
    r4 = (r4 >> 13) & 0x1u;
    r2 = literal_40375454;  /* 0x3fcc6e00 */
    r2 = r4 * 4u + r2;
    r3 = literal_40375458;  /* 0x3fcc6df8 */
    r3 = r4 * 4u + r3;
    swap_interrupt_level(&r0, 3);
    r2 = *(volatile u32 *)r2;
    if (r2 == 0) goto block_40396cd5;
    r2 = *(volatile u32 *)r3;
    r2 = r2 - 1;
    *(volatile u32 *)r3 = r2;
    if (r2 != 0) goto block_40396cd5;
    r2 = literal_4037545c;  /* 0x3fcc6dd0 */
    r2 = r4 * 4u + r2;
    r2 = *(volatile u32 *)r2;
    if (r2 == 0) goto block_40396ccf;
    sp = *(volatile u32 *)r2;
    r2 = literal_40375450;  /* 0x3fcc6dd8 */
    r2 = r4 * 4u + r2;
    r3 = *(volatile u32 *)r2;
    if (r3 == 0) goto block_40396cd5;
    r3 = 0;
    *(volatile u32 *)r2 = r3;
block_40396ccf: ;
    call_window4(fn_vPortYieldFromInt);
    call_flat(fn__frxt_dispatch);
block_40396cd5: ;
    call_flat(fn__xt_context_restore);
    r0 = *(volatile u32 *)sp;
    return_flat();
}

/* 0x40396cdc  _frxt_dispatch */
void fn__frxt_dispatch(void)
{
    call_window4(fn_vTaskSwitchContext);
    r2 = literal_4037545c;  /* 0x3fcc6dd0 */
    r3 = system_prid;
    r3 = (r3 >> 13) & 0x1u;
    r2 = r3 * 4u + r2;
    r3 = *(volatile u32 *)r2;
    sp = *(volatile u32 *)r3;
    *(volatile u32 *)r2 = r3;
    r2 = literal_40375468;  /* 0x3fcc6de0 */
    r3 = system_prid;
    r3 = (r3 >> 13) & 0x1u;
    r2 = r3 * 4u + r2;
    r3 = 1;
    *(volatile u32 *)r2 = r3;
    r2 = *(volatile u32 *)sp;
    if (r2 != 0) goto block_40396d19;
    r2 = *(volatile u32 *)(sp + 12);
    user_threadptr = r2;
    r3 = *(volatile u32 *)(sp + 8);
    r0 = *(volatile u32 *)(sp + 4);
    register_barrier();
    system_ps = r3;
    return;
block_40396d19: ;
    r2 = literal_4037545c;  /* 0x3fcc6dd0 */
    r3 = system_prid;
    r3 = (r3 >> 13) & 0x1u;
    r2 = r3 * 4u + r2;
    r2 = *(volatile u32 *)r2;
    r3 = literal_4037546c;  /* 0x3fcba318 */
    r3 = *(volatile u32 *)r3;
    r2 = r2 + r3;
    r2 = *(volatile u32 *)r2;
    r3 = literal_40375470;  /* 0x3fcba314 */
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

/* 0x40396d50  vPortYield */
void fn_vPortYield(void)
{
    frame_allocate(32);
    r2 = system_ps;
    *(volatile u32 *)(sp + 4) = r0;
    *(volatile u32 *)(sp + 8) = r2;
    r2 = user_threadptr;
    *(volatile u32 *)(sp + 12) = r2;
    r6 = literal_40375474;  /* 0xfffbfff0 */
    r2 = r2 & r6;
    r2 = r2 + 3;
    system_ps = r2;
    register_barrier();
    call_flat(fn_xthal_window_spill_nw);
    r2 = *(volatile u32 *)(sp + 8);
    system_ps = r2;
    swap_interrupt_level(&r2, 3);
    call_flat(fn__xt_coproc_savecs);
    r2 = literal_4037545c;  /* 0x3fcc6dd0 */
    r3 = system_prid;
    r3 = (r3 >> 13) & 0x1u;
    r2 = r3 * 4u + r2;
    r2 = *(volatile u32 *)r2;
    r3 = 0;
    *(volatile u32 *)sp = r3;
    *(volatile u32 *)r2 = sp;
    r3 = literal_4037546c;  /* 0x3fcba318 */
    r3 = *(volatile u32 *)r3;
    r2 = r2 + r3;
    r2 = *(volatile u32 *)r2;
    r3 = literal_40375470;  /* 0x3fcba314 */
    r3 = *(volatile u32 *)r3;
    r2 = r2 - r3;
    r3 = -16;
    r2 = r2 & r3;
    r3 = 0;
    system_cpenable = r3;
    if (r2 == 0) goto block_40396db1;
    *(volatile u16 *)r2 = r3;
block_40396db1: ;
    call_flat(fn__frxt_dispatch);
}

/* 0x40396db4  vPortYieldFromInt */
void fn_vPortYieldFromInt(void)
{
    frame_allocate(16);
    r2 = literal_4037545c;  /* 0x3fcc6dd0 */
    r3 = system_prid;
    r3 = (r3 >> 13) & 0x1u;
    r2 = r3 * 4u + r2;
    r2 = *(volatile u32 *)r2;
    r3 = literal_4037546c;  /* 0x3fcba318 */
    r3 = *(volatile u32 *)r3;
    r2 = r2 + r3;
    r2 = *(volatile u32 *)r2;
    r3 = literal_40375470;  /* 0x3fcba314 */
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

/* 0x40396de8  _frxt_task_coproc_state */
void fn__frxt_task_coproc_state(void)
{
    r3 = system_prid;
    r3 = (r3 >> 13) & 0x1u;
    r15 = literal_40375454;  /* 0x3fcc6e00 */
    r15 = r3 * 4u + r15;
    r15 = *(volatile u32 *)r15;
    if (r15 == 0) goto block_40396e24;
    r15 = literal_40375458;  /* 0x3fcc6df8 */
    r15 = r3 * 4u + r15;
    r15 = *(volatile u32 *)r15;
    if (r15 != 0) goto block_40396e24;
    r15 = literal_4037545c;  /* 0x3fcc6dd0 */
    r15 = r3 * 4u + r15;
    r15 = *(volatile u32 *)r15;
    if (r15 == 0) goto block_40396e26;
    r3 = literal_4037546c;  /* 0x3fcba318 */
    r3 = *(volatile u32 *)r3;
    r15 = r15 + r3;
    r15 = *(volatile u32 *)r15;
    r3 = literal_40375470;  /* 0x3fcba314 */
    r3 = *(volatile u32 *)r3;
    r15 = r15 - r3;
    r3 = -16;
    r15 = r15 & r3;
    return_flat();
block_40396e24: ;
    r15 = 0;
block_40396e26: ;
    return_flat();
}

/* 0x40396e28  _frxt_coproc_exc_hook */
void fn__frxt_coproc_exc_hook(void)
{
    r2 = system_prid;
    r2 = (r2 >> 13) & 0x1u;
    r3 = literal_40375454;  /* 0x3fcc6e00 */
    r3 = r2 * 4u + r3;
    r3 = *(volatile u32 *)r3;
    if (r3 == 0) goto block_40396e53;
    r3 = literal_40375458;  /* 0x3fcc6df8 */
    r3 = r2 * 4u + r3;
    r3 = *(volatile u32 *)r3;
    if (r3 != 0) goto block_40396e53;
    r3 = literal_4037545c;  /* 0x3fcc6dd0 */
    r3 = r2 * 4u + r3;
    r3 = *(volatile u32 *)r3;
    r4 = literal_40375478;  /* 0x3fcba310 */
    r4 = *(volatile u32 *)r4;
    r3 = r3 + r4;
    *(volatile u32 *)r3 = r2;
block_40396e53: ;
    return_flat();
}

/* 0x403a6c98  xthal_window_spill_nw */
void fn_xthal_window_spill_nw(void)
{
    r2 = system_windowbase;
    r2 = r2 + 1;
    set_right_shift(r2);
    r3 = system_windowstart;
    r2 = r3 >> shift_amount;
    r3 = r3 << shift_amount;
    if ((s32)r3 >= 0) goto block_403a6d6c;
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
block_403a6cd6: ;
    if (r2 == 0) goto block_403a6d54;
    if ((r2 & (1u << 0)) != 0) goto block_403a6ce5;
    if ((r2 & (1u << 1)) != 0) goto block_403a6cf9;
    if ((r2 & (1u << 2)) != 0) goto block_403a6d1d;
    goto block_403a6d72;
block_403a6ce5: ;
    r3 = r9 - 16;
    *(volatile u32 *)r3 = r4;
    *(volatile u32 *)(r3 + 4) = r5;
    *(volatile u32 *)(r3 + 8) = r6;
    *(volatile u32 *)(r3 + 12) = r7;
    r6 = r2 >> 1;
    rotate_window(1);
    goto block_403a6cd6;
block_403a6cf9: ;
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
    goto block_403a6cd6;
block_403a6d1d: ;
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
    goto block_403a6cd6;
block_403a6d54: ;
    rotate_window(1);
    r2 = system_windowbase;
    set_left_shift(r2);
    r2 = 1;
    r2 = r2 << shift_amount;
    system_windowstart = r2;
    register_barrier();
    r2 = 0;
    return_flat();
block_403a6d6c: ;
    r2 = 1;
    return_flat();
block_403a6d72: ;
    r2 = r2 << 1;
    r2 = r2 + 1;
    r3 = system_windowbase;
    if ((r2 & (1u << 15)) != 0) goto block_403a6d88;
block_403a6d7d: ;
    r3 = r3 - 1;
    r2 = r2 << 1;
    if ((r2 & (1u << 15)) == 0) goto block_403a6d7d;
    r3 = (r3 >> 0) & 0xfu;
block_403a6d88: ;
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

/* 0x403a6dac  xthal_window_spill */
void fn_xthal_window_spill(void)
{
    frame_allocate(16);
    r6 = literal_40375474;  /* 0xfffbfff0 */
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

/* 0x403a6dd8  xthal_restore_extra_nw */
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

/* 0x403a6e08  xthal_save_extra_nw */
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

/* 0x403a6e38  _xt_context_save */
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
    if (r3 >= 3) goto block_403a6e94;
    r3 = 3;
block_403a6e94: ;
    r0 = literal_40375984;  /* 0x00040020 */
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

/* 0x403a6ee0  _xt_context_restore */
void fn__xt_context_restore(void)
{
    r13 = r0 | r0;
    r2 = sp + 112;
    call_flat(fn_xthal_restore_extra_nw);
    r0 = r13 | r13;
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

/* 0x403a6f3c  _xt_coproc_release */
void fn__xt_coproc_release(void)
{
    frame_allocate(16);
    r4 = 16;
    r4 = r3 * r4;
    r3 = literal_40374e34;  /* 0x3fcb89f0 */
    r3 = r3 + r4;
    r4 = r3 + 16;
    r5 = 0;
    swap_interrupt_level(&r6, 3);
    r7 = literal_40374e38;  /* 0x3fcb8a10 */
block_403a6f54: ;
    r8 = 0;
    system_scompare1 = r8;
    register_barrier();
    r8 = system_prid;
    compare_exchange_word(&r8, r7, 0);
    if (r8 != 0) goto block_403a6f54;
block_403a6f65: ;
    r7 = *(volatile u32 *)r3;
    if (r2 != r7) goto block_403a6f6c;
    *(volatile u32 *)r3 = r5;
block_403a6f6c: ;
    r3 = r3 + 4;
    if (r3 < r4) goto block_403a6f65;
    r7 = literal_40374e38;  /* 0x3fcb8a10 */
    r8 = 0;
    *(volatile u32 *)r7 = r8;
    system_ps = r6;
    return;
}

/* 0x403a6f80  _xt_coproc_savecs */
void fn__xt_coproc_savecs(void)
{
    r2 = system_cpenable;
    if (r2 == 0) goto block_403a6fa7;
    r14 = r0 | r0;
    call_flat(fn__frxt_task_coproc_state);
    r0 = r14 | r14;
    if (r15 == 0) goto block_403a6fa7;
    *(volatile u16 *)(r15 + 4) = r2;
    r13 = literal_40374e3c;  /* 0x3c057800 */
    r15 = *(volatile u32 *)(r15 + 8);
    if ((r2 & (1u << 0)) == 0) goto block_403a6fa0;
    r14 = *(volatile u32 *)r13;
    r3 = r14 + r15;
block_403a6fa0: ;
    if ((r2 & (1u << 3)) == 0) goto block_403a6fa7;
    r14 = *(volatile u32 *)(r13 + 12);
    r3 = r14 + r15;
block_403a6fa7: ;
    return_flat();
}

/* 0x403a6fac  _xt_coproc_restorecs */
void fn__xt_coproc_restorecs(void)
{
    r14 = r0 | r0;
    call_flat(fn__frxt_task_coproc_state);
    r0 = r14 | r14;
    if (r15 == 0) goto block_403a6fd3;
    r3 = *(volatile u16 *)(r15 + 4);
    r3 = r3 ^ r2;
    *(volatile u32 *)(r15 + 4) = r3;
    r13 = literal_40374e3c;  /* 0x3c057800 */
    r15 = *(volatile u32 *)(r15 + 8);
    if ((r2 & (1u << 0)) == 0) goto block_403a6fcc;
    r14 = *(volatile u32 *)r13;
    r3 = r14 + r15;
block_403a6fcc: ;
    if ((r2 & (1u << 3)) == 0) goto block_403a6fd3;
    r14 = *(volatile u32 *)(r13 + 12);
    r3 = r14 + r15;
block_403a6fd3: ;
    return_flat();
}

/* 0x42025da0  _ZnajRKSt9nothrow_t */
void fn__ZnajRKSt9nothrow_t(void)
{
    frame_allocate(32);
    r10 = r2 | r2;
    sp = sp | sp;
    fn__Znaj();
    r2 = r10;
    goto block_42025dc1;
    r10 = r2;
    sp = sp | sp;
    fn___cxa_begin_catch();
    sp = sp | sp;
    fn___cxa_end_catch();
    r2 = 0;
block_42025dc1: ;
    return;
}

/* 0x42025f38  _ZN10__cxxabiv111__terminateEPFvvE */
void fn__ZN10__cxxabiv111__terminateEPFvvE(void)
{
    frame_allocate(32);
    invoke(r2);
    r8 = literal_4200027c;  /* abort */
    invoke(r8);
    r10 = r2;
    sp = sp | sp;
    fn___cxa_begin_catch();
    r8 = literal_4200027c;  /* abort */
    invoke(r8);
}
