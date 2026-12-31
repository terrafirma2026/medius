/* _xt_syscall_exc
 * Exception control transfer within the shared handler block. Preserve the interrupted register window. */
    addmi       a1, a1, -256
    addi        a1, a1, 64
    s32i        a12, a1, 60
    s32i        a13, a1, 64
    call0       _xt_context_save
    rsr.epc1    a2
    addi        a3, a2, 3
    rsr.lend    a0
    bne         a3, a0, .Lpc_403872dd
    rsr.lcount  a0
    beqz        a0, .Lpc_403872dd
    addi.n      a0, a0, -1
    wsr.lcount  a0
    rsr.lbeg    a3
.Lpc_403872dd:
    wsr.epc1    a3
    call0       _xt_context_restore
    addmi       a1, a1, 256
    addi        a1, a1, -64
    movi.n      a0, -1
    movnez      a2, a0, a2
    rsr.excsave1 a0
    rfe
.Lpc_403872f4:
    j           sub_40387592
