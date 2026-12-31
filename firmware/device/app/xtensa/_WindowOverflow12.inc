/* _WindowOverflow12
 * Spill or refill the interrupted register window using the exception load/store forms and RFWO or RFWU. */
    s32e        a0, a13, -16
    l32e        a0, a1, -12
    s32e        a1, a13, -12
    s32e        a2, a13, -8
    s32e        a3, a13, -4
    s32e        a4, a0, -48
    s32e        a5, a0, -44
    s32e        a6, a0, -40
    s32e        a7, a0, -36
    s32e        a8, a0, -32
    s32e        a9, a0, -28
    s32e        a10, a0, -24
    s32e        a11, a0, -20
    rfwo
