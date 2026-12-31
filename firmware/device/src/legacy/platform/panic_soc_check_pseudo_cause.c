/* Medius v3.6.2 device | panic_soc_check_pseudo_cause
 * Native entry: 0x42027e60. Function-byte SHA-256:
 * 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4
 * Reviewed source: v3.4.7 device/platform/panic_entry.c, 0x42020c4c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4. */
/* Xtensa SoC pseudo-cause check hook: return full-WORD0 without reading
 * either argument or writing any panic-info field. No override, hardware read,
 * output, lock or status clearing. Empty compiler barrier retains the native
 * call boundary in aggregate review; it emits no machine instruction. */
unsigned int panic_soc_check_pseudo_cause(const void *unused_frame,PanicInfo *unused_info)
{
    __asm__ volatile("" ::: "memory");
    return 0;
}
