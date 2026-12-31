/* continuation_iram_4_2607
 * Level 4 fast branch. Preserve EXCSAVE4, use the flat callback ABI and exit with RFI 4. */
    l32r        a0, .Lword_40374530
    s32i.n      a2, a0, 4
    s32i.n      a3, a0, 8
    s32i.n      a4, a0, 12
    rsr.excsave4 a2
    s32i.n      a2, a0, 0
    movi.n      a0, 37
    wsr.ps      a0
    rsync
    l32r        a3, .Lword_40374534
    wsr.intclear a3
    rsr.prid    a3
    extui       a3, a3, 13, 1
    beqz.n      a3, .Lpc_40375d34
    l32r        a3, .Lword_40374538
    movi.n      a4, 0
    s32i.n      a4, a3, 0
    j           .Lpc_40375d3b
    .zero 2
.Lpc_40375d34:
    l32r        a3, .Lword_4037453c
    movi.n      a4, 0
    s32i.n      a4, a3, 0
.Lpc_40375d3b:
    l32r        a0, .Lword_40374540
    memw
    s32i.n      a0, a0, 0
    l32r        a0, .Lword_40374544
    l32i.n      a0, a0, 0
    l32r        a2, .Lword_40374548
    l32i.n      a2, a2, 0
    callx0      a0
    l32r        a0, .Lword_40374530
    l32i.n      a2, a0, 4
    l32i.n      a3, a0, 8
    l32i.n      a4, a0, 12
    l32r        a0, .Lword_4037454c
    memw
    s32i.n      a0, a0, 0
    rsr.excsave4 a0
    rfi         4
