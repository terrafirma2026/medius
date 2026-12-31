/* Medius v3.6.2 device | esp_intr_get_cpu
 * Native entry: 0x42027fe4. Function-byte SHA-256:
 * dad7a1ded0002608e9020fed1f93f54291e999dc6aeeb75dbf4bd6d6009fcfc9
 * Reviewed source: v3.4.7 device/platform/interrupts.c, 0x42020cb0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 9aa780d3c051c507265d7e7c060c3c12cff4ba24c29eb4351d555d48a25449c5. */
/* Return the vector's owner CPU bit, or -1 for NULL handle/vector.
 * Cache the vector pointer once, then read its packed word. No lock, lifetime
 * validation, allocation or interrupt-state change is supplied.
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
