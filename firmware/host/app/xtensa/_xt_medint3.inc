/* _xt_medint3
 * Interrupt or exception handler. Preserve the hardware exception frame and use the required interrupt return convention. */
    or          a0, a1, a1
    addmi       a1, a1, -256
    addi        a1, a1, 64
    s32i        a0, a1, 16
    rsr.eps3    a0
    s32i        a0, a1, 8
    rsr.epc3    a0
    s32i.n      a0, a1, 4
    rsr.excsave3 a0
    s32i.n      a0, a1, 12
    l32r        a0, .Lword_40374b80
    s32i.n      a0, a1, 0
    mov.n       a0, a1
    wsr.excsave3 a0
    call0       _frxt_int_enter
    l32r        a0, .Lword_40374b84
    wsr.ps      a0
    rsync
.Lpc_403813b2:
    rsr.intenable a2
    rsr.interrupt a3
    l32r        a4, .Lword_40374b88
    and         a2, a2, a3
    and         a2, a2, a4
    beqz        a2, .Lpc_40381414
    rsr.excsave3 a0
    l32i.n      a3, a0, 12
    s32e        a3, a1, -16
    l32i.n      a3, a0, 16
    s32e        a3, a1, -12
    rsr.epc3    a0
    l32r        a4, .Lword_40374b4c
    or          a0, a0, a4
    addx2       a0, a4, a0
.Lpc_403813dd:
    addi.n      a4, a2, -1
    and         a2, a2, a4
    bnez        a2, .Lpc_403813dd
    addi.n      a4, a4, 1
    wsr.intclear a4
    movi.n      a3, 31
    nsau        a4, a4
    sub         a3, a3, a4
    rsr.prid    a12
    extui       a12, a12, 13, 1
    addx2       a3, a3, a12
    l32r        a4, .Lword_40374b70
    addx8       a3, a3, a4
    l32i.n      a4, a3, 0
    or          a2, a6, a6
    l32i        a6, a3, 4
    callx4      a4
    j           .Lpc_403813b2
    j           .Lpc_403813b2
    .zero 2
.Lpc_40381414:
    or          a1, a1, a1
    call0       _frxt_int_exit
    .zero 2
    l32i.n      a0, a1, 8
    wsr.eps3    a0
    l32i.n      a0, a1, 4
    wsr.epc3    a0
    l32i.n      a0, a1, 12
    l32i.n      a1, a1, 16
    rsync
    rfi         3
    rsr.excsave4 a0
    rfi         4
