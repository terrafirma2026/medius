/* _frxt_dispatch
 * RTOS context transfer. The selected task may resume with a different stack, PS and return address. */
    call4       vTaskSwitchContext
    l32r        a2, .Lword_4037545c
    rsr.prid    a3
    extui       a3, a3, 13, 1
    addx4       a2, a3, a2
    l32i        a3, a2, 0
    l32i        a1, a3, 0
    s32i        a3, a2, 0
    l32r        a2, .Lword_40375468
    rsr.prid    a3
    extui       a3, a3, 13, 1
    addx4       a2, a3, a2
    movi.n      a3, 1
    s32i.n      a3, a2, 0
    l32i.n      a2, a1, 0
    bnez.n      a2, .Lpc_40396d19
    l32i.n      a2, a1, 12
    wur.threadptr a2
    l32i.n      a3, a1, 8
    l32i.n      a0, a1, 4
    rsync
    wsr.ps      a3
    retw.n
.Lpc_40396d19:
    l32r        a2, .Lword_4037545c
    rsr.prid    a3
    extui       a3, a3, 13, 1
    addx4       a2, a3, a2
    l32i        a2, a2, 0
    l32r        a3, .Lword_4037546c
    l32i        a3, a3, 0
    add         a2, a2, a3
    l32i.n      a2, a2, 0
    l32r        a3, .Lword_40375470
    l32i.n      a3, a3, 0
    sub         a2, a2, a3
    movi.n      a3, -16
    and         a2, a2, a3
    l16ui       a3, a2, 0
    wsr.cpenable a3
    call0       _xt_context_restore
    rsync
    l32i.n      a0, a1, 0
    ret.n
