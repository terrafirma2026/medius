/* esp_backtrace_get_start
 * Read caller frames from the window spill area before creating any additional stack frames. */
    entry       a1, 32
    call8       xthal_window_spill
    l32e        a5, a1, -16
    s32i        a5, a2, 0
    l32e        a6, a1, -12
    l32e        a5, a6, -12
    s32i        a5, a3, 0
    l32e        a5, a6, -16
    s32i        a5, a4, 0
    retw.n
