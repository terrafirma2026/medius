/* _xt_user_exc
 * Interrupt or exception handler. Preserve the hardware exception frame and use the required interrupt return convention. */
    rsr.exccause a0
    bnei        a0, 4, .Lpc_40380e9d
    j           .Lpc_40381234
.Lpc_40380e9d:
    bgeui       a0, 32, .Lpc_40380e90
    beqi        a0, 5, .Lpc_40380e84
    beqi        a0, 1, .Lpc_40380e8c
    or          a0, a1, a1
    addmi       a1, a1, -256
    addi        a1, a1, 64
    s32i        a0, a1, 16
    s32e        a0, a1, -12
    rsr.ps      a0
    s32i.n      a0, a1, 8
    rsr.epc1    a0
    s32i.n      a0, a1, 4
    rsr.excsave1 a0
    s32i.n      a0, a1, 12
    s32e        a0, a1, -16
    s32i        a12, a1, 60
    s32i        a13, a1, 64
    call0       _xt_context_save
    rsr.exccause a0
    s32i        a0, a1, 80
    rsr.excvaddr a0
    s32i        a0, a1, 84
    l32r        a0, .Lword_40374b48
    wsr.ps      a0
    l32i.n      a3, a1, 12
    s32e        a3, a1, -16
    l32i.n      a3, a1, 16
    s32e        a3, a1, -12
    rsr.epc1    a0
    l32r        a5, .Lword_40374b4c
    rsync
    or          a0, a0, a5
    addx2       a0, a5, a0
    rsr.exccause a2
    rsr.exccause a2
    l32r        a3, .Lword_40374b50
    rsr.prid    a4
    extui       a4, a4, 13, 1
    addx2       a2, a2, a4
    addx4       a4, a2, a3
    l32i.n      a4, a4, 0
    mov.n       a6, a1
    callx4      a4
    call0       _xt_context_restore
    l32i.n      a0, a1, 8
    wsr.ps      a0
    l32i.n      a0, a1, 4
    wsr.epc1    a0
    l32i.n      a0, a1, 12
    l32i.n      a1, a1, 16
    rsync
    rfe
