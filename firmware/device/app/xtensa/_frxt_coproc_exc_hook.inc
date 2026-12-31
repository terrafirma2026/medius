/* _frxt_coproc_exc_hook
 * Preserve coprocessor state and use the Xtensa save-area layout and entry convention. */
    rsr.prid    a2
    extui       a2, a2, 13, 1
    l32r        a3, .Lword_40375454
    addx4       a3, a2, a3
    l32i.n      a3, a3, 0
    beqz.n      a3, .Lpc_40396e53
    l32r        a3, .Lword_40375458
    addx4       a3, a2, a3
    l32i.n      a3, a3, 0
    bnez.n      a3, .Lpc_40396e53
    l32r        a3, .Lword_4037545c
    addx4       a3, a2, a3
    l32i.n      a3, a3, 0
    l32r        a4, .Lword_40375478
    l32i.n      a4, a4, 0
    add.n       a3, a3, a4
    s32i.n      a2, a3, 0
.Lpc_40396e53:
    ret.n
