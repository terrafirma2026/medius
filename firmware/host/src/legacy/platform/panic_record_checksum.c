/* Medius v3.6.2 host | panic_record_checksum
 * Native entry: 0x42009d9c. Function-byte SHA-256:
 * e260a8b4b31639b286b3210f7df517d0661ad46a80ac660184396be7aa614ce8
 * Reviewed source: v3.4.7 host/platform/retained_panic.c, 0x42008f34.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 0148ba6bef8aa91d8f34292ece1b967517e354b0e2d8cdcffcaabce07d687c25. */
/*
 * Compute the native additive checksum modulo2^32. MEMW/read, in order:
 * image_id, core, kind, PC, A0, fault address, return count, cause, then all six
 * return slots. Weights are1,5,3,1,7,1,13,11 and17..22 for the slots. Magic,
 * stored checksum and all watchdog tags/text are excluded. No validation,
 * authentication, locking or atomic snapshot; unused return slots still count.
 */
unsigned int panic_record_checksum(void)
{
    volatile RetainedPanicRecord *record=RETAINED_PANIC_RECORD;
    memw(); unsigned int image=record->image_id;
    memw(); unsigned int core=record->core;
    memw(); unsigned int kind=record->kind;
    memw(); unsigned int pc=record->pc;
    memw(); unsigned int a0=record->a0;
    memw(); unsigned int address=record->exception_address;
    memw(); unsigned int count=record->return_count;
    memw(); unsigned int cause=record->exception_cause;
    unsigned int sum=image+5U*core+3U*kind+pc+7U*a0+address+13U*count+11U*cause;
    for (unsigned int index=0;index<6U;++index) {
        memw();
        sum+=(index+17U)*record->return_pc[index];
    }
    return sum;
}
