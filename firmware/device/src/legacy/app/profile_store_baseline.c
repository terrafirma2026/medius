/* Medius v3.6.2 device | profile_store_baseline
 * Native entry: 0x4200ec94. Function-byte SHA-256:
 * f74cf2f6d6b9aa9c227277375c6abfa6fd0f1d105d2cf98ff7b8545862edf341
 * Reviewed source: v3.4.7 device/app/profile_storage.c, 0x420099b8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Device identity-keyed NVS profile storage. */

/* Original function-byte SHA-256:
 * de1c981bee94989a920bcfb0fde4e019211f3248f2610f187f79b79bdbfb3971. */
/* Forward prefix'b', two16-bit identities, borrowed payload and16-bit length
 * to the shared profile writer. Return its raw BYTE result. This wrapper adds
 * no validation, copy, lock, commit, fallback or retry of its own. */
unsigned char profile_store_baseline(unsigned short identity_first,unsigned short identity_second,
    const void *payload,unsigned short length)
{
    return profile_store_blob('b',identity_first,identity_second,payload,length);
}
