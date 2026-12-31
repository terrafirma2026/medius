#include "include/types.h"

/* Native bootloader entry: 0x403cca1c | abort
 * Original-byte SHA-256: da237699067994b4f2552de2b368dd8bb0ab2e853044973057c3b102e392fcbe
 */
/* Reports the call instruction that invoked abort, using the windowed-ABI
 * return address converted by the target compiler and subtracting three bytes.
 * Reads the external debug-control register 0x10200c with RER. If bit 0 reports
 * an attached debugger, executes BREAK 1,15; otherwise immediately spins. The
 * spin also runs after a debugger resumes execution. Does not request reset.
 * No parameters or return. Must remain a non-inlined native windowed function
 * so __builtin_return_address(0) denotes abort's caller, not a helper's caller. */
void abort(void)
{
    uint32_t call_site = (uint32_t)__builtin_return_address(0) - 3U;
    esp_rom_printf(bootloader_abort_format, call_site);

    uint32_t debug_control;
    uint32_t debug_control_address = 0x0010200cU;
    __asm__ volatile ("rer %0, %1"
                      : "=a" (debug_control)
                      : "a" (debug_control_address)
                      : "memory");
    if (debug_control & 1U) {
        __asm__ volatile ("break 1, 15" ::: "memory");
    }
    for (;;) {
        __asm__ volatile ("" ::: "memory");
    }
}

/* Native bootloader entry: 0x403cca4c | __assert_func
 * Original-byte SHA-256: 83d5c5b3ae4d998d422594055fecf41b387cc61411bc96facf60278430f0e01b
 */
/* Silent assertion failure: spins indefinitely without printing or resetting.
 * The standard file/line/function/expression arguments are accepted but unused.
 * No return; unlike abort, this path does not inspect debugger attachment. */
void __assert_func(const char *file, int line, const char *function,
                   const char *expression)
{
    (void)file;
    (void)line;
    (void)function;
    (void)expression;
    for (;;) {
        __asm__ volatile ("" ::: "memory");
    }
}
