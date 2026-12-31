/* _xt_coproc_release
 * Preserve coprocessor state and use the Xtensa save-area layout and entry convention. */
    entry       a1, 16
    movi.n      a4, 16
    mull        a4, a3, a4
    l32r        a3, .Lword_40374b5c
    add.n       a3, a3, a4
    addi        a4, a3, 16
    movi.n      a5, 0
    rsil        a6, 3
    l32r        a7, .Lword_40374b60
.Lpc_40395a20:
    movi.n      a8, 0
    wsr.scompare1 a8
    rsync
    rsr.prid    a8
    s32c1i      a8, a7, 0
    bnez        a8, .Lpc_40395a20
.Lpc_40395a31:
    l32i.n      a7, a3, 0
    bne         a2, a7, .Lpc_40395a38
    s32i.n      a5, a3, 0
.Lpc_40395a38:
    addi.n      a3, a3, 4
    bltu        a3, a4, .Lpc_40395a31
    l32r        a7, .Lword_40374b60
    movi.n      a8, 0
    s32i.n      a8, a7, 0
    wsr.ps      a6
    retw.n
