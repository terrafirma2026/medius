/* Medius v3.6.2 device | update_clone_is_suspended
 * Native entry: 0x42015928. Function-byte SHA-256:
 * c7e240c07f43a39a0d40694e70c1a80ad5be7fffb50ad04d90ca78bbcdc68bef
 * Reviewed source: v3.4.7 device/app/firmware.c, 0x4200b794.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * d2865e0717dd8bc593084a3283ecbf49b36a74fcb9934cbd87edc7889706fc2e. */
/* Return the live suspended BYTE unchanged. No lock, normalization or calls. */
unsigned char update_clone_is_suspended(void)
{
    return DEVICE_UPDATE->clone_suspended;
}
