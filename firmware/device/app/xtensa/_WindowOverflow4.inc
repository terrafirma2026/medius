/* _WindowOverflow4
 * Spill or refill the interrupted register window using the exception load/store forms and RFWO or RFWU. */
    s32e        a0, a5, -16
    s32e        a1, a5, -12
    s32e        a2, a5, -8
    s32e        a3, a5, -4
    rfwo
