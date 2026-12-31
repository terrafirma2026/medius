/* xt_nmi
 * Interrupt or exception handler. Preserve the hardware exception frame and use the required interrupt return convention. */
    rsr.excsave7 a0
    rfi         7
