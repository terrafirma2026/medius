/* xthal_restore_extra_nw
 * Preserve coprocessor state and use the Xtensa save-area layout and entry convention. */
    l32i.n      a3, a2, 0
    wur.threadptr a3
    l32i.n      a3, a2, 4
    wsr.acclo   a3
    l32i.n      a3, a2, 8
    wsr.acchi   a3
    l32i.n      a3, a2, 12
    wsr.br      a3
    l32i.n      a3, a2, 16
    wsr.scompare1 a3
    l32i.n      a3, a2, 20
    wsr.m0      a3
    l32i.n      a3, a2, 24
    wsr.m1      a3
    l32i.n      a3, a2, 28
    wsr.m2      a3
    l32i.n      a3, a2, 32
    wsr.m3      a3
    ret.n
