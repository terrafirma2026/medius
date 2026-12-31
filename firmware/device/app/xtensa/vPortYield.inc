/* vPortYield
 * RTOS context transfer. The selected task may resume with a different stack, PS and return address. */
    entry       a1, 32
    rsr.ps      a2
    s32i        a0, a1, 4
    s32i        a2, a1, 8
    rur.threadptr a2
    s32i.n      a2, a1, 12
    l32r        a6, .Lword_40375474
    and         a2, a2, a6
    addi.n      a2, a2, 3
    wsr.ps      a2
    rsync
    call0       xthal_window_spill_nw
    l32i.n      a2, a1, 8
    wsr.ps      a2
    rsil        a2, 3
    call0       _xt_coproc_savecs
    l32r        a2, .Lword_4037545c
    rsr.prid    a3
    extui       a3, a3, 13, 1
    addx4       a2, a3, a2
    l32i.n      a2, a2, 0
    movi.n      a3, 0
    s32i.n      a3, a1, 0
    s32i.n      a1, a2, 0
    l32r        a3, .Lword_4037546c
    l32i.n      a3, a3, 0
    add.n       a2, a2, a3
    l32i.n      a2, a2, 0
    l32r        a3, .Lword_40375470
    l32i.n      a3, a3, 0
    sub         a2, a2, a3
    movi.n      a3, -16
    and         a2, a2, a3
    movi.n      a3, 0
    wsr.cpenable a3
    beqz.n      a2, .Lpc_40396db1
    s16i        a3, a2, 0
.Lpc_40396db1:
    call0       _frxt_dispatch
