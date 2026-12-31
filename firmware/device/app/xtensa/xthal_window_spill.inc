/* xthal_window_spill
 * Rotate live hardware register windows to materialize caller frames on the task stack. */
    entry       a1, 16
    l32r        a6, .Lword_40375474
    rsr.ps      a5
    mov.n       a4, a0
    and         a2, a5, a6
    addi.n      a2, a2, 3
    wsr.ps      a2
    rsync
    call0       xthal_window_spill_nw
    mov.n       a0, a4
    wsr.ps      a5
    rsync
    retw.n
