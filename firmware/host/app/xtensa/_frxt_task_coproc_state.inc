/* _frxt_task_coproc_state
 * Preserve coprocessor state and use the Xtensa save-area layout and entry convention. */
    rsr.prid    a3
    extui       a3, a3, 13, 1
    l32r        a15, .Lword_40374f64
    addx4       a15, a3, a15
    l32i.n      a15, a15, 0
    beqz.n      a15, .Lpc_4038a6b4
    l32r        a15, .Lword_40374f84
    addx4       a15, a3, a15
    l32i.n      a15, a15, 0
    bnez.n      a15, .Lpc_4038a6b4
    l32r        a15, .Lword_40374eec
    addx4       a15, a3, a15
    l32i.n      a15, a15, 0
    beqz.n      a15, .Lpc_4038a6b6
    l32r        a3, .Lword_40374fac
    l32i.n      a3, a3, 0
    add.n       a15, a15, a3
    l32i.n      a15, a15, 0
    l32r        a3, .Lword_40374fb0
    l32i.n      a3, a3, 0
    sub         a15, a15, a3
    movi.n      a3, -16
    and         a15, a15, a3
    ret.n
.Lpc_4038a6b4:
    movi.n      a15, 0
.Lpc_4038a6b6:
    ret.n
