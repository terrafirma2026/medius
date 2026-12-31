/* _frxt_int_enter
 * RTOS context transfer. The selected task may resume with a different stack, PS and return address. */
    s32i.n      a12, a1, 60
    s32i        a13, a1, 64
    mov.n       a12, a0
    call0       _xt_context_save
    rsr.prid    a4
    extui       a4, a4, 13, 1
    l32r        a2, .Lword_40374f64
    addx4       a2, a4, a2
    l32r        a3, .Lword_40374f84
    addx4       a3, a4, a3
    l32i.n      a2, a2, 0
    beqz.n      a2, .Lpc_4038a518
    l32i.n      a2, a3, 0
    addi.n      a2, a2, 1
    s32i.n      a2, a3, 0
    bnei        a2, 1, .Lpc_4038a518
    l32r        a2, .Lword_40374eec
    addx4       a2, a4, a2
    l32i.n      a2, a2, 0
    beqz.n      a2, .Lpc_4038a518
    s32i.n      a1, a2, 0
    l32r        a1, .Lword_40374fa8
    l32r        a2, .Lword_40374d40
    mull        a2, a4, a2
    add.n       a1, a1, a2
.Lpc_4038a518:
    mov.n       a0, a12
    ret.n
