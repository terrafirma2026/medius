/* _Level2Vector
 * Architectural vector. No prologue is permitted before the first exception instruction. */
    wsr.excsave2 a0
    call0       _xt_medint2
