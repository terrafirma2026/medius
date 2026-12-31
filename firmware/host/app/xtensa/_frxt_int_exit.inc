/* _frxt_int_exit
 * RTOS context transfer. The selected task may resume with a different stack, PS and return address. */
    rsr.prid    a4
    extui       a4, a4, 13, 1
    l32r        a2, .Lword_40374f64
    addx4       a2, a4, a2
    l32r        a3, .Lword_40374f84
    addx4       a3, a4, a3
    rsil        a0, 3
    l32i.n      a2, a2, 0
    beqz.n      a2, .Lpc_4038a565
    l32i.n      a2, a3, 0
    addi.n      a2, a2, -1
    s32i.n      a2, a3, 0
    bnez.n      a2, .Lpc_4038a565
    l32r        a2, .Lword_40374eec
    addx4       a2, a4, a2
    l32i.n      a2, a2, 0
    beqz.n      a2, .Lpc_4038a559
    l32i.n      a1, a2, 0
    l32r        a2, .Lword_40374fa4
    addx4       a2, a4, a2
    l32i.n      a3, a2, 0
    beqz.n      a3, .Lpc_4038a565
    movi        a3, 0
    s32i        a3, a2, 0
.Lpc_4038a559:
    or          a1, a1, a1
    call4       vPortYieldFromInt
    or          a1, a1, a1
    call0       _frxt_dispatch
.Lpc_4038a565:
    call0       _xt_context_restore
    l32i.n      a0, a1, 0
    ret.n
