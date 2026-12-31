/* Medius v3.6.2 device | profile_refresh_capture_flag
 * Native entry: 0x4204cba0. Function-byte SHA-256:
 * cb5b2ebf5d487644474cf53755be494b13bd8974852dfb51b3610aaea56b8441
 * Reviewed source: v3.4.7 device/app/profile_capture.c, 0x42038b90.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Device primary baseline capture request and acceptance. */

/* Original function-byte SHA-256:
 * 0ed2e83f57189a9d46aa47274a34a35614639ac37c9de09a4507686826f13b63. */
/* MEMW/read active identity[1] HALFWORD, then MEMW/read identity[0]. If either
 * is nonzero call profile-capture lookup with those TWO saved arguments in
 * that order; raw Ghidra omitted them. Otherwise use0. MEMW/store its result
 * to identity-loaded BYTE. No local mutex, output/report change or NVS write. */
void profile_refresh_capture_flag(void)
{
    memw();
    unsigned short identity_first = INPUT_ACTIVE_IDENTITY[1];
    memw();
    unsigned short identity_second = INPUT_ACTIVE_IDENTITY[0];
    unsigned char loaded = 0;
    if ((identity_first | identity_second) != 0)
        loaded = profile_capture_is_stored(identity_first,identity_second);
    memw();
    INPUT_IDENTITY_LOADED = loaded;
}
