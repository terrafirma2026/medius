/* _xt_alloca_exc
 * Repair a partially advanced window and tail-transfer to its underflow handler. */
    rsr.windowbase a0
    rotw        -1
    rsr.ps      a2
    extui       a3, a2, 8, 4
    xor         a3, a3, a4
    rsr.excsave1 a4
    slli        a3, a3, 8
    xor         a2, a2, a3
    wsr.ps      a2
    rsync
    bbci        a4, 31, _WindowUnderflow4
    rotw        -1
    bbci        a8, 30, _WindowUnderflow8
    rotw        -1
    j           _WindowUnderflow12
