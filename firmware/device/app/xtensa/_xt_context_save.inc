/* _xt_context_save
 * Save or restore the interrupted register file, SAR and hardware loop state without rotating the window. */
    s32i        a2, a1, 20
    s32i        a3, a1, 24
    s32i        a4, a1, 28
    s32i.n      a5, a1, 32
    s32i.n      a6, a1, 36
    s32i.n      a7, a1, 40
    s32i.n      a8, a1, 44
    s32i.n      a9, a1, 48
    s32i.n      a10, a1, 52
    s32i.n      a11, a1, 56
    s32i        a14, a1, 68
    s32i        a15, a1, 72
    rsr.sar     a3
    s32i        a3, a1, 76
    rsr.lbeg    a3
    s32i        a3, a1, 88
    rsr.lend    a3
    s32i        a3, a1, 92
    movi.n      a3, 0
    xsr.lcount  a3
    s32i        a3, a1, 96
    mov.n       a9, a0
    s32i        a12, a1, 100
    s32i        a13, a1, 104
    s32i        a9, a1, 108
    l32i.n      a12, a1, 60
    l32i        a13, a1, 64
    l32i.n      a9, a1, 48
    addi        a2, a1, 112
    call0       xthal_save_extra_nw
    rsr.ps      a2
    movi.n      a0, 15
    and         a3, a2, a0
    bgeui       a3, 3, .Lpc_403a6e94
    movi.n      a3, 3
.Lpc_403a6e94:
    l32r        a0, .Lword_40375984
    or          a3, a3, a0
    wsr.ps      a3
    rsr.epc1    a0
    addmi       a1, a1, 256
    addi        a1, a1, -64
    and         a12, a12, a12
    rotw        3
    and         a12, a12, a12
    rotw        3
    and         a12, a12, a12
    rotw        3
    and         a12, a12, a12
    rotw        3
    and         a12, a12, a12
    rotw        4
    addmi       a1, a1, -256
    addi        a1, a1, 64
    wsr.ps      a2
    rsync
    wsr.epc1    a0
    l32i        a12, a1, 100
    l32i        a13, a1, 104
    l32i        a9, a1, 108
    mov.n       a0, a9
    ret.n
