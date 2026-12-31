/* Medius v3.6.2 host | esp_vApplicationIdleHook
 * Native entry: 0x4202c084. Function-byte SHA-256:
 * 014222d42eb43c821c86c36752a8a89cbaa853a097b0ec533f83de97d3d84438
 * Reviewed source: v3.4.7 host/rtos/hooks.c, 0x4200381c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4200381c.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 3774186705b1907cc2827b88c4f2d4108c349d9d85affe013dc90ecd4c5c362e.
 */

/* Sample this core once and walk all8 idle-hook slots in ascending order.
 * Load each slot ONCE, call non-NULL callback without arguments, AND its result
 * with idle permission (initial1). Continue after a veto; callback ABI returns
 * bool0/1. If all registered hooks permit, enter CPU interrupt-wait; an empty
 * table also permits it. No table mux, task dispatch, timer, slot reload after
 * check or guarantee when an interrupt will resume execution. */
void esp_vApplicationIdleHook(void)
{
    unsigned int core = (xtensa_read_prid() >> 13) & 1U;
    unsigned int idle_allowed = 1;
    for (unsigned int slot = 0; slot < 8U; ++slot) {
        FreertosIdleHook callback = FREERTOS_IDLE_HOOKS[core][slot];
        if (callback)
            idle_allowed &= (unsigned int)callback();
    }
    if (idle_allowed)
        esp_cpu_wait_for_intr();
}
