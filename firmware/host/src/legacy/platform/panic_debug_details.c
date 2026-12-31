/* Medius v3.6.2 host | panic_debug_details
 * Native entry: 0x42004398. Function-byte SHA-256:
 * cfaa89a99ae9a92363f3eba6131a86da9de81551c51db839d2d79039e04b2dbe
 * Reviewed source: v3.4.7 host/platform/panic_diagnostics.c, 0x420032d8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 3a7219bddd012831e66939403f49ef9d45d4e926f90585bca937f9cfb3139c43. */
/*
 * Snapshot DEBUGCAUSE once and report each of bits0..5 in order: single-step,
 * instruction breakpoint, data watchpoint, BREAK, BREAKN, debug interrupt.
 * When bit2 is set, bit8 selects watchpoint1 rather than0. Other bits are
 * ignored. The callback frame argument is unused; no task-name lookup, status
 * clearing, newline, lock or state change beyond the UART output calls.
 */
void panic_debug_details(const void *unused_frame)
{
    unsigned int cause;
    __asm__ volatile("rsr.debugcause %0" : "=a"(cause));
    panic_print_str(REVIEWED_STRING(0x3c040a8cU, "Debug exception reason: "));
    if ((cause&1U)!=0) panic_print_str(REVIEWED_STRING(0x3c040aa8U, "SingleStep "));
    if ((cause&2U)!=0) panic_print_str(REVIEWED_STRING(0x3c040ab4U, "HwBreakpoint "));
    if ((cause&4U)!=0) {
        if ((cause&0x100U)!=0) panic_print_str(REVIEWED_STRING(0x3c040ac4U, "Watchpoint 1 triggered "));
        else panic_print_str(REVIEWED_STRING(0x3c040adcU, "Watchpoint 0 triggered "));
    }
    if ((cause&8U)!=0) panic_print_str(REVIEWED_STRING(0x3c040af4U, "BREAK instr "));
    if ((cause&16U)!=0) panic_print_str(REVIEWED_STRING(0x3c040b04U, "BREAKN instr "));
    if ((cause&32U)!=0) panic_print_str(REVIEWED_STRING(0x3c040b14U, "DebugIntr "));
}
