/* _DebugExceptionVector
 * Architectural vector. No prologue is permitted before the first exception instruction. */
    wsr.excsave6 a0
    j           sub_403871cc
