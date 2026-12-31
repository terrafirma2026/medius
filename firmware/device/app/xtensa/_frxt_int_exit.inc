/* _frxt_int_exit
 * RTOS context transfer. The selected task may resume with a different stack, PS and return address. */
    rsr.prid    a4
    extui       a4, a4, 13, 1
    l32r        a2, .Lword_40375454
    addx4       a2, a4, a2
    l32r        a3, .Lword_40375458
    addx4       a3, a4, a3
    rsil        a0, 3
    l32i.n      a2, a2, 0
    beqz.n      a2, .Lpc_40396cd5
    l32i.n      a2, a3, 0
    addi.n      a2, a2, -1
    s32i.n      a2, a3, 0
    bnez.n      a2, .Lpc_40396cd5
    l32r        a2, .Lword_4037545c
    addx4       a2, a4, a2
    l32i.n      a2, a2, 0
    beqz.n      a2, .Lpc_40396ccf
    l32i.n      a1, a2, 0
    l32r        a2, .Lword_40375450
    addx4       a2, a4, a2
    l32i.n      a3, a2, 0
    beqz.n      a3, .Lpc_40396cd5
    movi.n      a3, 0
    s32i.n      a3, a2, 0
.Lpc_40396ccf:
    call4       vPortYieldFromInt
    call0       _frxt_dispatch
.Lpc_40396cd5:
    call0       _xt_context_restore
    l32i.n      a0, a1, 0
    ret.n
