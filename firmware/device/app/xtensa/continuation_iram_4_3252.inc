/* continuation_iram_4_3252
 * Level 4 fast branch. Preserve EXCSAVE4, use the flat callback ABI and exit with RFI 4. */
    l32r        a0, .Lword_4037451c
    s32i.n      a2, a0, 4
    s32i.n      a3, a0, 8
    s32i.n      a4, a0, 12
    rsr.excsave4 a2
    s32i.n      a2, a0, 0
    movi.n      a0, 37
    wsr.ps      a0
    rsync
    l32r        a3, .Lword_40374520
    wsr.intclear a3
    rsr.prid    a3
    extui       a3, a3, 13, 1
    beqz.n      a3, .Lpc_403761f6
    l32r        a3, .Lword_40374524
    movi.n      a4, 0
    s32i.n      a4, a3, 0
    j           .Lpc_403761fd
.Lpc_403761f6:
    l32r        a3, .Lword_40374528
    movi.n      a4, 0
    s32i.n      a4, a3, 0
.Lpc_403761fd:
    l32r        a0, .Lword_4037452c
    memw
    s32i.n      a0, a0, 0
    l32r        a0, .Lword_40374530
    l32i.n      a0, a0, 0
    l32r        a2, .Lword_40374534
    l32i.n      a2, a2, 0
    callx0      a0
    l32r        a0, .Lword_4037451c
    l32i.n      a2, a0, 4
    l32i.n      a3, a0, 8
    l32i.n      a4, a0, 12
    l32r        a0, .Lword_40374538
    memw
    s32i.n      a0, a0, 0
    rsr.excsave4 a0
    rfi         4
