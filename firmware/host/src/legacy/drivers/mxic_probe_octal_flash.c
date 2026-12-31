/* Medius v3.6.2 host | mxic_probe_octal_flash
 * Native entry: 0x403953b0. Function-byte SHA-256:
 * f5fef964efc4d47758232a623e4c83567396450610407d3a4ecda3d0d261ab75
 * Reviewed source: v3.4.7 host/drivers/flash_octal_startup.c, 0x4038d344.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 106cba49d1feffa393643f3a27980a50217661409f3ab4743dc94ce4dfbd0c00. */
/* Accept only chip_id>>16 ==0xc2 and memory-type nibble bits12..15 ==8.
 * On success write one BYTE0xc2 to vendor and return0; vendor is not null-
 * checked. Every rejected ID returns0x105 without a vendor write. Non-MXIC
 * rejection is silent. MXIC with another type emits the native early error
 * only when the diagnostic gate WORD is nonzero. No device I/O is performed. */
int mxic_probe_octal_flash(unsigned int chip_id,unsigned char *vendor_out)
{
    if ((chip_id>>16)!=0xc2U) return 0x105;
    if (((chip_id>>12)&15U)==8U) {
        *(volatile unsigned char *)vendor_out=0xc2;
        return 0;
    }
    if (SYSTEM_EARLY_LOG_LEVEL!=0U) {
        unsigned int timestamp=esp_log_timestamp();
        ets_printf(REVIEWED_STRING(0x3fcb2948U, "E (%lu) %s: Detected MXIC Flash, but memory type is not Octal\n"),
            timestamp,REVIEWED_STRING(0x3fcb293cU, "Octal Flash"));
    }
    return 0x105;
}
