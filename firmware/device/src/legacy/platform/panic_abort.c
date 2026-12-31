/* Medius v3.6.2 device | panic_abort
 * Native entry: 0x4039696c. Function-byte SHA-256:
 * 7ca1a93d567580a41565e4cc2ecdf4d3125010b3254267b8409f33f5aef7cfbb
 * Reviewed source: v3.4.7 device/platform/panic.c, 0x40375fa4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 62d8fc24d88338bd83c5f9b7902cc4a6b6a9f1384e521a91007333a4f11bbd27. */
/* Publish the abort BYTE, then the diagnostic pointer WORD, then execute ILL.
 * The diagnostic string is borrowed and is not read here. No extra MEMW,
 * formatting, cleanup or normal return occurs. */
__attribute__((noreturn))
void panic_abort(const char *details)
{
    PANIC_ABORT_IN_PROGRESS = 1;
    PANIC_ABORT_DETAILS = details;
    __asm__ volatile ("ill" : : : "memory");
    __builtin_unreachable();
}
