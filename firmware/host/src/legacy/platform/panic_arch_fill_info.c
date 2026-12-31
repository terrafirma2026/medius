/* Medius v3.6.2 host | panic_arch_fill_info
 * Native entry: 0x420045c0. Function-byte SHA-256:
 * b5cbf4a2c9fcc2b4b0084e3994889ac492a4e1423e249e3cea3606a306639453
 * Reviewed source: v3.4.7 host/platform/panic_diagnostics.c, 0x42003548.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 636e550eef80346049a049a015a7161374ede3d087b285e9f1e59ff0997efeb2. */
/*
 * Classify architectural exception causes0..39 through the image string table.
 * In-range: load reason, store fixed description then reason; install the
 * illegal-instruction details callback only for cause0. Out-of-range: store
 * "Unknown" reason then the same description. Finally read frame PC and store
 * info->address. Other fields, including an existing details callback for a
 * nonzero cause, are untouched. No clearing, validation, allocation or lock;
 * volatile views preserve native read/write ordering even for overlapping data.
 */
void panic_arch_fill_info(const XtensaExceptionFrame *saved_frame,PanicInfo *result)
{
    const volatile XtensaExceptionFrame *frame=saved_frame;
    volatile PanicInfo *info=result;
    unsigned int cause=frame->exception_cause;
    if (cause<40U) {
        const char *reason=PANIC_ARCH_REASONS[cause];
        info->description=REVIEWED_STRING(0x3c040d30U, "Exception was unhandled.");
        info->reason=reason;
        if (cause==0) info->details=panic_illegal_instruction_details;
    } else {
        info->reason=REVIEWED_STRING(0x3c040a84U, "Unknown");
        info->description=REVIEWED_STRING(0x3c040d30U, "Exception was unhandled.");
    }
    info->address=(const void *)frame->pc;
}
