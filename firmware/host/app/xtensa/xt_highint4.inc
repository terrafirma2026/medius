/* xt_highint4
 * Interrupt or exception handler. Preserve the hardware exception frame and use the required interrupt return convention. */
    rsr.interrupt a0
    extui       a0, a0, 28, 1
    bnez        a0, .Lpc_40375b99
    mov.n       a0, a1
    addmi       a1, a1, -256
    addi        a1, a1, 64
    s32i.n      a0, a1, 16
    s32e        a0, a1, -12
    rsr.ps      a0
    s32i.n      a0, a1, 8
    rsr.epc4    a0
    s32i.n      a0, a1, 4
    rsr.excsave4 a0
    s32i.n      a0, a1, 12
    s32e        a0, a1, -16
    s32i.n      a12, a1, 60
    s32i        a13, a1, 64
    call0       _xt_context_save
    rsr.excvaddr a0
    s32i        a0, a1, 84
    rsr.interrupt a0
    extui       a0, a0, 25, 1
    beqz.n      a0, .Lpc_40375b60
    rsr.intenable a0
    l32r        a4, .Lword_403744f4
    and         a0, a4, a0
    wsr.intenable a0
    movi.n      a0, 7
    j           .Lpc_40375b70
    .zero 1
.Lpc_40375b60:
    l32r        a0, .Lword_403744f8
    l32i.n      a0, a0, 0
    bnez.n      a0, .Lpc_40375b6d
    movi.n      a0, 6
    j           .Lpc_40375b70
    .zero 1
.Lpc_40375b6d:
    movi        a0, 5
.Lpc_40375b70:
    s32i        a0, a1, 80
    l32r        a0, .Lword_403744fc
    wsr.ps      a0
    or          a6, a1, a1
    call4       panicHandler
    call0       _xt_context_restore
    l32i.n      a0, a1, 8
    wsr.ps      a0
    l32i.n      a0, a1, 4
    wsr.epc4    a0
    l32i.n      a0, a1, 12
    l32i.n      a1, a1, 16
    rsync
    rsr.excsave4 a0
    rfi         4
.Lpc_40375b99:
    l32r        a0, .Lword_40374500
    jx          a0
