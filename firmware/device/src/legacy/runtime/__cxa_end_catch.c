/* Medius v3.6.2 device | __cxa_end_catch
 * Native entry: 0x42025e2c. Function-byte SHA-256:
 * f4b01e293ecdf8b5a89c374dc3bd39f9721c37c382b5edf6804b87f7d76a191a
 * Reviewed source: v3.4.7 device/runtime/cxx_exception.c, 0x42017d90.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* C++ ABI reconstruction utilities: pure arithmetic inlined in both catches.
 * The two accepted classes encode GNU C++ primary/dependent exceptions.
 */
static __attribute__((always_inline)) inline bool cxx_is_gnu_exception(unsigned int low,unsigned int high)
{
    unsigned int low_difference = low + 0xbcd4d500U;
    unsigned int high_difference = high + 0xb8b1aabcU;
    if (low_difference < 0xbcd4d500U)
        ++high_difference;
    return high_difference == 0 && low_difference < 2U;
}

/* Original function-byte SHA-256:
 * 542f0bcfa9ac1311a1b5345a72cee992263cf2d6d69e0abb9f3b797fe082da90. */
/* End the current catch using the FAST globals accessor; it may return NULL
 * when TLS was never populated, and this entry does not check that pointer.
 * An empty caught stack returns. Foreign exception pops to NULL then invokes
 * the linked unwind-delete wrapper, which ABORTS in this firmware.
 *
 * For GNU classes, a negative rethrow count increments toward0; reaching0
 * pops the saved next pointer, stores count0 and returns without deletion.
 * A nonnegative count decrements with32-bit wrap. Reaching0 pops next and calls
 * the aborting delete wrapper without storing count0. Old count0 becomes-1
 * and terminates before a store. Other counts are stored and return.
 */
/* The complete common C++ header is 80 bytes, with unwind_header at +48.
 * Foreign objects still have no usable C++ prefix fields. Preserve the native
 * order of stack-pop, handler-count stores and fatal delete calls; the linked
 * wrappers prevent the dead continuations from executing. */
void __cxa_end_catch(void)
{
    CxxEhGlobals *globals = __cxa_get_globals_fast();
    CxxException *exception = globals->caught_exceptions;
    if (exception == 0)
        return;
    unsigned int class_low = exception->unwind_header.exception_class.low;
    unsigned int class_high = exception->unwind_header.exception_class.high;
    if (!cxx_is_gnu_exception(class_low,class_high)) {
        globals->caught_exceptions = 0;
        cxx_unwind_delete_exception_abort(&exception->unwind_header);
    }
    int handlers = exception->handler_count;
    if (handlers < 0) {
        int updated = (int)((unsigned int)handlers + 1U);
        if (updated == 0)
            globals->caught_exceptions = exception->next_exception;
        exception->handler_count = updated;
        return;
    }
    int updated = (int)((unsigned int)handlers - 1U);
    if (updated == 0) {
        globals->caught_exceptions = exception->next_exception;
        cxx_unwind_delete_exception_abort(&exception->unwind_header);
    }
    if (updated == -1)
        cxx_terminate();
    exception->handler_count = updated;
}
