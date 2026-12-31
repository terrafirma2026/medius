/* _NMIExceptionVector
 * Architectural vector. No prologue is permitted before the first exception instruction. */
    wsr.excsave7 a0
    call0       xt_nmi
