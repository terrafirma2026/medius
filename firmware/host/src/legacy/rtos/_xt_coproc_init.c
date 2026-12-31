/* Medius v3.6.2 host | _xt_coproc_init
 * Native entry: 0x403959f0. Function-byte SHA-256:
 * 2cd628413329965dafd2bfeecccf54fc0e0d2b1cec0a516779d431011e71d377
 * Reviewed source: v3.4.7 host/rtos/xtensa.c, 0x4038d814.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4038d814.
 *
 * Clears all eight coprocessor owner pointers: four slots for each CPU. Leaves CPENABLE, the
 * owner-table spinlock and task save payloads unchanged. Startup-only initialization with no
 * locking; not a task-state save or memory free.
 *
 * Called by: xPortStartScheduler.
 *
 * Original function-byte SHA-256:
 * 3e670ae41ae9c70a77ffe6a1050592355fa8b96456769b4465b4503a06a68dfc.
 */

/* Clears all eight coprocessor owner pointers: four slots for each CPU. Leaves CPENABLE, the
   owner-table spinlock and task save payloads unchanged. Startup-only initialization with no
   locking; not a task-state save or memory free. Reference: ESP-IDF v5.4.4
   components/xtensa/xtensa_context.S. */

/*
 * Returns: Nothing.
 * Requirements/effects: Startup-only: clears the2x4 coprocessor-owner pointers without their lock.
 *   Does not free payloads or alter CPENABLE.
 */

void _xt_coproc_init(void)
{
    /* Four owner slots per CPU, eight consecutive native pointer stores. */
    for (unsigned int slot = 0; slot < 8U; ++slot)
        XTENSA_COPROCESSOR_OWNER_SLOTS[slot] = 0;
}
