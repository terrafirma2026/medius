/* _WindowUnderflow8
 * Spill or refill the interrupted register window using the exception load/store forms and RFWO or RFWU. */
    l32e        a0, a9, -16
    l32e        a1, a9, -12
    l32e        a2, a9, -8
    l32e        a7, a1, -12
    l32e        a3, a9, -4
    l32e        a4, a7, -32
    l32e        a5, a7, -28
    l32e        a6, a7, -24
    l32e        a7, a7, -20
    rfwu
