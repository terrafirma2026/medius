/* Native v3.6.2 source identity:
 * host: 0x42023ed0, 94 bytes, SHA-256 e2a4610bde454535e9d866f8026c8ff5ae340b1e453a3f3215e222a1d82edd9c
 * device: 0x4202633c, 94 bytes, SHA-256 068335fe831a2d1d65228d9d55c130bd0ae9c49b28eb768f2e19e128b84c0839
 */
#include "runtime.h"
int __bufio_put(char c, RuntimeFile *f) {
    RuntimeBufio *bf = (RuntimeBufio *)f;
    int result = (unsigned char)c;
    if (__bufio_setdir_locked(f, 2) == -1) goto error;
    if (!bf->buf && __bufio_buffer_allocate_locked(bf) != 0) goto error;

    bf->buf[bf->len++] = c;
    if (bf->len >= bf->size || (c == '\n' && (bf->bflags & 2)))
        if (__bufio_flush_locked(f) == -1) goto error;
    goto bail;

error:
    result = -1;
bail:
    return result;
}
