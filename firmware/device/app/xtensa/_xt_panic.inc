/* _xt_panic
 * Exception landing code. Preserve the interrupted PC and exception registers for the panic path. */
    or          a0, a1, a1
    addmi       a1, a1, -256
    addi        a1, a1, 64
    s32i        a0, a1, 16
    s32e        a0, a1, -12
    rsr.ps      a0
    s32i.n      a0, a1, 8
    rsr.epc1    a0
    s32i.n      a0, a1, 4
    rsr.excsave1 a0
    s32i.n      a0, a1, 12
    s32e        a0, a1, -16
    s32i.n      a12, a1, 60
    s32i        a13, a1, 64
    call0       _xt_context_save
    rsr.exccause a0
    s32i        a0, a1, 80
    rsr.excvaddr a0
    s32i        a0, a1, 84
    l32r        a0, .Lword_40374e24
    wsr.ps      a0
    mov.n       a6, a1
    call4       panicHandler
    ret.n
