/* Medius v3.6.2 host | esp_intr_get_cpu
 * Native entry: 0x420261d8. Function-byte SHA-256:
 * 9aa780d3c051c507265d7e7c060c3c12cff4ba24c29eb4351d555d48a25449c5
 * Reviewed source: v3.4.7 host/platform/interrupts.c, 0x4201e7c4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4201e7c4.
 *
 * Returns -1 for a NULL handle or NULL vector pointer; otherwise extracts the one-bit owner CPU
 * from the vector descriptor. It does not validate that a non-NULL handle is live, acquire a
 * lock, or change interrupt state.
 *
 * Called by: rtc_isr_register.
 *
 * Original function-byte SHA-256:
 * 9aa780d3c051c507265d7e7c060c3c12cff4ba24c29eb4351d555d48a25449c5.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/intr_alloc.c. */

/* Instruction-order recovery preserves the native register/memory accesses. */

/*
 * handle: Interrupt handle whose vector descriptor stores owner CPU in packed bit16; may be NULL.
 * Returns: -1 for NULL handle/vector; otherwise owner CPU 0 or 1.
 * Requirements/effects: Does not lock, validate lifetime or change interrupt state. A non-NULL
 *   handle and vector descriptor must remain live during the read.
 */

int esp_intr_get_cpu(InterruptHandle *handle)
{
    if (handle == NULL)
        return -1;
    const volatile InterruptHandle *handle_view = handle;
    const volatile InterruptVector *vector = handle_view->vector_desc;
    if (vector == NULL)
        return -1;
    return (int)((vector->flags_cpu_intno >> 16) & 1U);
}
