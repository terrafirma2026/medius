/* _xt_coproc_savecs
 * Preserve coprocessor state and use the Xtensa save-area layout and entry convention. */
    rsr.cpenable a2
    beqz        a2, .Lpc_403a6fa7
    or          a14, a0, a0
    call0       _frxt_task_coproc_state
    or          a0, a14, a14
    beqz.n      a15, .Lpc_403a6fa7
    s16i        a2, a15, 4
    l32r        a13, .Lword_40374e3c
    l32i.n      a15, a15, 8
    bbci        a2, 0, .Lpc_403a6fa0
    l32i.n      a14, a13, 0
    add.n       a3, a14, a15
.Lpc_403a6fa0:
    bbci        a2, 3, .Lpc_403a6fa7
    l32i.n      a14, a13, 12
    add.n       a3, a14, a15
.Lpc_403a6fa7:
    ret.n
