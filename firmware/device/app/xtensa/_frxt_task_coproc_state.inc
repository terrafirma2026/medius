/* _frxt_task_coproc_state
 * Preserve coprocessor state and use the Xtensa save-area layout and entry convention. */
    rsr.prid    a3
    extui       a3, a3, 13, 1
    l32r        a15, .Lword_40375454
    addx4       a15, a3, a15
    l32i.n      a15, a15, 0
    beqz.n      a15, .Lpc_40396e24
    l32r        a15, .Lword_40375458
    addx4       a15, a3, a15
    l32i.n      a15, a15, 0
    bnez.n      a15, .Lpc_40396e24
    l32r        a15, .Lword_4037545c
    addx4       a15, a3, a15
    l32i.n      a15, a15, 0
    beqz.n      a15, .Lpc_40396e26
    l32r        a3, .Lword_4037546c
    l32i.n      a3, a3, 0
    add.n       a15, a15, a3
    l32i.n      a15, a15, 0
    l32r        a3, .Lword_40375470
    l32i.n      a3, a3, 0
    sub         a15, a15, a3
    movi.n      a3, -16
    and         a15, a15, a3
    ret.n
.Lpc_40396e24:
    movi.n      a15, 0
.Lpc_40396e26:
    ret.n
