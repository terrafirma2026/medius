/* _KernelExceptionVector
 * Architectural vector. No prologue is permitted before the first exception instruction. */
    wsr.excsave1 a0
    call0       sub_40380e74
