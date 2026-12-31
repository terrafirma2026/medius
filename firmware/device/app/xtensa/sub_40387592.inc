/* sub_40387592
 * Exception landing code. Preserve the interrupted PC and exception registers for the panic path. */
    movi.n      a0, 4
    wsr.exccause a0
    or          a1, a1, a1
    call0       _xt_panic
    ill
