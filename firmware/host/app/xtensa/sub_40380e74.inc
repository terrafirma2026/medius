/* sub_40380e74
 * Exception landing code. Preserve the interrupted PC and exception registers for the panic path. */
    break       1, 0
    movi.n      a0, 3
    wsr.exccause a0
    call0       _xt_panic
    rfe
    .zero 2
.Lpc_40380e84:
    or          a1, a1, a1
    call0       _xt_alloca_exc
    .zero 2
.Lpc_40380e8c:
    call0       _xt_syscall_exc
    .zero 1
.Lpc_40380e90:
    call0       _xt_coproc_exc
