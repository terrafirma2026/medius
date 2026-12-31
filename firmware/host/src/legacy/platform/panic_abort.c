/* Medius v3.6.2 host | panic_abort
 * Native entry: 0x40387534. Function-byte SHA-256:
 * f0ed9d2922c13453aea45d2557a5560bf83b07557daa51c84426f58aa190eb55
 * Reviewed source: v3.4.7 host/platform/panic.c, 0x40375bd4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40375bd4.
 *
 * Publishes abort state, then executes the fatal illegal instruction.
 *
 * Called by: esp_system_abort.
 *
 * Original function-byte SHA-256:
 * 2cb59ec61def0b4abab0a64415ba75c65615f91f996ae48dca1b427737831109.
 */

/* Publishes abort state before entering the fatal illegal-instruction trap.
   SDK match: ESP-IDF v5.4.4 components/esp_system/panic.c.
   Recovered types/control flow retain the original function bytes and non-returning assertion paths. */

__attribute__((noreturn))

/*
 * details: Diagnostic pointer published unchanged for the panic handler; this body does not
 *   read the pointed-to characters.
 * Returns: Never returns through the normal calling convention.
 * Requirements/effects: Stores the abort BYTE as 1, then the details pointer WORD, then executes
 *   ILL once. These writes identify an explicit abort and its message to the exception handler.
 *   No extra MEMW, formatting, retry or resource release is supplied here.
 */

void panic_abort(const char *details)

{
  PANIC_ABORT_IN_PROGRESS = 1;
  PANIC_ABORT_DETAILS = details;
  __asm__ volatile ("ill" : : : "memory");
  __builtin_unreachable();
}
