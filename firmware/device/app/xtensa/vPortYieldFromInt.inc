/* vPortYieldFromInt
 * RTOS context transfer. The selected task may resume with a different stack, PS and return address. */
    entry       a1, 16
    l32r        a2, .Lword_4037545c
    rsr.prid    a3
    extui       a3, a3, 13, 1
    addx4       a2, a3, a2
    l32i.n      a2, a2, 0
    l32r        a3, .Lword_4037546c
    l32i.n      a3, a3, 0
    add.n       a2, a2, a3
    l32i.n      a2, a2, 0
    l32r        a3, .Lword_40375470
    l32i.n      a3, a3, 0
    sub         a2, a2, a3
    movi.n      a3, -16
    and         a2, a2, a3
    rsr.cpenable a3
    s16i        a3, a2, 0
    movi.n      a3, 0
    wsr.cpenable a3
    retw.n
