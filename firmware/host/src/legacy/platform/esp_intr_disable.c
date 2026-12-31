/* Medius v3.6.2 host | esp_intr_disable
 * Native entry: 0x40376660. Function-byte SHA-256:
 * 14a2f10c929d18f187b4396877e229bd3d168fe7fec49dcc1d1a33cb7fdd6389
 * Reviewed source: v3.4.7 host/platform/interrupts.c, 0x40376668.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40376668.
 *
 * Rejects NULL, marks a shared node disabled, and scans same-source nodes so an external source
 * is disconnected only when no enabled sibling needs it. External sources route to disabled
 * input6; internal sources clear the CPU interrupt bit only on the owning CPU. Uses the recursive
 * allocator critical section; returns zero or 0x102.
 *
 * Calls: __assert_func, xt_ints_off, intr_matrix_set, vPortExitCritical,
 * xPortEnterCriticalTimeout, xPortInIsrContext.
 *
 * Called by: intr_free_for_current_cpu, esp_intr_alloc_intrstatus.
 *
 * Original function-byte SHA-256:
 * 03be268197bcd2b7d0e7c8eca030095771cef0fe71627c0af6e49fca986dd7d5.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/intr_alloc.c. The handle and its
   vector/shared nodes must be valid. Source enable/disable does not acknowledge peripheral
   interrupt status. */

/*
 * handle: Live interrupt handle; NULL is rejected.
 * Returns: 0 on success or0x102 for NULL/wrong CPU on an internal source.
 * Requirements/effects: Under the allocator lock marks a shared node disabled and scans same-
 *   source siblings. Disconnects an external source to matrix input6 only if no enabled sibling
 *   needs it. Internal sources clear their CPU bit on the owner. Does not free the handle or
 *   acknowledge peripheral flags.
 */

int esp_intr_disable(InterruptHandle *handle)
{
    if (handle == NULL)
        return 0x102;

    xPortInIsrContext();
    xPortEnterCriticalTimeout(INTERRUPT_ALLOCATOR_LOCK,0xffffffffU);
    const volatile InterruptHandle *handle_view = handle;
    volatile SharedInterrupt *shared = handle_view->shared_vector_desc;
    const volatile InterruptVector *vector = handle_view->vector_desc;
    bool enabled_sibling = false;
    int source;
    if (shared != NULL) {
        unsigned int state = shared->disabled_source | 1U;
        shared->disabled_source = state;
        volatile SharedInterrupt *node = vector->shared_vec_info;
        source = (int)(state << 15) >> 16;
        if (node == NULL)
            __assert_func(NULL,0,NULL,NULL);
        do {
            unsigned int sibling_state = node->disabled_source;
            int sibling_source = (int)(sibling_state << 15) >> 16;
            if (sibling_source == source && (sibling_state & 1U) == 0) {
                enabled_sibling = true;
                break;
            }
            node = node->next;
        } while (node != NULL);
    } else {
        source = vector->source;
    }

    if (source < 0) {
        unsigned int current_cpu = (xtensa_read_prid() >> 13) & 1U;
        unsigned int vector_word = vector->flags_cpu_intno;
        if (((vector_word >> 16) & 1U) != current_cpu) {
            xPortInIsrContext();
            vPortExitCritical(INTERRUPT_ALLOCATOR_LOCK);
            return 0x102;
        }
        xt_ints_off(1U << ((vector_word >> 17) & 31U));
    } else if (!enabled_sibling) {
        unsigned int vector_word = vector->flags_cpu_intno;
        intr_matrix_set((vector_word >> 16) & 1U,source,6);
    }
    xPortInIsrContext();
    vPortExitCritical(INTERRUPT_ALLOCATOR_LOCK);
    return 0;
}
