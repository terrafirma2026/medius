#include "registers.h"

/* 0x40375c04  start_cpu_other_cores_default */
void fn_start_cpu_other_cores_default(void)
{
    frame_allocate(32);
    r10 = 1;
    r8 = literal_4037450c;  /* do_system_init_fn */
    invoke(r8);
    r7 = literal_40374508;  /* 0x3fcb31ad */
    memory_barrier();
    r8 = *(volatile u8 *)r7;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_40375c33;
block_40375c1e: ;
    r10 = 100;
    r8 = literal_4037449c;  /* rom_ets_delay_us */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u8 *)r7;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_40375c1e;
block_40375c33: ;
    r8 = literal_40374510;  /* esp_startup_start_app_other_cores */
    invoke(r8);
    trap_invalid();
}

/* 0x4038a180  xPortStartScheduler */
void fn_xPortStartScheduler(void)
{
    frame_allocate(32);
    swap_interrupt_level(&r8, 3);
    fn__xt_coproc_init();
    fn_vPortSetupTimer();
    r8 = system_prid;
    r8 = (r8 >> 13) & 0x1u;
    r9 = literal_40374f64;  /* 0x3fcb36b8 */
    r2 = 1;
    r9 = r8 * 4u + r9;
    memory_barrier();
    *(volatile u32 *)r9 = r2;
    r9 = literal_40374f68;  /* 0x3fcb3698 */
    r8 = r8 * 4u + r9;
    r9 = 0;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    fn_xthal_window_spill();
    call_flat(fn__frxt_dispatch);
    return;
}
