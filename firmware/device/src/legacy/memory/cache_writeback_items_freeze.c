/* Medius v3.6.2 device | cache_writeback_items_freeze
 * Native entry: 0x403967d4. Function-byte SHA-256:
 * 5253415a6739d21e87622f80f2595339dda6c8892b1e40250212b1433590a8c9
 * Reviewed source: v3.4.7 device/memory/cache.c, 0x40385e30.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x40385e30.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 1f34ca49808fa6b5038cc5d812080a2484c720d7d10263a3cbc0d25b6d465441.
 */

/* Register-only S3 erratum workaround; caller has masked IRQs and supplies a
 * cache-line start and line count (not byte length). Program SYNC_ADDR/SIZE,
 * MEMW, clear freeze MODE1 and set ENA0, then poll DONE2. Set writeback ENA1
 * in SYNC_CTRL and poll DONE3; clear freeze ENA0 and wait for DONE2 to clear.
 * Poll barriers occur AFTER each read; no timeout, status, size/range validation
 * or interrupt restoration. The freeze mode is left0, not restored.
 * Preserve the SDK leaf assembly: no stack/literal access after freezing, only
 * A2..A5. Compiler supplies the windowed ENTRY32/RETW; actual output is checked
 * instruction-for-instruction against the native leaf, including loop order.
 * MMIO offsets correspond to CacheWritebackRegisters below the base+0x28
 * window. Ordinary compiler-generated C loads/spills are unsafe while frozen. */
void cache_writeback_items_freeze(unsigned int address,unsigned int items)
{
    register unsigned int address_or_freeze __asm__("a2") = address;
    register unsigned int items_or_sync __asm__("a3") = items;
    __asm__ volatile (
        /* Stage the address and item count before the cache freeze. */
        "movi a4,0x600c402c\n"
        "s32i %0,a4,0\n"
        "movi a4,0x600c4030\n"
        "s32i %1,a4,0\n"
        "memw\n"
        "movi %0,0x600c4150\n"
        "movi %1,0x600c4028\n"
        /* Freeze in busy mode; await freeze acknowledgement. */
        "l32i a4,%0,0\n"
        "movi a5,-3\n"
        "and a4,a4,a5\n"
        "movi a5,1\n"
        "or a4,a4,a5\n"
        "s32i a4,%0,0\n"
        "movi a5,4\n"
        "1: l32i a4,%0,0\n"
        "memw\n"
        "bnone a4,a5,1b\n"
        /* Request writeback; await sync completion. */
        "l32i a4,%1,0\n"
        "movi a5,2\n"
        "or a4,a4,a5\n"
        "s32i a4,%1,0\n"
        "movi a5,8\n"
        "2: l32i a4,%1,0\n"
        "memw\n"
        "bnone a4,a5,2b\n"
        /* Unfreeze; await acknowledgement falling. */
        "l32i a4,%0,0\n"
        "movi a5,-2\n"
        "and a4,a4,a5\n"
        "s32i a4,%0,0\n"
        "movi a5,4\n"
        "3: l32i a4,%0,0\n"
        "memw\n"
        "bany a4,a5,3b\n"
        : "+a"(address_or_freeze),"+a"(items_or_sync) : : "a4","a5","memory");
}
