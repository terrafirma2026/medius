/* xt_highint5
 * Interrupt or exception handler. Preserve the hardware exception frame and use the required interrupt return convention. */
    rsr.excsave5 a0
    rfi         5
