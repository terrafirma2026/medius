/* Medius v3.6.2 host | s_cache_hal_init_ctx
 * Native entry: 0x4038ab28. Function-byte SHA-256:
 * 06bb5435aee4ecd0a1616eaf29c91cffd4e5458e40c51de73df0f64a8364c185
 * Reviewed source: v3.4.7 host/platform/cache_startup.c, 0x403840e0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * e64845af9a3c705282313d24d60648c2fdf73e85e5999390f754213a4e8e03d5. */
/* Snapshot autoload-enable bit2 from DCACHE, then ICACHE control, storing
 * BYTE booleans to the L1 data/instruction state slots. Read both hardware
 * controls again and populate L2 data/instruction context slots in the same
 * order. These SDK L2 slots reuse the same physical S3 controls; they are not
 * evidence of another cache controller. Each read retains its preceding
 * MEMW. Four independent reads may observe different values; do not replace
 * them with one cached pair or promise an atomic snapshot. No lock, register
 * write, allocation, cache enable or return value is supplied here. */
void s_cache_hal_init_ctx(void)
{
    memw();
    unsigned int control=CACHE_DATA_AUTOLOAD_CONTROL;
    CACHE_HAL_CONTEXT.l1.data_autoload_enabled=((control>>2)&1U)!=0U;
    memw();
    control=CACHE_INSTRUCTION_AUTOLOAD_CONTROL;
    CACHE_HAL_CONTEXT.l1.instruction_autoload_enabled=((control>>2)&1U)!=0U;
    memw();
    control=CACHE_DATA_AUTOLOAD_CONTROL;
    CACHE_HAL_CONTEXT.l2.data_autoload_enabled=((control>>2)&1U)!=0U;
    memw();
    control=CACHE_INSTRUCTION_AUTOLOAD_CONTROL;
    CACHE_HAL_CONTEXT.l2.instruction_autoload_enabled=((control>>2)&1U)!=0U;
}
