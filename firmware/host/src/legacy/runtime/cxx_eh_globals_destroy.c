/* Medius v3.6.2 host | cxx_eh_globals_destroy
 * Native entry: 0x42023d7c. Function-byte SHA-256:
 * 65507b743788df272bd8a9c60b393432f98d60889e32951fd795cd2ba07bb68e
 * Reviewed source: v3.4.7 host/runtime/cxx_exception.c, 0x42015740.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 5fbc268a1a4199088c5e0b7e677ac0cdd5b8f95c56ed6d271a8c6a728198d3af. */
/* TLS destructor for the C++ exception-globals allocation. Reads the
 * caught_exceptions pointer at +0; the uncaught count is unused here. NULL is a
 * no-op. On a nonempty caught stack, native code caches next then calls the
 * unwind-delete wrapper on prefix+48. That linked wrapper aborts, so later
 * iterations and free are unreachable on this firmware. An empty stack frees
 * the globals allocation. No class check, stack unlink or ownership repair.
 */
void cxx_eh_globals_destroy(void *storage)
{
    if (storage == 0)
        return;
    CxxEhGlobals *globals = storage;
    CxxException *exception = globals->caught_exceptions;
    while (exception != 0) {
        CxxException *next = exception->next_exception;
        cxx_unwind_delete_exception_abort(&exception->unwind_header);
        exception = next;
    }
    free(globals);
}
