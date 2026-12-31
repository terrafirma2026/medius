/* sub_40380e5c
 * Interrupt or exception handler. Preserve the hardware exception frame and use the required interrupt return convention. */
    movi.n      a0, 1
    wsr.exccause a0
    rsr.epc6    a0
    wsr.epc1    a0
    rsr.excsave6 a0
    wsr.excsave1 a0
    call0       _xt_panic
    rfi         6
