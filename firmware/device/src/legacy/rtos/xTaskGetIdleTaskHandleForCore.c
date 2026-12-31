/* Medius v3.6.2 device | xTaskGetIdleTaskHandleForCore
 * Native entry: 0x42034394. Function-byte SHA-256:
 * 9276413c66ff41bf39a98e220bec445f2e2363ec2469550d24c0bdcc5f9f82b9
 * Reviewed source: v3.4.7 device/rtos/tasks.c, 0x40388fec.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * c650bf600080d90b068363e8cad4a229cdb7f894d61dd8391d9788dcaa1fa81e. */
/* Return the cached nonnull idle-task handle for core_id 0 or 1.
 * Unsigned validation rejects negative and >=2 values before indexing. A NULL
 * handle asserts. No explicit MEMW, kernel mux, TCB dereference or retained
 * reference; caller supplies a valid initialized scheduler lifetime.
 */
RtosTask *xTaskGetIdleTaskHandleForCore(int core_id)
{
    if ((unsigned int)core_id >= 2U)
        __assert_func(0,0,0,0);
    RtosTask *idle_task = RTOS_IDLE_TASK_HANDLES[core_id];
    if (idle_task == 0)
        __assert_func(0,0,0,0);
    return idle_task;
}
