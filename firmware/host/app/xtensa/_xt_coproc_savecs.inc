/* _xt_coproc_savecs
 * Preserve coprocessor state and use the Xtensa save-area layout and entry convention. */
    rsr.cpenable a2
    beqz.n      a2, .Lpc_40395a70
    mov.n       a14, a0
    call0       _frxt_task_coproc_state
    mov.n       a0, a14
    beqz.n      a15, .Lpc_40395a70
    s16i        a2, a15, 4
    l32r        a13, .Lword_40374b64
    l32i.n      a15, a15, 8
    bbci        a2, 0, .Lpc_40395a69
    l32i.n      a14, a13, 0
    add.n       a3, a14, a15
.Lpc_40395a69:
    bbci        a2, 3, .Lpc_40395a70
    l32i.n      a14, a13, 12
    add.n       a3, a14, a15
.Lpc_40395a70:
    ret.n
