/* _WindowOverflow8
 * Spill or refill the interrupted register window using the exception load/store forms and RFWO or RFWU. */
    s32e        a0, a9, -16
    l32e        a0, a1, -12
    s32e        a1, a9, -12
    s32e        a2, a9, -8
    s32e        a3, a9, -4
    s32e        a4, a0, -32
    s32e        a5, a0, -28
    s32e        a6, a0, -24
    s32e        a7, a0, -20
    rfwo
