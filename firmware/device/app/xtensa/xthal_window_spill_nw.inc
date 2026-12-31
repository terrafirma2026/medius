/* xthal_window_spill_nw
 * Rotate live hardware register windows to materialize caller frames on the task stack. */
    rsr.windowbase a2
    addi.n      a2, a2, 1
    ssr         a2
    rsr.windowstart a3
    srl         a2, a3
    sll         a3, a3
    bgez        a3, .Lpc_403a6d6c
    extui       a3, a3, 16, 16
    or          a2, a2, a3
    neg         a3, a2
    and         a3, a3, a2
    nsau        a3, a3
    ssl         a3
    srl         a2, a2
    wsr.windowstart a2
    rsr.windowbase a2
    addi        a2, a2, 31
    sub         a3, a2, a3
    wsr.windowbase a3
    rsync
    rsr.windowstart a2
.Lpc_403a6cd6:
    beqz        a2, .Lpc_403a6d54
    bbsi        a2, 0, .Lpc_403a6ce5
    bbsi        a2, 1, .Lpc_403a6cf9
    bbsi        a2, 2, .Lpc_403a6d1d
    j           .Lpc_403a6d72
.Lpc_403a6ce5:
    addi        a3, a9, -16
    s32i.n      a4, a3, 0
    s32i.n      a5, a3, 4
    s32i.n      a6, a3, 8
    s32i.n      a7, a3, 12
    srli        a6, a2, 1
    rotw        1
    j           .Lpc_403a6cd6
.Lpc_403a6cf9:
    addi        a3, a13, -16
    s32i.n      a4, a3, 0
    s32i.n      a5, a3, 4
    s32i.n      a6, a3, 8
    s32i.n      a7, a3, 12
    addi        a3, a5, -12
    l32i.n      a3, a3, 0
    addi        a3, a3, -32
    s32i.n      a8, a3, 0
    s32i.n      a9, a3, 4
    s32i.n      a10, a3, 8
    s32i.n      a11, a3, 12
    srli        a10, a2, 2
    rotw        2
    j           .Lpc_403a6cd6
.Lpc_403a6d1d:
    rotw        1
    addi        a13, a13, -16
    s32i.n      a0, a13, 0
    s32i.n      a1, a13, 4
    s32i.n      a2, a13, 8
    s32i.n      a3, a13, 12
    addi        a3, a1, -12
    l32i.n      a3, a3, 0
    addi        a13, a13, 16
    addi        a3, a3, -48
    s32i.n      a4, a3, 0
    s32i.n      a5, a3, 4
    s32i.n      a6, a3, 8
    s32i.n      a7, a3, 12
    s32i.n      a8, a3, 16
    s32i.n      a9, a3, 20
    s32i.n      a10, a3, 24
    s32i.n      a11, a3, 28
    rotw        -1
    srli        a14, a2, 3
    rotw        3
    j           .Lpc_403a6cd6
    .zero 2
.Lpc_403a6d54:
    rotw        1
    rsr.windowbase a2
    ssl         a2
    movi.n      a2, 1
    sll         a2, a2
    wsr.windowstart a2
    rsync
    movi.n      a2, 0
    ret.n
.Lpc_403a6d6c:
    movi.n      a2, 1
    ret.n
    .zero 2
.Lpc_403a6d72:
    slli        a2, a2, 1
    addi.n      a2, a2, 1
    rsr.windowbase a3
    bbsi        a2, 15, .Lpc_403a6d88
.Lpc_403a6d7d:
    addi.n      a3, a3, -1
    slli        a2, a2, 1
    bbci        a2, 15, .Lpc_403a6d7d
    extui       a3, a3, 0, 4
.Lpc_403a6d88:
    ssl         a3
    slli        a3, a2, 16
    src         a2, a2, a3
    extui       a2, a2, 0, 16
    wsr.windowstart a2
    rsr.sar     a3
    movi.n      a2, 32
    sub         a3, a2, a3
    wsr.windowbase a3
    rsync
    movi.n      a2, 2
    ret.n
