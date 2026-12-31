/* Medius v3.6.2 device | profile_store_normalization
 * Native entry: 0x4200ecd0. Function-byte SHA-256:
 * 83295d03e5f55350130d8ffded8650f478af5b02f6011197c92636b81d956e56
 * Reviewed source: v3.4.7 device/app/profile_storage.c, 0x42009a38.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Device identity-keyed NVS profile storage. */

/* Original function-byte SHA-256:
 * b9c56b0b6108f22649bbe7461cb43e88dabeeb4b37613f044f1d39b6b89911c9. */
/* Forward prefix'm', two16-bit identities, borrowed payload and16-bit length
 * to the shared profile writer. Return its raw BYTE result. This wrapper adds
 * no validation, copy, lock, commit, fallback or retry of its own. */
unsigned char profile_store_normalization(unsigned short identity_first,unsigned short identity_second,
    const void *payload,unsigned short length)
{
    return profile_store_blob('m',identity_first,identity_second,payload,length);
}
