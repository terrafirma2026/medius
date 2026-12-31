/* _xt_coproc_restorecs
 * Preserve coprocessor state and use the Xtensa save-area layout and entry convention. */
    mov.n       a14, a0
    call0       _frxt_task_coproc_state
    mov.n       a0, a14
    beqz.n      a15, .Lpc_40395a98
    l16ui       a3, a15, 4
    xor         a3, a3, a2
    s32i.n      a3, a15, 4
    l32r        a13, .Lword_40374b64
    l32i.n      a15, a15, 8
    bbci        a2, 0, .Lpc_40395a91
    l32i.n      a14, a13, 0
    add.n       a3, a14, a15
.Lpc_40395a91:
    bbci        a2, 3, .Lpc_40395a98
    l32i.n      a14, a13, 12
    add.n       a3, a14, a15
.Lpc_40395a98:
    ret.n
