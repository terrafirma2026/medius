/* Medius v3.6.2 device | esp_err_to_name
 * Native entry: 0x42003844. Function-byte SHA-256:
 * bbae7b3f303823b33cc48954f52f06455f5c36d9716a489500aacbfe00b2b667
 * Reviewed source: v3.4.7 device/platform/error_names.c, 0x42003bfc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 89126654902de2b6466e86774cf3a1006cccab7673ac08254a3bfbc8e3590d79. */
/* Return the pinned immutable string "UNKNOWN ERROR" at0x3c045f40.
 * The error argument is unused: no error-code table, numeric formatting,
 * allocation, output, hardware read or failure path in this linked image. */
const char *esp_err_to_name(int unused_error)
{
    return (const char *)0x3c056890U;
}
