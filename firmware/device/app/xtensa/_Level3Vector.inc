/* _Level3Vector
 * Architectural vector. No prologue is permitted before the first exception instruction. */
    wsr.excsave3 a0
    call0       _xt_medint3
