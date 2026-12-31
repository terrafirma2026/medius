#include "registers.h"

/* 0x403a6f28  _xt_coproc_init */
void fn__xt_coproc_init(void)
{
    frame_allocate(16);
    r2 = literal_40374e34;  /* 0x3fcb89f0 */
    r3 = r2 + 32;
    r4 = 0;
block_403a6f33: ;
    *(volatile u32 *)r2 = r4;
    r2 = r2 + 4;
    if (r2 < r3) goto block_403a6f33;
    return;
}

/* 0x403a6fd8  xt_ints_on */
void fn_xt_ints_on(void)
{
    frame_allocate(16);
    r3 = 0;
    swap_register(&r3, &system_intenable);
    register_barrier();
    r2 = r3 | r2;
    system_intenable = r2;
    register_barrier();
    r2 = r3;
    return;
}

/* 0x403a6ff0  xt_ints_off */
void fn_xt_ints_off(void)
{
    frame_allocate(16);
    r4 = 0;
    swap_register(&r4, &system_intenable);
    register_barrier();
    r3 = r4 | r2;
    r3 = r3 ^ r2;
    system_intenable = r3;
    register_barrier();
    r2 = r4;
    return;
}
