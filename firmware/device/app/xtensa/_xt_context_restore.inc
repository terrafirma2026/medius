/* _xt_context_restore
 * Save or restore the interrupted register file, SAR and hardware loop state without rotating the window. */
    or          a13, a0, a0
    addi        a2, a1, 112
    call0       xthal_restore_extra_nw
    or          a0, a13, a13
    l32i        a2, a1, 88
    l32i        a3, a1, 92
    wsr.lbeg    a2
    l32i        a2, a1, 96
    wsr.lend    a3
    wsr.lcount  a2
    l32i        a3, a1, 76
    l32i        a2, a1, 20
    wsr.sar     a3
    l32i.n      a3, a1, 24
    l32i.n      a4, a1, 28
    l32i.n      a5, a1, 32
    l32i.n      a6, a1, 36
    l32i.n      a7, a1, 40
    l32i.n      a8, a1, 44
    l32i.n      a9, a1, 48
    l32i.n      a10, a1, 52
    l32i.n      a11, a1, 56
    l32i.n      a12, a1, 60
    l32i        a13, a1, 64
    l32i        a14, a1, 68
    l32i        a15, a1, 72
    ret.n
