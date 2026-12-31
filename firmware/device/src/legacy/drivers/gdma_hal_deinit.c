/* Medius v3.6.2 device | gdma_hal_deinit
 * Native entry: 0x420326a0. Function-byte SHA-256:
 * 2a8ded8a20c01220a93c8a02a611e2cf40d42e8b6cf20610e3b4d58ba1cb4e9f
 * Reviewed source: v3.4.7 device/drivers/gdma_hal.c, 0x42024778.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x42024778.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 2a8ded8a20c01220a93c8a02a611e2cf40d42e8b6cf20610e3b4d58ba1cb4e9f.
 */

/* Clear ONLY the first context word (device pointer). Keep private data
 * and every callback untouched. No hardware STOP/reset, interrupt disable,
 * memory release, MEMW, lock or status. Later dispatch is not prevented. */
void gdma_hal_deinit(GdmaHal *hal)
{
    ((volatile GdmaHal *)hal)->device = NULL;
}
