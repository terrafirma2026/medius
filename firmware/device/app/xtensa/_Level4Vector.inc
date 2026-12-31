/* _Level4Vector
 * Architectural vector. No prologue is permitted before the first exception instruction. */
    wsr.excsave4 a0
    call0       xt_highint4
