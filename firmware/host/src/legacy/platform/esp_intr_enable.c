/* Medius v3.6.2 host | esp_intr_enable
 * Native entry: 0x403765e4. Function-byte SHA-256:
 * 2def0bd3bda643ae3097f5c238dba7d89b4eb8af636748044572ae492d118385
 * Reviewed source: v3.4.7 host/platform/interrupts.c, 0x403765ec.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x403765ec.
 *
 * Rejects NULL with 0x102, clears the shared node disabled bit when present, and enables its
 * source under the allocator lock. External sources reconnect through the interrupt matrix;
 * negative internal sources require the owning CPU and enable its CPU interrupt bit. Returns zero
 * or invalid-argument after unlocking.
 *
 * Calls: xt_ints_on, intr_matrix_set, vPortExitCritical, xPortEnterCriticalTimeout,
 * xPortInIsrContext.
 *
 * Called by: esp_timer_impl_init.
 *
 * Original function-byte SHA-256:
 * 4f02b655a2f6533e53af17bc1fd935aa95c9ce2e195919e8845c9f81ee7898cc.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/intr_alloc.c. The handle and its
   vector/shared nodes must be valid. Source enable/disable does not acknowledge peripheral
   interrupt status. */

/*
 * handle: Live interrupt handle; NULL is rejected.
 * Returns: 0 on success or0x102 for NULL/wrong CPU on an internal source.
 * Requirements/effects: Under the allocator lock clears a shared-node disabled bit, then
 *   reconnects external sources through the matrix or enables the owning CPU internal interrupt
 *   bit. Does not acknowledge peripheral status. Internal-source calls must run on the owner CPU;
 *   an error need not undo prior shared-node state changes.
 */

int esp_intr_enable(InterruptHandle *handle)
{
    if (handle == NULL)
        return 0x102;

    xPortInIsrContext();
    xPortEnterCriticalTimeout(INTERRUPT_ALLOCATOR_LOCK,0xffffffffU);
    const volatile InterruptHandle *handle_view = handle;
    volatile SharedInterrupt *shared = handle_view->shared_vector_desc;
    const volatile InterruptVector *vector = handle_view->vector_desc;
    int source;
    if (shared != NULL) {
        unsigned int state = shared->disabled_source & ~1U;
        shared->disabled_source = state;
        source = (int)(state << 15) >> 16;
    } else {
        source = vector->source;
    }

    unsigned int vector_word = vector->flags_cpu_intno;
    unsigned int owner_cpu = (vector_word >> 16) & 1U;
    unsigned int interrupt_number = (vector_word >> 17) & 31U;
    if (source < 0) {
        unsigned int current_cpu = (xtensa_read_prid() >> 13) & 1U;
        if (current_cpu != owner_cpu) {
            xPortInIsrContext();
            vPortExitCritical(INTERRUPT_ALLOCATOR_LOCK);
            return 0x102;
        }
        xt_ints_on(1U << interrupt_number);
    } else {
        intr_matrix_set(owner_cpu,source,interrupt_number);
    }
    xPortInIsrContext();
    vPortExitCritical(INTERRUPT_ALLOCATOR_LOCK);
    return 0;
}
