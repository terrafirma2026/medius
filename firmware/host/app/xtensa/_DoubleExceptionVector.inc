/* _DoubleExceptionVector
 * Architectural vector. No prologue is permitted before the first exception instruction. */
    break       1, 4
    movi.n      a0, 2
    wsr.exccause a0
    call0       _xt_panic
    rfde
