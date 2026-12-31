/* Medius v3.6.2 host | panic_soc_fill_info
 * Native entry: 0x420045f8. Function-byte SHA-256:
 * 62a7ecf4efa17600a512a7ff402629d9c3a5941de5abd2af5caeed456686e96d
 * Reviewed source: v3.4.7 host/platform/panic_diagnostics.c, 0x42003580.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * c87f386cc68520f1afcca12a7c05775fb4e3a8e417701e5e7ef288d97c85f31c. */
/*
 * Fill SoC pseudo-cause information. Causes5/6 store core0/1, load that reason,
 * set type=interrupt-watchdog, clear description, then store reason. Cause7
 * queries the cache-fault CPU, reloads cause BEFORE writing info->core, and
 * continues with the reloaded value. Other causes keep the existing core.
 * Default reason is "Unknown reason" and description=NULL. A SIGNED cause<8
 * selects the table: there is no lower-bound check, so a negative cause reads
 * before it. Cause1 sets debug type and callback; cause7 installs cache details.
 * Other type/details/address/frame fields remain unchanged. No zero-fill,
 * NULL guard, fault recovery or lock; preserve native overlapping-field order.
 */
void panic_soc_fill_info(const XtensaExceptionFrame *saved_frame,PanicInfo *result)
{
    const volatile XtensaExceptionFrame *frame=saved_frame;
    volatile PanicInfo *info=result;
    int cause=(int)frame->exception_cause;
    if (cause==5 || cause==6) {
        info->core=cause==5?0:1;
        const char *reason=PANIC_PSEUDO_REASONS[cause];
        info->exception=PANIC_EXCEPTION_INTERRUPT_WATCHDOG;
        info->description=NULL;
        info->reason=reason;
        return;
    }
    if (cause==7) {
        int core=esp_cache_err_get_cpuid();
        cause=(int)frame->exception_cause;
        info->core=core;
    }
    info->reason=REVIEWED_STRING(0x3c040d4cU, "Unknown reason");
    info->description=NULL;
    if (cause>=8) return;
    info->reason=PANIC_PSEUDO_REASONS[cause];
    if (cause==1) {
        info->exception=PANIC_EXCEPTION_DEBUG;
        info->details=panic_debug_details;
    } else if (cause==7) {
        info->details=panic_cache_details;
    }
}
