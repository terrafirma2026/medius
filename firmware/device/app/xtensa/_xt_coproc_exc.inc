/* _xt_coproc_exc
 * Preserve coprocessor state and use the Xtensa save-area layout and entry convention. */
    or          a0, a1, a1
    addmi       a1, a1, -256
    addi        a1, a1, 64
    s32i        a0, a1, 16
    s32e        a0, a1, -12
    rsr.ps      a0
    s32i.n      a0, a1, 8
    rsr.epc1    a0
    s32i.n      a0, a1, 4
    rsr.excsave1 a0
    s32i.n      a0, a1, 12
    s32e        a0, a1, -16
    l32r        a0, .Lword_40374e2c
    s32i.n      a0, a1, 0
    rsr.exccause a0
    s32i.n      a5, a1, 32
    addi        a5, a0, -32
    s32i.n      a2, a1, 20
    s32i.n      a3, a1, 24
    s32i.n      a4, a1, 28
    s32i.n      a6, a1, 36
    s32i.n      a7, a1, 40
    s32i        a15, a1, 72
    call0       _frxt_coproc_exc_hook
    call0       _frxt_task_coproc_state
    beqz        a15, .Lpc_403872f4
    l32r        a0, .Lword_40374e30
    rsr.cpenable a4
    addx4       a0, a5, a0
    l32i.n      a0, a0, 0
    extui       a2, a0, 0, 16
    or          a4, a4, a2
    wsr.cpenable a4
    rsr.prid    a3
    extui       a3, a3, 13, 1
    movi.n      a2, 16
    mull        a2, a2, a3
    l32r        a3, .Lword_40374e34
    add.n       a3, a3, a2
    l32r        a6, .Lword_40374e38
.Lpc_40387367:
    movi.n      a7, 0
    wsr.scompare1 a7
    rsync
    rsr.prid    a7
    s32c1i      a7, a6, 0
    bnez        a7, .Lpc_40387367
    addx4       a3, a5, a3
    l32i.n      a2, a3, 0
    s32i.n      a15, a3, 0
    rsync
    l32r        a6, .Lword_40374e38
    movi.n      a7, 0
    s32i.n      a7, a6, 0
    bne         a15, a2, .Lpc_4038738f
    j           sub_403872f8
.Lpc_4038738f:
    beqz        a2, .Lpc_4038747d
    l16ui       a4, a2, 0
    bany        a4, a0, .Lpc_4038739b
    j           .Lpc_4038747d
.Lpc_4038739b:
    l32r        a5, .Lword_40374e3c
    xor         a4, a4, a0
    s16i        a4, a2, 0
    extui       a4, a0, 16, 5
    addx4       a5, a4, a5
    l16ui       a4, a2, 2
    l32i.n      a5, a5, 0
    or          a4, a4, a0
    s16i        a4, a2, 2
    l32i.n      a2, a2, 8
    extui       a3, a0, 16, 5
    add.n       a2, a2, a5
    bnez.n      a3, .Lpc_403873fd
    ssi         f0, a2, 0
    ssi         f1, a2, 4
    ssi         f2, a2, 8
    ssi         f3, a2, 12
    ssi         f4, a2, 16
    ssi         f5, a2, 20
    ssi         f6, a2, 24
    ssi         f7, a2, 28
    ssi         f8, a2, 32
    ssi         f9, a2, 36
    ssi         f10, a2, 40
    ssi         f11, a2, 44
    ssi         f12, a2, 48
    ssi         f13, a2, 52
    ssi         f14, a2, 56
    ssi         f15, a2, 60
    rur.fcr     a3
    s32i        a3, a2, 64
    rur.fsr     a3
    s32i        a3, a2, 68
    j           .Lpc_4038747d
.Lpc_403873fd:
    bnei        a3, 3, .Lpc_4038747d
    rur.accx_0  a3
    s32i.n      a3, a2, 0
    rur.accx_1  a3
    s32i.n      a3, a2, 4
    rur.qacc_h_0 a3
    s32i.n      a3, a2, 8
    rur.qacc_h_1 a3
    s32i.n      a3, a2, 12
    rur.qacc_h_2 a3
    s32i.n      a3, a2, 16
    rur.qacc_h_3 a3
    s32i.n      a3, a2, 20
    rur.qacc_h_4 a3
    s32i.n      a3, a2, 24
    rur.qacc_l_0 a3
    s32i.n      a3, a2, 28
    rur.qacc_l_1 a3
    s32i.n      a3, a2, 32
    rur.qacc_l_2 a3
    s32i.n      a3, a2, 36
    rur.qacc_l_3 a3
    s32i.n      a3, a2, 40
    rur.qacc_l_4 a3
    s32i.n      a3, a2, 44
    rur.sar_byte a3
    s32i.n      a3, a2, 48
    rur.fft_bit_width a3
    s32i.n      a3, a2, 52
    rur.ua_state_0 a3
    s32i.n      a3, a2, 56
    rur.ua_state_1 a3
    s32i.n      a3, a2, 60
    rur.ua_state_2 a3
    s32i        a3, a2, 64
    rur.ua_state_3 a3
    s32i        a3, a2, 68
    st.qr       q0, a2, 80
    st.qr       q1, a2, 96
    st.qr       q2, a2, 112
    addmi       a2, a2, 256
    addi        a2, a2, -128
    st.qr       q3, a2, 0
    st.qr       q4, a2, 16
    st.qr       q5, a2, 32
    st.qr       q6, a2, 48
    st.qr       q7, a2, 64
    j           .Lpc_4038747d
