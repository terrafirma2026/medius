/* Native v3.6.2 source identity:
 * host: 0x42023f9c, 108 bytes, SHA-256 b27577b0d94ebfef3e03d573f54c88b2cc17ea80d2554289ad6cd5af7a5f642e
 * device: 0x42026408, 108 bytes, SHA-256 b27577b0d94ebfef3e03d573f54c88b2cc17ea80d2554289ad6cd5af7a5f642e
 */
#include "runtime.h"
long __bufio_seek(RuntimeFile *f, long offset, int whence) {
    RuntimeBufio *bf = (RuntimeBufio *)f;
    long result;
    if (__bufio_setdir_locked(f, 1) == -1) return -1;
    long start = bf->pos - bf->len;
    switch (whence) {
    case 1: /* SEEK_CUR */
        offset += start + bf->off;
        /* fall through */
    case 0: /* SEEK_SET: satisfy seeks within the current buffer locally. */
        if (offset >= start && offset <= bf->pos) {
            bf->off = offset - start;
            return offset;
        }
        whence = 0;
    }
    result = -1;
    if (bf->seek) {
        result = bf->seek(bf->fd, offset, whence);
        if (result >= 0) bf->pos = result;
    }
    bf->len = 0;
    bf->off = 0;
    return result;
}
