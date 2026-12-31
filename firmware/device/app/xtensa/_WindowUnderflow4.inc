/* _WindowUnderflow4
 * Spill or refill the interrupted register window using the exception load/store forms and RFWO or RFWU. */
    l32e        a0, a5, -16
    l32e        a1, a5, -12
    l32e        a2, a5, -8
    l32e        a3, a5, -4
    rfwu