.Lpc_4038747d:
    beqz        a15, .Lpc_4038755f
    l16ui       a3, a15, 2
    l32r        a4, .Lword_40374e3c
    bany        a3, a0, .Lpc_4038748c
    j           .Lpc_40387571
.Lpc_4038748c:
    xor         a3, a3, a0
    s16i        a3, a15, 2
    extui       a3, a0, 16, 5
    addx4       a4, a3, a4
    l32i.n      a4, a4, 0
    l32i.n      a5, a15, 8
    add.n       a2, a4, a5
    bnez.n      a3, .Lpc_403874df
    lsi         f0, a2, 0
    lsi         f1, a2, 4
    lsi         f2, a2, 8
    lsi         f3, a2, 12
    lsi         f4, a2, 16
    lsi         f5, a2, 20
    lsi         f6, a2, 24
    lsi         f7, a2, 28
    lsi         f8, a2, 32
    lsi         f9, a2, 36
    lsi         f10, a2, 40
    lsi         f11, a2, 44
    lsi         f12, a2, 48
    lsi         f13, a2, 52
    lsi         f14, a2, 56
    lsi         f15, a2, 60
    l32i        a3, a2, 64
    wur.fcr     a3
    l32i        a3, a2, 68
    wur.fsr     a3
    j           .Lpc_4038755f
.Lpc_403874df:
    bnei        a3, 3, .Lpc_4038755f
    l32i.n      a3, a2, 0
    wur.accx_0  a3
    l32i.n      a3, a2, 4
    wur.accx_1  a3
    l32i.n      a3, a2, 8
    wur.qacc_h_0 a3
    l32i.n      a3, a2, 12
    wur.qacc_h_1 a3
    l32i.n      a3, a2, 16
    wur.qacc_h_2 a3
    l32i.n      a3, a2, 20
    wur.qacc_h_3 a3
    l32i.n      a3, a2, 24
    wur.qacc_h_4 a3
    l32i.n      a3, a2, 28
    wur.qacc_l_0 a3
    l32i.n      a3, a2, 32
    wur.qacc_l_1 a3
    l32i.n      a3, a2, 36
    wur.qacc_l_2 a3
    l32i.n      a3, a2, 40
    wur.qacc_l_3 a3
    l32i.n      a3, a2, 44
    wur.qacc_l_4 a3
    l32i.n      a3, a2, 48
    wur.sar_byte a3
    l32i.n      a3, a2, 52
    wur.fft_bit_width a3
    l32i.n      a3, a2, 56
    wur.ua_state_0 a3
    l32i.n      a3, a2, 60
    wur.ua_state_1 a3
    l32i        a3, a2, 64
    wur.ua_state_2 a3
    l32i        a3, a2, 68
    wur.ua_state_3 a3
    ld.qr       q0, a2, 80
    ld.qr       q1, a2, 96
    ld.qr       q2, a2, 112
    addmi       a2, a2, 256
    addi        a2, a2, -128
    ld.qr       q3, a2, 0
    ld.qr       q4, a2, 16
    ld.qr       q5, a2, 32
    ld.qr       q6, a2, 48
    ld.qr       q7, a2, 64
    j           .Lpc_4038755f
.Lpc_4038755f:
    l32i        a15, a1, 72
    l32i.n      a6, a1, 36
    l32i.n      a7, a1, 40
    l32i.n      a5, a1, 32
    l32i.n      a4, a1, 28
    l32i.n      a3, a1, 24
    l32i.n      a2, a1, 20
    call0       _xt_user_exit
.Lpc_40387571:
    l16ui       a2, a15, 4
    bnone       a2, a0, .Lpc_4038755f
    and         a2, a2, a0
    extui       a2, a2, 0, 8
    s32i        a13, a1, 64
    s32i        a14, a1, 68
    call0       _xt_coproc_restorecs
    l32i        a13, a1, 64
    l32i        a14, a1, 68
    j           .Lpc_4038755f
