/* xthal_save_extra_nw
 * Preserve coprocessor state and use the Xtensa save-area layout and entry convention. */
    rur.threadptr a3
    s32i.n      a3, a2, 0
    rsr.acclo   a3
    s32i.n      a3, a2, 4
    rsr.acchi   a3
    s32i.n      a3, a2, 8
    rsr.br      a3
    s32i.n      a3, a2, 12
    rsr.scompare1 a3
    s32i.n      a3, a2, 16
    rsr.m0      a3
    s32i.n      a3, a2, 20
    rsr.m1      a3
    s32i.n      a3, a2, 24
    rsr.m2      a3
    s32i.n      a3, a2, 28
    rsr.m3      a3
    s32i.n      a3, a2, 32
    ret.n
