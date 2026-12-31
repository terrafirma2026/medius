/* _UserExceptionVector
 * Architectural vector. No prologue is permitted before the first exception instruction. */
    wsr.excsave1 a0
    call0       _xt_user_exc
