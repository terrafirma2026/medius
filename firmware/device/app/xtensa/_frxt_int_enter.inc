/* _frxt_int_enter
 * RTOS context transfer. The selected task may resume with a different stack, PS and return address. */
    s32i        a12, a1, 60
    s32i        a13, a1, 64
    or          a12, a0, a0
    call0       _xt_context_save
    rsr.prid    a4
    extui       a4, a4, 13, 1
    l32r        a2, .Lword_40375454
    addx4       a2, a4, a2
    l32r        a3, .Lword_40375458
    addx4       a3, a4, a3
    l32i        a2, a2, 0
    beqz.n      a2, .Lpc_40396c8f
    l32i.n      a2, a3, 0
    addi.n      a2, a2, 1
    s32i.n      a2, a3, 0
    bnei        a2, 1, .Lpc_40396c8f
    l32r        a2, .Lword_4037545c
    addx4       a2, a4, a2
    l32i.n      a2, a2, 0
    beqz.n      a2, .Lpc_40396c8f
    s32i.n      a1, a2, 0
    l32r        a1, .Lword_40375460
    l32r        a2, .Lword_40375464
    mull        a2, a4, a2
    add.n       a1, a1, a2
.Lpc_40396c8f:
    mov.n       a0, a12
    ret.n
