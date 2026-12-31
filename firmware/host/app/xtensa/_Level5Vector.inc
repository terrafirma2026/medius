/* _Level5Vector
 * Architectural vector. No prologue is permitted before the first exception instruction. */
    wsr.excsave5 a0
    call0       xt_highint5
