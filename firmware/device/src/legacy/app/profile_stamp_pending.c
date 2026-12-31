/* Medius v3.6.2 device | profile_stamp_pending
 * Native entry: 0x4200e5cc. Function-byte SHA-256:
 * 1c0151b2dbfb6fa1b1c1b67084bc0200f41a9552abd5da9baeef28adcfcb2e6a
 * Reviewed source: v3.4.7 device/app/profile_storage.c, 0x4200927c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Device identity-keyed NVS profile storage. */

/* Original function-byte SHA-256:
 * bd1b29ed6a0408e81365f2c7923529148be8dcf0688394eac8bd2b0c6523ddef. */
/* Read ready BYTE first; if0 return0 without reading queued-stamp count.
 * Otherwise return normalized pending-count BYTE!=0. These are separate live
 * reads, without a mutex, MEMW, counter mutation or persistence operation. */
unsigned char profile_stamp_pending(void)
{
    if (PROFILE_STORE_READY == 0)
        return 0;
    return PROFILE_STAMP_QUEUE->count != 0;
}
