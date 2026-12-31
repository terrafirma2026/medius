/* Medius v3.6.2 device | s_cache_hal_init_ctx
 * Native entry: 0x40399258. Function-byte SHA-256:
 * 1bbca15cd263e4e8d769d86866b6c11fdaff7abed63d2c242be1252fcdbd0e8d
 * Reviewed source: v3.4.7 device/platform/cache_startup.c, 0x403890d4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * cda9257e1eb92229038b6c452ea99b9681d4fce281b883ca0d042484528fc9e5. */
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
