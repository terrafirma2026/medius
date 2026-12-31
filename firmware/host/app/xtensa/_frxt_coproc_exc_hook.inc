/* _frxt_coproc_exc_hook
 * Preserve coprocessor state and use the Xtensa save-area layout and entry convention. */
    rsr.prid    a2
    extui       a2, a2, 13, 1
    l32r        a3, .Lword_40374f64
    addx4       a3, a2, a3
    l32i.n      a3, a3, 0
    beqz.n      a3, .Lpc_4038a6e4
    l32r        a3, .Lword_40374f84
    addx4       a3, a2, a3
    l32i.n      a3, a3, 0
    bnez.n      a3, .Lpc_4038a6e4
    l32r        a3, .Lword_40374eec
    addx4       a3, a2, a3
    l32i.n      a3, a3, 0
    l32r        a4, .Lword_40374fb8
    l32i.n      a4, a4, 0
    add.n       a3, a3, a4
    s32i        a2, a3, 0
.Lpc_4038a6e4:
    ret.n
