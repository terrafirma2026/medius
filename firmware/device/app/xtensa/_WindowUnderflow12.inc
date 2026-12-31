/* _WindowUnderflow12
 * Spill or refill the interrupted register window using the exception load/store forms and RFWO or RFWU. */
    l32e        a0, a13, -16
    l32e        a1, a13, -12
    l32e        a2, a13, -8
    l32e        a11, a1, -12
    l32e        a3, a13, -4
    l32e        a4, a11, -48
    l32e        a5, a11, -44
    l32e        a6, a11, -40
    l32e        a7, a11, -36
    l32e        a8, a11, -32
    l32e        a9, a11, -28
    l32e        a10, a11, -24
    l32e        a11, a11, -20
    rfwu
