/* _xt_user_exit
 * Interrupt or exception handler. Preserve the hardware exception frame and use the required interrupt return convention. */
    l32i.n      a0, a1, 8
    wsr.ps      a0
    l32i.n      a0, a1, 4
    wsr.epc1    a0
    l32i.n      a0, a1, 12
    l32i.n      a1, a1, 16
    rsync
    rfe
